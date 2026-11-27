// Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Bar
// Source: extracted/decompiled/Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Bar.c
// Spec: CASTLE_SCENES.md section 2.

import { WorldController } from '../worldController.js';
import { AUDIO, TEXT } from '../config.js';
import { luaAsInt } from '../gameController.js';

export class Controller_Castle_Bar extends WorldController {
  static SCENE = 'Castle_Bar';

  constructor(opts) {
    super(opts);
    this._lastHitTalkInteraction = null;
    this._talkListeners = [];
  }

  get music() { return AUDIO.barMusic; }
  get ambience() { return AUDIO.barAmbience; }
  /** talkInteractions: the eight patron TalkInteractions that start BarTalk. */
  get talkInteractions() { return (this.world.field('talkInteractions') ?? []).map((p) => this.world.interactable(p, 'TalkInteraction')).filter(Boolean); }

  start() {
    super.start();
    const ql = this.game.dialogue.questLog;
    if (!ql.isQuestDone('BarTalk')) {
      this.setFieldActive('barGuardInteraction', false);
      this.setFieldActive('doorInteraction', false);
      this.setFieldActive('cornerGuyInteraction', false);
      this.setFieldActive('playerDrinkItem', luaAsInt(this.game.dialogue.getVariable('BarPatronTalkCount')) > 3);
      this.setFieldActive('bartender', false);
    } else {
      this.setFieldActive('barGuardInteraction', true);
      this.setFieldActive('doorInteraction', false);
      this.setFieldActive('cornerGuyInteraction', true);
      this.setFieldActive('playerDrinkItem', true);
      this.setFieldActive('bartender', true);
      this.setQuestDestination(this.world.field('doorInteraction'));
    }
    // patrons already talked to stay disabled (castle_dialogue_disabled_interacts)
    for (const name of this.game.progress.disabledInteractions) {
      const t = this.talkInteractions.find((ti) => ti.npc?.actorName === name);
      if (t) this.world.objects.setActive(t.id, false);
    }
    for (const t of this.talkInteractions) {
      const fn = () => { this._lastHitTalkInteraction = t; };
      t.onInteract.addListener(fn);
      this._talkListeners.push([t, fn]);
    }
    this.fadeInMusic();
  }

  /** FadeInMusic override: ambience fades to 0.5 over 2 s. */
  fadeInMusic() {
    super.fadeInMusic();
    this.game.audio({ type: 'fadeAmbience', target: this.config.barAmbienceFadeTarget, duration: this.config.barAmbienceFadeDuration });
  }

  onConversationEnd(title) {
    super.onConversationEnd(title);
    const qm = this.game.questManager;
    if (title === 'BarGuard_BuyYourDrink') {
      this.game.progress.completedBar = true;
      this.game.itemDisplayMug.hide();
      this.setFieldActive('playerDrinkItem', false);
      this.game.goToScene('Castle_City', 'EntryPoint_Bar');
    } else if (title === 'BarTalk') {
      if (this.game.appVariant === 3) {
        qm.completeQuest('BarTalk');
        qm.beginQuest('GainCourtyardAccess');
        this.setFieldActive('doorInteraction', true);
      } else {
        const count = luaAsInt(this.game.dialogue.getVariable('BarPatronTalkCount'));
        if (count === 5) {
          qm.completeQuest('BarTalk');
          qm.beginQuest('GainCourtyardAccess');
          this.setFieldActive('barGuardInteraction', true);
          this.setFieldActive('cornerGuyInteraction', true);
          this.setFieldActive('bartender', true);
          this.showNewQuest(this.game.localize(TEXT.deliverInfo));
          this.setQuestDestination(this.world.field('doorInteraction'));
        } else if (count === 4) {
          this.game.itemDisplayMug.show();
          this.setFieldActive('playerDrinkItem', true);
        }
      }
    }
    // remember the patron just talked to
    const last = this._lastHitTalkInteraction;
    if (last && last.npc) {
      const list = this.game.progress.disabledInteractions;
      if (!list.includes(last.npc.actorName)) {
        list.push(last.npc.actorName);
        this.game.progress.disabledInteractions = list;
      }
    }
  }

  onLeavingScene(nextSceneName) {
    if (!super.onLeavingScene(nextSceneName)) return false;
    this._lastHitTalkInteraction = null;
    for (const t of this.talkInteractions) t.onInteract.removeAllListeners();
    this.clearQuestDestination();
    this.fadeOutMusic();
    return true;
  }

  talkInteractionOnInteract(interaction) { this._lastHitTalkInteraction = interaction; }
}
