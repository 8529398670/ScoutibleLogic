// World.Interactions.* : what tapping a scene object does.
// Sources: extracted/decompiled/World.Interactions.InteractionTarget.c,
//   World.Interactions.LookInteraction.c, World.Interactions.TalkInteraction.c,
//   World.Interactions.SceneChangeInteraction.c; plus the Pixel Crushers
//   ConversationTrigger component used in Castle_WaitingRoom2 (third-party).
// Spec: specs/EVENTS.md CMN-04 interact_object, CMN-05 interact_npc.
//
// Each interaction is a component on a scene object (`id` = hierarchy path).
// The `world` passed in provides: logger, dialogue, objects (SceneObjects),
// goToScene(scene, entry), executeCall(call, arg) and conversationTrigger(id).

import { Emitter } from '../core/emitter.js';
import { UnityEvent } from './unityEvent.js';
import { BarkHistory, BarkOrder } from '../dialogue/dialogueSystem.js';

export class InteractionTarget extends Emitter {
  /**
   * @param {object} world
   * @param {object} data  castle.json interactable record
   *   {id, interactible, interactRange, enabled, events: {onTarget, onUntarget, onInteract}}
   */
  constructor(world, data = {}) {
    super();
    this.world = world;
    this.data = data;
    this.id = data.id;
    this.kind = 'InteractionTarget';
    this.primaryGameObject = data.id;
    this.interactible = data.interactible ?? true;
    this.interactRange = data.interactRange ?? 1;
    this.enabled = data.enabled ?? true;
    const exec = (call, arg) => world.executeCall(call, arg, this);
    this.onTarget = new UnityEvent(data.events?.onTarget, exec);
    this.onUntarget = new UnityEvent(data.events?.onUntarget, exec);
    this.onInteract = new UnityEvent(data.events?.onInteract, exec);
    this.onDeath = null;
    this._isAlive = true;
  }
  get isAlive() { return this._isAlive; }
  get isDead() { return !this._isAlive; }
  /** The component's GameObject is active in the hierarchy and the component enabled. */
  get isActive() { return this.enabled && this.world.objects.isActiveInHierarchy(this.id); }
  /** Something the player can tap right now (WorldInput raycasts only hit active colliders). */
  get isTappable() { return this.isActive && this.interactible; }

  target(character) { this.onTarget.invoke(character); this.emit('target', character); }
  untarget(character) { this.onUntarget.invoke(character); this.emit('untarget', character); }
  interact(character) { this.onInteract.invoke(character); }
  die() { this._isAlive = false; this.onDeath?.(); this.emit('death'); }
}

/** LookInteraction: logs interact_object objectID, barks barkTitle, then onInteract. */
export class LookInteraction extends InteractionTarget {
  constructor(world, data = {}) {
    super(world, data);
    this.kind = 'LookInteraction';
    this.objectID = data.objectID ?? '';
    this.barkTitle = data.bark?.title ?? '';
    // ctor default barkOrder = 1 (Sequential); Awake builds the BarkHistory
    this.barkOrder = data.bark?.order !== undefined ? (BarkOrder[data.bark.order] ?? BarkOrder.Sequential) : BarkOrder.Sequential;
    this.history = new BarkHistory(this.barkOrder);
  }
  interact(character) {
    if (!this.interactible) return;
    this.world.logger.log('interact_object', this.objectID);
    if (this.barkTitle) {
      this.world.dialogue.bark(this.barkTitle, character?.id ?? null, null, this.history);
    }
    this.onInteract.invoke(character);
  }
}

/** TalkInteraction: logs interact_npc npc._actorName, starts the conversation, then onInteract. */
export class TalkInteraction extends InteractionTarget {
  constructor(world, data = {}) {
    super(world, data);
    this.kind = 'TalkInteraction';
    this.title = data.conversation ?? '';
    /** {id, actorName} of the NPC GameCharacter, or null */
    this.npc = data.npc && data.npc.actorName !== null && data.npc.actorName !== undefined ? data.npc : null;
  }
  interact(character) {
    if (!this.interactible) return;
    // NOTE: with no npc the original throws a NullReferenceException before logging
    // (NPC_AttendantFriend/TalkInteraction, which is inactive and unreachable).
    if (!this.npc) return;
    this.world.logger.log('interact_npc', this.npc.actorName);
    if (!character) return;
    this.world.dialogue.startConversation(this.title, character.id, this.npc.id);
    this.onInteract.invoke(character);
  }
}

/** SceneChangeInteraction: AppStateController.GoToScene(sceneName, entryPointName), then onInteract. */
export class SceneChangeInteraction extends InteractionTarget {
  constructor(world, data = {}) {
    super(world, data);
    this.kind = 'SceneChangeInteraction';
    this.sceneName = data.sceneChange?.sceneName ?? '';
    this.entryPointName = data.sceneChange?.entryPointName ?? '';
  }
  interact(character) {
    if (!this.interactible) return;
    this.world.goToScene(this.sceneName, this.entryPointName);
    this.onInteract.invoke(character);
  }
}

/**
 * PixelCrushers ConversationTrigger (OnUse). Only called through
 * LookInteraction.onInteract -> TryStartConversation(actor) here.
 */
export class ConversationTrigger {
  constructor(world, data = {}) {
    this.world = world;
    this.id = data.id;
    this.kind = 'ConversationTrigger';
    this.conversation = data.conversation ?? '';
    this.once = !!data.once;
    this.conversant = data.conversant ?? null;
    this.enabled = data.enabled ?? true;
    this._fired = false;
  }
  get isActive() { return this.enabled && this.world.objects.isActiveInHierarchy(this.id); }
  /** TryStartConversation(actor): starts `conversation` with actor and conversant (or this object). */
  tryStartConversation(actor) {
    if (!this.isActive) return false;
    if (this.once && this._fired) return false;
    if (!this.world.dialogue.db.getConversation(this.conversation)) {
      this.world.dialogue.warn(`ConversationTrigger: conversation '${this.conversation}' not in the database`);
      return false;
    }
    const ok = this.world.dialogue.startConversation(this.conversation, actor ?? null, this.conversant ?? this.id);
    if (ok) this._fired = true;
    return ok;
  }
}

export const INTERACTION_CLASSES = { LookInteraction, TalkInteraction, SceneChangeInteraction, InteractionTarget };
