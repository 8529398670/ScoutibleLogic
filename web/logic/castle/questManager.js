// Quest.QuestManager: begins/completes quests on the Dialogue System QuestLog
// and drives the (QuestManager) quest panel and compass. Source:
// extracted/decompiled/Quest.QuestManager.c
//
// Facts from the code that matter for a faithful port:
//  * BeginQuest: tracking-available quests (all Castle quests) go through
//    BeginPrimaryQuest, which does nothing unless the quest is unassigned.
//  * CompleteQuest marks the quest success even when it was never begun
//    (GoToBar) and then saves every done quest to CastleProgress.questsCompleted.
//  * The quest panel/compass only show when canShowUI; _currentSceneName is set by
//    OnSceneEnter, which nothing calls in 2.0.3, so they stay hidden (the castle HUD
//    uses QuestDisplay instead). The quests have no Location/Target/NextQuest fields.
//
// Emits 'onTeleport' (sceneName) when the travel button is used.

import { Emitter } from '../core/emitter.js';
import { QuestPanel, QuestCompass } from './ui.js';

export class QuestManager extends Emitter {
  /**
   * @param {object} opts
   * @param {import('../dialogue/dialogueSystem.js').DialogueSystem} opts.dialogue
   * @param {import('./castleProgress.js').CastleProgress} opts.progress
   * @param {string[]} [opts.uiVisibleScenes]
   * @param {() => boolean} [opts.isLoggedIn]  ScoutibleUser.isLoggedIn
   * @param {object} [opts.view]
   */
  constructor({ dialogue, progress, uiVisibleScenes = [], isLoggedIn = () => true, view = null }) {
    super();
    this.dialogue = dialogue;
    this.questLog = dialogue.questLog;
    this.progress = progress;
    this._uiVisibleScenes = uiVisibleScenes;
    this.isLoggedIn = isLoggedIn;
    this._questPanel = new QuestPanel({ view });
    this._compass = new QuestCompass({ view });
    this._activeQuest = null;
    this._currentSceneName = null;
    this._targetSceneName = null;
    this._targetObjectName = null;
    this._inMenu = false;
    this._inConversation = false;
    this._changingScenes = false;
    this.onTeleport = new Set();
  }
  get questPanel() { return this._questPanel; }
  get compass() { return this._compass; }
  get activeQuest() { return this._activeQuest; }

  get canShowUI() {
    if (this._inConversation || this._changingScenes || this._inMenu) return false;
    if (!this.isLoggedIn()) return false;
    return this._uiVisibleScenes.includes(this._currentSceneName);
  }

  start() {} // wires the panel's onInactive / travel button (UI events)

  getAllQuests() { return this.questLog.getAllQuests(); }
  getPrimaryQuests() { return this.getAllQuests().filter((q) => this.questLog.isQuestTrackingAvailable(q)); }

  /** ClearQuestStates: every quest back to unassigned (QuestState 1). */
  clearQuestStates() { for (const q of this.getAllQuests()) this.questLog.setQuestState(q, 1); }

  _questField(name, field) { const v = this.questLog.getQuestField(name, field); return v === null || v === undefined ? '' : String(v); }

  setActiveQuest(questName) {
    this._activeQuest = questName;
    this._targetSceneName = this._questField(questName, 'Location');
    this._targetObjectName = this._questField(questName, 'Target');
  }
  clearActiveQuest() { this._activeQuest = null; this._targetSceneName = null; this._targetObjectName = null; }

  _autoCompleteOrRescan() {
    if (this._activeQuest) {
      if (!this.questLog.isQuestActive(this._activeQuest)) return; // (original returns without refreshing)
      if (this._targetSceneName && this._targetSceneName === this._currentSceneName && !this._targetObjectName) {
        this.completePrimaryQuest(this._activeQuest);
        return;
      }
    } else {
      this.clearActiveQuest();
      for (const q of this.questLog.getAllQuests()) {
        if (this.questLog.isQuestTrackingAvailable(q) && this.questLog.isQuestActive(q)) this.setActiveQuest(q);
      }
    }
    this.refreshQuestUI();
    this.refreshCompass();
  }
  refreshActiveQuest() { this._autoCompleteOrRescan(); }

  completePrimaryQuest(questName) {
    this.questLog.completeQuest(questName);
    if (this.questLog.isQuestActive(questName) && this._activeQuest === questName) {
      const next = this._questField(this._activeQuest, 'NextQuest');
      if (this._questPanel.isActive) this._questPanel.showQuestComplete();
      this.clearActiveQuest();
      if (next) this.beginPrimaryQuest(next); else this.refreshActiveQuest();
    }
  }

  refreshQuestUI() {
    if (this._activeQuest && this.canShowUI) {
      let travel = false;
      if (this._targetSceneName && this._targetSceneName !== this._currentSceneName) travel = this.questLog.getQuestField(this._activeQuest, 'Teleport') === true;
      this._questPanel.init(this._activeQuest, this.questLog.getQuestDescription(this._activeQuest), travel);
      this._questPanel.show();
    } else {
      this._questPanel.hide();
    }
  }

  refreshCompass() {
    if (this._activeQuest && this.canShowUI) {
      const { player, target } = this.getCompassProperties();
      this._compass.init(player, target);
    } else {
      this._compass.clear();
      this._compass.hide();
    }
  }

  /** GetCompassProperties: player = "Player"-tagged object; target = QuestLocation named _targetObjectName in the target scene. */
  getCompassProperties() {
    const player = 'Player';
    let target = null;
    if (this._targetSceneName && this._targetSceneName === this._currentSceneName && this._targetObjectName) target = this._targetObjectName;
    return { player, target };
  }

  beginQuest(questName) {
    if (this.questLog.isQuestTrackingAvailable(questName)) this.beginPrimaryQuest(questName);
    else this.beginSecondaryQuest(questName);
  }
  beginPrimaryQuest(questName) {
    if (!this.questLog.isQuestUnassigned(questName)) return;
    this.questLog.startQuest(questName);
    this.setActiveQuest(questName);
    this.refreshQuestUI();
    if (this._activeQuest && this.canShowUI) this._compass.init(null, null);
    else { this._compass.clear(); this._compass.hide(); }
  }
  beginSecondaryQuest(questName) { this.questLog.setQuestState(questName, 'active'); }

  completeQuest(questName) {
    if (this.questLog.isQuestTrackingAvailable(questName)) this.completePrimaryQuest(questName);
    else this.completeSecondaryQuest(questName);
    this.saveCompletedQuests();
  }
  completeSecondaryQuest(questName) { this.questLog.setQuestState(questName, 'success'); }

  /** The loop QuestManager.CompleteQuest inlines (= GameController.SaveQuestProgress). */
  saveCompletedQuests() { this.progress.questsCompleted = this.getAllQuests().filter((q) => this.questLog.isQuestDone(q)); }

  onSceneExit() { this._questPanel.hide(); this._compass.hide(); this._changingScenes = true; }
  onSceneEnter(sceneName) { this._currentSceneName = sceneName; this._changingScenes = false; this._autoCompleteOrRescan(); }
  onConversationStart() { this._questPanel.hide(); this._compass.hide(); this._inConversation = true; }
  onConversationEnd() { this._inConversation = false; this._autoCompleteOrRescan(); }
  onMenuOpen() { this._questPanel.hideImmediate(); this._compass.hide(); this._inMenu = true; }
  onMenuClose() { this._inMenu = false; this._autoCompleteOrRescan(); }
  questPanelOnInactive() { this._autoCompleteOrRescan(); }
  travelButtonOnClick() {
    if (!this._questPanel.travelButtonEnabled || this.onTeleport.size === 0) return;
    if (!this._targetSceneName) return;
    this._questPanel.disableInput();
    for (const fn of [...this.onTeleport]) fn(this._targetSceneName);
    this.emit('onTeleport', this._targetSceneName);
  }
}
