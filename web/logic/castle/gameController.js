// Scoutible.Game.CastleQuest.GameController: the persistent Castle Quest
// object (DontDestroyOnLoad) that owns the Dialogue Manager, QuestManager,
// HUD (quest display, dagger and mug icons, exit button) and save/resume.
// Source: extracted/decompiled/Scoutible.Game.CastleQuest.GameController.c
// Spec: specs/EVENTS.md CQ-09 (interact_ui button_module_exit), CQ-10 (animation_event quest_panel).
//
// Lifecycle for the app shell:
//   const game = new GameController({ ctx, dialogueData, castleData, goToScene, showStartScene, ... });
//   game.start();   // loads progress and calls goToScene(<resume scene>, <entry point>)
//   ...then for every Castle_* scene: createCastleSceneController(sceneName, { game }) (see index.js)
//   game.exitButtonOnClick()  // HUD exit button
// The app shell implements goToScene(scene, entryPoint) (AppStateController.GoToScene)
// and showStartScene() (AppStateController.ShowStartScene). Both are also emitted.
//
// Emits:
//   'goToScene'          {scene, entryPoint}
//   'showStartScene'     {}
//   'conversationStart'  title   (onConversationStart UnityEvent; WorldControllers listen)
//   'conversationEnd'    title   (onConversationEnd)
//   'audio'              {type: 'playMusic'|'fadeMusic'|'stopMusic'|'playAmbience'|'fadeAmbience'|
//                          'stopAmbience'|'oneshot'|'setMusicPitch'|'playLayer'|'stopLayer', ...}
//   'orientation'        'landscape' | 'portrait'
//   'exitModule'         {}
//   'destroyed'          {}
// HUD members: questDisplay (QuestDisplay), itemDisplayDagger, itemDisplayMug (TogglingElement),
//   dialogueUI (DialogueTrackableUI: its .events emit 'responseTutorial' / 'sound').

import { Emitter } from '../core/emitter.js';
import { DialogueSystem, LuaWatchFrequency } from '../dialogue/dialogueSystem.js';
import { DialogueTrackableUI, DialogueTrackableBarkUI } from '../dialogue/dialogueTrackableUI.js';
import { DialogueSystemCallbackMap, DialogueEventCaller } from '../dialogue/glue.js';
import { CastleProgress } from './castleProgress.js';
import { QuestManager } from './questManager.js';
import { QuestDisplay, TogglingElement } from './ui.js';
import { Player } from './player.js';
import { CASTLE_CONFIG, AUDIO, TEXT } from './config.js';

const LOST_DAGGER_EXPR = 'Variable["LostDagger"]';

export class GameController extends Emitter {
  /** GameController.instance */
  static instance = null;

  /**
   * @param {object} opts
   * @param {object} opts.ctx                 game context
   * @param {object} opts.dialogueData        web/data/dialogue.json
   * @param {object} [opts.castleData]        web/data/castle.json
   * @param {(scene:string, entryPoint:string)=>void} [opts.goToScene]   AppStateController.GoToScene
   * @param {()=>void} [opts.showStartScene]  AppStateController.ShowStartScene (back to the launcher)
   * @param {(key:string)=>string} [opts.localize]  LocalizationManager.GetLocalizedText
   * @param {number|(()=>number)} [opts.appVariant]  ScoutibleUser.appVariant
   * @param {string} [opts.userID]            ScoutibleUser.id (default: the logger's user)
   * @param {string} [opts.language]          LocalizationManager.activeLanguage ('en' / 'fr')
   * @param {object} [opts.view]              UI hooks (playSubtitle, playBark, toggleHidden, ...)
   * @param {object} [opts.config]            CASTLE_CONFIG overrides
   * @param {object} [opts.dialogueConfig]    DIALOGUE_CONFIG overrides
   * @param {object} [opts.analytics]         AnalyticsWrapper stand-in {logEvent(id, props)}
   */
  constructor({ ctx, dialogueData, castleData = null, goToScene = null, showStartScene = null, localize = (k) => k,
    appVariant = 0, userID, language = 'en', view = null, config = {}, dialogueConfig = {}, analytics } = {}) {
    super();
    // Awake
    if (GameController.instance && !GameController.instance._destroyed) {
      throw new Error('Multiple GameController instances exist. This is not supported.');
    }
    GameController.instance = this;
    this.ctx = ctx;
    this.config = { ...CASTLE_CONFIG, ...config };
    this.castleData = castleData;
    this.view = view;
    this._goToScene = goToScene;
    this._showStartScene = showStartScene;
    this.localize = localize;
    this._appVariant = appVariant;
    this.userID = userID;
    this.language = language;
    this.analytics = analytics ?? ctx.progression?.analytics ?? { logEvent() {} };
    this._startSceneName = this.config.startSceneName;
    this._startEntryPoint = this.config.startEntryPoint;
    this._player = new Player(ctx.prefs);
    this._destroyed = false;
    /** SoundManager music layer isPlaying, as far as the logic knows (a faded-out layer still plays). */
    this.musicPlaying = false;

    // Dialogue Manager (child of the GameController prefab)
    this.dialogue = new DialogueSystem({
      database: dialogueData, scheduler: ctx.scheduler, rng: ctx.rng, config: dialogueConfig,
      language: language === 'en' ? '' : language, view, warn: ctx.warn,
    });
    this.dialogueUI = new DialogueTrackableUI({ ctx, analytics: this.analytics });
    this.dialogue.setDialogueUI(this.dialogueUI);
    this.barkUI = new DialogueTrackableBarkUI({ ctx });
    this.dialogue.setBarkUI(this.barkUI);
    this.callbackMap = new DialogueSystemCallbackMap(this.dialogue);
    this.callbackMap.on('onConversationStart', (t) => this.notifyConversationStart(t));
    this.callbackMap.on('onConversationEnd', (t) => this.notifyConversationEnd(t));
    this.callbackMap.on('onConversationLineSkipped', (s) => this.notifyConversationLineSkipped(s));
    this.dialogueEventCaller = new DialogueEventCaller(this.dialogue);
    this.dialogueUI.events.on('sound', ({ id }) => this.playOneshot(id));

    this.progress = new CastleProgress(ctx);
    this._questManager = new QuestManager({
      dialogue: this.dialogue, progress: this.progress, uiVisibleScenes: this.config.uiVisibleScenes,
      isLoggedIn: () => ctx.logger.isLoggedIn, view,
    });
    this._questDisplay = new QuestDisplay({ view });
    this._questDisplay.on('sound', ({ id }) => this.playOneshot(id));
    this._itemDisplayDagger = new TogglingElement('itemDagger', { view });
    this._itemDisplayMug = new TogglingElement('itemMug', { view });
    this._onLostDagger = (watcher, newValue) => this.dialogueManagerOnLostDaggerChanged(watcher, newValue);
    this._onTeleport = (scene) => this.questManagerOnTeleport(scene);
  }

  get questManager() { return this._questManager; }
  get player() { return this._player; }
  get questDisplay() { return this._questDisplay; }
  get itemDisplayDagger() { return this._itemDisplayDagger; }
  get itemDisplayMug() { return this._itemDisplayMug; }
  get appVariant() { return typeof this._appVariant === 'function' ? this._appVariant() : (this._appVariant | 0); }

  /** GameController.Start */
  start() {
    this._questManager.onTeleport.add(this._onTeleport);
    this._questManager.onMenuClose();
    this._player.load(this.userID ?? this.ctx.logger.username);
    this._questManager.clearQuestStates();
    this.loadProgress();
    this.emit('orientation', 'landscape');
    this.dialogue.setVariable('GameVariant', this.appVariant);
    this.dialogue.addLuaObserver(LOST_DAGGER_EXPR, LuaWatchFrequency.EveryDialogueEntry, this._onLostDagger);
    this.dialogue.setLanguage(this.language);
    this.toStartScene();
  }

  /** LoadProgress: dialogue variables, done quests, HUD quest text and item icons. */
  loadProgress() {
    const saved = this.progress.questVariables;
    for (const v of this.dialogue.db.variables) {
      if (!Object.prototype.hasOwnProperty.call(saved, v.name) || saved[v.name] === null) continue;
      const s = saved[v.name];
      if (v.type === 'Number') this.dialogue.setVariable(v.name, Math.fround(parseFloat(s)) || 0);
      else if (v.type === 'Boolean') this.dialogue.setVariable(v.name, jsonAsBool(s));
      else this.dialogue.setVariable(v.name, String(s));
    }
    for (const q of this.progress.questsCompleted) this.dialogue.questLog.completeQuest(String(q));

    const ql = this.dialogue.questLog;
    let text = '';
    if (!ql.isQuestDone('WarnKing') && ql.isQuestDone('GetGirlMessage')) {
      if (!ql.isQuestDone('GainCourtyardAccess') && ql.isQuestDone('GetGuardRequest')) {
        text = this.localize(ql.isQuestDone('BarTalk') ? TEXT.deliverInfo : TEXT.gatherInfo);
      } else {
        text = this.localize(TEXT.warnKing);
      }
    }
    this._questDisplay.initializeQuest(text);
    if (ql.isQuestDone('GetGirlMessage') && !luaAsBool(this.dialogue.getVariable('LostDagger'))) this._itemDisplayDagger.showImmediate();
    if (ql.isQuestDone('GoToBar') && !this.progress.completedBar && luaAsInt(this.dialogue.getVariable('BarPatronTalkCount')) > 3) {
      this._itemDisplayMug.showImmediate();
    }
  }

  /** ToStartScene: resume at the furthest point reached. */
  toStartScene() {
    const ql = this.dialogue.questLog;
    let scene; let entry = '';
    if (ql.isQuestDone('WarnKing')) scene = 'Castle_Ending';
    else if (ql.isQuestDone('ChangeClothes')) scene = 'Castle_ThroneRoom';
    else if (this.progress.completedWaiting) scene = 'Castle_ChangingRoom';
    else if (ql.isQuestDone('InterruptAttendant')) scene = 'Castle_WaitingRoom2';
    else if (this.progress.completedCourtyard) scene = 'Castle_WaitingRoom';
    else if (ql.isQuestDone('GainCourtyardAccess')) scene = 'Castle_Courtyard';
    else if (this.progress.completedBar) { scene = 'Castle_City'; entry = 'EntryPoint_Bar'; } else if (ql.isQuestDone('GoToBar')) scene = 'Castle_Bar';
    else if (ql.isQuestDone('GetGuardRequest')) { scene = 'Castle_City'; entry = 'NavPoint_CastleGuard'; } else if (ql.isQuestDone('GetGirlMessage')) { scene = 'Castle_City'; entry = 'NavPoint_Player_Intro'; } else { scene = this._startSceneName; entry = this._startEntryPoint; }
    // NOTE: NavPoint_CastleGuard is untagged and the scene object is "NavPoint_Player_Intro " (trailing
    // space), so neither resolves as an EntryPoint and the player keeps its scene placement (as in 2.0.3).
    this.goToScene(scene, entry);
  }

  /** AppStateController.GoToScene(scene, entryPoint) through the app shell. */
  goToScene(scene, entryPoint = '') {
    this.emit('goToScene', { scene, entryPoint: entryPoint ?? '' });
    this._goToScene?.(scene, entryPoint ?? '');
  }

  /** ExitModule (also the tail of ExitButton_OnClick and Controller_Castle_Ending.ExitButton_OnClick). */
  exitModule() {
    this.dialogue.removeLuaObserver(LOST_DAGGER_EXPR, LuaWatchFrequency.EveryDialogueEntry, this._onLostDagger);
    this._questManager.clearQuestStates();
    this._player.unload();
    this.audio({ type: 'stopMusic' });
    this.audio({ type: 'stopAmbience' });
    this.audio({ type: 'setMusicPitch', pitch: 1.0 });
    this.emit('orientation', 'portrait');
    this.emit('exitModule', {});
    this.emit('showStartScene', {});
    this._showStartScene?.();
    this.destroy();
  }

  destroy() {
    if (this._destroyed) return;
    this._destroyed = true;
    this.dialogue.stopConversation();
    this.callbackMap.dispose();
    this.dialogueUI.dispose();
    if (GameController.instance === this) GameController.instance = null;
    this.emit('destroyed', {});
  }

  /** SaveQuestVariables: every database variable as its Lua string. */
  saveQuestVariables() {
    const o = {};
    for (const v of this.dialogue.db.variables) o[v.name] = luaAsString(this.dialogue.getVariable(v.name));
    this.progress.questVariables = o;
  }
  /** SaveQuestProgress: names of every done quest. */
  saveQuestProgress() { this._questManager.saveCompletedQuests(); }

  /** ResetProgress(username): clears story progress and sets every quest unassigned. */
  resetProgress(username) {
    this._player.userID = username;
    this._player.clearStoryProgress();
    for (const q of this._questManager.getAllQuests()) this.dialogue.questLog.setQuestState(q, 1);
  }

  notifyConversationStart(title) { this.emit('conversationStart', title); }
  /** NotifyConversationEnd: onConversationEnd first, then the dialogue variables are saved. */
  notifyConversationEnd(title) {
    this.emit('conversationEnd', title);
    this.saveQuestVariables();
  }
  notifyConversationLineSkipped() { this.playOneshot(AUDIO.click); }

  /** LogEventDisplayQuest(questID): animation_event, aux {type: quest_panel} (CQ-10; no callers in 2.0.3). */
  logEventDisplayQuest(questID) { this.ctx.logger.log('animation_event', questID, { type: 'quest_panel' }); }

  questManagerOnTeleport(destinationScene) { this.goToScene(destinationScene, ''); }

  /** Lua observer on Variable["LostDagger"]: hides the dagger icon and plays DaggerEquip. */
  dialogueManagerOnLostDaggerChanged(watcher, newValue) {
    if (!luaAsBool(newValue)) return;
    this._itemDisplayDagger.hide();
    this.playOneshot(AUDIO.daggerEquip);
  }

  /** HUD exit button (CQ-09): interact_ui button_module_exit, Game_Module_Abort, click, ExitModule. */
  exitButtonOnClick() {
    this.ctx.logger.log('interact_ui', 'button_module_exit');
    this.analytics.logEvent('Game_Module_Abort', { Module: 'CastleQuest' });
    this.playOneshot(AUDIO.click);
    this.exitModule();
  }

  // ---- audio plumbing (SoundManager is the app's) ----
  audio(e) {
    if (e.type === 'playMusic') this.musicPlaying = true;
    else if (e.type === 'stopMusic') this.musicPlaying = false;
    this.emit('audio', e);
  }
  playOneshot(id) { this.audio({ type: 'oneshot', resource: id }); }
}

/** Lua Result.AsBool. */
export function luaAsBool(v) {
  if (typeof v === 'boolean') return v;
  if (typeof v === 'string') return v.toLowerCase() === 'true';
  return false;
}
/** SimpleJSON JSONNode.AsBool: bool.TryParse, else non-empty. */
function jsonAsBool(s) {
  const t = String(s).trim().toLowerCase();
  if (t === 'true') return true;
  if (t === 'false') return false;
  return t !== '';
}
/** Lua Result.AsInt. */
export function luaAsInt(v) {
  if (typeof v === 'number') return Math.trunc(v);
  if (typeof v === 'string' && v.trim() !== '' && !Number.isNaN(Number(v))) return Math.trunc(Number(v));
  return 0;
}
/** Lua Result.AsString. */
export function luaAsString(v) {
  if (v === null || v === undefined) return '';
  if (typeof v === 'boolean') return v ? 'true' : 'false';
  return String(v);
}
