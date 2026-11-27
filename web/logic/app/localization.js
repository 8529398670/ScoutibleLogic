// Scoutible.Game.Localization.LocalizationManager and the Localize* components
// (extracted/decompiled/Scoutible.Game.Localization.*.c). The text table is
// web/data/localization.json: { field: { en: "...", fr: "..." } }.
//
// Lookup (GetLocalizedText): active-language text if the field has it, else the
// default-language text if non-empty, else the field name itself. Missing field ->
// the field name. Active language = preferred language if the table has it, else
// the default ("en"). The preferred language is saved under the shared SaveCache
// key "language" (PlayerPrefs "language").
//
// Optional update: `fetchUpdate(version)` -> Promise<table|null> stands in for the
// "localization" asset bundle request (shared int key "version" is incremented
// per request, as in Factory_RequestUpdate). Reject with {status: 404} to stop retrying.
//
// Emits: 'ready', 'downloadComplete', 'updateLocalization'.
import { Emitter } from '../core/emitter.js';
import { LOCALIZATION_CONFIG } from './config.js';

export const SAVE_KEY_LANGUAGE = 'language';
export const SAVE_KEY_VERSION = 'version';

/** PixelCrushers TextTable stand-in. */
export class TextTable {
  constructor(data = {}, languages) {
    this.fields = data;
    if (!languages) {
      const set = new Set();
      for (const v of Object.values(data)) for (const k of Object.keys(v ?? {})) set.add(k);
      languages = [...set];
    }
    this.languages = languages;
  }
  hasLanguage(lang) { return this.languages.includes(lang); }
  getField(name) { return Object.prototype.hasOwnProperty.call(this.fields, name) ? this.fields[name] : null; }
  hasField(name) { return this.getField(name) !== null; }
}

export class LocalizationManager extends Emitter {
  constructor({ saveCache, data, config = {}, fetchUpdate, warn = () => {} } = {}) {
    super();
    const c = { ...LOCALIZATION_CONFIG, ...config };
    this.saveCache = saveCache;
    this.defaultLanguage = c.defaultLanguage;
    this.textTableBundleName = c.textTableBundleName;
    this.textTable = data instanceof TextTable ? data : new TextTable(data ?? {});
    this.fetchUpdate = fetchUpdate;
    this.warn = warn;
    this.preferredLanguage = this.defaultLanguage;
    this.activeLanguage = this.defaultLanguage;
    this.isReady = false;
    this.updateComplete = false;
  }

  /** Start: load the saved language, become ready, then try the table update. */
  start() {
    this.loadLanguage();
    this.ready();
    if (!this.textTableBundleName || !this.fetchUpdate) { this.updateComplete = true; return Promise.resolve(); }
    return this.downloadUpdate();
  }

  loadLanguage() {
    this.preferredLanguage = this.saveCache?.getString(SAVE_KEY_LANGUAGE, 'en', true) ?? 'en';
    this.refreshActiveLanguage();
  }

  saveLanguage() { this.saveCache?.setString(SAVE_KEY_LANGUAGE, this.preferredLanguage, true); }

  refreshActiveLanguage() {
    this.activeLanguage = this.textTable.hasLanguage(this.preferredLanguage) ? this.preferredLanguage : this.defaultLanguage;
  }

  ready() {
    if (this.isReady) return;
    this.isReady = true;
    this.emit('ready');
  }

  /** set_preferredLanguage: refresh, save, notify every Localize* component. */
  setPreferredLanguage(value) {
    this.preferredLanguage = value;
    this.refreshActiveLanguage();
    this.saveLanguage();
    this.emit('updateLocalization');
  }

  /** SetTextTable: only a table that has the default language is accepted. */
  setTextTable(table) {
    if (table === this.textTable) return;
    if (!table) { this.warn('LocalizationManager cannot use a null text table.'); return; }
    const t = table instanceof TextTable ? table : new TextTable(table);
    if (!t.hasLanguage(this.defaultLanguage)) {
      this.warn(`TextTable passed to LocalizationManager is missing the default language ${this.defaultLanguage} and cannot be used.`);
      return;
    }
    this.textTable = t;
    this.refreshActiveLanguage();
  }

  async downloadUpdate() {
    for (;;) {
      const v = (this.saveCache?.getInt(SAVE_KEY_VERSION, 0, true) ?? 0) + 1;
      this.saveCache?.setInt(SAVE_KEY_VERSION, v, true);
      try {
        const table = await this.fetchUpdate(v);
        this.updateComplete = true;
        if (!table) { this.warn('LocalizationManager: Downloaded asset bundle does not contain a text table.'); return; }
        this.setTextTable(table);
        this.emit('downloadComplete');
        this.emit('updateLocalization');
        return;
      } catch (e) {
        if (e && e.status === 404) { this.warn('Localization update is not available and will not retry (404)'); return; }
        // RequestWrapper retries indefinitely (retry count int.MaxValue).
      }
    }
  }

  getLocalizedText(fieldName) {
    const field = this.textTable.getField(fieldName);
    if (!field) return fieldName;
    const text = field[this.activeLanguage];
    if (text !== undefined && text !== null && text !== '') return text;
    const def = field[this.defaultLanguage];
    return def ? def : fieldName;
  }

  hasField(fieldName) { return this.textTable.hasField(fieldName); }

  /** The language dropdown's options (UpdateLanguageOptions): each language's language_name. */
  getLanguageOptions() {
    const names = this.textTable.getField('language_name') ?? {};
    return this.textTable.languages.map((id) => ({ id, name: names[id] ?? id }));
  }
}

/**
 * LocalizeUI base (LocalizeSingleField / LocalizeMultipleFields / LocalizeText*):
 * `apply(texts)` is called with the localized text(s) when enabled and on every
 * language change. Call enable()/disable() like OnEnable/OnDisable.
 */
export class LocalizeUI {
  constructor(manager, fieldNames, apply, { name = '' } = {}) {
    this.manager = manager;
    this.fieldNames = Array.isArray(fieldNames) ? fieldNames : [fieldNames];
    this.multiple = Array.isArray(fieldNames);
    this.applyFn = apply;
    this.name = name;
    this._off = [];
  }

  validateFieldName(fieldName) {
    if (!fieldName) { this.manager.warn(`Cannot localize ${this.name}. Field is empty. Include a field name.`); return false; }
    if (this.manager.hasField(fieldName)) return true;
    this.manager.warn(`Cannot localize ${this.name}. Field name ${fieldName} not found in the text table.`);
    return false;
  }

  localizeText() {
    const texts = this.fieldNames.map((f) => this.manager.getLocalizedText(f));
    this.applyFn?.(this.multiple ? texts : texts[0]);
  }

  enable() {
    this.disable();
    const onUpdate = () => this.localizeText();
    if (this.manager.isReady) {
      this.localizeText();
      this._off.push(this.manager.on('updateLocalization', onUpdate));
    } else {
      this._off.push(this.manager.once('ready', () => {
        this.localizeText();
        this._off.push(this.manager.on('updateLocalization', onUpdate));
      }));
    }
  }

  disable() { for (const f of this._off) f(); this._off = []; }
}

/** LocalizeDropdown: every option's text is a field name; apply({options, captionText}). */
export class LocalizeDropdown extends LocalizeUI {
  constructor(manager, optionFieldNames, apply, { selectedIndex = 0, name = '' } = {}) {
    super(manager, optionFieldNames, null, { name });
    this.selectedIndex = selectedIndex;
    for (const f of optionFieldNames) this.validateFieldName(f);
    this.applyDropdown = apply;
  }

  localizeText() {
    const options = this.fieldNames.map((f) => this.manager.getLocalizedText(f));
    this.applyDropdown?.({ options, captionText: options[this.selectedIndex] });
  }
}
