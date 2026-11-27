// Player (global namespace class used by the Castle GameController): per-user
// story save data in raw PlayerPrefs under "<userID>_<key>". Source:
// extracted/decompiled/Player.c. Castle Quest only calls Load / Unload /
// ClearStoryProgress; the fish / currency / hub data belongs to an older hub
// game and is kept for fidelity.

export const PLAYER_KEYS = Object.freeze({
  activeQuests: 'activeQuests', completedQuests: 'completedQuests', fishCount: 'fishCount',
  score: 'score', storyComplete: 'storyComplete', profileAck: 'profileAck', currency: 'currency',
  hubPosition: 'hubPosition', version: 'version',
});
export const CURRENT_SAVE_VERSION = 1;
/** Fish.allRarities (Scoutible.Game.Fishing.Fish.Rarity values 0..3). */
const FISH_RARITIES = [0, 1, 2, 3];

export class Player {
  /** @param {object} prefs  PlayerPrefs (ctx.prefs) */
  constructor(prefs) {
    this.prefs = prefs;
    this._version = 0;
    this._userID = null;
    this._isStoryComplete = false;
    this._acknowledgedProfile = false;
    this._inStoryMode = false;
    this._activeQuestNames = [];
    this._completedQuestNames = [];
    this._collectedCurrencyIDs = [];
    this._fishCounts = new Map();
    this.hubPosition = { x: 0, y: 0, z: 0 };
    this.hubRotation = { x: 0, y: 0, z: 0, w: 1 };
    this.onProgressChange = null;
    this.initFishCounts();
  }
  get userID() { return this._userID; }
  set userID(v) { this._userID = v; }
  /** userID + "_" */
  get saveDataPrefix() { return `${this._userID ?? ''}_`; }
  get isStoryCompleted() { return this._isStoryComplete; }
  get isInStoryMode() { return this._inStoryMode; }
  set isInStoryMode(v) { this._inStoryMode = !!v; }
  get acknowledgedProfile() { return this._acknowledgedProfile; }
  get activeQuestNames() { return this._activeQuestNames; }
  get completedQuestNames() { return this._completedQuestNames; }
  get currency() { return this._collectedCurrencyIDs.length; }

  load(userID) {
    this._userID = userID;
    const p = this.saveDataPrefix;
    this._version = this.prefs.getInt(p + PLAYER_KEYS.version, CURRENT_SAVE_VERSION);
    this._activeQuestNames = this.getCSVData(PLAYER_KEYS.activeQuests);
    this._completedQuestNames = this.getCSVData(PLAYER_KEYS.completedQuests);
    this._collectedCurrencyIDs = this.getCSVData(PLAYER_KEYS.currency);
    this._isStoryComplete = this.prefs.getInt(p + PLAYER_KEYS.storyComplete, 0) !== 0;
    this._acknowledgedProfile = this.prefs.getInt(p + PLAYER_KEYS.profileAck, 0) !== 0;
    this.loadHubPosition();
    for (const r of FISH_RARITIES) this._fishCounts.set(r, this.prefs.getInt(`${p}${PLAYER_KEYS.fishCount}${r}`, 0));
  }

  getCSVData(key) {
    const k = this.saveDataPrefix + key;
    if (this.prefs.hasKey(k)) {
      const s = this.prefs.getString(k, '');
      if (s !== '') return s.split(',');
    }
    return [];
  }
  setCSVData(key, list) { this.prefs.setString(this.saveDataPrefix + key, list.join(',')); }

  loadHubPosition() {
    const p = this.saveDataPrefix + PLAYER_KEYS.hubPosition;
    if (this.prefs.hasKey(`${p}X`)) {
      this.hubPosition = { x: this.prefs.getFloat(`${p}X`, 0), y: this.prefs.getFloat(`${p}Y`, 0), z: this.prefs.getFloat(`${p}Z`, 0) };
    }
  }
  saveHubPosition() {
    const p = this.saveDataPrefix + PLAYER_KEYS.hubPosition;
    this.prefs.setFloat(`${p}X`, this.hubPosition.x);
    this.prefs.setFloat(`${p}Y`, this.hubPosition.y);
    this.prefs.setFloat(`${p}Z`, this.hubPosition.z);
  }

  unload() {
    this._activeQuestNames = [];
    this._completedQuestNames = [];
    this._collectedCurrencyIDs = [];
    this._isStoryComplete = false;
    this._acknowledgedProfile = false;
    this.initFishCounts();
    this.hubPosition = { x: 0, y: 0, z: 0 };
    this.hubRotation = { x: 0, y: 0, z: 0, w: 1 };
    this._userID = null;
  }

  initFishCounts() { for (const r of FISH_RARITIES) this._fishCounts.set(r, 0); }

  clearStoryProgress() {
    this._activeQuestNames = [];
    this._completedQuestNames = [];
    this.hubPosition = { x: 0, y: 0, z: 0 };
    this.hubRotation = { x: 0, y: 0, z: 0, w: 1 };
    if (!this._userID) return;
    const p = this.saveDataPrefix;
    for (const k of [PLAYER_KEYS.activeQuests, PLAYER_KEYS.completedQuests, 'hubPositionX', 'hubPositionY', 'hubPositionZ']) this.prefs.deleteKey(p + k);
    this.prefs.save?.();
  }

  completeStory() { this._isStoryComplete = true; this.prefs.setInt(this.saveDataPrefix + PLAYER_KEYS.storyComplete, 1); }
  acknowledgeProfile() { this._acknowledgedProfile = true; this.prefs.setInt(this.saveDataPrefix + PLAYER_KEYS.profileAck, 1); }
  saveDialogueVariables() {}
  addFish(rarity) {
    const n = (this._fishCounts.get(rarity) ?? 0) + 1;
    this._fishCounts.set(rarity, n);
    this.prefs.setInt(`${this.saveDataPrefix}${PLAYER_KEYS.fishCount}${rarity}`, n);
    this.prefs.save?.();
  }
  getFishCount(rarity) { return this._fishCounts.get(rarity) ?? 0; }
  addCurrency(id) {
    if (this.hasCurrency(id)) return;
    this._collectedCurrencyIDs.push(id);
    this.setCSVData(PLAYER_KEYS.currency, this._collectedCurrencyIDs);
    this.prefs.save?.();
    this.onProgressChange?.(this.currency);
  }
  hasCurrency(id) { return this._collectedCurrencyIDs.includes(id); }
}
