// Scoutible.Game.Common.Controllers.AppStateController
// (extracted/decompiled/Scoutible.Game.Common.Controllers.AppStateController.c).
// Owns ctx.scenes (current/previous/next/entryPoint) and every scene change.
//
// Options:
//   loader      SceneLoader (sceneLoader.js); created from `loaderHooks` if omitted
//   getUser()   -> { id, appVariant, email, phone, firstName, lastName } (ScoutibleUser statics).
//               Injected: the account screens are not part of this port.
//   launchModule(name)  'CastleQuest' | 'Minefield'. Stands in for instantiating the
//               module's GameController. Default: 'Minefield' -> goToScene('Minefield')
//               (Minefield GameController.Start does exactly that); 'CastleQuest' is left
//               to the castle module (its GameController.ToStartScene picks the scene).
//
// Emits:
//   'sceneTransitionStart' {sceneName}            _onSceneTransitionStart (StringEvent)
//   'sceneChanged'  {previous, current, entryPoint}  after SceneUnloadComplete
//   'sceneLoaded'   {current}                     SceneLoadComplete
//   'startModule'   {module}                      StartGame / MainMenu.EnterModule
//
// Events logged (specs/EVENTS.md): APP-01..04 via logger.startGame, APP-05 via
// logger.logout, APP-06/07 pause/unpause, APP-08 exit, APP-09 change_scene.
// Analytics (AnalyticsWrapper, third-party): Game_Suspend, Game_Resume, Game_Exit,
// Game_Login, Game_Logout, Game_Scene_Change {From Scene, To Scene, Duration}.
import { Emitter } from '../core/emitter.js';
import { APP_VERSION } from '../core/eventLogger.js';
import { float } from '../core/wire.js';
import { APP_CONFIG } from './config.js';
import { SceneLoader } from './sceneLoader.js';

export class AppStateController extends Emitter {
  constructor(ctx, { config = {}, loader, loaderHooks, loaderView, getUser, launchModule, analytics } = {}) {
    super();
    this.ctx = ctx;
    this.config = { ...APP_CONFIG, ...config };
    this.loader = loader ?? new SceneLoader({ scheduler: ctx.scheduler, hooks: loaderHooks, view: loaderView, config: this.config });
    this.getUser = getUser ?? (() => ({ id: '', appVariant: 0 }));
    this._launchModule = launchModule;
    this.analytics = analytics ?? ctx.progression.analytics ?? { logEvent() {} };
    this.loggingOut = false;
    this.lastSceneChangeTime = 0;
    // .ctor: all names ""; Awake: previous = current = _loginSceneName
    const s = ctx.scenes;
    s.next = ''; s.entryPoint = '';
    s.previous = this.config.loginSceneName;
    s.current = this.config.loginSceneName;
    ctx.appState = this;
  }

  get scenes() { return this.ctx.scenes; }
  get currentSceneName() { return this.ctx.scenes.current; }
  get sceneEntryPointName() { return this.ctx.scenes.entryPoint; }
  get isLoggingOut() { return this.loggingOut; }

  /** Start(): (the login-scene listeners are wired by the caller) then ShowLogin. */
  start() { this.showLogin(); }

  /** DoSceneTransition: ignored while another transition is pending (_nextSceneName not empty). */
  doSceneTransition(sceneName, entryPointName = '') {
    const s = this.ctx.scenes;
    if (s.next) return false;
    s.next = sceneName;
    s.entryPoint = entryPointName ?? '';
    s.previous = s.current;
    this.emit('sceneTransitionStart', { sceneName });
    this.loader.setActive(true);
    this.loader.loadScene(sceneName, () => this.sceneUnloadComplete(), () => this.sceneLoadComplete());
    return true;
  }

  goToScene(sceneName, entryPointName = '') { return this.doSceneTransition(sceneName, entryPointName); }

  /** ShowStartScene: Login once the Minefield is done, else the module hub. */
  showStartScene() {
    const name = this.ctx.progression.completedMinefield ? this.config.loginSceneName : this.config.startSceneName;
    return this.doSceneTransition(name, '');
  }

  showLogin() { return this.doSceneTransition(this.config.loginSceneName, ''); }

  /** Logout(): marks logging out and goes to Login (LoginSceneController finishes it). */
  logout() {
    this.loggingOut = true;
    return this.doSceneTransition(this.config.loginSceneName, '');
  }

  /** ReloadScene(newEntryPoint): null keeps the current entry point. */
  reloadScene(newEntryPoint = null) {
    const s = this.ctx.scenes;
    return this.doSceneTransition(s.current, newEntryPoint ?? s.entryPoint);
  }

  /** StartGame (LoginSceneController.onStartGame). */
  startGame() {
    const user = this.getUser() ?? {};
    this.ctx.logger.startGame(user.id ?? '', user.appVariant ?? 0);
    const p = this.ctx.progression;
    if (p.completedMinefield) return this.doSceneTransition(this.config.loginSceneName, '');
    return this.launchModule(p.completedCastle ? 'Minefield' : 'CastleQuest');
  }

  /** Instantiate a module's GameController (CastleQuest/Prefabs/GameController or Minefield GameController). */
  launchModule(module) {
    this.emit('startModule', { module });
    if (this._launchModule) return this._launchModule(module);
    if (module === 'Minefield') return this.goToScene('Minefield', '');
    return undefined;
  }

  /** OnApplicationPause(paused) — the UI calls it on visibilitychange. */
  onApplicationPause(paused) {
    const lg = this.ctx.logger;
    if (paused) {
      lg.logEvent('app_stop', this.currentSceneName, 'pause');
      lg.send();
      this.analytics.logEvent('Game_Suspend', {});
    } else {
      lg.logEvent('app_start', this.currentSceneName, 'unpause');
      this.analytics.logEvent('Game_Resume', {});
    }
  }

  /** OnApplicationQuit — the UI calls it on pagehide/beforeunload. */
  onApplicationQuit() {
    this.ctx.logger.logEvent('app_stop', this.currentSceneName, 'exit');
    this.ctx.logger.send();
    this.analytics.logEvent('Game_Exit', {});
  }

  /** OnLoginComplete (LoginSceneController.onLoginComplete). */
  onLoginComplete() {
    this.initSaveCacheUser();
    const u = this.getUser() ?? {};
    this.analytics.setUserID?.(u.id);
    this.analytics.setProfileInfo?.(u.email, u.firstName, u.lastName, u.phone);
    this.analytics.logEvent('Game_Login', {});
  }

  /** OnLinkAccount (LoginSceneController.onLinkAccount). */
  onLinkAccount() {
    this.initSaveCacheUser();
    const u = this.getUser() ?? {};
    this.analytics.setUserID?.(u.id);
    this.analytics.logEvent('Game_Link_Account_Complete', { 'Primary User ID': u.id, 'Linked User ID': u.id });
  }

  /** OnLogoutComplete (LoginSceneController.onLogoutComplete). */
  onLogoutComplete() {
    this.loggingOut = false;
    this.ctx.logger.logout();
    this.analytics.logEvent('Game_Logout', {});
  }

  /**
   * InitSaveCacheUser: per-user save keys, then a version check; a user with no
   * saved version gets Progression.ClearAll.
   */
  initSaveCacheUser() {
    const u = this.getUser() ?? {};
    this.ctx.saveCache.initializeUser(u.id ?? '');
    const old = this.ctx.saveCache.updateGameVersion(APP_VERSION);
    if (!old) {
      this.ctx.warn('Previous saved game version not found. Clearing save data to be safe.');
      this.ctx.progression.clearAll();
    } else if (old !== APP_VERSION) {
      this.ctx.warn(`Game version has changed since the last save (${old} -> ${APP_VERSION})`);
    }
  }

  /** SceneUnloadComplete: the new scene is current; log change_scene (scene = the one left). */
  sceneUnloadComplete() {
    const s = this.ctx.scenes;
    s.current = s.next;
    this.ctx.logger.logEvent('change_scene', s.previous, s.next);
    const t = this.ctx.scheduler.time;
    this.analytics.logEvent('Game_Scene_Change', {
      'From Scene': s.previous, 'To Scene': s.next, Duration: float(t - this.lastSceneChangeTime),
    });
    this.lastSceneChangeTime = t;
    this.emit('sceneChanged', { previous: s.previous, current: s.current, entryPoint: s.entryPoint });
  }

  /** SceneLoadComplete: fade the loader out; a new transition may start at once. */
  sceneLoadComplete() {
    this.loader.transitionOff(() => this.loader.setActive(false)); // SceneLoader_TransitionOff_Done
    this.ctx.scenes.next = '';
    this.emit('sceneLoaded', { current: this.ctx.scenes.current });
  }
}

/**
 * The game-flow part of LoginSceneController.ShowUserLoggedInScreen, for the
 * server results JSON (Progression.finalResultsInfo): progress > 99 completes the
 * Minefield, > 49 the Castle, and a `team` marks the send-data screen as seen.
 * Returns what the launcher should show next. The screens themselves are not ported.
 *   'checkProgress' — no progress cached yet (request get_final_results, then call again)
 *   'sendData'      — Minefield done, results screen not seen yet
 *   'homeComplete' / 'homeIncomplete'
 */
export function applyServerProgress(progression, finalResultsInfo = progression.finalResultsInfo) {
  // NOTE: the original reads a JSONNode; a missing cache is treated as {}.
  const info = finalResultsInfo ?? {};
  if (info.progress === undefined || info.progress === null) return 'checkProgress';
  const pr = Math.fround(parseFloat(info.progress) || 0);
  if (pr > 99 && !progression.completedMinefield) progression.completedMinefield = true;
  if (pr > 49 && !progression.completedCastle) progression.completedCastle = true;
  if (info.team !== undefined && info.team !== null) progression.completedSendDataUI = true;
  if (progression.completedMinefield) {
    if (!progression.completedSendDataUI) return 'sendData';
    return 'homeComplete';
  }
  return 'homeIncomplete';
}
