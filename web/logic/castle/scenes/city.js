// Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City
// Source: extracted/decompiled/Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City.c
// Spec: CASTLE_SCENES.md section 1; EVENTS.md CQ-02 (progress_scene 0).
//
// Panels (TogglingElement, in this.panels): introPopup (Modal_KingQuest), introPopup2
// (Onboarding/Message1), introPopup3 (Onboarding/Message2), introPopupDimmer,
// movementTutorial (Tutorial_Tap), investigateTutorial, talkTutorial.
// The UI closes a popup with closePanel(name) (MessagePanel button -> Hide).
// Intro cinematic hooks the UI drives:
//   'animatorTrigger' {target: 'Scene'|'Main Camera', trigger: 'Intro'}  then call cameraAnimOnComplete()
//   the player walks to NavPoint_Player_Intro (player.nav 'moveToPoint')
//   the child walks to NavPoint_Child_Intro (child nav 'moveToPoint'); when the UI calls
//   child.nav.arrived() the girl's TalkInteraction fires (interact_npc NPC_Child).
// Emits 'animatorTrigger', 'animatorEnabled' {target, enabled}.

import { WorldController } from '../worldController.js';
import { TogglingElement } from '../ui.js';
import { AUDIO, TEXT } from '../config.js';

export class Controller_Castle_City extends WorldController {
  static SCENE = 'Castle_City';

  constructor(opts) {
    super(opts);
    const view = this.view;
    this.panels = {};
    for (const n of ['introPopup', 'introPopup2', 'introPopup3', 'introPopupDimmer', 'movementTutorial', 'investigateTutorial', 'talkTutorial']) {
      this.panels[n] = new TogglingElement(n, { view });
    }
    this._isInIntroPopup = false;
    this._movementTutorialOnInput = () => this.movementTutorialOnInput();
    this._introPopupOnInactive = () => this.introPopupOnInactive();
    this._introPopup2OnInactive = () => this.introPopup2OnInactive();
    this._introPopup3OnInactive = () => this.introPopup3OnInactive();
    this._investigateOnEnter = () => this.investigateTutorialOnEnter();
    this._investigateOnExit = () => this.investigateTutorialOnExit();
    this._investigateOnInteract = () => this.investigateTutorialOnInteract();
    this._talkOnEnter = () => this.talkTutorialOnEnter();
    this._talkOnExit = () => this.talkTutorialOnExit();
    this._talkOnInteract = () => this.talkTutorialOnInteract();
  }

  get music() { return this._isInIntroPopup ? AUDIO.throneRoomMusic : AUDIO.cityMusic; }
  get introMusic() { return AUDIO.introMusic; }

  get child() { return this.world.npcs.get(this.world.field('child')); }
  closePanel(name) { this.panels[name]?.hide(); }

  start() {
    super.start();
    const ql = this.game.dialogue.questLog;
    const qm = this.game.questManager;
    const progress = this.game.progress;
    const set = (f, v) => this.setFieldActive(f, v);
    if (ql.isQuestDone('BarTalk')) {
      set('girlWarningInteraction', false); set('guardBeginInteraction', false); set('guardCompleteInteraction', true);
      set('barDoorInteraction', false); set('librarianInteraction', false); set('librarian', false);
      this._cameraAnimEnabled(false);
      this.setQuestDestination(this.world.field('guardLocation'));
    } else if (ql.isQuestDone('GetGuardRequest')) {
      set('girlWarningInteraction', false); set('guardBeginInteraction', false); set('guardCompleteInteraction', false);
      set('barDoorInteraction', true); set('librarianInteraction', true); set('librarian', true);
      this._cameraAnimEnabled(false);
      this.setQuestDestination(this.world.field('barDoorInteraction'));
    } else if (ql.isQuestDone('GetGirlMessage')) {
      set('girlWarningInteraction', false); set('guardBeginInteraction', true); set('guardCompleteInteraction', false);
      set('barDoorInteraction', false); set('librarianInteraction', false); set('librarian', false);
      this._cameraAnimEnabled(false);
      if (!progress.acknowledgedTutorialMovement) this._showMovementTutorial();
      this.setQuestDestination(this.world.field('guardLocation'));
    } else {
      qm.beginQuest('GetGirlMessage');
      set('girlWarningInteraction', true); set('guardBeginInteraction', false); set('guardCompleteInteraction', false);
      set('barDoorInteraction', false); set('librarianInteraction', false); set('librarian', false);
      this.ctx.logger.log('progress_scene', 0.0);
      this.startCinematicIntro();
    }

    const invTrigger = this.world.field('investigateTutorialTrigger');
    if (progress.acknowledgedTutorialInvestigate) this.world.objects.setActive(invTrigger, false);
    else {
      this.world.triggerZone(invTrigger).onEnter.addListener(this._investigateOnEnter);
      this.world.triggerZone(invTrigger).onExit.addListener(this._investigateOnExit);
      this.fi('investigateTutorialInteraction')?.onInteract.addListener(this._investigateOnInteract);
    }
    const talkTrigger = this.world.field('talkTutorialTrigger');
    if (progress.acknowledgedTutorialStartConvo) this.world.objects.setActive(talkTrigger, false);
    else {
      this.world.triggerZone(talkTrigger).onEnter.addListener(this._talkOnEnter);
      this.world.triggerZone(talkTrigger).onExit.addListener(this._talkOnExit);
      this.fi('talkTutorialInteraction')?.onInteract.addListener(this._talkOnInteract);
    }
    this.fadeInMusic();
  }

  _cameraAnimEnabled(enabled) { this.emit('animatorEnabled', { target: this.world.field('cameraAnim'), enabled }); }
  _showMovementTutorial() {
    this.panels.movementTutorial.show();
    this.world.player.nav.addOnInput(this._movementTutorialOnInput);
  }

  /** StartCinematicIntro: input/camera off, intro music, quest panel hidden, first popup. */
  startCinematicIntro() {
    this.world.input.inputEnabled = false;
    this._setCamera(false);
    this._isInIntroPopup = true;
    this.fadeInMusic();
    this.game.questDisplay.panel.hideImmediate();
    this.panels.introPopup.show();
    this.panels.introPopup.onInactive.addListener(this._introPopupOnInactive);
  }

  introPopupOnInactive() {
    this.panels.introPopup.onInactive.removeListener(this._introPopupOnInactive);
    this.panels.introPopupDimmer.show();
    this.panels.introPopup2.show();
    this.panels.introPopup2.onInactive.addListener(this._introPopup2OnInactive);
  }
  introPopup2OnInactive() {
    this.panels.introPopup2.onInactive.removeListener(this._introPopup2OnInactive);
    this.panels.introPopup3.show();
    this.panels.introPopup3.onInactive.addListener(this._introPopup3OnInactive);
  }
  /** Third popup closed: the cinematic starts (player and child walk; the child's arrival starts the girl's talk). */
  introPopup3OnInactive() {
    this.panels.introPopup3.onInactive.removeListener(this._introPopup3OnInactive);
    this.panels.introPopupDimmer.hide();
    this._isInIntroPopup = false;
    this.fadeOutMusic();
    this.game.audio({ type: 'playLayer', layer: this.world.field('introMusicLayer'), resource: AUDIO.introMusic, delay: this.config.introMusicDelay });
    this.emit('animatorTrigger', { target: this.world.field('sceneAnim'), trigger: 'Intro' });
    const playerEnd = this.world.spawnPoint(this.world.field('playerIntroEndpoint'));
    this.world.player.nav.moveToPoint(playerEnd?.transform?.position ?? this.world.field('playerIntroEndpoint'), false);
    this.emit('animatorTrigger', { target: this.world.field('cameraAnim'), trigger: 'Intro' });
    const childEnd = this.world.spawnPoint(this.world.field('childIntroEndpoint'));
    this.child?.nav.moveToPoint(childEnd?.transform?.position ?? this.world.field('childIntroEndpoint'), false,
      () => this.cinematicIntroChildOnDestinationReached());
  }
  /** MecanimEventHandler: the camera's "Intro" state ended; the camera animator is disabled. */
  cameraAnimOnComplete() { this._cameraAnimEnabled(false); }

  cinematicIntroChildOnDestinationReached() {
    this.fi('girlWarningInteraction')?.interact(this.world.player);
    this.fadeInMusic();
  }

  onConversationEnd(title) {
    super.onConversationEnd(title);
    const qm = this.game.questManager;
    const L = this.game.localize;
    if (title === 'LittleGirl_Warning') {
      qm.completeQuest('GetGirlMessage');
      qm.beginQuest('GetGuardRequest');
      this.setFieldActive('girlWarningInteraction', false);
      this.setFieldActive('guardBeginInteraction', true);
      if (!this.game.progress.acknowledgedTutorialMovement) this._showMovementTutorial();
      this.game.itemDisplayDagger.show();
      this.showNewQuest(L(TEXT.warnKing));
      this.setQuestDestination(this.world.field('guardLocation'));
    } else if (title === 'CastleGuard_NoEntry') {
      qm.completeQuest('GetGuardRequest');
      qm.beginQuest('BarTalk');
      this.setFieldActive('guardBeginInteraction', false);
      this.setFieldActive('barDoorInteraction', true);
      this.setFieldActive('librarianInteraction', true);
      this.setFieldActive('librarian', true);
      this.showNewQuest(L(TEXT.gatherInfo));
      this.setQuestDestination(this.world.field('barDoorInteraction'));
    } else if (title === 'CastleGuard_Entry') {
      qm.completeQuest('GainCourtyardAccess');
      this.showNewQuest(L(TEXT.warnKing));
      this.clearQuestDestination();
      this.game.goToScene('Castle_Courtyard', '');
    }
  }

  onLeavingScene(nextSceneName) {
    if (!super.onLeavingScene(nextSceneName)) return false;
    if (nextSceneName === 'Castle_Bar') this.game.questManager.completeQuest('GoToBar');
    this.game.audio({ type: 'stopLayer', layer: this.world.field('introMusicLayer') });
    this.fadeOutMusic();
    return true;
  }

  movementTutorialOnInput() {
    this.world.player.nav.removeOnInput(this._movementTutorialOnInput);
    this.game.progress.acknowledgedTutorialMovement = true;
    this.panels.movementTutorial.hide();
  }

  investigateTutorialOnEnter() {
    this.panels.investigateTutorial.show();
    this.world.player.nav.stop(true);
  }
  investigateTutorialOnExit() { this.panels.investigateTutorial.hide(); }
  /** NOTE: the original does not hide the tutorial panel here; it deactivates the trigger zone. */
  investigateTutorialOnInteract() {
    this.fi('investigateTutorialInteraction')?.onInteract.removeListener(this._investigateOnInteract);
    this.world.objects.setActive(this.world.field('investigateTutorialTrigger'), false);
    this.game.progress.acknowledgedTutorialInvestigate = true;
  }
  talkTutorialOnEnter() { this.panels.talkTutorial.show(); }
  talkTutorialOnExit() { this.panels.talkTutorial.hide(); }
  talkTutorialOnInteract() {
    this.fi('talkTutorialInteraction')?.onInteract.removeListener(this._talkOnInteract);
    this.world.objects.setActive(this.world.field('talkTutorialTrigger'), false);
    this.game.progress.acknowledgedTutorialStartConvo = true;
  }
}
