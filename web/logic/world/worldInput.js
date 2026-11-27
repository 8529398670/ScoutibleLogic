// World.WorldInput (logic only): what a tap targets and what it triggers.
// Source: extracted/decompiled/World.WorldInput.c (ProcessCharacterMouseInput).
// The UI raycasts (Interaction layer first, then Ground) and reports the hit:
//
//   input.tap({ interaction })                     hit an InteractionTarget collider
//   input.tap({ ground: {x,y,z}, distance })       hit the ground; distance = player -> point
//   input.hold({ ground, distance }, dt)           finger/mouse still down (retargets every 0.1 s)
//   input.release()
//
// Rules from the original:
//  * nothing happens while inputEnabled is false, or when the pointer is over UI
//    (the UI simply does not call tap then);
//  * an interactible target -> MoveToInteraction(target, isPlayerInput = true)
//    (the UI walks; CharacterPathingController.arrived() then calls Interact);
//  * ground -> onMouseDownGround(point); MoveToPoint(point, true) when farther than
//    _minTargetDistance (0.1), else Stop(); then ground targeting while held.
//
// Emits 'tap' {kind: 'interaction'|'ground'|'ignored', targetId?, point?}.

import { Emitter } from '../core/emitter.js';
import { UnityEvent } from './unityEvent.js';
import { WORLD_CONFIG } from './config.js';

export class WorldInput extends Emitter {
  constructor({ character = null, config = {} } = {}) {
    super();
    this.config = { ...WORLD_CONFIG, ...config };
    this.character = character;
    this._inputEnabled = true;
    this._renderingEnabled = true;
    this._targetingGround = false;
    this._retargetCooldownRemaining = 0;
    this.onMouseDownGround = new UnityEvent();
  }
  get inputEnabled() { return this._inputEnabled; }
  set inputEnabled(v) {
    const b = !!v;
    if (b !== this._inputEnabled) { this._inputEnabled = b; this.emit('inputEnabled', b); }
    if (!b) this._targetingGround = false;
  }
  get renderingEnabled() { return this._renderingEnabled; }
  set renderingEnabled(v) { this._renderingEnabled = !!v; this.emit('renderingEnabled', this._renderingEnabled); }

  /** A new tap / mouse-down. Returns what it did. */
  tap({ interaction = null, ground = null, distance = Infinity } = {}) {
    if (!this._inputEnabled || !this.character) { this.emit('tap', { kind: 'ignored' }); return 'ignored'; }
    this._retargetCooldownRemaining = 0;
    if (interaction && interaction.isTappable) {
      this._targetingGround = false;
      this.character.nav.moveToInteraction(interaction, true);
      this.emit('tap', { kind: 'interaction', targetId: interaction.id });
      return 'interaction';
    }
    if (ground) {
      this.onMouseDownGround.invoke(ground);
      this._moveToGround(ground, distance);
      this._targetingGround = true;
      this._retargetCooldownRemaining = this.config.retargetCooldown;
      this.emit('tap', { kind: 'ground', point: ground });
      return 'ground';
    }
    this.emit('tap', { kind: 'ignored' });
    return 'ignored';
  }

  /** Held input: re-targets the ground point every retargetCooldown seconds. */
  hold({ ground = null, distance = Infinity } = {}, dt = 0) {
    if (!this._inputEnabled || !this._targetingGround || !ground) return;
    this._retargetCooldownRemaining -= dt;
    if (this._retargetCooldownRemaining <= 0) {
      this._moveToGround(ground, distance);
      this._retargetCooldownRemaining = this.config.retargetCooldown;
    }
  }

  release() { this._targetingGround = false; this._retargetCooldownRemaining = 0; }

  cancelGroundTargeting() { this._targetingGround = false; this._retargetCooldownRemaining = 0; }

  _moveToGround(point, distance) {
    const min = this.config.minTargetDistance;
    if (distance >= min) this.character.nav.moveToPoint(point, true);
    else this.character.nav.stop(true);
  }
}
