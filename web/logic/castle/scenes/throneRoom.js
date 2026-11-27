// Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom
// Source: extracted/decompiled/Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom.c
// Spec: CASTLE_SCENES.md section 7; EVENTS.md CQ-07 (progress_scene 1), PROG-01 (progress_game).

import { WorldController } from '../worldController.js';
import { AUDIO } from '../config.js';

export class Controller_Castle_ThroneRoom extends WorldController {
  static SCENE = 'Castle_ThroneRoom';

  get music() { return AUDIO.throneRoomMusic; }

  start() {
    super.start();
    const lists = [this.world.field('clothingElements0'), this.world.field('clothingElements1'), this.world.field('clothingElements2')];
    const selected = this.game.progress.selectedClothingIndex;
    lists.forEach((list, i) => { for (const p of list ?? []) this.world.objects.setActive(p, i === selected); });
    this.emit('outfit', { index: selected });
    this.game.questManager.beginQuest('WarnKing');
    this.setQuestDestination(this.world.field('kingLocation'));
    this.fadeInMusic();
  }

  /** Any conversation end (the title is not checked): progress 1, castle complete, WarnKing done, Ending. */
  onConversationEnd(title) {
    super.onConversationEnd(title);
    this.ctx.logger.log('progress_scene', 1.0);
    this.ctx.progression.completedCastle = true;
    this.clearQuestDestination();
    this.game.questManager.completeQuest('WarnKing');
    this.game.questDisplay.completeQuest();
    this.game.goToScene('Castle_Ending', '');
  }

  onLeavingScene(nextSceneName) {
    if (!super.onLeavingScene(nextSceneName)) return false;
    this.fadeOutMusic();
    return true;
  }
}
