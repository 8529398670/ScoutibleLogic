// Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom
// Source: extracted/decompiled/Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom.c
// Spec: CASTLE_SCENES.md section 6; EVENTS.md CQ-03/CQ-04 (TXN), CQ-05, CQ-06.
//
// A plain MonoBehaviour (not a WorldController): no parameters_scene event,
// no world, no conversations. UI inputs: optionButtonOnClick(index 0..2),
// cancelButtonOnClick(), confirmButtonOnClick().
// Emits:
//   'optionsInteractable' boolean          (_optionsGroup.interactable)
//   'confirmation'        {index, text, key, isFirstTime}  (confirm panel shown)
//   'outfitSelected'      {index, color}

import { Emitter } from '../../core/emitter.js';
import { TogglingElement } from '../ui.js';
import { AUDIO, TEXT } from '../config.js';

/** static int selectedIndex (class field, reset to -1 in Start) */
let selectedIndex = -1;

export class Controller_Castle_ChangingRoom extends Emitter {
  static SCENE = 'Castle_ChangingRoom';
  static get selectedIndex() { return selectedIndex; }

  constructor({ game, ctx = game.ctx, view = game.view, config = game.config, musicPlaying } = {}) {
    super();
    this.game = game;
    this.ctx = ctx;
    this.config = config;
    this.sceneName = Controller_Castle_ChangingRoom.SCENE;
    this.confirmPanel = new TogglingElement('confirmPanel', { view });
    this.optionsInteractable = true;
    this.confirmText = '';
    this.musicPlaying = musicPlaying;
    this._listening = false;
    this.onEnable();
  }

  get music() { return AUDIO.interiorMusic; }

  onEnable() { this._listening = true; }
  onDisable() { this._listening = false; }
  dispose() { this.onDisable(); }

  start() {
    this.game.questManager.beginQuest('ChangeClothes');
    selectedIndex = -1;
    if (this.musicPlaying ?? this.game.musicPlaying) return;
    this.game.audio({ type: 'playMusic', resource: AUDIO.interiorMusic, volume: 0 });
    // NOTE: SoundManager fields +0x48 / +0x50 = 1.0 / 1.0 (music fade target / duration, inferred)
    this.game.audio({ type: 'fadeMusic', target: 1.0, duration: 1.0 });
  }

  _setOptionsInteractable(v) { this.optionsInteractable = v; this.emit('optionsInteractable', v); }

  getEventColorName(index) { return index >= 0 && index < 3 ? this.config.clothingColorNames[index] : 'unknown'; }

  /** Option button: interact_ui clothing_button_N + player_appearance_apparel <color> in one transaction. */
  optionButtonOnClick(index) {
    if (!this._listening) return;
    this.game.playOneshot(AUDIO.click);
    const previous = selectedIndex;
    selectedIndex = index;
    const aux = { type: 'outfit_color', object_id: 'castle_outfit' };
    const logger = this.ctx.logger;
    logger.startTransaction();
    logger.log('interact_ui', `clothing_button_${index}`);
    const color = this.getEventColorName(index);
    logger.log('player_appearance_apparel', color, aux);
    logger.endTransaction();
    this.emit('outfitSelected', { index, color });
    this.showConfirmation(index, previous === -1);
  }

  /** ShowConfirmation: the first pick shows that option's prompt, later picks the "final" prompt. */
  showConfirmation(index, isFirstTime) {
    this._setOptionsInteractable(false);
    const key = TEXT.clothingPrompt + (isFirstTime ? String(index) : 'final');
    this.confirmText = this.game.localize(key);
    this.emit('confirmation', { index, text: this.confirmText, key, isFirstTime });
    this.confirmPanel.show();
  }

  cancelButtonOnClick() {
    if (!this._listening) return;
    this.game.playOneshot(AUDIO.click);
    this.ctx.logger.log('interact_ui', 'clothing_cancel');
    // NOTE: the original re-enables the options group (indirect call); the confirm panel is
    // closed by the button's own MessagePanel behaviour.
    this._setOptionsInteractable(true);
    this.confirmPanel.hide();
  }

  confirmButtonOnClick() {
    if (!this._listening) return;
    this._listening = false; // cancel/confirm listeners removed
    this.game.playOneshot(AUDIO.click2);
    this.ctx.logger.log('interact_ui', 'clothing_confirm');
    this.game.progress.selectedClothingIndex = selectedIndex;
    this.game.questManager.completeQuest('ChangeClothes');
    this.game.goToScene('Castle_ThroneRoom', '');
    // SoundManager fields +0x48 / +0x50 = 0 / 1.0: music fades out over 1 s (inferred)
    this.game.audio({ type: 'fadeMusic', target: 0, duration: 1.0 });
  }

  onLeavingScene() { return true; }
}
