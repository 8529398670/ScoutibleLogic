// DialogueDatabase: read-only view of web/data/dialogue.json (exported from
// DialogueCastleQuest.asset). Replaces PixelCrushers.DialogueSystem.DialogueDatabase.
//
// JSON shape: { actors: {id: {Name, IsPlayer}}, quests: [{id, Name, Description,
// "Description fr", State, Trackable, Track, ...}], variables: [{id, Name,
// "Initial Value"?}], conversations: [{id, title, actor, conversant, entries: [
//   {id, actor, conversant, title, text, menuText, sequence, conditions, script,
//    isGroup, falseConditionAction, links: [{conversation, entry}], extra: {fr, "Menu Text fr"}}]}] }

export const START_ENTRY_ID = 0;

export class DialogueDatabase {
  constructor(json) {
    if (!json || !Array.isArray(json.conversations)) throw new Error('DialogueDatabase: bad data');
    this.json = json;
    this.actors = new Map();
    for (const [id, a] of Object.entries(json.actors ?? {})) {
      this.actors.set(Number(id), { id: Number(id), name: a.Name, isPlayer: !!a.IsPlayer });
    }
    this.conversations = json.conversations;
    this._byTitle = new Map();
    this._byId = new Map();
    this._entries = new Map(); // convId -> Map(entryId -> entry)
    for (const c of this.conversations) {
      this._byTitle.set(c.title, c);
      this._byId.set(c.id, c);
      const m = new Map();
      for (const e of c.entries) m.set(e.id, e);
      this._entries.set(c.id, m);
    }
    this.quests = json.quests ?? [];
    this.variables = (json.variables ?? []).map((v) => ({
      id: v.id,
      name: v.Name,
      initialValue: v['Initial Value'] === undefined ? '' : v['Initial Value'],
      // Pixel Crushers FieldType of the variable's "Initial Value": Text / Number / Boolean
      type: typeof v['Initial Value'] === 'number' ? 'Number' : typeof v['Initial Value'] === 'boolean' ? 'Boolean' : 'Text',
    }));
  }

  getConversation(titleOrId) {
    return typeof titleOrId === 'number' ? this._byId.get(titleOrId) ?? null : this._byTitle.get(titleOrId) ?? null;
  }
  getEntry(conversationId, entryId) { return this._entries.get(conversationId)?.get(entryId) ?? null; }
  getLinkDestination(link) { return this.getEntry(link.conversation, link.entry); }
  /** The START entry (id 0, titled "START"). */
  getStartEntry(conversation) {
    return this.getEntry(conversation.id, START_ENTRY_ID) ?? conversation.entries.find((e) => e.title === 'START') ?? null;
  }

  getActor(id) { return this.actors.get(id) ?? null; }
  actorName(id) { return this.actors.get(id)?.name ?? ''; }
  /** CharacterType: PC when the actor is flagged IsPlayer. */
  isPlayer(actorId) { return !!this.actors.get(actorId)?.isPlayer; }

  /** Localized dialogue text (field "<lang>" in extra; falls back to the default text). */
  getText(entry, language = '') {
    if (language && entry.extra && entry.extra[language]) return entry.extra[language];
    return entry.text ?? '';
  }
  /** Localized menu text ("Menu Text <lang>"); falls back to the default menu text. */
  getMenuText(entry, language = '') {
    if (language && entry.extra && entry.extra[`Menu Text ${language}`]) return entry.extra[`Menu Text ${language}`];
    return entry.menuText ?? '';
  }
  /** Text shown on a response button: menu text if set, else dialogue text (DialogueEntry.currentMenuText). */
  getResponseText(entry, language = '') {
    const m = this.getMenuText(entry, language);
    return m !== '' ? m : this.getText(entry, language);
  }

  getQuest(name) { return this.quests.find((q) => q.Name === name) ?? null; }
}
