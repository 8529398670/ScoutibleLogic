// Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Ending
// Source: extracted/decompiled/Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Ending.c
// Spec: CASTLE_SCENES.md section 8; EVENTS.md CQ-08.
// A plain MonoBehaviour (no parameters_scene). UI input: exitButtonOnClick().

import { Emitter } from '../../core/emitter.js';
import { AUDIO } from '../config.js';

export class Controller_Castle_Ending extends Emitter {
  static SCENE = 'Castle_Ending';

  constructor({ game, ctx = game.ctx, config = game.config } = {}) {
    super();
    this.game = game;
    this.ctx = ctx;
    this.config = config;
    this.sceneName = Controller_Castle_Ending.SCENE;
    this._exitListening = false;
  }

  /** Start: hides the quest panel and the item icons, plays the bar music at pitch 2. */
  start() {
    this._exitListening = true;
    this.game.questDisplay.panel.hideImmediate();
    this.game.itemDisplayDagger.hideImmediate();
    this.game.itemDisplayMug.hideImmediate();
    this.game.audio({ type: 'playMusic', resource: AUDIO.barMusic });
    this.game.audio({ type: 'fadeMusic', target: 1.0, duration: 0.0 });
    this.game.audio({ type: 'setMusicPitch', pitch: this.config.endingMusicPitch });
  }

  /** Exit: interact_ui button_exit, then the GameController's exit (ExitModule inlined, without its log). */
  exitButtonOnClick() {
    if (!this._exitListening) return;
    this._exitListening = false;
    this.ctx.logger.log('interact_ui', 'button_exit');
    this.game.exitModule();
  }

  onLeavingScene() { return true; }
  dispose() {}
}
