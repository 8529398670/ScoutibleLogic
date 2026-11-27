// Game time. The original ran on Unity's Update() and coroutines; here the
// UI calls scheduler.tick(dt) every frame (requestAnimationFrame) and tests
// call it directly, so all timing is deterministic.
//
// Coroutines are generator functions. What they may yield:
//   yield 0.5          wait 0.5 s of game time (WaitForSeconds)
//   yield null         wait one tick (yield return null)
//   yield () => bool   wait until the predicate is true (WaitUntil)
//   yield promise      wait until it settles (e.g. a UI animation, an HTTP call);
//                      the settled value is sent back into the generator
//   yield *otherGen()  run a nested coroutine inline
export class Scheduler {
  constructor() {
    this.time = 0;          // seconds since start (Time.time)
    this.unscaledTime = 0;
    this.timeScale = 1;
    this._tasks = new Set();
    this._updaters = new Set();
  }

  /** Advance game time by dt seconds. */
  tick(dt) {
    const sdt = dt * this.timeScale;
    this.time += sdt;
    this.unscaledTime += dt;
    for (const u of [...this._updaters]) u(sdt);
    for (const t of [...this._tasks]) this._step(t);
  }

  /** Register a per-frame callback (MonoBehaviour.Update). Returns an unsubscribe fn. */
  onUpdate(fn) { this._updaters.add(fn); return () => this._updaters.delete(fn); }

  /** Run fn after `seconds` of game time (Invoke). */
  after(seconds, fn) {
    return this.start(function* () { yield seconds; fn(); });
  }

  /** Start a coroutine. Returns a handle with stop() and a `done` promise. */
  start(genFn, ...args) {
    const gen = typeof genFn === 'function' ? genFn(...args) : genFn;
    let resolveDone;
    const task = {
      gen, wait: null, sendValue: undefined, stopped: false, finished: false,
      done: new Promise((r) => { resolveDone = r; }),
      stop: () => { if (!task.finished) { task.stopped = true; this._finish(task); } },
    };
    task._resolve = resolveDone;
    this._tasks.add(task);
    this._advance(task); // run synchronously up to the first yield, like StartCoroutine
    return task;
  }

  /** Stop every coroutine (scene unload). */
  stopAll() { for (const t of [...this._tasks]) t.stop(); }

  _finish(task) {
    task.finished = true;
    this._tasks.delete(task);
    task._resolve(!task.stopped);
  }

  _ready(task) {
    const w = task.wait;
    if (w == null) return true;
    if (w.kind === 'frame') return true; // _step only runs on a later tick
    if (w.kind === 'time') return this.time >= w.until;
    if (w.kind === 'pred') return !!w.fn();
    if (w.kind === 'promise') return w.settled;
    return true;
  }

  _step(task) {
    if (task.finished) return;
    if (!this._ready(task)) return;
    this._advance(task);
  }

  _advance(task) {
    // Loop so zero-length waits (yield 0, satisfied predicates) don't cost a frame.
    for (let guard = 0; guard < 10000; guard++) {
      if (task.stopped) return;
      let r;
      const send = task.sendValue; task.sendValue = undefined;
      try {
        r = task.wait?.kind === 'promise' && task.wait.error !== undefined
          ? task.gen.throw(task.wait.error)
          : task.gen.next(send);
      } catch (e) { this._finish(task); throw e; }
      if (r.done) { this._finish(task); return; }
      const y = r.value;
      if (y === null || y === undefined) { task.wait = { kind: 'frame' }; return; }
      if (typeof y === 'number') {
        task.wait = { kind: 'time', until: this.time + y };
        if (y > 0) return; continue;
      }
      if (typeof y === 'function') {
        task.wait = { kind: 'pred', fn: y };
        if (!y()) return; continue;
      }
      if (y && typeof y.then === 'function') {
        const w = { kind: 'promise', settled: false };
        task.wait = w;
        y.then((v) => { w.settled = true; task.sendValue = v; },
               (e) => { w.settled = true; w.error = e; });
        return;
      }
      if (y && typeof y.done?.then === 'function') { // a task handle: wait for it
        task.wait = { kind: 'pred', fn: () => y.finished };
        if (!y.finished) return; continue;
      }
      throw new Error('Scheduler: unsupported yield value ' + String(y));
    }
    throw new Error('Scheduler: coroutine looped 10000 times without waiting');
  }
}

/** Resolve promises and run due coroutines: drains microtasks then ticks 0. Handy in tests. */
export async function flush(scheduler, rounds = 3) {
  for (let i = 0; i < rounds; i++) { await Promise.resolve(); await new Promise((r) => setTimeout(r, 0)); scheduler.tick(0); }
}
