// Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom
// Source: extracted/decompiled/Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom.c
// Spec: CASTLE_SCENES.md section 4.
// The attendant barks Attendant_Interruption_Barks at the friend in a loop:
// each bark end (DialogueSystemEvents.onBarkEnd on NPC_Attendant/DialogueCallbacks)
// starts the next one, until a conversation is active and Attendant_Interrupted is true.

import { WorldController } from '../worldController.js';
import { AUDIO } from '../config.js';
import { BarkHistory, BarkOrder } from '../../dialogue/dialogueSystem.js';
import { luaAsBool } from '../gameController.js';

export class Controller_Castle_WaitingRoom extends WorldController {
  static SCENE = 'Castle_WaitingRoom';

  constructor(opts) {
    super(opts);
    this._barkHistory = null;
    this._barking = false;
    this._offBarkEnd = null;
  }

  get music() { return AUDIO.interiorMusic; }
  get attendant() { return this.world.field('attendant'); }
  get attendantFriend() { return this.world.field('attendantFriend'); }

  start() {
    super.start();
    this._barkHistory = new BarkHistory(BarkOrder.Sequential);
    this.game.questManager.beginQuest('InterruptAttendant');
    this._offBarkEnd = this.game.dialogue.on('barkEnd', ({ speaker }) => {
      if (this._barking && speaker === this.attendant) this.attendantOnBarkEnd(speaker);
    });
    this._barking = true;
    this.game.dialogue.bark('Attendant_Interruption_Barks', this.attendant, this.attendantFriend, this._barkHistory);
    this.fadeInMusic();
  }

  /** Attendant_OnBarkEnd: stop once interrupted during a conversation, else bark again (default Random history). */
  attendantOnBarkEnd() {
    const d = this.game.dialogue;
    if (d.isConversationActive && luaAsBool(d.getVariable('Attendant_Interrupted'))) {
      this._stopBarks();
      return;
    }
    d.bark('Attendant_Interruption_Barks', this.attendant, this.attendantFriend);
  }
  _stopBarks() { this._barking = false; this._offBarkEnd?.(); this._offBarkEnd = null; }

  onConversationEnd(title) {
    super.onConversationEnd(title);
    if (title !== 'Attendant_Interruption') return;
    if (!luaAsBool(this.game.dialogue.getVariable('Attendant_Interrupted'))) return;
    this._stopBarks();
    this.game.questManager.completeQuest('InterruptAttendant');
    this.game.goToScene('Castle_WaitingRoom2', '');
  }

  onLeavingScene(nextSceneName) {
    if (!super.onLeavingScene(nextSceneName)) return false;
    // NOTE: Controller_Castle_WaitingRoom has no OnLeavingScene override (music keeps playing into WaitingRoom2).
    return true;
  }

  dispose() { this._stopBarks(); super.dispose(); }
}
