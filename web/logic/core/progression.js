// Progression (static class): module completion flags and launcher state,
// stored per user in SaveCache. Ported from extracted/decompiled/Progression.c.
import { float } from './wire.js';

export const MODULE_COUNT = 2;
export const KEYS = {
  avatar: 'avatar_complete', castle: 'castle_complete', lava: 'lava_complete',
  fishing: 'fishing_complete', minefield: 'minefield_complete', digits: 'digits_complete',
  sentDemographics: 'launcher_sent_demographics', seenSplash: 'launcher_seen_splash',
  hasUnlock: 'launcher_has_unlock', sentData: 'launcher_sent_data',
  teamInfo: 'launcher_team_info', recipients: 'launcher_recipients_info',
};
// Keys deleted by ClearSaveProgress / ClearAll (Castle Quest progress).
export const CASTLE_SAVE_KEYS = [
  'castle_bar_complete', 'castle_courtyard_complete', 'castle_waiting_complete',
  'castle_interact_beggar', 'castle_interact_vase', 'castle_dialogue_variables',
  'castle_dialogue_quests_complete', 'castle_dialogue_disabled_interacts',
  'castle_throne_clothing_index', 'castle_tutorial_ack', 'castle_tutorial_ack_investigate',
  'castle_tutorial_ack_respond',
];
// AnalyticsWrapper module names used by LogModuleComplete.
const MODULE_NAMES = {
  avatar_complete: 'AvatarBuilder', castle_complete: 'CastleQuest', lava_complete: 'LavaPattern',
  fishing_complete: 'Fishing', minefield_complete: 'Minefield', digits_complete: 'Digits',
};

export class Progression {
  /**
   * @param {object} deps
   * @param {import('./storage.js').SaveCache} deps.saveCache
   * @param {import('./eventLogger.js').EventLogger} deps.logger
   * @param {() => string} deps.currentSceneName
   * @param {{logEvent(id:string, props:object):void}} [deps.analytics]  Mixpanel/Firebase stand-in
   */
  constructor({ saveCache, logger, currentSceneName, analytics }) {
    Object.assign(this, { saveCache, logger, currentSceneName });
    this.analytics = analytics ?? { logEvent() {} };
  }

  getInt(key, def = 0) { return this.saveCache.getInt(key, def); }
  getBool(key, def = false) { return this.getInt(key, def ? 1 : 0) !== 0; }

  /**
   * SetInt(key, value, updateGameProgress). With updateGameProgress the
   * original logs progress_game (level * 0.5) and the analytics module event
   * only when the castle+minefield level changes, and raises the unlock
   * notification when the key goes from 0 to non-zero.
   */
  setInt(key, value, updateGameProgress = false) {
    const before = this.getCompletedCount();
    const old = this.saveCache.getInt(key, 0);
    this.saveCache.setInt(key, value);
    if (!updateGameProgress) return;
    const after = this.getCompletedCount();
    if (after !== before) {
      this.logger.logEvent('progress_game', this.currentSceneName(), float(after * 0.5));
      this._logModuleComplete(key);
    }
    if (value !== 0 && old === 0) this.needsUnlockNotification = true;
  }
  setBool(key, value, updateGameProgress = false) { this.setInt(key, value ? 1 : 0, updateGameProgress); }

  /** Number of {castle, minefield} complete. */
  getCompletedCount() { return (this.completedCastle ? 1 : 0) + (this.completedMinefield ? 1 : 0); }
  get progress() { return this.getCompletedCount() * 0.5; }

  _logModuleComplete(saveKey) {
    const name = MODULE_NAMES[saveKey];
    if (name) this.analytics.logEvent('Game_Module_Complete', { Module: name });
  }

  get completedAvatar() { return this.getBool(KEYS.avatar); }
  set completedAvatar(v) { this.setBool(KEYS.avatar, v, true); }
  get completedCastle() { return this.getBool(KEYS.castle); }
  set completedCastle(v) { this.setBool(KEYS.castle, v, true); }
  get completedMinefield() { return this.getBool(KEYS.minefield); }
  set completedMinefield(v) { this.setBool(KEYS.minefield, v, true); }
  get completedLavaPattern() { return this.getBool(KEYS.lava); }
  set completedLavaPattern(v) { this.setBool(KEYS.lava, v, false); }
  get completedFishing() { return this.getBool(KEYS.fishing); }
  set completedFishing(v) { this.setBool(KEYS.fishing, v, false); }
  get completedDigits() { return this.getBool(KEYS.digits); }
  set completedDigits(v) { this.setBool(KEYS.digits, v, false); }
  get completedAllIsland() {
    return this.completedLavaPattern && this.completedFishing && this.completedMinefield && this.completedDigits;
  }
  get sentDemographics() { return this.getBool(KEYS.sentDemographics); }
  set sentDemographics(v) { this.setBool(KEYS.sentDemographics, v, true); }
  get seenIntroSplash() { return this.getBool(KEYS.seenSplash); }
  set seenIntroSplash(v) { this.setBool(KEYS.seenSplash, v, false); }
  get needsUnlockNotification() { return this.getBool(KEYS.hasUnlock); }
  set needsUnlockNotification(v) { this.setBool(KEYS.hasUnlock, v, false); }
  get completedSendDataUI() { return this.getBool(KEYS.sentData); }
  set completedSendDataUI(v) { this.setBool(KEYS.sentData, v, false); }

  /** Server results JSON ({ team: {id}, progress, ... }) or null. */
  get finalResultsInfo() { return this.saveCache.getJSON(KEYS.teamInfo, null); }
  set finalResultsInfo(v) { this.saveCache.setJSON(KEYS.teamInfo, v); }
  /** Array of { code, company_name, job_title }. */
  get recipientsInfo() { const v = this.saveCache.getJSON(KEYS.recipients, null); return Array.isArray(v) ? v : []; }
  set recipientsInfo(v) { this.saveCache.setJSON(KEYS.recipients, v); }

  static createRecipientNode(code, companyName, jobTitle) {
    return { code: code ?? '', company_name: companyName ?? '', job_title: jobTitle ?? '' };
  }
  /** Adds a recipient unless one with the same code exists. */
  addRecipient(code, companyName, jobTitle) {
    const list = this.recipientsInfo;
    if (list.some((r) => r.code === code)) return false;
    list.push(Progression.createRecipientNode(code, companyName, jobTitle));
    this.recipientsInfo = list;
    return true;
  }

  clearSaveProgress() {
    this.completedCastle = false;
    this.completedMinefield = false;
    this.completedSendDataUI = false;
    this.finalResultsInfo = {};
    for (const k of CASTLE_SAVE_KEYS) this.saveCache.deleteKey(k);
  }
  clearAll() { this.clearSaveProgress(); }
}
