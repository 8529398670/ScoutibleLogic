// Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Courtyard
// Source: extracted/decompiled/Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Courtyard.c
// Spec: CASTLE_SCENES.md section 3.
// The guard walks to GuardEndpoint at start (guard nav 'moveToPoint').

import { WorldController } from '../worldController.js';
import { AUDIO } from '../config.js';

export class Controller_Castle_Courtyard extends WorldController {
  static SCENE = 'Castle_Courtyard';

  get music() { return AUDIO.courtyardMusic; }

  start() {
    super.start();
    this.game.questManager.beginQuest('TraverseCourtyard');
    this.setFieldActive('beggarInteraction', !this.game.progress.interactedBeggar);
    this.setFieldActive('doorInteraction', true);
    const guard = this.world.npcs.get(this.world.field('guard'));
    const end = this.world.spawnPoint(this.world.field('guardEndpoint'));
    guard?.nav.moveToPoint(end?.transform?.position ?? this.world.field('guardEndpoint'), false);
    this.setQuestDestination(this.world.field('doorInteraction'));
    this.fadeInMusic();
  }

  onConversationEnd(title) {
    super.onConversationEnd(title);
    if (title !== 'Beggar_Harass') return;
    this.setFieldActive('beggarInteraction', false);
    this.game.progress.interactedBeggar = true;
  }

  onLeavingScene(nextSceneName) {
    if (!super.onLeavingScene(nextSceneName)) return false;
    this.fadeOutMusic();
    if (nextSceneName !== 'Castle_WaitingRoom') return true;
    this.game.progress.completedCourtyard = true;
    this.game.questManager.completeQuest('TraverseCourtyard'); // also saves every done quest
    return true;
  }
}
