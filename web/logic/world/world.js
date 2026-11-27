// World: the logic side of one loaded world scene (a Castle_* Unity scene):
// its GameObject activity, interactables, characters and input. Built from a
// scene record of web/data/castle.json. Scene controllers (castle/scenes/*)
// own one World each.
//
// Emits:
//   'objectActive'    {id, active}         a GameObject was (de)activated (SetActive)
//   'unityEventCall'  {call, arg, sourceId} a serialized UnityEvent call the logic does not
//                                          execute (e.g. WorldCamera.set_horizontalAngle on a
//                                          camera zone); the UI may apply it
// Members the UI uses: objects, player, npcs, input, interactable(id, kind),
// interactables(), tappable(), triggerZoneEnter(id), triggerZoneExit(id).

import { Emitter } from '../core/emitter.js';
import { SceneObjects } from './sceneObjects.js';
import { LookInteraction, TalkInteraction, SceneChangeInteraction, ConversationTrigger, InteractionTarget } from './interactions.js';
import { GameCharacter } from './character.js';
import { WorldInput } from './worldInput.js';
import { UnityEvent } from './unityEvent.js';

const KIND = { LookInteraction, TalkInteraction, SceneChangeInteraction, ConversationTrigger, InteractionTarget };

export class World extends Emitter {
  /**
   * @param {object} opts
   * @param {string} opts.sceneName
   * @param {object} opts.sceneData   castle.json scenes[sceneName]
   * @param {import('../dialogue/dialogueSystem.js').DialogueSystem} opts.dialogue
   * @param {object} opts.logger      EventLogger
   * @param {(scene:string, entry:string)=>void} opts.goToScene
   * @param {object} [opts.inputConfig]
   * @param {(m:string)=>void} [opts.warn]
   */
  constructor({ sceneName, sceneData, dialogue, logger, goToScene, inputConfig = {}, warn = () => {} }) {
    super();
    this.sceneName = sceneName;
    this.data = sceneData ?? { fields: {}, interactables: [], npcs: [], spawnPoints: [], triggerZones: [], initiallyInactive: [] };
    this.dialogue = dialogue;
    this.logger = logger;
    this.goToScene = goToScene;
    this.warn = warn;

    const known = [];
    for (const i of this.data.interactables ?? []) { known.push(i.id); if (i.npc?.id) known.push(i.npc.id); }
    for (const n of this.data.npcs ?? []) known.push(n.id);
    for (const s of this.data.spawnPoints ?? []) known.push(s.id);
    for (const t of this.data.triggerZones ?? []) known.push(t.id);
    for (const v of Object.values(this.data.fields ?? {})) {
      if (Array.isArray(v)) known.push(...v.filter((x) => typeof x === 'string'));
      else if (typeof v === 'string') known.push(v);
    }
    // inactive objects from the serialized scene: interactables whose GameObject is inactive
    const inactive = [...(this.data.initiallyInactive ?? [])];
    for (const i of this.data.interactables ?? []) if (i.activeSelf === false) inactive.push(i.id);
    for (const t of this.data.triggerZones ?? []) if (t.activeByDefault === false) inactive.push(t.id);
    this.objects = new SceneObjects({ knownPaths: known, initiallyInactive: inactive });
    this.objects.on('objectActive', (e) => this.emit('objectActive', e));

    this._components = new Map(); // id -> {kind: component}
    for (const i of this.data.interactables ?? []) {
      const Cls = KIND[i.kind];
      if (!Cls) continue;
      const c = new Cls(this, i);
      if (!this._components.has(i.id)) this._components.set(i.id, {});
      this._components.get(i.id)[i.kind] = c;
    }

    this.player = this.data.player ? new GameCharacter({ id: this.data.player.id, actorName: 'Player' }) : null;
    this.npcs = new Map();
    for (const n of this.data.npcs ?? []) this.npcs.set(n.id, new GameCharacter({ id: n.id, actorName: n.actorName }));
    this.input = new WorldInput({ character: this.player, config: inputConfig });

    this._zones = new Map();
    for (const t of this.data.triggerZones ?? []) {
      const exec = (call, arg) => this.executeCall(call, arg, { id: t.id });
      this._zones.set(t.id, { id: t.id, onEnter: new UnityEvent(t.onEnter, exec), onExit: new UnityEvent(t.onExit, exec) });
    }

    // Sequencer SetActive() commands change scene objects.
    this._offSeq = dialogue?.on('sequence', ({ setActive }) => {
      for (const { name, active } of setActive ?? []) this.objects.setActiveByName(name, active);
    });
  }

  dispose() { this._offSeq?.(); }

  /** Path(s) a controller field points to (castle.json scenes[...].fields). */
  field(name) { return this.data.fields?.[name] ?? null; }

  /** The component of `kind` on GameObject `id` (first interaction component when kind is omitted). */
  interactable(id, kind) {
    const comps = this._components.get(id);
    if (!comps) return null;
    if (kind) return comps[kind] ?? null;
    return comps.TalkInteraction ?? comps.LookInteraction ?? comps.SceneChangeInteraction ?? comps.InteractionTarget ?? null;
  }
  /** Interaction component referenced by a controller field. */
  fieldInteraction(name) { const p = this.field(name); return typeof p === 'string' ? this.interactable(p) : null; }

  /** All interaction components (not ConversationTriggers). */
  interactables() {
    const out = [];
    for (const comps of this._components.values()) {
      for (const [k, c] of Object.entries(comps)) if (k !== 'ConversationTrigger') out.push(c);
    }
    return out;
  }
  /** Interactions the player can tap now (active in hierarchy and interactible). */
  tappable() { return this.interactables().filter((c) => c.isTappable); }

  conversationTrigger(id) { return this._components.get(id)?.ConversationTrigger ?? null; }

  /** Active spawn point tagged EntryPoint with exactly this name (ObjectUtilities.GetTaggedObject). */
  entryPoint(name) {
    return (this.data.spawnPoints ?? []).find((s) => s.tag === 'EntryPoint' && s.name === name && this.objects.isActiveInHierarchy(s.id)) ?? null;
  }
  spawnPoint(id) { return (this.data.spawnPoints ?? []).find((s) => s.id === id || s.name === id) ?? null; }

  /** Physics trigger zones (FixedCameraZone, PlayerHitTracker): the UI reports the player entering/leaving. */
  triggerZone(id) {
    if (!id) return null;
    if (!this._zones.has(id)) this._zones.set(id, { id, onEnter: new UnityEvent(), onExit: new UnityEvent() });
    return this._zones.get(id);
  }
  triggerZoneEnter(id) { if (this.objects.isActiveInHierarchy(id)) this._zones.get(id)?.onEnter.invoke(this.player); }
  triggerZoneExit(id) { if (this.objects.isActiveInHierarchy(id)) this._zones.get(id)?.onExit.invoke(this.player); }

  /** Execute a serialized UnityEvent call. */
  executeCall(call, arg, source) {
    switch (call.method) {
      case 'SetActive':
        if (call.target) this.objects.setActive(call.target, call.argument);
        return;
      case 'TryStartConversation': {
        if (!call.target) return; // null target (WaitingRoom_Note): nothing happens
        const trig = this.conversationTrigger(call.target);
        trig?.tryStartConversation(call.argument ?? null);
        return;
      }
      default:
        this.emit('unityEventCall', { call, arg, sourceId: source?.id ?? null });
    }
  }
}
