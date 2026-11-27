// UnityEvent: serialized (persistent) calls then runtime listeners, in that
// order (InvokableCallList.PrepareInvoke). RemoveAllListeners only removes the
// runtime listeners. Persistent calls are data from web/data/castle.json:
// {target, targetType, method, argument}; they are executed by `executor`
// (the World knows how to run SetActive, TryStartConversation, ...).

export class UnityEvent {
  /**
   * @param {object[]} [persistent]  serialized calls
   * @param {(call:object, arg:any)=>void} [executor]
   */
  constructor(persistent = [], executor = () => {}) {
    this.persistent = persistent ?? [];
    this.executor = executor;
    this._listeners = [];
  }
  addListener(fn) { this._listeners.push(fn); return () => this.removeListener(fn); }
  removeListener(fn) { const i = this._listeners.indexOf(fn); if (i >= 0) this._listeners.splice(i, 1); }
  removeAllListeners() { this._listeners = []; }
  get listenerCount() { return this._listeners.length; }
  invoke(arg) {
    for (const call of this.persistent) this.executor(call, arg);
    for (const fn of [...this._listeners]) fn(arg);
  }
}
