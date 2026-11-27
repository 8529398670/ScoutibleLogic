// MinigameController (extracted/decompiled/MinigameController.c): base class
// of MinefieldGame, LavaPattern and FishingGame.
import { Emitter } from '../core/emitter.js';
import { float } from '../core/wire.js';

export class MinigameController extends Emitter {
  /**
   * @param {object} ctx   createContext() result
   * @param {object} [view] optional UI hooks (see core/view.js)
   */
  constructor(ctx, view = {}) {
    super();
    this.ctx = ctx;
    this.view = view;
    this.minigameID = '';
    this._elapsedTime = 0;
    this._inputEnabled = true; // .ctor sets it
    this._paused = false;
    this._gameStarted = false;
    this._coroutines = new Set();
    this._unsubUpdate = null;
  }

  get isStory() { return true; }
  get inputEnabled() { return this._inputEnabled; }
  get paused() { return this._paused; }
  get gameStarted() { return this._gameStarted; }
  get elapsedTime() { return this._elapsedTime; }

  /** Start(): Unity calls this when the scene loads; it starts the game. */
  start() {
    this._unsubUpdate ??= this.ctx.scheduler.onUpdate((dt) => this.update(dt));
    this.startGame();
  }

  /** StartGame(): input on, not paused, started; logs progress_scene 0. */
  startGame() {
    this._gameStarted = true;
    this._inputEnabled = true;
    this._paused = false;
    this.logEventStart();
  }

  resumeGame() { this._inputEnabled = true; this._paused = false; }

  /** Update(): the base does nothing; subclasses add per-frame logic. */
  update(dt) {}

  abort() { this.endGame(false); }

  /** Win() = Win(FloorToInt(_elapsedTime)). */
  win(score = Math.floor(this._elapsedTime)) {
    this.endGame(true);
    this.emit('playSound', { clip: 'Audio_Minigame_Win_Chime' });
    return score;
  }

  doStoryWin(score) {}

  /** EndGame(complete): input off, paused, stop coroutines, log the end. */
  endGame(complete) {
    this._inputEnabled = false;
    this._paused = true;
    this.stopAllCoroutines();
    this.logEventEnd(complete);
    this.emit('gameEnded', { complete });
  }

  /** AppStateController.currentSceneName, or "UNKNOWN_SCENE" without an app shell. */
  getSceneName() { return this.ctx.currentSceneName() || 'UNKNOWN_SCENE'; }

  getCoordinatesJSON(x, y) {
    if (typeof x === 'object') ({ x, y } = x);
    return { x: x | 0, y: y | 0 };
  }

  logEventStart() { this.ctx.logger.logEvent('progress_scene', this.getSceneName(), float(0)); }
  logEventEnd(complete) {
    if (complete) this.ctx.logger.logEvent('progress_scene', this.getSceneName(), float(1));
  }

  // --- coroutine helpers (MonoBehaviour.StartCoroutine / StopAllCoroutines) ---
  startCoroutine(genFn, ...args) {
    const t = this.ctx.scheduler.start(genFn.bind(this), ...args);
    if (!t.finished) { this._coroutines.add(t); t.done.then(() => this._coroutines.delete(t)); }
    return t;
  }
  stopCoroutine(t) { t?.stop(); this._coroutines.delete(t); }
  stopAllCoroutines() { for (const t of [...this._coroutines]) t.stop(); this._coroutines.clear(); }

  /** Scene unload: stop updates and coroutines. */
  destroy() { this.stopAllCoroutines(); this._unsubUpdate?.(); this._unsubUpdate = null; }
}
