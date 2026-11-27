// Castle Quest HUD logic: Scoutible.Engine.Animation.TogglingElement (state only),
// Scoutible.Game.CastleQuest.UI.QuestDisplay, UI.QuestPanel, Quest.QuestCompass.
// Sources: extracted/decompiled/Scoutible.Game.CastleQuest.UI.QuestDisplay.c,
//   UI.QuestPanel.c, Quest.QuestCompass.c.
//
// TogglingElement vtable use in the castle code: Show (animated), Hide
// (animated), ShowImmediate, HideImmediate, get_onInactive, isActive, isHiding.
// The UI animates; when the view implements view.toggleHidden(name) the logic
// waits for its promise before raising onInactive, else onInactive fires at once.
//
// Every TogglingElement emits 'toggle' {name, visible, immediate}.

import { Emitter } from '../core/emitter.js';
import { present } from '../core/view.js';
import { UnityEvent } from '../world/unityEvent.js';
import { AUDIO } from './config.js';

export class TogglingElement extends Emitter {
  constructor(name, { visible = false, view = null } = {}) {
    super();
    this.name = name;
    this.view = view;
    this._visible = visible;
    this._hiding = false;
    this.onInactive = new UnityEvent();
    this.onActive = new UnityEvent();
  }
  get isActive() { return this._visible; }
  get isHiding() { return this._hiding; }
  show() { this._set(true, false); }
  showImmediate() { this._set(true, true); }
  hide() { this._set(false, false); }
  hideImmediate() { this._set(false, true); }
  _set(visible, immediate) {
    const was = this._visible || this._hiding;
    this._visible = visible;
    this.emit('toggle', { name: this.name, visible, immediate });
    if (visible) { this._hiding = false; this.onActive.invoke(); return; }
    if (!was) return;
    const done = () => { if (this._visible) return; this._hiding = false; this.onInactive.invoke(); };
    if (!immediate && typeof this.view?.toggleHidden === 'function') {
      this._hiding = true;
      present(this.view, 'toggleHidden', this.name).then(done);
    } else done();
  }
}

/**
 * QuestDisplay: the castle HUD quest text (primary quest holder) and its panel.
 * Emits 'questText' {text} and 'sound' {id} (QuestAccept / QuestComplete).
 */
export class QuestDisplay extends Emitter {
  constructor({ view = null } = {}) {
    super();
    this.panel = new TogglingElement('questPanel', { view });
    this.primaryQuestHolder = new TogglingElement('primaryQuest', { view });
    this.secondaryQuestHolder = new TogglingElement('secondaryQuest', { view });
    this.primaryQuestText = '';
  }
  _setText(t) { this.primaryQuestText = t; this.emit('questText', { text: t }); }

  /** InitializeQuest(primaryText): shows the text immediately, or hides the holder when empty. */
  initializeQuest(primaryText) {
    if (primaryText) { this._setText(primaryText); this.primaryQuestHolder.showImmediate(); } else this.primaryQuestHolder.hideImmediate();
    this.secondaryQuestHolder.showImmediate();
  }

  /** CompleteQuest: hides the holder, plays QuestComplete. */
  completeQuest() {
    this.primaryQuestHolder.hide();
    this.emit('sound', { id: AUDIO.questComplete });
  }

  /**
   * ShowNewQuest(text): when no quest is shown (or it is hiding) the new text
   * shows with QuestAccept; otherwise the old one hides with QuestComplete and
   * the new one shows when the hide finishes.
   */
  showNewQuest(questText) {
    const h = this.primaryQuestHolder;
    h.onInactive.removeAllListeners();
    if (!h.isActive || h.isHiding) {
      this._setText(questText);
      h.show();
      this.emit('sound', { id: AUDIO.questAccept });
      return;
    }
    h.onInactive.addListener(() => this.showNewQuest(questText));
    h.hide();
    this.emit('sound', { id: AUDIO.questComplete });
  }
}

/** UI.QuestPanel (QuestManager's panel). Emits 'init' {questID, taskText, travelButtonEnabled, newQuest}, 'questComplete'. */
export class QuestPanel extends TogglingElement {
  constructor(opts = {}) {
    super('questManagerPanel', opts);
    this._previousQuestID = null;
    this._questPulseTime = 0;
    this.taskText = '';
    this.travelButtonEnabled = false;
    this.travelButtonInteractable = true;
  }
  showQuestComplete() {
    if (!this.isActive) return;
    this.emit('questComplete');
    this.hide();
  }
  init(questID, taskText, travelButtonEnabled) {
    this.taskText = taskText;
    this.travelButtonEnabled = !!travelButtonEnabled;
    let newQuest = false;
    if (questID !== this._previousQuestID) { this._previousQuestID = questID; this._questPulseTime = 2; newQuest = true; }
    this.emit('init', { questID, taskText, travelButtonEnabled: this.travelButtonEnabled, newQuest });
  }
  disableInput() { this.travelButtonInteractable = false; }
}

/** Quest.QuestCompass (logic): which player/target pair the arrow tracks. */
export class QuestCompass extends TogglingElement {
  constructor(opts = {}) {
    super('questCompass', opts);
    this.player = null;
    this.target = null;
  }
  init(player, target) { this.player = player; this.target = target; this.emit('compass', { player, target }); if (target) this.show(); }
  clear() { this.player = null; this.target = null; this.emit('compass', { player: null, target: null }); }
}
