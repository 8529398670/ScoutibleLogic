import { test } from 'node:test';
import assert from 'node:assert/strict';
import { readFileSync } from 'node:fs';
import { createContext } from '../logic/core/context.js';
import { FixedClock } from '../logic/core/clock.js';
import { flush } from '../logic/core/scheduler.js';
import { AppStateController, applyServerProgress } from '../logic/app/appState.js';
import { SceneLoader, roundToInt } from '../logic/app/sceneLoader.js';
import { ConstellationDisplay } from '../logic/app/constellation.js';
import { MainMenuController } from '../logic/app/mainMenu.js';
import { LocalizationManager, LocalizeUI, LocalizeDropdown } from '../logic/app/localization.js';

const LOC = JSON.parse(readFileSync(new URL('../data/localization.json', import.meta.url), 'utf8'));

function setup({ user = { id: 'u1', appVariant: 3 }, analyticsLog = [] } = {}) {
  const analytics = { logEvent: (id, props) => analyticsLog.push([id, props]) };
  const ctx = createContext({ clock: new FixedClock(), analytics });
  const app = new AppStateController(ctx, { getUser: () => user });
  return { ctx, app, analyticsLog };
}

/** Run a whole scene transition (all promises + frames). */
async function settle(ctx, n = 12) { for (let i = 0; i < n; i++) { await flush(ctx.scheduler, 1); ctx.scheduler.tick(0.016); } }

const strip = (evs) => evs.map(({ timestamp, ...e }) => e);

test('AppStateController: initial scenes and Login transition before sign-in (change_scene dropped)', async () => {
  const { ctx, app } = setup();
  assert.deepEqual(ctx.scenes, { current: 'Login', previous: 'Login', next: '', entryPoint: '' });
  app.start();
  assert.equal(ctx.scenes.next, 'Login');
  assert.equal(app.showStartScene(), false, 'blocked while a transition is pending');
  await settle(ctx);
  assert.equal(ctx.scenes.next, '');
  assert.equal(ctx.logger.buffer.length, 0); // no user yet
});

test('AppStateController: startGame logs app_* and launches Castle Quest, then scenes log change_scene', async () => {
  const { ctx, app, analyticsLog } = setup();
  const started = [];
  app.on('startModule', (e) => started.push(e.module));
  app.startGame();
  assert.deepEqual(started, ['CastleQuest']);
  const evs = strip(ctx.logger.buffer);
  assert.deepEqual(evs.map((e) => [e.event_type, e.scene, e.value]), [
    ['app_start', 'Login', 'log_in'], ['app_version', 'Login', '2.0.3'], ['app_condition', 'Login', '3'],
    ['app_device_specs', 'Login', { device_type: '3', device_model: '', os: '', sys_mem: '0' }],
  ]);
  ctx.logger.buffer = [];
  app.goToScene('Castle_City', 'EntryPoint_Bar');
  assert.equal(ctx.scenes.entryPoint, 'EntryPoint_Bar');
  await settle(ctx);
  assert.equal(ctx.scenes.current, 'Castle_City');
  assert.equal(ctx.scenes.previous, 'Login');
  assert.deepEqual(strip(ctx.logger.buffer), [{ event_type: 'change_scene', scene: 'Login', value: 'Castle_City' }]);
  assert.equal(analyticsLog.at(-1)[0], 'Game_Scene_Change');
  assert.equal(analyticsLog.at(-1)[1]['From Scene'], 'Login');
});

test('AppStateController: startGame routes Minefield / back to Login by progress', async () => {
  const { ctx, app } = setup();
  ctx.logger.username = 'u1';
  ctx.progression.saveCache.setBool('castle_complete', true);
  app.startGame();
  assert.equal(ctx.scenes.next, 'Minefield');
  await settle(ctx);
  ctx.progression.saveCache.setBool('minefield_complete', true);
  app.startGame();
  assert.equal(ctx.scenes.next, 'Login');
  await settle(ctx);
  // ShowStartScene: Login when Minefield done, else hub
  ctx.progression.saveCache.setBool('minefield_complete', false);
  app.showStartScene();
  assert.equal(ctx.scenes.next, 'Launcher_MainMenu');
});

test('AppStateController: pause/unpause/exit events and flushes', () => {
  const { ctx, app } = setup();
  ctx.logger.username = 'u1';
  ctx.scenes.current = 'Minefield';
  app.onApplicationPause(true);
  assert.equal(ctx.logger.buffer.length, 0);
  assert.deepEqual(strip(ctx.logger.messageQueue[0].events), [{ event_type: 'app_stop', scene: 'Minefield', value: 'pause' }]);
  app.onApplicationPause(false);
  assert.deepEqual(strip(ctx.logger.buffer), [{ event_type: 'app_start', scene: 'Minefield', value: 'unpause' }]);
  app.onApplicationQuit();
  assert.deepEqual(strip(ctx.logger.messageQueue[1].events).map((e) => e.value), ['unpause', 'exit']);
});

test('AppStateController: logout, login/save-cache user init, reloadScene', async () => {
  const { ctx, app } = setup();
  app.onLoginComplete();
  assert.equal(ctx.saveCache.userID, 'u1');
  assert.equal(ctx.prefs.getString('u1_game_saved_version'), '2.0.3');
  ctx.logger.username = 'u1';
  app.logout();
  assert.equal(app.isLoggingOut, true);
  await settle(ctx);
  app.onLogoutComplete();
  assert.equal(app.isLoggingOut, false);
  assert.equal(ctx.logger.username, '');
  assert.deepEqual(strip(ctx.logger.messageQueue.at(-1).events).at(-1), { event_type: 'app_stop', scene: 'Login', value: 'log_out' });
  ctx.scenes.entryPoint = 'A';
  app.reloadScene(null);
  assert.equal(ctx.scenes.next, ctx.scenes.current);
  assert.equal(ctx.scenes.entryPoint, 'A');
});

test('applyServerProgress marks completion from server progress', () => {
  const { ctx } = setup();
  ctx.logger.username = 'u1';
  assert.equal(applyServerProgress(ctx.progression, {}), 'checkProgress');
  assert.equal(applyServerProgress(ctx.progression, { progress: '60' }), 'homeIncomplete');
  assert.equal(ctx.progression.completedCastle, true);
  assert.equal(applyServerProgress(ctx.progression, { progress: '100' }), 'sendData');
  assert.equal(applyServerProgress(ctx.progression, { progress: '100', team: { id: '3' } }), 'homeComplete');
  assert.deepEqual(strip(ctx.logger.buffer).map((e) => e.value), ['0.5', '1']);
});

test('SceneLoader: progress steps, percent text and callbacks', async () => {
  const { ctx } = setup();
  const loads = [];
  const loader = new SceneLoader({ scheduler: ctx.scheduler, hooks: { loadScene: (n, p) => { loads.push(n); p(0.5); } } });
  const progress = [];
  loader.on('progress', (e) => progress.push(e.percentText));
  const order = [];
  loader.loadScene('Minefield', () => order.push('unload'), () => order.push('load'));
  await settle(ctx);
  assert.deepEqual(loads, ['Loading', 'Minefield']);
  assert.deepEqual(order, ['unload', 'load']);
  assert.deepEqual(progress, ['0%', '0%', '4%', '8%', '10%', '55%', '100%']);
  assert.equal(roundToInt(2.5), 2);
  assert.equal(roundToInt(3.5), 4);
});

test('ConstellationDisplay: phases light points and lines; animation grows lines', () => {
  const { ctx } = setup();
  const c = new ConstellationDisplay({ scheduler: ctx.scheduler });
  c.start();
  assert.equal(c.activePointCount, 8);
  c.setPhase(0);
  assert.deepEqual(c.points, [true, true, true, false, false, false, false, false, false]);
  // lines ending on point 1 or 2 are full, others empty
  assert.deepEqual(c.lines.map((l) => l.fillAmount), [1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]);
  c.setPhase(-1);
  assert.equal(c.activePointCount, 0);
  c.animateToPhase(1);
  assert.equal(c.activePointCount, 5);
  assert.equal(c.points[3], false);
  ctx.scheduler.tick(0.5); // first frame: setup
  ctx.scheduler.tick(0.5);
  assert.equal(c.lines[3].fillAmount, 0.5); // [1,3]
  ctx.scheduler.tick(0.5);
  assert.equal(c.points[3], true);
  for (let i = 0; i < 4; i++) ctx.scheduler.tick(0.5);
  assert.deepEqual(c.points.slice(0, 5), [true, true, true, true, true]);
  assert.equal(c.animating, false);
});

test('MainMenuController: unlock flow for Castle Quest, progress_game event, enter module', async () => {
  const { ctx, app } = setup();
  ctx.logger.username = 'u1';
  ctx.scenes.current = 'Launcher_MainMenu';
  ctx.progression.needsUnlockNotification = true;
  const loc = new LocalizationManager({ saveCache: ctx.saveCache, data: LOC });
  loc.start();
  const menu = new MainMenuController(ctx, { appState: app, localization: loc });
  menu.start();
  assert.equal(menu.selectedGameIndex, 1);
  assert.deepEqual(menu.icons, [{ locked: false, completed: true }, { locked: false, completed: false }, { locked: true, completed: false }]);
  assert.deepEqual(menu.tooltips, [false, true, false]);
  assert.equal(menu.constellation.activePointCount, 3); // SetPhase(0)
  assert.deepEqual(menu.backgroundState.unlock, [false, true, false, false]);
  assert.equal(menu.unlockDisplays[0], true);
  assert.deepEqual(strip(ctx.logger.buffer), [{ event_type: 'progress_game', scene: 'Launcher_MainMenu', value: '0' }]);
  await flush(ctx.scheduler, 1);
  assert.deepEqual(menu.confirm, { label: 'Awesome!', action: 'unlock' });
  menu.generalConfirmButtonOnClick();
  assert.equal(ctx.progression.needsUnlockNotification, false);
  await flush(ctx.scheduler, 1);
  assert.equal(menu.panels.topMenu, true);
  assert.equal(menu.panels.introMenu, true);
  assert.equal(menu.confirm.action, 'enter');
  assert.equal(menu.confirm.label, `${loc.getLocalizedText('mainmenu_button_confirm_play')} ${loc.getLocalizedText('module_title_castle')}`);
  assert.equal(menu.constellation.animating, true); // AnimateToPhase(1)
  const started = [];
  app.on('startModule', (e) => started.push(e.module));
  menu.generalConfirmButtonOnClick();
  assert.deepEqual(started, ['CastleQuest']);
});

test('MainMenuController: Minefield without unlock, no progress_game once Castle done; exit', async () => {
  const { ctx, app } = setup();
  ctx.logger.username = 'u1';
  ctx.saveCache.setBool('castle_complete', true);
  const menu = new MainMenuController(ctx, { appState: app });
  menu.start();
  assert.equal(menu.selectedGameIndex, 2);
  assert.equal(menu.constellation.activePointCount, 7);
  assert.deepEqual(menu.backgroundState.module, [false, false, true]);
  assert.equal(ctx.logger.buffer.length, 0);
  await flush(ctx.scheduler, 1);
  assert.equal(menu.confirm.label, 'mainmenu_button_confirm_play module_title_minefield'); // no localization given
  menu.enterModuleButtonOnClick();
  assert.equal(ctx.scenes.next, 'Minefield');
  await settle(ctx);
  menu.exitButtonOnClick();
  assert.equal(ctx.scenes.next, 'Login');
  ctx.saveCache.setBool('minefield_complete', true);
  assert.throws(() => menu.showMenu(), /should not return to MainMenu/);
});

test('LocalizationManager: lookup, fallback, language switch and saved preference', () => {
  const { ctx } = setup();
  const loc = new LocalizationManager({ saveCache: ctx.saveCache, data: LOC });
  loc.start();
  assert.equal(loc.isReady, true);
  assert.equal(loc.updateComplete, true);
  assert.equal(loc.activeLanguage, 'en');
  assert.equal(loc.getLocalizedText('button_back'), 'Back');
  assert.equal(loc.getLocalizedText('no_such_key'), 'no_such_key');
  const seen = [];
  const ui = new LocalizeUI(loc, 'button_back', (t) => seen.push(t));
  ui.enable();
  const dd = new LocalizeDropdown(loc, ['gender_male', 'gender_female'], (o) => seen.push(o.captionText), { selectedIndex: 1 });
  dd.enable();
  loc.setPreferredLanguage('fr');
  assert.equal(ctx.prefs.getString('language'), 'fr');
  assert.equal(loc.getLocalizedText('button_back'), 'Retour');
  assert.equal(loc.getLocalizedText('home_button_share'), LOC.home_button_share.en, 'falls back to en');
  assert.deepEqual(seen, ['Back', 'Female', 'Retour', LOC.gender_female.fr]);
  loc.setPreferredLanguage('de');
  assert.equal(loc.activeLanguage, 'en');
  const loc2 = new LocalizationManager({ saveCache: ctx.saveCache, data: LOC });
  loc2.start();
  assert.equal(loc2.preferredLanguage, 'de');
  assert.deepEqual(loc.getLanguageOptions(), [{ id: 'en', name: 'English' }, { id: 'fr', name: 'Français' }]);
});

test('LocalizationManager: table update via injected fetch, 404 stops', async () => {
  const { ctx } = setup();
  const loc = new LocalizationManager({ saveCache: ctx.saveCache, data: LOC, fetchUpdate: async (v) => ({ button_back: { en: `Back v${v}` } }) });
  const evs = [];
  loc.on('downloadComplete', () => evs.push('dl'));
  await loc.start();
  assert.equal(loc.getLocalizedText('button_back'), 'Back v1');
  assert.deepEqual(evs, ['dl']);
  const loc2 = new LocalizationManager({ saveCache: ctx.saveCache, data: LOC, fetchUpdate: async () => { throw { status: 404 }; } });
  await loc2.start();
  assert.equal(loc2.updateComplete, false);
  assert.equal(ctx.saveCache.getInt('version', 0, true), 2);
});
