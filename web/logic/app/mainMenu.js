// Scoutible.Game.Launcher.MainMenuController
// (extracted/decompiled/Scoutible.Game.Launcher.MainMenuController.c): the module hub
// (Launcher_MainMenu scene) shown between modules. Module indices: 0 Avatar (inactive
// in 2.0.3), 1 Castle Quest, 2 Minefield ("Dungeon Escape").
//
// Panels are TogglingElements; their state is in `this.panels` and every change is
// emitted. Where the original waited for a panel's On/Off animation (onActive /
// onInactive callbacks) the logic awaits present(view, 'panelOn'|'panelOff', name).
//
// Emits:
//   'panel'       {name, on, animate}   topMenu, background, introMenu, introUnlock,
//                                       generalConfirm, introTooltipHolder, unlockDisplay:<i>
//   'background'  {unlock: bool[], module: bool[], default: bool}
//   'introIcons'  {icons: [{locked, completed}], tooltips: bool[]}
//   'confirm'     {label, action: 'unlock' | 'enter' | null}
//   'playSound'   {name}                'click' / 'click2'
// Events logged: APP-10 progress_game 0 (float) when the hub opens before Castle is done.
import { Emitter } from '../core/emitter.js';
import { present } from '../core/view.js';
import { float } from '../core/wire.js';
import { MAIN_MENU_CONFIG } from './config.js';
import { ConstellationDisplay } from './constellation.js';

export class MainMenuController extends Emitter {
  /**
   * @param ctx     game context
   * @param opts.appState      AppStateController (ExitButton -> ShowLogin, EnterModule -> launchModule)
   * @param opts.localization  LocalizationManager (getLocalizedText)
   * @param opts.view          optional UI hooks: panelOn(name), panelOff(name)
   */
  constructor(ctx, { appState, localization, view, config = {}, constellation } = {}) {
    super();
    this.ctx = ctx;
    this.appState = appState;
    this.loc = localization;
    this.view = view;
    this.config = { ...MAIN_MENU_CONFIG, ...config };
    this.constellation = constellation ?? new ConstellationDisplay({ scheduler: ctx.scheduler });
    this.selectedGameIndex = -1;
    this.unlockedThisVisit = false;
    this.panels = {
      topMenu: false, background: false, introMenu: false, introUnlock: false,
      generalConfirm: false, introTooltipHolder: false,
    };
    this.unlockDisplays = new Array(this.config.introUnlockDisplayCount).fill(false);
    this.backgroundState = {
      unlock: new Array(this.config.backgroundUnlockDisplayCount).fill(false),
      module: new Array(this.config.backgroundModuleDisplayCount).fill(false),
      default: false,
    };
    this.confirm = { label: '', action: null };
    this.icons = Array.from({ length: this.config.introIconCount }, () => ({ locked: false, completed: false }));
    this.tooltips = new Array(this.config.introTooltipCount).fill(false);
    this._listening = false;
  }

  _text(key) { return this.loc ? this.loc.getLocalizedText(key) : key; }
  _sound(name) { this.emit('playSound', { name }); }

  _setPanel(name, on, animate = true) {
    if (name.startsWith('unlockDisplay:')) this.unlockDisplays[+name.slice(14)] = on;
    else this.panels[name] = on;
    this.emit('panel', { name, on, animate });
    return present(this.view, on ? 'panelOn' : 'panelOff', name);
  }

  _setConfirm(label, action) { this.confirm = { label, action }; this.emit('confirm', { ...this.confirm }); }

  /** get_currentUnlockDisplay: _introUnlockDisplays[_selectedGameIndex - 1]. */
  get currentUnlockDisplayName() { return `unlockDisplay:${this.selectedGameIndex - 1}`; }

  /** Start -> ShowMenu; OnEnable -> AddListeners. */
  start() { this.addListeners(); this.showMenu(); }
  addListeners() { this._listening = true; }
  /** RemoveListeners: clears the confirm button and the exit button. */
  removeListeners() { this._listening = false; this._setConfirm(this.confirm.label, null); }

  showMenu() {
    this._setConfirm(this.confirm.label, null);
    this._setPanel('generalConfirm', false, false);
    const p = this.ctx.progression;
    if (p.completedMinefield) throw new Error('The app should not return to MainMenu in this state.');
    this.setIntroGameIndex(p.completedCastle ? 2 : 1);
    if (p.needsUnlockNotification && this.selectedGameIndex > 0) {
      this.showUnlockBackground(this.selectedGameIndex);
      this.unlockedThisVisit = true;
      this.constellation.setPhase(this.selectedGameIndex - 1);
      this._setPanel(this.currentUnlockDisplayName, true).then(() => this.introUnlockPanelOnActive());
      this._setPanel('introUnlock', true, false);
    } else {
      this.showModuleBackground(this.selectedGameIndex);
      this._setPanel('topMenu', true, false);
      this.unlockedThisVisit = false;
      this.constellation.setPhase(this.selectedGameIndex);
      this._setPanel('introMenu', true).then(() => this.introMenuPanelOnActive());
    }
    if (!p.completedCastle) this.ctx.logger.logEvent('progress_game', this.ctx.scenes.current, float(0));
  }

  /** SetGameButtonComplete(toggle, completed): Status/New off and Status/Replay on when completed. */
  static gameButtonStatus(completed) { return { new: !completed, replay: !!completed }; }

  _emitBackground() {
    const b = this.backgroundState;
    this.emit('background', { unlock: [...b.unlock], module: [...b.module], default: b.default });
  }

  showUnlockBackground(index) {
    const b = this.backgroundState;
    b.module.fill(false);
    b.unlock = b.unlock.map((_, i) => i === index);
    b.default = index === -1;
    this._emitBackground();
    this._setPanel('background', true);
  }

  showModuleBackground(index) {
    const b = this.backgroundState;
    b.unlock.fill(false);
    b.module = b.module.map((_, i) => i === index);
    b.default = index === -1;
    this._emitBackground();
    this._setPanel('background', false);
  }

  showDefaultBackground() {
    const b = this.backgroundState;
    b.module.fill(false); b.unlock.fill(false); b.default = true;
    this._emitBackground();
    this._setPanel('background', false);
  }

  /** IntroUnlockPanel_OnActive: confirm button reads "Awesome!" and confirms the unlock. */
  introUnlockPanelOnActive() {
    this._setConfirm(this._text('mainmenu_button_confirm_unlock'), 'unlock');
    this._setPanel('generalConfirm', true);
  }

  /** UnlockConfirmButton_OnClick. */
  unlockConfirmButtonOnClick() {
    this._setConfirm(this.confirm.label, null);
    this._setPanel('generalConfirm', false);
    this._sound('click');
    this.ctx.progression.needsUnlockNotification = false;
    const i = this.selectedGameIndex;
    if (i < 4) { if (i !== 3) this.showModuleBackground(i); } else this.showDefaultBackground();
    this._setPanel(this.currentUnlockDisplayName, false).then(() => this.introUnlockPanelOnInactive());
  }

  /** IntroUnlockPanel_OnInactive. */
  introUnlockPanelOnInactive() {
    const i = this.selectedGameIndex;
    if (i === 3) {
      // NOTE: unreachable in 2.0.3 (index is 1 or 2); kept as decompiled.
      this.selectedGameIndex = 4;
      this._setPanel(this.currentUnlockDisplayName, true).then(() => this.introUnlockPanelOnActive());
      return;
    }
    this._setPanel('introUnlock', false, false);
    this._setPanel('topMenu', true);
    if (i > 3) { this.ctx.warn('This is not a valid MainMenu state.'); return; }
    this._setPanel('introMenu', true).then(() => this.introMenuPanelOnActive());
  }

  /** IntroMenuPanel_OnActive: animate the constellation after an unlock, then offer "Enter <module>". */
  introMenuPanelOnActive() {
    if (this.unlockedThisVisit) {
      this.constellation.animateToPhase(this.selectedGameIndex);
      this.unlockedThisVisit = false;
    }
    this._setConfirm(this._enterLabel(this.selectedGameIndex), 'enter');
    this._setPanel('generalConfirm', true);
  }

  // NOTE: the separator literal in String.Concat(label, _STR__, name) is ambiguous in the
  // dump (several literals share the name); a space is assumed.
  _enterLabel(index) { return `${this._text('mainmenu_button_confirm_play')} ${this.getModuleName(index)}`; }

  /** SetIntroGameIndex: icon k locked if index < k, completed if k < index; tooltip k shown if k == index. */
  setIntroGameIndex(index) {
    this.icons = this.icons.map((_, k) => ({ locked: index < k, completed: k < index }));
    this.tooltips = this.tooltips.map((_, k) => index === k);
    this.emit('introIcons', { icons: this.icons.map((x) => ({ ...x })), tooltips: [...this.tooltips] });
    this._setPanel('introTooltipHolder', index < this.tooltips.length, false);
    this.constellation.setPhase(index - (this.ctx.progression.needsUnlockNotification ? 1 : 0));
    this.selectedGameIndex = index;
  }

  /** EnterModule(index): 1 Castle Quest, 2 Minefield. */
  enterModule(index) {
    this.removeListeners();
    if (index === 2) return this.appState.launchModule('Minefield');
    if (index === 1) return this.appState.launchModule('CastleQuest');
    throw new Error(`Unknown game index: ${index}`);
  }

  getModuleName(index) {
    if (index === 2) return this._text('module_title_minefield');
    if (index === 1) return this._text('module_title_castle');
    throw new Error(`Unknown game index: ${index}`);
  }

  /** GameButton_OnSelect(index) (thumbnail toggles; not wired in the 2.0.3 scene). */
  gameButtonOnSelect(index) {
    this._sound('click');
    this.selectedGameIndex = index;
    this.showModuleBackground(index);
    this._setConfirm(this._enterLabel(index), this.confirm.action);
    this._setPanel('generalConfirm', true);
  }

  /** EnterModuleButton_OnClick. */
  enterModuleButtonOnClick() {
    this._sound('click2');
    if (this.selectedGameIndex === -1) return undefined;
    return this.enterModule(this.selectedGameIndex);
  }

  /** The general confirm button: dispatches to whichever handler is wired. */
  generalConfirmButtonOnClick() {
    if (this.confirm.action === 'unlock') return this.unlockConfirmButtonOnClick();
    if (this.confirm.action === 'enter') return this.enterModuleButtonOnClick();
    return undefined;
  }

  /** ExitButton_OnClick ("◀ Back to Home"): back to the Login scene. */
  exitButtonOnClick() {
    this._sound('click2');
    this.removeListeners();
    return this.appState.showLogin();
  }
}
