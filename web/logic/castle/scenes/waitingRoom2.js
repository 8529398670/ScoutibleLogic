// Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom2
// Source: extracted/decompiled/Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom2.c
// Spec: CASTLE_SCENES.md section 5 (the clerk and the 60-second wait).
// Emits 'waitTimer' {timeRemaining, running} every update while the timer runs.

import { WorldController } from '../worldController.js';
import { AUDIO } from '../config.js';
import { luaAsBool } from '../gameController.js';

export class Controller_Castle_WaitingRoom2 extends WorldController {
  static SCENE = 'Castle_WaitingRoom2';

  constructor(opts) {
    super(opts);
    this._timerRunning = false;
    this._timeRemaining = this.config.clerkWaitSeconds; // ctor: 60.0
    this._offUpdate = this.ctx.scheduler.onUpdate((dt) => this.update(dt));
    this._musicPlaying = opts.musicPlaying; // override of SoundManager music layer isPlaying
  }

  get music() { return AUDIO.interiorMusic; }
  get timeRemaining() { return this._timeRemaining; }
  get timerRunning() { return this._timerRunning; }

  start() {
    super.start();
    const ql = this.game.dialogue.questLog;
    if (ql.isQuestDone('JustWait')) {
      this.setFieldActive('clerkStartInteraction', false);
      this.setFieldActive('clerkEndInteraction', true);
      this.setFieldActive('clerkDoorInteraction', false);
      this.setFieldActive('clerk', true);
      this.setQuestDestination(this.world.field('clerkEndInteraction'));
    } else if (!ql.isQuestDone('TalkToClerk')) {
      this.setFieldActive('clerkStartInteraction', true);
      this.setFieldActive('clerkEndInteraction', false);
      this.setFieldActive('clerkDoorInteraction', false);
      this.game.questManager.beginQuest('TalkToClerk');
      this.setQuestDestination(this.world.field('clerkStartInteraction'));
    } else {
      // NOTE: the wait is not saved; resuming here restarts the full 60 s.
      this.setFieldActive('clerkStartInteraction', false);
      this.setFieldActive('clerkEndInteraction', false);
      this.setFieldActive('clerkDoorInteraction', true);
      this.startWait();
    }
    const vase = this.game.progress.interactedVase;
    this.setFieldActive('vaseUnbroken', !vase);
    this.setFieldActive('vaseBroken', vase);
    this.setFieldActive('vaseInteraction', !vase);
    if (!(this._musicPlaying ?? this.game.musicPlaying)) this.fadeInMusic();
  }

  /** StartWait: JustWait begins, the 60 s timer runs, the clerk leaves, DoorToKing becomes active. */
  startWait() {
    this.game.questManager.beginQuest('JustWait');
    this._timerRunning = true;
    this.clearQuestDestination();
    this.setFieldActive('clerkStartInteraction', false);
    this.setFieldActive('clerkDoorInteraction', true);
    this.setFieldActive('clerk', false); // NOTE: indirect SetActive(false) call, inferred
  }

  update(dt) {
    if (!this._timerRunning) return;
    this._timeRemaining = Math.fround(this._timeRemaining - dt);
    this.emit('waitTimer', { timeRemaining: this._timeRemaining, running: true });
    if (this._timeRemaining <= 0) this.onWaitTimerComplete();
  }

  /** The clerk returns: JustWait done, clerk back, DoorToKing off, TalkEndInteraction on. */
  onWaitTimerComplete() {
    this.game.questManager.completeQuest('JustWait');
    this._timerRunning = false;
    this.emit('waitTimer', { timeRemaining: this._timeRemaining, running: false });
    this.setFieldActive('clerk', true);
    this.setFieldActive('clerkDoorInteraction', false);
    this.setFieldActive('clerkEndInteraction', true);
    this.setQuestDestination(this.world.field('clerkEndInteraction'));
  }

  onConversationEnd(title) {
    super.onConversationEnd(title);
    if (title === 'Clerk_StartWaiting') {
      this.game.questManager.completeQuest('TalkToClerk');
      this.startWait();
    } else if (title === 'Clerk_DoneWaiting') {
      this.setFieldActive('clerkEndInteraction', false);
      this.game.progress.completedWaiting = true;
      this.clearQuestDestination();
      if (luaAsBool(this.game.dialogue.getVariable('LostDagger'))) this.game.itemDisplayDagger.hide();
      this.game.goToScene('Castle_ChangingRoom', '');
    } else if (title === 'WaitingRoom_Vase') {
      this.game.progress.interactedVase = true;
    }
  }

  onLeavingScene(nextSceneName) {
    // NOTE: no OnLeavingScene override in the original.
    return super.onLeavingScene(nextSceneName);
  }

  dispose() { this._offUpdate?.(); super.dispose(); }
}
