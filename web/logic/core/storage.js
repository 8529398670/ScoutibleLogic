// PlayerPrefs + SaveCache.
//
// PlayerPrefs: a flat key/value store. In the browser it is localStorage
// (createLocalStoragePrefs); in tests it is memory (MemoryPrefs).
// Ints and strings are kept apart, as in Unity: GetInt on a string key -> default.
//
// SaveCache (Scoutible.Engine.Serialization.SaveCache): per-user keys
// "<userID>_<key>" unless shared=true, cached in memory, write-through.
// Bools are ints (0/1). Colors are ints (Color32 bytes r,g,b,a little-endian).
// JSON values are stored as their JSON text.

export class MemoryPrefs {
  constructor(initial = {}) { this.map = new Map(Object.entries(initial)); }
  _get(key) { return this.map.get(key); }
  getInt(key, def = 0) { const v = this._get(key); return v && v.t === 'i' ? v.v : def; }
  setInt(key, v) { this.map.set(key, { t: 'i', v: v | 0 }); }
  getFloat(key, def = 0) { const v = this._get(key); return v && v.t === 'f' ? v.v : def; }
  setFloat(key, v) { this.map.set(key, { t: 'f', v: Math.fround(v) }); }
  getString(key, def = '') { const v = this._get(key); return v && v.t === 's' ? v.v : def; }
  setString(key, v) { this.map.set(key, { t: 's', v: String(v ?? '') }); }
  hasKey(key) { return this.map.has(key); }
  deleteKey(key) { this.map.delete(key); }
  deleteAll() { this.map.clear(); }
  save() {}
  keys() { return [...this.map.keys()]; }
}

/** localStorage-backed PlayerPrefs. Each key is stored as JSON {t, v} under `${prefix}${key}`. */
export class LocalStoragePrefs extends MemoryPrefs {
  constructor(ls = globalThis.localStorage, prefix = 'scoutible:') {
    super();
    this.ls = ls; this.prefix = prefix;
    for (let i = 0; i < ls.length; i++) {
      const k = ls.key(i);
      if (k && k.startsWith(prefix)) {
        try { this.map.set(k.slice(prefix.length), JSON.parse(ls.getItem(k))); } catch { /* ignore junk */ }
      }
    }
  }
  _write(key) { this.ls.setItem(this.prefix + key, JSON.stringify(this.map.get(key))); }
  setInt(key, v) { super.setInt(key, v); this._write(key); }
  setFloat(key, v) { super.setFloat(key, v); this._write(key); }
  setString(key, v) { super.setString(key, v); this._write(key); }
  deleteKey(key) { super.deleteKey(key); this.ls.removeItem(this.prefix + key); }
  deleteAll() { for (const k of this.keys()) this.ls.removeItem(this.prefix + k); super.deleteAll(); }
}

export const SAVE_KEY_GAME_VERSION = 'game_saved_version';

export const packColor = ({ r, g, b, a = 255 }) => ((r & 255) | ((g & 255) << 8) | ((b & 255) << 16) | ((a & 255) << 24)) | 0;
export const unpackColor = (n) => ({ r: n & 255, g: (n >>> 8) & 255, b: (n >>> 16) & 255, a: (n >>> 24) & 255 });

export class SaveCache {
  constructor(prefs) {
    this.prefs = prefs;
    this.userID = '';
    this.clearCache();
  }
  getSaveKey(userID, key) { return `${userID ?? ''}_${key ?? ''}`; }
  _k(key, shared) { return shared ? key : this.getSaveKey(this.userID, key); }

  initializeUser(userID) { this.clearCache(); this.userID = userID ?? ''; }
  clearCache() { this._json = new Map(); this._str = new Map(); this._float = new Map(); this._int = new Map(); }

  /** Returns the previously saved version and stores the new one (per user). */
  updateGameVersion(newVersion) {
    const old = this.getString(SAVE_KEY_GAME_VERSION, '');
    this.prefs.setString(this._k(SAVE_KEY_GAME_VERSION, false), newVersion);
    this._str.set(this._k(SAVE_KEY_GAME_VERSION, false), newVersion);
    return old;
  }

  deleteKey(key, shared = false) {
    const k = this._k(key, shared);
    this.prefs.deleteKey(k);
    this._json.delete(k); this._str.delete(k); this._float.delete(k); this._int.delete(k);
  }
  deleteAll() { this.prefs.deleteAll(); this.clearCache(); }

  /** JSON values: plain JS objects/arrays/scalars. Returns a deep copy, so callers must set again to save. */
  getJSON(key, defaultValue = null, shared = false) {
    const k = this._k(key, shared);
    if (!this._json.has(k)) {
      const text = this.prefs.getString(k, '');
      let v = null;
      if (text !== '') { try { v = JSON.parse(text); } catch { v = null; } }
      if (v === null) v = defaultValue;
      this._json.set(k, v);
    }
    const v = this._json.get(k);
    return v === null || v === undefined ? v : structuredClone(v);
  }
  setJSON(key, value, shared = false) {
    const k = this._k(key, shared);
    this.prefs.setString(k, value === null || value === undefined ? '' : JSON.stringify(value));
    this._json.set(k, value === null || value === undefined ? value : structuredClone(value));
  }

  getString(key, def = '', shared = false) {
    const k = this._k(key, shared);
    if (!this._str.has(k)) this._str.set(k, this.prefs.getString(k, def));
    return this._str.get(k);
  }
  setString(key, v, shared = false) { const k = this._k(key, shared); this.prefs.setString(k, v); this._str.set(k, v); }

  getFloat(key, def = 0, shared = false) {
    const k = this._k(key, shared);
    if (!this._float.has(k)) this._float.set(k, this.prefs.getFloat(k, def));
    return this._float.get(k);
  }
  setFloat(key, v, shared = false) { const k = this._k(key, shared); this.prefs.setFloat(k, v); this._float.set(k, Math.fround(v)); }

  getInt(key, def = 0, shared = false) {
    const k = this._k(key, shared);
    if (!this._int.has(k)) this._int.set(k, this.prefs.getInt(k, def));
    return this._int.get(k);
  }
  setInt(key, v, shared = false) { const k = this._k(key, shared); this.prefs.setInt(k, v); this._int.set(k, v | 0); }

  getBool(key, def = false, shared = false) { return this.getInt(key, def ? 1 : 0, shared) !== 0; }
  setBool(key, v, shared = false) { this.setInt(key, v ? 1 : 0, shared); }

  getColor(key, def, shared = false) { return unpackColor(this.getInt(key, packColor(def), shared)); }
  setColor(key, c, shared = false) { this.setInt(key, packColor(c), shared); }
}
