// The logic/UI boundary.
//
// Logic objects never touch the DOM, audio or 3D. They talk to the UI two ways:
//
// 1. Notifications (fire-and-forget): `this.emit('hintShown', {...})`.
//    Controllers extend Emitter; the UI subscribes with `.on(name, fn)`.
//
// 2. Presentations the logic must WAIT for (the original waited on an
//    animation, a walk, a camera move, a sound): `yield present(view, 'walkTo', cell)`
//    inside a coroutine, or `await present(...)`. `view` is an optional object
//    the UI passes in; if it has no such method the call resolves at once, so
//    logic and tests run headless. Durations the ORIGINAL CODE hard-codes
//    (e.g. a 0.5 s revive) stay in the logic as scheduler waits, not here.
//
// Inputs from the UI are plain method calls named after the original handlers
// (e.g. `hintButtonOnClick()`, `tapCell(x, y)`).

/** Call view[name](...args) if present; always returns a Promise. */
export function present(view, name, ...args) {
  const fn = view?.[name];
  if (typeof fn !== 'function') return Promise.resolve(undefined);
  try { return Promise.resolve(fn.apply(view, args)); } catch (e) { return Promise.reject(e); }
}
