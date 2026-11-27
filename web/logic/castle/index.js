// Castle Quest module entry point.
//
// App shell usage (the app shell owns scene transitions, see GameController header):
//   import { GameController, createCastleSceneController, isCastleScene } from './logic/castle/index.js';
//   const game = new GameController({ ctx, dialogueData, castleData, goToScene, showStartScene, localize, appVariant, language });
//   game.start();                                  // -> goToScene(resumeScene, entryPoint)
//   // whenever ctx.scenes.current becomes a Castle_* scene:
//   const c = createCastleSceneController(ctx.scenes.current, { game });
//   c.start();
//   // when leaving it: c.onLeavingScene(next); c.dispose();

import { Controller_Castle_City } from './scenes/city.js';
import { Controller_Castle_Bar } from './scenes/bar.js';
import { Controller_Castle_Courtyard } from './scenes/courtyard.js';
import { Controller_Castle_WaitingRoom } from './scenes/waitingRoom.js';
import { Controller_Castle_WaitingRoom2 } from './scenes/waitingRoom2.js';
import { Controller_Castle_ChangingRoom } from './scenes/changingRoom.js';
import { Controller_Castle_ThroneRoom } from './scenes/throneRoom.js';
import { Controller_Castle_Ending } from './scenes/ending.js';

export { GameController, luaAsBool, luaAsInt, luaAsString } from './gameController.js';
export { WorldController } from './worldController.js';
export { CastleProgress, KEYS as CASTLE_KEYS } from './castleProgress.js';
export { QuestManager } from './questManager.js';
export { QuestDisplay, QuestPanel, QuestCompass, TogglingElement } from './ui.js';
export { Player } from './player.js';
export { CASTLE_CONFIG, AUDIO, TEXT, CASTLE_SCENES } from './config.js';
export {
  Controller_Castle_City, Controller_Castle_Bar, Controller_Castle_Courtyard, Controller_Castle_WaitingRoom,
  Controller_Castle_WaitingRoom2, Controller_Castle_ChangingRoom, Controller_Castle_ThroneRoom, Controller_Castle_Ending,
};

export const SCENE_CONTROLLERS = Object.freeze({
  Castle_City: Controller_Castle_City,
  Castle_Bar: Controller_Castle_Bar,
  Castle_Courtyard: Controller_Castle_Courtyard,
  Castle_WaitingRoom: Controller_Castle_WaitingRoom,
  Castle_WaitingRoom2: Controller_Castle_WaitingRoom2,
  Castle_ChangingRoom: Controller_Castle_ChangingRoom,
  Castle_ThroneRoom: Controller_Castle_ThroneRoom,
  Castle_Ending: Controller_Castle_Ending,
});

export const isCastleScene = (name) => Object.prototype.hasOwnProperty.call(SCENE_CONTROLLERS, name);

/**
 * Create the controller for a Castle_* scene.
 * @param {string} sceneName
 * @param {object} opts  {game, view?, sceneData?, musicPlaying?}
 */
export function createCastleSceneController(sceneName, opts) {
  const Cls = SCENE_CONTROLLERS[sceneName];
  if (!Cls) throw new Error(`Not a Castle Quest scene: ${sceneName}`);
  return new Cls(opts);
}
