// World.Character.GameCharacter and World.Character.CharacterPathingController
// (logic only). Sources: extracted/decompiled/World.Character.GameCharacter.c,
// World.Character.CharacterPathingController.c, World.Character.CharacterAbility.c.
//
// Movement, NavMesh pathing, speeds and animation belong to the UI. The logic
// keeps what affects game state: which InteractionTarget a character is
// walking to (Target/Untarget events), the player-input notification
// (onInput, used by the movement tutorial) and the arrival that triggers
// Interact(). The UI reports arrival with arrived() (or stopped()).
//
// CharacterPathingController emits:
//   'moveToInteraction' {characterId, targetId, range, isPlayerInput}
//   'moveToPoint'       {characterId, point, isPlayerInput}
//   'stop'              {characterId, decelerate}
//   'warp'              {characterId, position, rotation, entryPoint}

import { Emitter } from '../core/emitter.js';

export const TARGET_MOVE_THRESHOLD = 1;

export class CharacterPathingController extends Emitter {
  constructor(character) {
    super();
    this.character = character;
    this._targetInteraction = null;
    this._onDestinationReached = null;
    this._isInputPath = false;
    this._moving = false;
    this._destination = null;
    this._onInput = new Set();
    this.enabled = true; // NavMeshAgent.enabled (WorldController.Start enables it)
  }
  get targetInteraction() { return this._targetInteraction; }
  get isMoving() { return this._moving; }
  get executingPlayerInput() { return this._moving && this._isInputPath; }
  get destination() { return this._destination; }

  /** Action onInput (+= / -=). */
  addOnInput(fn) { this._onInput.add(fn); return () => this._onInput.delete(fn); }
  removeOnInput(fn) { this._onInput.delete(fn); }
  _fireInput() { for (const fn of [...this._onInput]) fn(); }

  /** MoveToInteraction(interaction, isPlayerInput, onDestinationReached). */
  moveToInteraction(interaction, isPlayerInput = false, onDestinationReached = null) {
    if (this._targetInteraction === interaction) return;
    if (this._targetInteraction) this._targetInteraction.untarget(this.character);
    this._targetInteraction = interaction;
    this._onDestinationReached = onDestinationReached;
    this._isInputPath = isPlayerInput;
    this._moving = true;
    this._destination = { interaction: interaction.id };
    interaction.target(this.character);
    if (isPlayerInput) this._fireInput();
    this.emit('moveToInteraction', { characterId: this.character.id, targetId: interaction.id, range: interaction.interactRange, isPlayerInput });
  }

  /** MoveToPoint(point, isPlayerInput, onDestinationReached). */
  moveToPoint(point, isPlayerInput = false, onDestinationReached = null) {
    if (this._targetInteraction) { this._targetInteraction.untarget(this.character); this._targetInteraction = null; }
    this._onDestinationReached = onDestinationReached;
    this._isInputPath = isPlayerInput;
    this._moving = true;
    this._destination = { point };
    if (isPlayerInput) this._fireInput();
    this.emit('moveToPoint', { characterId: this.character.id, point, isPlayerInput });
  }

  /** Stop(decelerate): untargets the current interaction and clears the path. */
  stop(decelerate = true) {
    const t = this._targetInteraction;
    this._targetInteraction = null;
    this._onDestinationReached = null;
    const wasMoving = this._moving;
    this._moving = false;
    this._destination = null;
    if (t) t.untarget(this.character);
    if (wasMoving || t) this.emit('stop', { characterId: this.character.id, decelerate });
  }

  /**
   * The UI reports that the character reached its destination (within the
   * interaction's interactRange, or at the point). FinishPath: Stop, then the
   * destination callback; a targeted interaction is interacted with when it is
   * still interactible (the original stops walking toward a target that stops
   * being interactible).
   */
  arrived() {
    const t = this._targetInteraction;
    const cb = this._onDestinationReached;
    this.stop(true);
    if (t && t.interactible && t.isActive) t.interact(this.character);
    cb?.();
  }

  /** The UI teleports the character (NavMeshAgent.Warp). */
  warp(position, rotation, entryPoint = '') {
    this.stop(false);
    this.emit('warp', { characterId: this.character.id, position, rotation, entryPoint });
  }

  /** Per-frame check from the original Update: a target that became non-interactible is dropped. */
  update() {
    if (this._targetInteraction && !this._targetInteraction.interactible) this.stop(true);
  }
}

/** World.Character.CharacterAbility */
export class CharacterAbility {
  constructor(label, action) { this.label = label; this._action = action; }
  activate(character) { this._action?.(character); }
  static useItem(label) { return new CharacterAbility(label, (c) => c.useItem()); }
  static eatItem() { return CharacterAbility.useItem('Eat'); }
  static drinkItem() { return CharacterAbility.useItem('Drink'); }
}

/**
 * World.Character.GameCharacter (logic). Emits 'pickupItem', 'dropItem',
 * 'changeAbility' (onPickupItem / onDropItem / onChangeAbility).
 */
export class GameCharacter extends Emitter {
  /** @param {{id:string, actorName?:string}} data */
  constructor({ id, actorName = '' } = {}) {
    super();
    this.id = id;
    this._actorName = actorName;
    this.nav = new CharacterPathingController(this);
    this._currentItem = null;
    this._activeAbility = null;
    this._zones = [];
    this.active = true;
  }
  get actorName() { return this._actorName; }
  get currentItem() { return this._currentItem; }
  get currentAbility() { return this._activeAbility; }

  pickupItem(item) {
    if (this._currentItem) this.dropItem();
    this._currentItem = item;
    item.onPickup(this);
    this.emit('pickupItem', item);
    this._refreshActiveAbility();
  }
  dropItem() {
    const item = this._currentItem;
    if (!item) return;
    this._currentItem = null;
    item.onDrop(this);
    this.emit('dropItem', item);
    this._refreshActiveAbility();
  }
  useItem() { this._currentItem?.onUse?.(this); this._refreshActiveAbility(); }
  activateAbility() { this._activeAbility?.activate(this); }
  enterAbilityZone(zone) { if (!this._zones.includes(zone)) this._zones.push(zone); this._refreshActiveAbility(); }
  exitAbilityZone(zone) { this._zones = this._zones.filter((z) => z !== zone); this._refreshActiveAbility(); }
  isZoneTriggered(zone) { return this._zones.includes(zone); }
  _getNewActiveAbility() {
    for (let i = this._zones.length - 1; i >= 0; i--) { const a = this._zones[i].getAbility?.(this); if (a) return a; }
    return this._currentItem?.getAbility(this) ?? null;
  }
  _refreshActiveAbility() {
    const a = this._getNewActiveAbility();
    if (a !== this._activeAbility) { this._activeAbility = a; this.emit('changeAbility', a); }
  }
}
