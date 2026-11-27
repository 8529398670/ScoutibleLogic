// Scoutible.Engine.UI.SceneLoader (extracted/decompiled/Scoutible.Engine.UI.SceneLoader.c,
// including <LoadSceneRoutine>d__9.MoveNext). Logic side only: the UI does the
// actual loading through the injected `hooks`.
//
// hooks (all optional; missing ones resolve at once):
//   loadScene(name, onProgress(p 0..1)) -> Promise   SceneManager.LoadSceneAsync
//   unloadUnusedAssets(onProgress)      -> Promise   Resources.UnloadUnusedAssets
// view (optional, see core/view.js): transitionOn(), transitionOff() — the
//   loading overlay's On/Off animations, awaited.
//
// Emits:
//   'active'   {active}                  overlay GameObject shown/hidden
//   'progress' {progress, percentText}   fill bar + "N%" label (SetProgressDisplay)
import { Emitter } from '../core/emitter.js';
import { present } from '../core/view.js';
import { APP_CONFIG } from './config.js';

/** Mathf.RoundToInt (Math.Round: halves go to the even integer). */
export function roundToInt(x) {
  const f = Math.floor(x);
  const d = x - f;
  if (d > 0.5) return f + 1;
  if (d < 0.5) return f;
  return f % 2 === 0 ? f : f + 1;
}

export class SceneLoader extends Emitter {
  constructor({ scheduler, hooks = {}, view, config = {} } = {}) {
    super();
    this.scheduler = scheduler;
    this.hooks = hooks;
    this.view = view;
    this.loadingSceneName = config.loadingSceneName ?? APP_CONFIG.loadingSceneName;
    this.sceneName = '';
    this.progress = 0;
    this.active = false;
    this.isOn = false;
    this._onUnloadComplete = null;
    this._onLoadComplete = null;
  }

  setActive(active) { this.active = active; this.emit('active', { active }); }

  /** SetProgressDisplay(progress, smooth). */
  setProgressDisplay(progress) {
    this.progress = progress;
    this.emit('progress', { progress, percentText: `${roundToInt(progress * 100)}%` });
  }

  /** LoadScene(sceneName, onUnloadComplete, onLoadComplete): reset the bar, TransitionOn, then the routine. */
  loadScene(sceneName, onUnloadComplete, onLoadComplete) {
    this.sceneName = sceneName;
    this._onUnloadComplete = onUnloadComplete;
    this._onLoadComplete = onLoadComplete;
    this.setProgressDisplay(0);
    this.isOn = true;
    // TransitionOn_Done starts LoadSceneRoutine.
    return this.scheduler.start(this._loadSceneRoutine.bind(this));
  }

  /** TransitionOff (SceneLoadComplete); `onDone` is TransitionOff_Done. */
  transitionOff(onDone) {
    this.isOn = false;
    return present(this.view, 'transitionOff').then(() => onDone?.());
  }

  _load(name, map) {
    const fn = this.hooks.loadScene;
    return Promise.resolve(fn ? fn.call(this.hooks, name, (p) => this.setProgressDisplay(map(p))) : undefined);
  }

  * _loadSceneRoutine() {
    yield present(this.view, 'transitionOn');
    // state 0: load the empty "Loading" bridge scene (single mode: unloads the old scene)
    this.setProgressDisplay(0);
    yield this._load(this.loadingSceneName, (p) => p * 0.08);
    this.setProgressDisplay(0.08);
    yield null;
    // state 2/3: Resources.UnloadUnusedAssets
    const u = this.hooks.unloadUnusedAssets;
    yield Promise.resolve(u ? u.call(this.hooks, (p) => this.setProgressDisplay(p * 0.02 + 0.08)) : undefined);
    this.setProgressDisplay(0.1);
    yield null;
    // state 4: UnloadComplete
    this.unloadComplete();
    yield null;
    // state 5/6: load the target scene
    yield this._load(this.sceneName, (p) => p * 0.9 + 0.1);
    this.setProgressDisplay(1);
    yield null;
    // state 7: LoadComplete
    this.loadComplete();
  }

  unloadComplete() { const f = this._onUnloadComplete; this._onUnloadComplete = null; f?.(); }
  loadComplete() { const f = this._onLoadComplete; this._onLoadComplete = null; f?.(); }
}
