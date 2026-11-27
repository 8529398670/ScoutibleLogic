// DialogueSystem: a replacement for the Pixel Crushers Dialogue System runtime
// (DialogueManager / DialogueSystemController, ConversationModel,
// ConversationController, ConversationView, BarkController, DialogueLua,
// LuaWatchers). The third-party code is not in the decompiled output; this
// implements its documented semantics for what Castle Quest uses:
//
//  * Variable[] table with the database's initial values (DialogueLua.Get/SetVariable)
//  * QuestLog (questLog.js) exposed to Lua as Quest["Name"].State
//  * StartConversation(title, actor, conversant): walks links from START;
//    entry scripts run when the entry's state is built; links are evaluated with
//    their destination's Conditions; falseConditionAction Block skips the link,
//    Passthrough evaluates the destination's own links instead; group entries
//    are transparent (their script runs, their links are evaluated in place).
//    NPC responses win over PC responses (first NPC response is followed).
//    A single PC response is played automatically (alwaysForceResponseMenu = 0);
//    otherwise the PC responses become a menu.
//  * Subtitles end when their sequence ends ({{end}} = max(2, chars / 15));
//    continue() skips (OnConversationLineCancelled).
//  * Bark(title, speaker, listener, history): picks one response of START with
//    a BarkHistory (Random / Sequential / FirstValid), runs its script, shows it
//    on the bark UI for `barkDuration` (4 s) then raises barkEnd.
//  * Lua observers (DialogueManager.AddLuaObserver) checked every dialogue entry,
//    at the end of a conversation, or every update.
//  * Language: SetLanguage('fr') uses the entry's `extra.fr` / `Menu Text fr`.
//
// Events (Emitter):
//   'conversationStart'          {title, actor, conversant}
//   'conversationLine'           subtitle   (every entry reached, shown or not; OnConversationLine)
//   'subtitle'                   subtitle   (a line the UI should show)
//   'sequence'                   {subtitle, commands}   (commands for the UI: Camera, SetActive, ...)
//   'responses'                  {subtitle, responses}  (PC response menu)
//   'conversationLineCancelled'  subtitle   (continue() cut a line short)
//   'conversationEnd'            {title}
//   'bark'                       subtitle   (a bark shown; subtitle.isBark = true)
//   'barkEnd'                    {subtitle, speaker, listener}
//   'questStateChange'           {quest, state}
//   'variableChanged'            {name, value}
//   'warning'                    message
// Subtitle: {conversationId, conversationTitle, entryId, entry, actorId,
//   actorName, isPlayer, speaker, listener, text, sequence, commands, duration,
//   shown, isBark}
// Response: {index, destinationEntry, conversationId, entryId, text, enabled}
//
// The dialogue UI (DialogueTrackableUI in Castle Quest) and the bark UI
// (DialogueTrackableBarkUI) plug in through setDialogueUI / setBarkUI.
// The visual UI can pace lines by implementing view.playSubtitle(subtitle)
// (a promise) and barks with view.playBark(subtitle); otherwise the logic
// waits the computed durations on ctx.scheduler.

import { Emitter } from '../core/emitter.js';
import { present } from '../core/view.js';
import { DIALOGUE_CONFIG } from './config.js';
import { DialogueDatabase } from './database.js';
import { QuestLog } from './questLog.js';
import { isTrue, runScript, evaluate, luaToString, LuaError } from './lua.js';
import { parseSequence, sequenceDuration, setActiveCommands } from './sequence.js';

export const LuaWatchFrequency = Object.freeze({ EveryUpdate: 0, EveryDialogueEntry: 1, EndOfConversation: 2 });
export const BarkOrder = Object.freeze({ Random: 0, Sequential: 1, FirstValid: 2 });

/** PixelCrushers.DialogueSystem.BarkHistory */
export class BarkHistory {
  constructor(order = BarkOrder.Random) {
    this.order = typeof order === 'string' ? (BarkOrder[order] ?? BarkOrder.Random) : order;
    this.index = 0;
  }
  getNextIndex(numEntries, rng = () => 0) {
    switch (this.order) {
      case BarkOrder.Sequential:
        if (this.index >= numEntries) this.index = 0;
        return this.index++;
      case BarkOrder.FirstValid:
        return 0;
      default:
        return Math.min(numEntries - 1, Math.floor(rng() * numEntries));
    }
  }
}

/** Minimal dialogue UI (AbstractDialogueUI): no logging, just routes clicks back. */
export class BasicDialogueUI {
  constructor() { this.dialogue = null; }
  open() {}
  close() {}
  showSubtitle() {}
  hideSubtitle() {}
  showResponses() {}
  hideResponses() {}
  /** AbstractDialogueUI.OnClick: forwards the selected response to the conversation. */
  onClick(response) { this.dialogue?.onSelectedResponse(response); }
}
/** Minimal bark UI (no logging). */
export class BasicBarkUI {
  bark() {}
  hide() {}
}

export class DialogueSystem extends Emitter {
  /**
   * @param {object} opts
   * @param {object|DialogueDatabase} opts.database   dialogue.json or a DialogueDatabase
   * @param {import('../core/scheduler.js').Scheduler} opts.scheduler
   * @param {() => number} [opts.rng]
   * @param {object} [opts.config]   overrides of DIALOGUE_CONFIG
   * @param {string} [opts.language] '' or 'en' = default text, 'fr' = French
   * @param {object} [opts.view]     optional UI hooks (playSubtitle, playBark)
   * @param {(msg:string)=>void} [opts.warn]
   */
  constructor({ database, scheduler, rng = () => 0, config = {}, language = '', view = null, warn = () => {} }) {
    super();
    this.db = database instanceof DialogueDatabase ? database : new DialogueDatabase(database);
    this.scheduler = scheduler;
    this.rng = rng;
    this.config = { ...DIALOGUE_CONFIG, ...config };
    this.view = view;
    this.warn = (m) => { warn(m); this.emit('warning', m); };
    this.language = language === 'en' ? '' : (language ?? '');
    this.ui = new BasicDialogueUI();
    this.ui.dialogue = this;
    this.barkUI = new BasicBarkUI();

    this.variables = new Map();
    this.questLog = new QuestLog(this.db.quests, {
      onStateChange: (quest, state) => this.emit('questStateChange', { quest, state }),
      language: () => this.language,
      warn: this.warn,
    });
    this.resetVariables();

    const self = this;
    this.luaEnv = {
      Variable: {
        get: (k) => (self.variables.has(k) ? self.variables.get(k) : null),
        set: (k, v) => self.setVariable(k, v),
      },
      Quest: {
        get: (name) => {
          if (!self.questLog.exists(name)) return null;
          return {
            get: (field) => self.questLog.getQuestField(name, field),
            set: (field, v) => {
              if (field === 'State') self.questLog.setQuestState(name, v);
              else self.questLog.setQuestField(name, field, v);
            },
          };
        },
        set: () => { throw new LuaError('cannot replace a Quest table'); },
      },
      Actor: {
        get: (name) => {
          const a = [...self.db.actors.values()].find((x) => x.name === name);
          return a ? { Name: a.name, IsPlayer: a.isPlayer } : null;
        },
        set: () => {},
      },
    };

    this.isConversationActive = false;
    this.lastConversationStarted = '';
    this._conv = null;          // {conversation, actor, conversant}
    this._state = null;         // current ConversationState
    this._lineTask = null;
    this._responses = null;
    this._observers = [];
    this._updateOff = null;
    this._barkGen = new Map();  // speaker -> generation counter
  }

  // ---------------------------------------------------------------- Lua
  /** DialogueManager.ResetDatabase: variables back to their initial values. */
  resetVariables() {
    this.variables.clear();
    for (const v of this.db.variables) this.variables.set(v.name, v.initialValue);
  }
  getVariable(name) { return this.variables.has(name) ? this.variables.get(name) : null; }
  setVariable(name, value) {
    this.variables.set(name, value);
    this.emit('variableChanged', { name, value });
  }
  /** Lua.Run(code) for code callers (e.g. "return Variable['X']"). */
  runLua(code) { return runScript(code, this.luaEnv, (e) => this.warn(`Lua error: ${e.message}`)); }
  /** Lua.IsTrue(conditions). */
  isTrue(conditions) { return isTrue(conditions, this.luaEnv, (e, c) => this.warn(`Lua condition error in '${c}': ${e.message}`)); }

  setLanguage(language) { this.language = language === 'en' ? '' : (language ?? ''); }

  /** DialogueManager.AddLuaObserver(luaExpression, frequency, handler(expression, newValue)). */
  addLuaObserver(luaExpression, frequency, handler) {
    const item = { expression: luaExpression, frequency, handler, current: this._watchValue(luaExpression) };
    this._observers.push(item);
    if (frequency === LuaWatchFrequency.EveryUpdate && !this._updateOff && this.scheduler) {
      this._updateOff = this.scheduler.onUpdate(() => this.notifyObservers(LuaWatchFrequency.EveryUpdate));
    }
    return item;
  }
  removeLuaObserver(luaExpression, frequency, handler) {
    this._observers = this._observers.filter((o) => !(o.expression === luaExpression && o.frequency === frequency && o.handler === handler));
    if (!this._observers.some((o) => o.frequency === LuaWatchFrequency.EveryUpdate)) { this._updateOff?.(); this._updateOff = null; }
  }
  removeAllObservers() { this._observers = []; this._updateOff?.(); this._updateOff = null; }
  _watchValue(expr) {
    try { return luaToString(evaluate(expr, this.luaEnv)); } catch { return 'nil'; }
  }
  /** LuaWatchers.NotifyObservers(frequency): calls handlers whose expression's value changed. */
  notifyObservers(frequency) {
    for (const o of [...this._observers]) {
      if (o.frequency !== frequency) continue;
      const v = this._watchValue(o.expression);
      if (v !== o.current) {
        o.current = v;
        let raw = null;
        try { raw = evaluate(o.expression, this.luaEnv); } catch { raw = null; }
        o.handler(o.expression, raw);
      }
    }
  }

  // ---------------------------------------------------------- UI plumbing
  setDialogueUI(ui) { this.ui = ui ?? new BasicDialogueUI(); this.ui.dialogue = this; }
  setBarkUI(ui) { this.barkUI = ui ?? new BasicBarkUI(); }

  // ------------------------------------------------------ ConversationModel
  _subtitle(conversation, entry, { speaker = null, listener = null, isBark = false } = {}) {
    const text = this.db.getText(entry, this.language);
    const isPlayer = this.db.isPlayer(entry.actor);
    const end = Math.max(this.config.minSubtitleSeconds, text.length / this.config.subtitleCharsPerSecond);
    let sequence = entry.sequence ?? '';
    if (sequence.trim() === '') {
      // NOTE: Pixel Crushers uses the default sequence for empty sequences; for an
      // entry with neither text nor sequence (pass-through nodes such as BarTalk
      // "End Patron Dialogue") we use no sequence so the node is skipped at once.
      if (text === '') sequence = '';
      else sequence = isPlayer ? (this.config.defaultPlayerSequence || this.config.defaultSequence) : this.config.defaultSequence;
    }
    const commands = parseSequence(sequence, { end });
    return {
      conversationId: conversation.id,
      conversationTitle: conversation.title,
      entryId: entry.id,
      entry,
      actorId: entry.actor,
      actorName: this.db.actorName(entry.actor),
      isPlayer,
      speaker, listener,
      text,
      sequence,
      commands,
      duration: sequenceDuration(commands),
      defaultDuration: end,
      shown: false,
      isBark,
    };
  }

  /** ConversationModel.GetState(entry): run the entry's script, evaluate its links. */
  _getState(conversation, entry, participants = {}) {
    runScript(entry.script, this.luaEnv, (e, s) => this.warn(`Lua script error in '${s}': ${e.message}`));
    const npcResponses = []; const pcResponses = [];
    this._evaluateLinks(entry, npcResponses, pcResponses, new Set());
    const isPlayer = this.db.isPlayer(entry.actor);
    const speaker = participants.speaker ?? (isPlayer ? participants.actor : participants.conversant) ?? null;
    const listener = participants.listener ?? (isPlayer ? participants.conversant : participants.actor) ?? null;
    return {
      entry,
      subtitle: this._subtitle(conversation, entry, { speaker, listener, isBark: !!participants.isBark }),
      npcResponses, pcResponses,
      get hasNPCResponse() { return npcResponses.length > 0; },
      get hasPCResponses() { return pcResponses.length > 0; },
      get hasAnyResponses() { return npcResponses.length > 0 || pcResponses.length > 0; },
    };
  }

  // NOTE: Pixel Crushers evaluates links per condition priority (High/Normal/Low)
  // and stops at the first priority that yields responses; the database has no
  // priorities (all Normal), so links are evaluated in order once.
  _evaluateLinks(entry, npc, pc, visited) {
    for (const link of entry.links ?? []) {
      const dest = this.db.getLinkDestination(link);
      if (!dest) continue;
      const valid = this.isTrue(dest.conditions);
      const passthrough = dest.falseConditionAction === 'Passthrough';
      if (!valid && !passthrough) {
        if (this.config.includeInvalidEntries && !dest.isGroup) this._addResponse(dest, link, npc, pc, false);
        continue;
      }
      if (dest.isGroup) {
        if (visited.has(dest)) continue;
        visited.add(dest);
        if (valid) runScript(dest.script, this.luaEnv, (e, s) => this.warn(`Lua script error in '${s}': ${e.message}`));
        this._evaluateLinks(dest, npc, pc, visited);
      } else if (valid) {
        this._addResponse(dest, link, npc, pc, true);
      } else {
        this._evaluateLinks(dest, npc, pc, visited); // Passthrough on a false condition
      }
    }
  }
  _addResponse(dest, link, npc, pc, enabled) {
    const isPlayer = this.db.isPlayer(dest.actor);
    const list = isPlayer ? pc : npc;
    list.push({
      index: list.length,
      destinationEntry: dest,
      conversationId: link.conversation,
      entryId: dest.id,
      text: this.db.getResponseText(dest, this.language),
      enabled,
    });
  }

  // ------------------------------------------------- ConversationController
  /**
   * DialogueManager.StartConversation(title, actor, conversant).
   * actor/conversant are participant ids (e.g. GameObject paths) passed through to the UI.
   * @returns {boolean} whether the conversation started
   */
  startConversation(title, actor = null, conversant = null) {
    if (this.isConversationActive && !this.config.allowSimultaneousConversations) {
      this.warn(`Dialogue System: Another conversation is already active. Not starting '${title}'.`);
      return false;
    }
    const conversation = this.db.getConversation(title);
    if (!conversation) { this.warn(`Dialogue System: Conversation '${title}' not found in database.`); return false; }
    const start = this.db.getStartEntry(conversation);
    if (!start) { this.warn(`Dialogue System: Conversation '${title}' has no START entry.`); return false; }
    const participants = { actor, conversant };
    const firstState = this._getState(conversation, start, participants);
    if (!firstState.hasAnyResponses && firstState.subtitle.text === '') {
      this.warn(`Dialogue System: Conversation '${title}' has no valid entries.`);
      return false;
    }
    this._conv = { conversation, ...participants };
    this.isConversationActive = true;
    this.lastConversationStarted = title;
    this.ui.open();
    this.emit('conversationStart', { title, actor, conversant });
    this._gotoState(firstState);
    return true;
  }

  get currentConversationTitle() { return this._conv?.conversation.title ?? ''; }
  get currentResponses() { return this._responses; }
  get currentSubtitle() { return this._state?.subtitle ?? null; }

  _gotoState(state) {
    if (!this.isConversationActive) return;
    this._state = state;
    this._responses = null;
    const sub = state.subtitle;
    // ConversationView.StartSubtitle
    this.emit('conversationLine', sub);
    this.notifyObservers(LuaWatchFrequency.EveryDialogueEntry);
    if (!this.isConversationActive || this._state !== state) return; // an observer ended/changed the conversation
    const show = sub.text !== '' && (sub.isPlayer ? this.config.showPCSubtitlesDuringLine : this.config.showNPCSubtitlesDuringLine);
    if (show) {
      sub.shown = true;
      this.ui.showSubtitle(sub);
      this.emit('subtitle', sub);
    }
    if (sub.commands.length) this.emit('sequence', { subtitle: sub, commands: sub.commands, setActive: setActiveCommands(sub.commands) });
    this._startLine(state);
  }

  _startLine(state) {
    const sub = state.subtitle;
    const self = this;
    const hook = typeof this.view?.playSubtitle === 'function';
    this._lineTask?.stop();
    this._lineTask = this.scheduler.start(function* lineRoutine() {
      if (hook) yield present(self.view, 'playSubtitle', sub);
      else if (self.config.waitForContinue && sub.shown) yield () => false;
      else if (sub.duration > 0) yield sub.duration;
      self._lineTask = null;
      self._onFinishedSubtitle(state);
    });
  }

  /** Continue button / skip: ends the current line now. */
  continue() {
    if (!this.isConversationActive || !this._state || this._responses) return false;
    const state = this._state;
    if (this._lineTask) {
      this._lineTask.stop();
      this._lineTask = null;
      this.emit('conversationLineCancelled', state.subtitle);
    }
    this._onFinishedSubtitle(state);
    return true;
  }

  _onFinishedSubtitle(state) {
    if (!this.isConversationActive || this._state !== state) return;
    if (state.subtitle.shown) this.ui.hideSubtitle(state.subtitle);
    const conv = this._conv;
    if (state.hasNPCResponse) {
      const r = state.npcResponses[0];
      this._gotoState(this._getState(this._convOf(r), r.destinationEntry, conv));
    } else if (state.hasPCResponses) {
      const only = state.pcResponses.length === 1 ? state.pcResponses[0] : null;
      const forceMenu = only && /\[f\]/.test(only.destinationEntry.menuText ?? only.destinationEntry.text ?? '');
      if (only && !this.config.alwaysForceResponseMenu && !forceMenu) {
        this._gotoState(this._getState(this._convOf(only), only.destinationEntry, conv)); // PC auto-response
      } else {
        this._responses = state.pcResponses;
        this.ui.showResponses(state.subtitle, state.pcResponses, this.config.responseTimeout);
        this.emit('responses', { subtitle: state.subtitle, responses: state.pcResponses });
      }
    } else {
      this.stopConversation();
    }
  }
  _convOf(response) { return this.db.getConversation(response.conversationId) ?? this._conv.conversation; }

  /** The player clicks response `indexOrResponse`: goes through the dialogue UI's OnClick (logging). */
  clickResponse(indexOrResponse) {
    if (!this._responses) return false;
    const r = typeof indexOrResponse === 'number' ? this._responses[indexOrResponse] : indexOrResponse;
    if (!r || !this._responses.includes(r)) return false;
    this.ui.onClick(r);
    return true;
  }

  /** ConversationController.OnSelectedResponse. */
  onSelectedResponse(response) {
    if (!this.isConversationActive || !this._responses) return;
    this._responses = null;
    this.ui.hideResponses();
    this._gotoState(this._getState(this._convOf(response), response.destinationEntry, this._conv));
  }

  /** DialogueManager.StopConversation / ConversationController.Close. */
  stopConversation() {
    if (!this.isConversationActive) return;
    const title = this._conv.conversation.title;
    this._lineTask?.stop();
    this._lineTask = null;
    this.isConversationActive = false;
    this._state = null;
    this._responses = null;
    this._conv = null;
    this.ui.close();
    this.notifyObservers(LuaWatchFrequency.EndOfConversation);
    this.emit('conversationEnd', { title });
  }

  // ------------------------------------------------------------ barks
  /**
   * DialogueManager.Bark(conversationTitle, speaker, listener, barkHistory).
   * @returns {object|null} the bark subtitle
   */
  bark(title, speaker = null, listener = null, barkHistory = null) {
    if (this.isConversationActive && !this.config.allowBarksDuringConversations) return null;
    const conversation = this.db.getConversation(title);
    if (!conversation) { this.warn(`Dialogue System: Bark conversation '${title}' not found.`); return null; }
    const start = this.db.getStartEntry(conversation);
    const participants = { speaker, listener, isBark: true };
    const first = this._getState(conversation, start, participants);
    if (!first.hasAnyResponses) return null;
    const responses = first.hasNPCResponse ? first.npcResponses : first.pcResponses;
    const history = barkHistory ?? new BarkHistory(BarkOrder.Random);
    const idx = history.getNextIndex(responses.length, this.rng);
    const r = responses[idx];
    const state = this._getState(this._convOf2(r, conversation), r.destinationEntry, participants);
    const sub = state.subtitle;
    sub.shown = sub.text !== '';
    const gen = (this._barkGen.get(speaker) ?? 0) + 1;
    this._barkGen.set(speaker, gen);
    this.emit('barkLine', sub);
    this.barkUI.bark(sub);
    this.emit('bark', sub);
    if (sub.commands.length) this.emit('sequence', { subtitle: sub, commands: sub.commands, setActive: setActiveCommands(sub.commands) });
    const self = this;
    const hook = typeof this.view?.playBark === 'function';
    this.scheduler.start(function* barkRoutine() {
      if (hook) yield present(self.view, 'playBark', sub);
      else yield self.config.barkDuration;
      // only the latest bark on a speaker hides the bubble (a newer bark replaced this one)
      if (self._barkGen.get(speaker) === gen) self.barkUI.hide?.(sub);
      self.emit('barkEnd', { subtitle: sub, speaker, listener });
    });
    return sub;
  }
  _convOf2(response, fallback) { return this.db.getConversation(response.conversationId) ?? fallback; }
}
