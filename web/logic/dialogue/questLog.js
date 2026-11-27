// QuestLog: replaces PixelCrushers.DialogueSystem.QuestLog (static class over
// the Lua Quest[] table). Quest states are the lowercase strings Pixel Crushers
// stores in Quest["Name"].State: unassigned, active, success, failure (plus
// abandoned, grantable, returnToNPC for completeness). Per-quest entries use
// the fields "Entry Count", "Entry N" and "Entry N State".
//
// QuestState enum values (flags) used by callers such as SetQuestState(name, 1):
//   Unassigned 1, Active 2, Success 4, Failure 8, Abandoned 16, Grantable 32, ReturnToNPC 64.

export const QuestState = Object.freeze({
  Unassigned: 'unassigned', Active: 'active', Success: 'success', Failure: 'failure',
  Abandoned: 'abandoned', Grantable: 'grantable', ReturnToNPC: 'returnToNPC',
});
const FLAG_TO_STATE = { 1: 'unassigned', 2: 'active', 4: 'success', 8: 'failure', 16: 'abandoned', 32: 'grantable', 64: 'returnToNPC' };

/** QuestLog.StateToString(state): accepts the enum flag or a string. */
export function stateToString(state) {
  if (typeof state === 'number') return FLAG_TO_STATE[state] ?? 'unassigned';
  return String(state ?? 'unassigned');
}

export class QuestLog {
  /**
   * @param {object[]} quests  database quest records (fields as in dialogue.json)
   * @param {object} [opts]
   * @param {(name:string, state:string)=>void} [opts.onStateChange]  OnQuestStateChange
   * @param {()=>string} [opts.language]
   * @param {(msg:string)=>void} [opts.warn]
   */
  constructor(quests, { onStateChange, language, warn } = {}) {
    this.onStateChange = onStateChange ?? (() => {});
    this.language = language ?? (() => '');
    this.warn = warn ?? (() => {});
    /** Quest[] Lua table: name -> {field: value} */
    this.table = new Map();
    this._initial = quests;
    this.reset();
  }

  /** Reload every quest's fields from the database (initial states). */
  reset() {
    this.table.clear();
    for (const q of this._initial) {
      const fields = { ...q };
      fields.State = stateToString(q.State ?? 'unassigned');
      this.table.set(q.Name, fields);
    }
  }

  getAllQuests() { return [...this.table.keys()]; }
  exists(name) { return this.table.has(name); }

  getQuestField(name, field) { return this.table.get(name)?.[field] ?? null; }
  setQuestField(name, field, value) { const q = this.table.get(name); if (q) q[field] = value; }

  getQuestState(name) {
    const q = this.table.get(name);
    return q ? stateToString(q.State) : QuestState.Unassigned;
  }

  /** SetQuestState: warns (and does nothing) for an unknown quest, like DialogueLua.DoesTableElementExist. */
  setQuestState(name, state) {
    const s = stateToString(state);
    const q = this.table.get(name);
    if (!q) { this.warn(`Dialogue System: Quest '${name}' doesn't exist. Can't set state to ${s}`); return; }
    q.State = s;
    this.onStateChange(name, s);
  }

  startQuest(name) { this.setQuestState(name, QuestState.Active); }
  completeQuest(name) { this.setQuestState(name, QuestState.Success); }
  failQuest(name) { this.setQuestState(name, QuestState.Failure); }
  abandonQuest(name) { this.setQuestState(name, QuestState.Abandoned); }

  isQuestUnassigned(name) { return this.getQuestState(name) === QuestState.Unassigned; }
  isQuestActive(name) { return this.getQuestState(name) === QuestState.Active; }
  isQuestSuccessful(name) { return this.getQuestState(name) === QuestState.Success; }
  isQuestFailed(name) { return this.getQuestState(name) === QuestState.Failure; }
  /** Done = success or failure. */
  isQuestDone(name) { const s = this.getQuestState(name); return s === QuestState.Success || s === QuestState.Failure; }

  /** True when the quest's "Trackable" field is true (QuestLog.IsQuestTrackingAvailable). */
  isQuestTrackingAvailable(name) { return this.getQuestField(name, 'Trackable') === true; }
  isQuestTrackingEnabled(name) { return this.getQuestField(name, 'Track') === true; }
  setQuestTracking(name, value) { this.setQuestField(name, 'Track', !!value); }

  getQuestTitle(name) {
    const lang = this.language();
    return (lang && this.getQuestField(name, `Display Name ${lang}`)) || this.getQuestField(name, 'Display Name') || name;
  }
  /** Localized "Description <lang>" with fallback to "Description". */
  getQuestDescription(name) {
    const lang = this.language();
    return (lang && this.getQuestField(name, `Description ${lang}`)) || this.getQuestField(name, 'Description') || '';
  }

  // --- quest entries ---
  getQuestEntryCount(name) { return Number(this.getQuestField(name, 'Entry Count') ?? 0) | 0; }
  getQuestEntry(name, n) {
    const lang = this.language();
    return (lang && this.getQuestField(name, `Entry ${n} ${lang}`)) || this.getQuestField(name, `Entry ${n}`) || '';
  }
  getQuestEntryState(name, n) { return stateToString(this.getQuestField(name, `Entry ${n} State`) ?? 'unassigned'); }
  setQuestEntryState(name, n, state) {
    if (!this.table.has(name)) return;
    this.setQuestField(name, `Entry ${n} State`, stateToString(state));
    this.onStateChange(name, this.getQuestState(name));
  }
}
