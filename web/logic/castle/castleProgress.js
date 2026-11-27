// Scoutible.Game.CastleQuest.CastleProgress (static class): Castle Quest save
// state in SaveCache (per user, "<userID>_<key>"). Source:
// extracted/decompiled/Scoutible.Game.CastleQuest.CastleProgress.c
// Bools are ints 0/1; JSON values are SimpleJSON text (castle_dialogue_variables
// is an object of strings, the other two arrays of strings).

export const KEYS = Object.freeze({
  tutorialMovement: 'castle_tutorial_ack',
  tutorialInvestigate: 'castle_tutorial_ack_investigate',
  tutorialStartConvo: 'castle_tutorial_ack_start_convo',
  tutorialRespond: 'castle_tutorial_ack_respond',
  completedBar: 'castle_bar_complete',
  completedCourtyard: 'castle_courtyard_complete',
  completedWaiting: 'castle_waiting_complete',
  interactedBeggar: 'castle_interact_beggar',
  interactedVase: 'castle_interact_vase',
  disabledInteractions: 'castle_dialogue_disabled_interacts',
  selectedClothingIndex: 'castle_throne_clothing_index',
  questVariables: 'castle_dialogue_variables',
  questsCompleted: 'castle_dialogue_quests_complete',
});

export class CastleProgress {
  /** @param {object} ctx  game context (saveCache, progression) */
  constructor(ctx) { this.ctx = ctx; this.sc = ctx.saveCache; }

  _b(key) { return this.sc.getInt(key, 0) !== 0; }
  _sb(key, v) { this.sc.setInt(key, v ? 1 : 0); }

  get acknowledgedTutorialMovement() { return this._b(KEYS.tutorialMovement); }
  set acknowledgedTutorialMovement(v) { this._sb(KEYS.tutorialMovement, v); }
  get acknowledgedTutorialInvestigate() { return this._b(KEYS.tutorialInvestigate); }
  set acknowledgedTutorialInvestigate(v) { this._sb(KEYS.tutorialInvestigate, v); }
  get acknowledgedTutorialStartConvo() { return this._b(KEYS.tutorialStartConvo); }
  set acknowledgedTutorialStartConvo(v) { this._sb(KEYS.tutorialStartConvo, v); }
  get acknowledgedTutorialRespond() { return this._b(KEYS.tutorialRespond); }
  set acknowledgedTutorialRespond(v) { this._sb(KEYS.tutorialRespond, v); }
  get completedBar() { return this._b(KEYS.completedBar); }
  set completedBar(v) { this._sb(KEYS.completedBar, v); }
  get completedCourtyard() { return this._b(KEYS.completedCourtyard); }
  set completedCourtyard(v) { this._sb(KEYS.completedCourtyard, v); }
  get completedWaiting() { return this._b(KEYS.completedWaiting); }
  set completedWaiting(v) { this._sb(KEYS.completedWaiting, v); }
  get interactedBeggar() { return this._b(KEYS.interactedBeggar); }
  set interactedBeggar(v) { this._sb(KEYS.interactedBeggar, v); }
  get interactedVase() { return this._b(KEYS.interactedVase); }
  set interactedVase(v) { this._sb(KEYS.interactedVase, v); }

  /** JSONArray of GameCharacter actor names whose bar TalkInteraction was used. */
  get disabledInteractions() { const v = this.sc.getJSON(KEYS.disabledInteractions, []); return Array.isArray(v) ? v : []; }
  set disabledInteractions(v) { this.sc.setJSON(KEYS.disabledInteractions, v); }

  get selectedClothingIndex() { return this.sc.getInt(KEYS.selectedClothingIndex, 0); }
  set selectedClothingIndex(v) { this.sc.setInt(KEYS.selectedClothingIndex, v); }

  /** JSONClass {variableName: "value as Lua string"}. */
  get questVariables() { const v = this.sc.getJSON(KEYS.questVariables, {}); return v && typeof v === 'object' && !Array.isArray(v) ? v : {}; }
  set questVariables(v) { this.sc.setJSON(KEYS.questVariables, v); }

  /** JSONArray of quest names that are done. */
  get questsCompleted() { const v = this.sc.getJSON(KEYS.questsCompleted, []); return Array.isArray(v) ? v : []; }
  set questsCompleted(v) { this.sc.setJSON(KEYS.questsCompleted, v); }

  /** Progression.completedCastle */
  get completedGame() { return this.ctx.progression.completedCastle; }
  set completedGame(v) { this.ctx.progression.completedCastle = v; }

  /** Clear: deletes every castle key (note: not castle_tutorial_ack_start_convo, as in the original). */
  clear() {
    for (const k of [KEYS.completedBar, KEYS.completedCourtyard, KEYS.completedWaiting, KEYS.interactedBeggar,
      KEYS.interactedVase, KEYS.questVariables, KEYS.questsCompleted, KEYS.disabledInteractions,
      KEYS.selectedClothingIndex, KEYS.tutorialMovement, KEYS.tutorialInvestigate, KEYS.tutorialRespond]) {
      this.sc.deleteKey(k);
    }
  }
}
