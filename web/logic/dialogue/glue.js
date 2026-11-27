// Game-side dialogue glue:
//   Dialogue.DialogueSystemCallbackMap   (extracted/decompiled/Dialogue.DialogueSystemCallbackMap.c)
//   Dialogue.DialogueEventCaller         (extracted/decompiled/Dialogue.DialogueEventCaller.c)
//   DialogueUIOverrideController         (extracted/decompiled/DialogueUIOverrideController.c)

import { Emitter } from '../core/emitter.js';

/**
 * DialogueSystemCallbackMap: turns Dialogue System messages into UnityEvents.
 * In GameController.prefab: onConversationStart -> GameController.NotifyConversationStart,
 * onConversationEnd -> NotifyConversationEnd, onConversationLineSkipped ->
 * NotifyConversationLineSkipped; the others have no listeners.
 *
 * Emits (with the string/subtitle argument):
 *   'onConversationStart' title (DialogueManager.LastConversationStarted)
 *   'onConversationEnd'   title (LastConversationStarted, as in the original)
 *   'onConversationLine'  subtitle
 *   'onConversationLineSkipped' subtitle
 *   'onBarkLine'          subtitle
 *   'onQuestStateChange'  quest name
 */
export class DialogueSystemCallbackMap extends Emitter {
  constructor(dialogue) {
    super();
    this.dialogue = dialogue;
    this._offs = [
      dialogue.on('conversationStart', () => this.onConversationStart()),
      dialogue.on('conversationEnd', () => this.onConversationEnd()),
      dialogue.on('conversationLine', (s) => this.onConversationLine(s)),
      dialogue.on('conversationLineCancelled', (s) => this.onConversationLineCancelled(s)),
      dialogue.on('barkLine', (s) => this.onBarkLine(s)),
      dialogue.on('questStateChange', ({ quest }) => this.onQuestStateChange(quest)),
    ];
  }
  dispose() { for (const off of this._offs) off(); }
  onConversationStart() { this.emit('onConversationStart', this.dialogue.lastConversationStarted); }
  onConversationEnd() { this.emit('onConversationEnd', this.dialogue.lastConversationStarted); }
  onLinkedConversationStart() {}
  onConversationLine(subtitle) { this.emit('onConversationLine', subtitle); }
  onConversationLineCancelled(subtitle) { this.emit('onConversationLineSkipped', subtitle); }
  onBarkLine(subtitle) { this.emit('onBarkLine', subtitle); }
  onQuestStateChange(title) { this.emit('onQuestStateChange', title); }
}

/** DialogueEventCaller: UnityEvent targets that poke Lua variables. */
export class DialogueEventCaller {
  constructor(dialogue) { this.dialogue = dialogue; }
  setFlag(variableName) { this.dialogue.setVariable(variableName, true); }
  clearFlag(variableName) { this.dialogue.setVariable(variableName, false); }
  /** GetVariable(name).AsInt + 1 (AsInt of a non-number is 0). */
  incrementInteger(variableName) { this.dialogue.setVariable(variableName, asInt(this.dialogue.getVariable(variableName)) + 1); }
  decrementInteger(variableName) { this.dialogue.setVariable(variableName, asInt(this.dialogue.getVariable(variableName)) - 1); }
}
function asInt(v) {
  if (typeof v === 'number') return Math.trunc(v);
  if (typeof v === 'string' && v.trim() !== '' && !Number.isNaN(Number(v))) return Math.trunc(Number(v));
  return 0;
}

/**
 * DialogueUIOverrideController: starts a conversation with one of two dialogue
 * UI overrides (FaceDebateUIOverride / Generic), as DialogueManager.StartConversation
 * inlined with SetConversationUI. The UI override itself is visual; the chosen
 * one is reported in the 'uiOverride' event before the conversation starts.
 */
export class DialogueUIOverrideController extends Emitter {
  constructor(dialogue, { faceDebateUIOverride = 'FaceDebateUIOverride', generic = 'Generic' } = {}) {
    super();
    this.dialogue = dialogue;
    this.faceDebateUIOverride = faceDebateUIOverride;
    this.generic = generic;
  }
  start() {}
  update() {}
  startFaceDebate(dialogueTitle) { return this._start(dialogueTitle, this.faceDebateUIOverride); }
  startConversationWorld(dialogueTitle) { return this._start(dialogueTitle, this.generic); }
  _start(title, override) {
    if (this.dialogue.isConversationActive) {
      this.dialogue.warn('Dialogue System: Another conversation is already active. Not starting.');
      return false;
    }
    this.emit('uiOverride', { title, override });
    return this.dialogue.startConversation(title);
  }
}
