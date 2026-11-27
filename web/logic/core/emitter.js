// Minimal event emitter. Logic modules use it to tell the UI (wave 3) what
// happened; the UI subscribes and draws. Listeners never change game rules.
export class Emitter {
  constructor() { this._l = new Map(); }
  on(type, fn) {
    if (!this._l.has(type)) this._l.set(type, new Set());
    this._l.get(type).add(fn);
    return () => this.off(type, fn);
  }
  once(type, fn) {
    const off = this.on(type, (p) => { off(); fn(p); });
    return off;
  }
  off(type, fn) { this._l.get(type)?.delete(fn); }
  emit(type, payload) {
    for (const fn of [...(this._l.get(type) ?? [])]) fn(payload);
    for (const fn of [...(this._l.get('*') ?? [])]) fn({ type, payload });
  }
}
