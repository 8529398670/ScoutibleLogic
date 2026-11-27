// Scene GameObject activity (GameObject.SetActive / activeInHierarchy) for the
// logic. Objects are identified by their hierarchy path as exported in
// web/data/castle.json (e.g. "Scene/Dynamic/Interactions/Portal_Pub").
// An object is active in the hierarchy when it and every ancestor path is
// active. Unknown paths default to active.
//
// Emits 'objectActive' {id, active} whenever SetActive changes an object; the
// UI shows/hides the matching 3D object (and everything under it).

import { Emitter } from '../core/emitter.js';

export class SceneObjects extends Emitter {
  /**
   * @param {object} [opts]
   * @param {Iterable<string>} [opts.knownPaths]       every path the scene knows (to resolve SetActive by name)
   * @param {Iterable<string>} [opts.initiallyInactive] paths whose activeSelf starts false
   */
  constructor({ knownPaths = [], initiallyInactive = [] } = {}) {
    super();
    this._active = new Map(); // path -> activeSelf
    this._known = new Set();
    for (const p of knownPaths) this.addKnownPath(p);
    for (const p of initiallyInactive) { this.addKnownPath(p); this._active.set(p, false); }
  }

  /** Register a path and all of its ancestors (so SetActive(name) can find them). */
  addKnownPath(path) {
    if (!path) return;
    const parts = path.split('/');
    for (let i = 1; i <= parts.length; i++) this._known.add(parts.slice(0, i).join('/'));
  }

  activeSelf(path) { return this._active.has(path) ? this._active.get(path) : true; }

  /** GameObject.SetActive(path, value). */
  setActive(path, active) {
    if (!path) return;
    this.addKnownPath(path);
    const v = !!active;
    const before = this.activeSelf(path);
    this._active.set(path, v);
    if (before !== v) this.emit('objectActive', { id: path, active: v });
  }

  /** activeInHierarchy: the object and all its ancestors are active. */
  isActiveInHierarchy(path) {
    if (!path) return false;
    const parts = path.split('/');
    for (let i = 1; i <= parts.length; i++) {
      if (!this.activeSelf(parts.slice(0, i).join('/'))) return false;
    }
    return true;
  }

  /** Known paths whose last segment is `name` (GameObject.Find by name). */
  pathsNamed(name) {
    const out = [];
    for (const p of this._known) {
      const last = p.slice(p.lastIndexOf('/') + 1);
      if (last === name) out.push(p);
    }
    return out;
  }

  /**
   * Sequencer SetActive(name, value): finds the object by name. If several
   * objects share the name, all are set (the original finds one; names used by
   * the dialogue database are unique). Unknown names are recorded by name.
   */
  setActiveByName(name, active) {
    const paths = this.pathsNamed(name);
    if (paths.length === 0) { this.setActive(name, active); return [name]; }
    for (const p of paths) this.setActive(p, active);
    return paths;
  }

  /** Snapshot of explicit activeSelf values (for the UI's initial sync). */
  snapshot() { return Object.fromEntries(this._active); }
}
