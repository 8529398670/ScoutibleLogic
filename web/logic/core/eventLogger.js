// Scoutible.Game.Common.Net.EventLogger — the analytics pipeline.
// Spec: extracted/specs/EVENTS.md section 1 (envelope, batching, upload, retry).
import { timestampString } from './clock.js';
import { toWire } from './wire.js';

export const KEY_QUEUE = 'queuedMessages';
export const KEY_NEXT_ID = 'nextMessageID';
export const APP_VERSION = '2.0.3';

export class EventLogger {
  /**
   * @param {object} deps
   * @param {import('./storage.js').MemoryPrefs} deps.prefs   raw PlayerPrefs (queue keys are not per-user)
   * @param {object} deps.clock
   * @param {import('./scheduler.js').Scheduler} deps.scheduler
   * @param {object} deps.http      FetchHttp-like
   * @param {() => string} deps.eventsURL   URLManager.eventsURL ('localhost' = discard)
   * @param {() => string} deps.currentSceneName
   * @param {object} [deps.device]  { deviceType, deviceModel, os, sysMem }
   */
  constructor({ prefs, clock, scheduler, http, eventsURL, currentSceneName, device = {}, warn = () => {} }) {
    Object.assign(this, { prefs, clock, scheduler, http, eventsURL, currentSceneName, device, warn });
    this.bufferLength = 100;
    this.messageCheckInterval = 5;
    this.messageCooldown = 2;
    this.username = '';
    this.buffer = [];
    this.transactionTimestamp = null;
    this.previousMessageSucceeded = true;
    this.messageQueue = [];
    this.nextMessageID = prefs.getInt(KEY_NEXT_ID, 0);
    this.listeners = new Set(); // (eventObject) => void, for the UI/debug views
  }

  /** EventLogger.Start: load the persisted queue and run the upload loop. */
  start() {
    this.loadQueue();
    this._loop = this.scheduler.start(this._processQueue.bind(this));
  }
  stop() { this._loop?.stop(); }

  get isLoggedIn() { return this.username !== ''; }

  timestamp() { return this.transactionTimestamp ?? timestampString(this.clock); }
  startTransaction() { this.transactionTimestamp = timestampString(this.clock); }
  endTransaction() { this.transactionTimestamp = null; }

  /** Run fn with every event sharing one timestamp. */
  transaction(fn) { this.startTransaction(); try { return fn(); } finally { this.endTransaction(); } }

  /** LogEvent(category, scene, value, aux). value/aux are logical JS values; null/undefined omit the key. */
  logEvent(eventType, scene, value, aux) {
    if (!this.isLoggedIn) { this.warn(`Event logged without a user! Category: ${eventType}`); return null; }
    const ev = { event_type: eventType, scene: scene ?? '' };
    const v = toWire(value); if (v !== undefined) ev.value = v;
    const a = toWire(aux); if (a !== undefined) ev.aux = a;
    ev.timestamp = this.timestamp();
    this.buffer.push(ev);
    for (const l of this.listeners) l(ev);
    if (this.buffer.length >= this.bufferLength) this.send();
    return ev;
  }
  /** Convenience: scene defaults to the current scene. */
  log(eventType, value, aux) { return this.logEvent(eventType, this.currentSceneName(), value, aux); }
  /** LogTypedEvent: aux = {"type": type}. */
  logTypedEvent(eventType, type, scene, value) { return this.logEvent(eventType, scene, value, { type }); }
  logObjectEvent(eventType, scene, value, objectId) { return this.logEvent(eventType, scene, value, { object_id: objectId }); }

  /** EventLogger.StartGame(userID, appVariant): sets the user and logs the 4 app_* events in one transaction. */
  startGame(userID, appVariant = 0) {
    this.username = userID ?? '';
    this.transaction(() => {
      this.logEvent('app_start', 'Login', 'log_in');
      this.logEvent('app_version', 'Login', APP_VERSION);
      this.logEvent('app_condition', 'Login', appVariant | 0);
      const d = this.device;
      this.logEvent('app_device_specs', 'Login', {
        device_type: d.deviceType ?? 3, device_model: d.deviceModel ?? '', os: d.os ?? '', sys_mem: d.sysMem ?? 0,
      });
    });
  }

  /** EventLogger.Logout: log_out, flush, clear the user. */
  logout() {
    if (this.isLoggedIn) this.logEvent('app_stop', 'Login', 'log_out');
    this.send();
    this.username = '';
  }

  /** Send(): wrap the buffer into a message and queue it. */
  send() {
    if (this.buffer.length === 0) return null;
    const msg = { user_id: this.username, message_id: String(this.nextMessageID), events: this.buffer };
    this.buffer = [];
    this.nextMessageID++;
    this.prefs.setInt(KEY_NEXT_ID, this.nextMessageID);
    this.messageQueue.push(msg);
    this.saveQueue();
    return msg;
  }

  saveQueue() { this.prefs.setString(KEY_QUEUE, JSON.stringify(this.messageQueue)); this.prefs.save?.(); }
  loadQueue() {
    const t = this.prefs.getString(KEY_QUEUE, '');
    try { this.messageQueue = t ? JSON.parse(t) : []; } catch { this.messageQueue = []; }
  }
  get queueIsEmpty() { return this.messageQueue.length === 0 && this.buffer.length === 0; }

  * _processQueue() {
    for (;;) {
      if (this.messageQueue.length > 0) {
        yield this._sendHead();
        yield this.messageCooldown;
      } else {
        yield this.messageCheckInterval;
        this.send();
      }
    }
  }

  /** WebRequestRoutine + HandleMessageResponse for queue[0]. */
  async _sendHead() {
    const msg = this.messageQueue[0];
    const url = this.eventsURL();
    if (url === 'localhost') { this.messageQueue.shift(); this.saveQueue(); return; }
    const res = await this.http.request({
      method: 'POST', url, headers: { 'Content-Type': 'application/json' }, body: JSON.stringify(msg),
    });
    if (this.messageQueue[0] !== msg) return;
    if (!res.networkError && res.status >= 200 && res.status < 300) {
      let body = null;
      try { body = res.text ? JSON.parse(res.text) : null; } catch { body = null; }
      if (body && String(body.message_id) === String(msg.message_id)) {
        this.messageQueue.shift(); this.saveQueue(); this.previousMessageSucceeded = true;
      } else {
        this.warn(`Message ${msg.message_id} not acknowledged; will resend`);
      }
    } else if (res.status === 400) {
      this.warn(`Message ${msg.message_id} was rejected by the server and will be destroyed`);
      this.messageQueue.shift(); this.saveQueue();
    } else {
      this.previousMessageSucceeded = false;
    }
  }
}
