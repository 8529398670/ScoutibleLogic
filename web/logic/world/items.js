// World.Items.InventoryItem / UsableItem (logic). Sources:
// extracted/decompiled/World.Items.InventoryItem.c, World.Items.UsableItem.c.
// Not used by any Castle Quest scene (the bar mug is a plain GameObject);
// ported for completeness. Physics (Rigidbody) is the UI's.

import { InteractionTarget } from './interactions.js';
import { CharacterAbility } from './character.js';

export class InventoryItem extends InteractionTarget {
  constructor(world, data = {}) {
    super(world, data);
    this.kind = 'InventoryItem';
    this._holder = null;
  }
  get holder() { return this._holder; }
  getAbility() { return null; }
  /** Interact: the character picks the item up, then onInteract. */
  interact(character) {
    character.pickupItem(this);
    this.onInteract.invoke(character);
  }
  onPickup(character) {
    if (this._holder === null) {
      this._holder = character;
      this.interactible = false;
      this.emit('pickedUp', character);
      return;
    }
    this.world?.warn?.(`${character.actorName} tried to pick up ${this.id} while ${this._holder.actorName} was holding it`);
  }
  onDrop(character) {
    if (this._holder !== character) {
      this.world?.warn?.(`${character?.actorName} tried to drop ${this.id} but wasn't holding it`);
      return;
    }
    this._holder = null;
    this.interactible = true;
    this.emit('dropped', character);
  }
}

export class UsableItem extends InventoryItem {
  constructor(world, data = {}) {
    super(world, data);
    this.kind = 'UsableItem';
    this._currentCharges = data.currentCharges ?? 1;
    this._maxCharges = data.maxCharges ?? 1;
    this._perishable = data.perishable ?? true;
    this._abilityLabel = data.abilityLabel ?? 'Use';
    this.refreshCharges();
  }
  get currentCharges() { return this._currentCharges; }
  get maxCharges() { return this._maxCharges; }
  get perishable() { return this._perishable; }
  getAbility() {
    if (!this.isAlive || this._currentCharges < 1) return null;
    return CharacterAbility.useItem(this._abilityLabel);
  }
  onUse() { this.modifyCharges(-1); }
  setCharges(n) { this._currentCharges = clamp(n, 0, this._maxCharges); this.refreshCharges(); }
  modifyCharges(delta) { this._currentCharges = clamp(this._currentCharges + delta, 0, this._maxCharges); this.refreshCharges(); }
  /** RefreshCharges: animator "Charges" int; a perishable item with no charges dies. */
  refreshCharges() {
    this.emit('charges', this._currentCharges);
    if (this._perishable && this._currentCharges <= 0) this.die();
  }
}
const clamp = (v, a, b) => Math.min(b, Math.max(a, v));
