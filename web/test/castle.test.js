import { test } from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import { createContext } from '../logic/core/context.js';
import { FixedClock } from '../logic/core/clock.js';
import { MemoryPrefs } from '../logic/core/storage.js';
import {
  GameController, createCastleSceneController, isCastleScene, CastleProgress, CASTLE_SCENES,
  Controller_Castle_WaitingRoom2,
} from '../logic/castle/index.js';

const DIALOGUE = JSON.parse(fs.readFileSync(new URL('../data/dialogue.json', import.meta.url), 'utf8'));
const CASTLE = JSON.parse(fs.readFileSync(new URL('../data/castle.json', import.meta.url), 'utf8'));
const LOC = JSON.parse(fs.readFileSync(new URL('../data/localization.json', import.meta.url), 'utf8'));
const localize = (k) => LOC[k]?.en ?? k;

/** A minimal stand-in for the app shell (AppStateController.GoToScene + scene loading). */
function setup({ prefs = new MemoryPrefs(), appVariant = 0, language = 'en' } = {}) {
  const ctx = createContext({ clock: new FixedClock(new Date('2019-06-04T14:15:22.481Z'), -240), prefs });
  ctx.logger.startGame('u1');
  ctx.saveCache.initializeUser('u1');
  const events = [];
  ctx.logger.listeners.add((e) => events.push(e));
  const shell = { current: null, pending: null, loads: [], exited: false };
  const goToScene = (scene, entryPoint) => {
    if (shell.pending) return; // AppStateController: a transition is already running
    shell.pending = { scene, entryPoint };
    ctx.scenes.next = scene;
    shell.current?.onLeavingScene(scene); // onSceneTransitionStart is invoked inside GoToScene
  };
  GameController.instance = null;
  const analytics = [];
  const game = new GameController({
    ctx, dialogueData: DIALOGUE, castleData: CASTLE, goToScene, localize, appVariant, language,
    showStartScene: () => { shell.exited = true; }, analytics: { logEvent: (id, p) => analytics.push([id, p]) },
  });
  const load = () => {
    const p = shell.pending;
    assert.ok(p, 'no scene transition pending');
    shell.pending = null;
    shell.current?.dispose();
    ctx.scenes.previous = ctx.scenes.current;
    ctx.scenes.current = p.scene;
    ctx.scenes.entryPoint = p.entryPoint;
    ctx.scenes.next = '';
    shell.loads.push(`${p.scene}@${p.entryPoint}`);
    shell.current = createCastleSceneController(p.scene, { game });
    shell.current.start();
    return shell.current;
  };
  return { ctx, game, events, shell, load, analytics };
}

function converse(env, choices = [], { dt = 0.5 } = {}) {
  const d = env.game.dialogue;
  const picks = [...choices];
  for (let i = 0; i < 3000 && d.isConversationActive; i++) {
    if (d.currentResponses) {
      env.ctx.scheduler.tick(0.25); env.ctx.scheduler.tick(0.25); env.ctx.scheduler.tick(0.25);
      const want = picks.length ? picks.shift() : 0;
      const idx = typeof want === 'number' ? want : d.currentResponses.findIndex((r) => r.text.includes(want));
      assert.ok(idx >= 0, `choice ${want} missing in ${d.currentResponses.map((r) => r.text).join(' | ')}`);
      d.clickResponse(idx);
    } else env.ctx.scheduler.tick(dt);
  }
  assert.equal(d.isConversationActive, false, 'conversation did not finish');
}

/** Tap an interactable and arrive at it (the UI walks the player there). */
function tap(c, id, kind) {
  const t = c.world.interactable(id, kind);
  assert.ok(t, `no interactable ${id}`);
  assert.ok(t.isTappable, `${id} is not tappable`);
  assert.equal(c.world.input.tap({ interaction: t }), 'interaction');
  c.world.player.nav.arrived();
  return t;
}

const CASTLE_TYPES = new Set(['parameters_scene', 'progress_scene', 'interact_npc', 'interact_object', 'interact_ui',
  'player_appearance_apparel', 'progress_game', 'animation_event']);
const brief = (e) => [e.event_type, e.scene, e.value, e.aux].filter((x, i) => i < 3 || x !== undefined);

test('castle data: every scene has a controller and its fields resolve', () => {
  for (const s of CASTLE_SCENES) {
    assert.ok(isCastleScene(s));
    assert.ok(CASTLE.scenes[s], s);
  }
  assert.equal(isCastleScene('Minefield'), false);
});

test('CastleProgress: keys, JSON values, clear', () => {
  const env = setup();
  const p = new CastleProgress(env.ctx);
  p.completedBar = true;
  p.disabledInteractions = ['NPC_BarPatron1'];
  p.questVariables = { LostDagger: 'true' };
  p.selectedClothingIndex = 2;
  assert.equal(env.ctx.prefs.getInt('u1_castle_bar_complete'), 1);
  assert.equal(env.ctx.prefs.getString('u1_castle_dialogue_disabled_interacts'), '["NPC_BarPatron1"]');
  assert.equal(env.ctx.prefs.getInt('u1_castle_throne_clothing_index'), 2);
  p.clear();
  assert.equal(p.completedBar, false);
  assert.deepEqual(p.disabledInteractions, []);
});

test('ToStartScene: resume table', () => {
  const cases = [
    [{}, 'Castle_City@'],
    [{ quests: ['GetGirlMessage'] }, 'Castle_City@NavPoint_Player_Intro'],
    [{ quests: ['GetGirlMessage', 'GetGuardRequest'] }, 'Castle_City@NavPoint_CastleGuard'],
    [{ quests: ['GetGirlMessage', 'GetGuardRequest', 'GoToBar'] }, 'Castle_Bar@'],
    [{ quests: ['GoToBar'], bar: true }, 'Castle_City@EntryPoint_Bar'],
    [{ quests: ['GainCourtyardAccess'], bar: true }, 'Castle_Courtyard@'],
    [{ courtyard: true }, 'Castle_WaitingRoom@'],
    [{ quests: ['InterruptAttendant'] }, 'Castle_WaitingRoom2@'],
    [{ waiting: true }, 'Castle_ChangingRoom@'],
    [{ quests: ['ChangeClothes'] }, 'Castle_ThroneRoom@'],
    [{ quests: ['WarnKing', 'ChangeClothes'] }, 'Castle_Ending@'],
  ];
  for (const [save, expected] of cases) {
    const prefs = new MemoryPrefs();
    if (save.quests) prefs.setString('u1_castle_dialogue_quests_complete', JSON.stringify(save.quests));
    if (save.bar) prefs.setInt('u1_castle_bar_complete', 1);
    if (save.courtyard) prefs.setInt('u1_castle_courtyard_complete', 1);
    if (save.waiting) prefs.setInt('u1_castle_waiting_complete', 1);
    const env = setup({ prefs });
    env.game.start();
    assert.equal(`${env.shell.pending.scene}@${env.shell.pending.entryPoint}`, expected, JSON.stringify(save));
  }
});

test('LoadProgress restores variables (typed), quest text and item icons', () => {
  const prefs = new MemoryPrefs();
  prefs.setString('u1_castle_dialogue_variables', JSON.stringify({ BarPatronTalkCount: '4', LostDagger: 'false', Alert: 'x', GameVariant: '7' }));
  prefs.setString('u1_castle_dialogue_quests_complete', JSON.stringify(['GetGirlMessage', 'GetGuardRequest', 'GoToBar']));
  const env = setup({ prefs, appVariant: 0 });
  env.game.start();
  const d = env.game.dialogue;
  assert.equal(d.getVariable('BarPatronTalkCount'), 4);
  assert.equal(d.getVariable('LostDagger'), false);
  assert.equal(d.getVariable('Alert'), 'x');
  assert.equal(d.getVariable('GameVariant'), 0, 'GameVariant is set from appVariant after loading');
  assert.equal(env.game.questDisplay.primaryQuestText, 'Discover the name of the woman in blue.');
  assert.equal(env.game.itemDisplayDagger.isActive, true);
  assert.equal(env.game.itemDisplayMug.isActive, true);
});

test('scripted playthrough City -> Bar -> City -> Courtyard -> WaitingRoom -> WaitingRoom2 -> ChangingRoom -> ThroneRoom -> Ending', () => {
  const env = setup();
  const { game, ctx, events, shell } = env;
  const ql = game.dialogue.questLog;
  const sends = [];
  const origSend = ctx.logger.send.bind(ctx.logger);
  ctx.logger.send = () => { sends.push(ctx.scenes.current); return origSend(); };
  const audio = [];
  game.on('audio', (a) => audio.push(a));
  events.length = 0;
  game.start();
  assert.deepEqual(shell.pending, { scene: 'Castle_City', entryPoint: '' });

  // ---------------- City, first visit
  let c = env.load();
  assert.equal(ql.getQuestState('GetGirlMessage'), 'active');
  assert.equal(c.world.input.inputEnabled, false, 'input locked during the intro');
  assert.deepEqual(audio.slice(0, 2), [{ type: 'playMusic', resource: 'CastleQuest/Audio/Castle_ThroneRoom_Music', volume: 0 }, { type: 'fadeMusic', target: 1, duration: 0.8 }]);
  c.closePanel('introPopup'); c.closePanel('introPopup2'); c.closePanel('introPopup3');
  assert.equal(c.world.player.nav.isMoving, true, 'player walks to NavPoint_Player_Intro');
  c.child.nav.arrived(); // the child reached NavPoint_Child_Intro -> Talk_LittleGirl_Warning.Interact(player)
  assert.equal(game.dialogue.currentConversationTitle, 'LittleGirl_Warning');
  converse(env);
  assert.equal(ql.getQuestState('GetGirlMessage'), 'success');
  assert.equal(ql.getQuestState('GetGuardRequest'), 'active');
  assert.equal(game.itemDisplayDagger.isActive, true);
  assert.equal(game.questDisplay.primaryQuestText, 'Warn the King of danger.');
  assert.equal(c.panels.movementTutorial.isActive, true);
  assert.equal(c.world.interactable('Scene/Dynamic/Interactions/Talk_LittleGirl_Warning').isTappable, false);
  assert.equal(c.world.input.tap({ ground: { x: 1, y: 0, z: 1 }, distance: 5 }), 'ground');
  assert.equal(c.panels.movementTutorial.isActive, false, 'first walk input dismisses the movement tutorial');
  assert.equal(ctx.saveCache.getInt('castle_tutorial_ack'), 1);
  tap(c, 'Scene/Dynamic/Interactions/InvestigateIndicator_Carts');
  assert.equal(ctx.saveCache.getInt('castle_tutorial_ack_investigate'), 1);
  ctx.scheduler.tick(4);
  c.world.triggerZoneEnter('Scene/Dynamic/Trigger_GuardTutorial');
  assert.equal(c.panels.talkTutorial.isActive, true);
  tap(c, 'Scene/Dynamic/Interactions/Talk_CastleGuard_NoEntry');
  assert.equal(ctx.saveCache.getInt('castle_tutorial_ack_start_convo'), 1);
  converse(env, [0, 'Sarah']);
  assert.equal(ql.getQuestState('GetGuardRequest'), 'success');
  assert.equal(ql.getQuestState('BarTalk'), 'active');
  assert.equal(c.questDestination, 'Scene/Dynamic/Interactions/Portal_Pub');
  tap(c, 'Scene/Dynamic/NPCs/NPC_LibraryPatron1/TalkInteraction');
  converse(env);
  tap(c, 'Scene/Dynamic/Interactions/Portal_Pub');
  assert.deepEqual(shell.pending, { scene: 'Castle_Bar', entryPoint: '' });
  assert.equal(ql.getQuestState('GoToBar'), 'success', 'completed on leaving although never begun');

  // ---------------- Bar
  c = env.load();
  const patrons = [1, 2, 3, 4, 5].map((n) => `Castle_Bar/Building_Pub/NPC/NPC_BarPatron${n}/TalkInteraction`);
  assert.equal(c.world.interactable('Castle_Bar/Building_Pub/DoorInteractionFake').isTappable, false);
  for (const [i, p] of patrons.entries()) {
    tap(c, p);
    assert.equal(c.world.interactable(p).isTappable, false, 'a patron can be talked to once');
    converse(env);
    if (i === 3) {
      assert.equal(game.itemDisplayMug.isActive, true, 'the mug after the 4th talk');
      assert.equal(c.world.objects.isActiveInHierarchy(c.world.field('playerDrinkItem')), true);
    }
  }
  assert.equal(ql.getQuestState('BarTalk'), 'success');
  assert.equal(ql.getQuestState('GainCourtyardAccess'), 'active');
  assert.equal(game.questDisplay.primaryQuestText, 'Tell the castle guard about the woman.');
  assert.deepEqual(game.progress.disabledInteractions, ['NPC_BarPatron1', 'NPC_BarPatron2', 'NPC_BarPatron3', 'NPC_BarPatron4', 'NPC_BarPatron5']);
  tap(c, 'InvestigateIndicator_Stag');
  tap(c, 'Castle_Bar/Building_Pub/DoorInteractionFake');
  converse(env, ['free']);
  assert.equal(game.progress.completedBar, true);
  assert.equal(game.itemDisplayMug.isActive, false);
  assert.deepEqual(shell.pending, { scene: 'Castle_City', entryPoint: 'EntryPoint_Bar' });

  // ---------------- City, second visit
  c = env.load();
  assert.equal(c.entryPointUsed, 'EntryPoint_Bar', 'warped to the Bar entry point');
  assert.equal(c.world.interactable('Scene/Dynamic/Interactions/Talk_CastleGuard_NoEntry').isTappable, false);
  assert.equal(c.world.interactable('Scene/Dynamic/Interactions/Portal_Pub').isTappable, false);
  tap(c, 'Scene/Dynamic/Interactions/Talk_CastleGuard_Entry');
  converse(env, ['Evelyn']);
  assert.equal(ql.getQuestState('GainCourtyardAccess'), 'success');
  assert.deepEqual(shell.pending, { scene: 'Castle_Courtyard', entryPoint: '' });

  // ---------------- Courtyard
  c = env.load();
  assert.equal(ql.getQuestState('TraverseCourtyard'), 'active');
  tap(c, 'Castle_Courtyard/TalkInteraction');
  converse(env);
  assert.equal(game.progress.interactedBeggar, true);
  assert.equal(c.world.interactable('Castle_Courtyard/TalkInteraction').isTappable, false);
  tap(c, 'Castle_Courtyard/DoorInteraction');
  assert.equal(game.progress.completedCourtyard, true);
  assert.equal(ql.getQuestState('TraverseCourtyard'), 'success');

  // ---------------- WaitingRoom
  c = env.load();
  ctx.scheduler.tick(4.01); // second bark
  tap(c, 'Castle_WaitingRoom/NPC/NPC_Attendant/TalkInteraction');
  converse(env);
  assert.equal(shell.pending, null, 'not interrupted yet');
  tap(c, 'Castle_WaitingRoom/InvestigateIndicator');
  tap(c, 'Castle_WaitingRoom/NPC/NPC_Attendant/TalkInteraction');
  converse(env, ['[Interrupt]']);
  assert.equal(ql.getQuestState('InterruptAttendant'), 'success');
  assert.deepEqual(shell.pending, { scene: 'Castle_WaitingRoom2', entryPoint: '' });
  const barksBefore = events.filter((e) => e.event_type === 'dialogue_bark').length;
  ctx.scheduler.tick(10);
  assert.equal(events.filter((e) => e.event_type === 'dialogue_bark').length, barksBefore, 'barks stopped');

  // ---------------- WaitingRoom2
  c = env.load();
  assert.ok(c instanceof Controller_Castle_WaitingRoom2);
  const HALL = 'Castle_WaitingRoom2/Environment/Hallway/Interactables';
  const SIDE = 'Castle_WaitingRoom2/Environment/SideRoom/SideRoomContents/Interactables';
  assert.equal(c.world.interactable(`${HALL}/DoorToKing`).isTappable, false);
  tap(c, 'Castle_WaitingRoom2/NPC/NPC_Clerk/TalkStartInteraction');
  converse(env);
  assert.equal(ql.getQuestState('TalkToClerk'), 'success');
  assert.equal(ql.getQuestState('JustWait'), 'active');
  assert.equal(c.timerRunning, true);
  assert.equal(c.world.interactable(`${SIDE}/Vase/InvestigateIndicator`, 'LookInteraction').isTappable, false, 'side room hidden');
  tap(c, `${HALL}/DoorToKing`);
  tap(c, `${HALL}/BedroomDoor/BedroomDoor_Closed/InvestigateIndicator_DoorClosed`, 'LookInteraction');
  converse(env, ['[Open Door]']);
  assert.equal(c.world.interactable(`${SIDE}/Vase/InvestigateIndicator`, 'LookInteraction').isTappable, true, 'SetActive(SideRoomContents,true)');
  tap(c, `${SIDE}/Vase/InvestigateIndicator`, 'LookInteraction');
  converse(env);
  assert.equal(game.dialogue.getVariable('WaitingRoom_BrokeVase'), true);
  assert.equal(game.progress.interactedVase, true);
  assert.equal(c.world.objects.isActiveInHierarchy(`${SIDE}/Vase/BrokenVase`), true);
  assert.equal(c.world.interactable(`${SIDE}/Vase/InvestigateIndicator`, 'LookInteraction').isTappable, false);
  assert.equal(c.world.interactable('Castle_WaitingRoom2/NPC/NPC_Clerk/TalkEndInteraction').isTappable, false);
  for (let t = 0; t < 70 && c.timerRunning; t++) ctx.scheduler.tick(1);
  assert.equal(ql.getQuestState('JustWait'), 'success');
  assert.equal(c.world.interactable(`${HALL}/DoorToKing`).isTappable, false);
  tap(c, 'Castle_WaitingRoom2/NPC/NPC_Clerk/TalkEndInteraction');
  converse(env, [0, '[Hand Over Dagger]']);
  assert.equal(game.dialogue.getVariable('LostDagger'), true);
  assert.equal(game.itemDisplayDagger.isActive, false);
  assert.ok(audio.some((a) => a.resource === 'CastleQuest/Audio/DaggerEquip'));
  assert.equal(game.progress.completedWaiting, true);
  assert.deepEqual(shell.pending, { scene: 'Castle_ChangingRoom', entryPoint: '' });

  // ---------------- ChangingRoom
  c = env.load();
  const prompts = [];
  c.on('confirmation', (e) => prompts.push(e.text));
  c.optionButtonOnClick(1);
  c.cancelButtonOnClick();
  c.optionButtonOnClick(2);
  c.confirmButtonOnClick();
  assert.deepEqual(prompts, [localize('castle_clothing_prompt_1'), localize('castle_clothing_prompt_final')]);
  assert.equal(game.progress.selectedClothingIndex, 2);
  assert.equal(ql.getQuestState('ChangeClothes'), 'success');

  // ---------------- ThroneRoom
  c = env.load();
  const capes = c.world.field('clothingElements2');
  assert.equal(c.world.objects.isActiveInHierarchy(capes[0]), true);
  assert.equal(c.world.objects.isActiveInHierarchy(c.world.field('clothingElements0')[0]), false);
  tap(c, 'Castle_ThroneRoom/KingsDog/InvestigateIndicator');
  tap(c, 'Castle_ThroneRoom/NPC/NPC_KING/TalkInteraction');
  converse(env);
  assert.equal(ql.getQuestState('WarnKing'), 'success');
  assert.equal(ctx.progression.completedCastle, true);
  assert.deepEqual(shell.pending, { scene: 'Castle_Ending', entryPoint: '' });

  // ---------------- Ending
  c = env.load();
  c.exitButtonOnClick();
  assert.equal(shell.exited, true);
  assert.equal(GameController.instance, null);

  assert.deepEqual(shell.loads, ['Castle_City@', 'Castle_Bar@', 'Castle_City@EntryPoint_Bar', 'Castle_Courtyard@',
    'Castle_WaitingRoom@', 'Castle_WaitingRoom2@', 'Castle_ChangingRoom@', 'Castle_ThroneRoom@', 'Castle_Ending@']);
  // WorldController.OnLeavingScene flushes the event buffer on every world-scene exit
  assert.deepEqual(sends, ['Castle_City', 'Castle_Bar', 'Castle_City', 'Castle_Courtyard', 'Castle_WaitingRoom', 'Castle_WaitingRoom2', 'Castle_ThroneRoom']);

  // ---- exact Castle call-site events, in order
  const castle = events.filter((e) => CASTLE_TYPES.has(e.event_type)).map(brief);
  assert.deepEqual(castle, [
    ['parameters_scene', 'Castle_City', {}],
    ['progress_scene', 'Castle_City', '0'],
    ['interact_npc', 'Castle_City', 'NPC_Child'],
    ['interact_object', 'Castle_City', 'CastleCity_Carts'],
    ['interact_npc', 'Castle_City', 'NPC_CastleGuard'],
    ['interact_npc', 'Castle_City', 'NPC_LibraryPatron1'],
    ['parameters_scene', 'Castle_Bar', {}],
    ['interact_npc', 'Castle_Bar', 'NPC_BarPatron1'],
    ['interact_npc', 'Castle_Bar', 'NPC_BarPatron2'],
    ['interact_npc', 'Castle_Bar', 'NPC_BarPatron3'],
    ['interact_npc', 'Castle_Bar', 'NPC_BarPatron4'],
    ['interact_npc', 'Castle_Bar', 'NPC_BarPatron5'],
    ['interact_object', 'Castle_Bar', 'CastleBar_Stag'],
    ['interact_npc', 'Castle_Bar', 'NPC_BarGuard'],
    ['parameters_scene', 'Castle_City', {}],
    ['interact_npc', 'Castle_City', 'NPC_CastleGuard'],
    ['parameters_scene', 'Castle_Courtyard', {}],
    ['interact_npc', 'Castle_Courtyard', 'NPC_Beggar'],
    ['parameters_scene', 'Castle_WaitingRoom', {}],
    ['interact_npc', 'Castle_WaitingRoom', 'NPC_Attendant'],
    ['interact_object', 'Castle_WaitingRoom', 'WaitingRoom_Note'],
    ['interact_npc', 'Castle_WaitingRoom', 'NPC_Attendant'],
    ['parameters_scene', 'Castle_WaitingRoom2', {}],
    ['interact_npc', 'Castle_WaitingRoom2', 'NPC_Clerk'],
    ['interact_object', 'Castle_WaitingRoom2', 'WaitingRoom_DoorToKing'],
    ['interact_object', 'Castle_WaitingRoom2', 'WaitingRoom_BedroomDoor'],
    ['interact_object', 'Castle_WaitingRoom2', 'WaitingRoom_Vase'],
    ['interact_npc', 'Castle_WaitingRoom2', 'NPC_Clerk'],
    ['interact_ui', 'Castle_ChangingRoom', 'clothing_button_1'],
    ['player_appearance_apparel', 'Castle_ChangingRoom', 'red', { type: 'outfit_color', object_id: 'castle_outfit' }],
    ['interact_ui', 'Castle_ChangingRoom', 'clothing_cancel'],
    ['interact_ui', 'Castle_ChangingRoom', 'clothing_button_2'],
    ['player_appearance_apparel', 'Castle_ChangingRoom', 'flamboyant', { type: 'outfit_color', object_id: 'castle_outfit' }],
    ['interact_ui', 'Castle_ChangingRoom', 'clothing_confirm'],
    ['parameters_scene', 'Castle_ThroneRoom', {}],
    ['interact_object', 'Castle_ThroneRoom', 'ThroneRoom_Dog'],
    ['interact_npc', 'Castle_ThroneRoom', 'NPC_KING'],
    ['progress_scene', 'Castle_ThroneRoom', '1'],
    ['progress_game', 'Castle_ThroneRoom', '0.5'],
    ['interact_ui', 'Castle_Ending', 'button_exit'],
  ]);

  // CQ-03/CQ-04 share a timestamp (transaction)
  const pick = events.filter((e) => e.scene === 'Castle_ChangingRoom');
  assert.equal(pick[0].timestamp, pick[1].timestamp);

  // ---- dialogue events: each value is "<Title>_<entryID>", clicks carry the response time
  const dlg = events.filter((e) => e.event_type.startsWith('dialogue_') || e.event_type === 'interact_dialogue');
  const titles = new Set(DIALOGUE.conversations.map((x) => x.title));
  for (const e of dlg) {
    const m = /^(.*)_(\d+)$/.exec(e.value);
    assert.ok(m && titles.has(m[1]), e.value);
    const conv = DIALOGUE.conversations.find((x) => x.title === m[1]);
    assert.ok(conv.entries.some((en) => en.id === Number(m[2])), e.value);
    if (e.event_type === 'interact_dialogue') assert.equal(e.aux, '0.75');
    else assert.equal(e.aux, undefined);
  }
  const convoOf = (title) => dlg.filter((e) => e.event_type === 'dialogue_convo' && e.value.startsWith(`${title}_`)).map((e) => Number(e.value.split('_').pop()));
  assert.equal(convoOf('LittleGirl_Warning')[0], 1);
  assert.deepEqual(convoOf('BarTalk').slice(0, 3), [29, 30, 31]);
  assert.ok(dlg.some((e) => e.event_type === 'interact_dialogue' && e.value === 'Attendant_Interruption_8'), '[Interrupt] = entry 8');
  const barks = dlg.filter((e) => e.event_type === 'dialogue_bark').map((e) => e.value);
  assert.deepEqual(barks.slice(0, 2), ['CastleCity_Carts_1', 'CastleBar_Stag_1']);
  const attendantBarks = barks.filter((v) => v.startsWith('Attendant_Interruption_Barks_'));
  assert.deepEqual(attendantBarks.slice(0, 3), ['Attendant_Interruption_Barks_1', 'Attendant_Interruption_Barks_2', 'Attendant_Interruption_Barks_3']);
  assert.ok(barks.includes('WaitingRoom_Note_1') && barks.includes('WaitingRoom_DoorToKing_1') && barks.includes('ThroneRoom_Dog_1'));

  // ---- saves
  const vars = JSON.parse(ctx.prefs.getString('u1_castle_dialogue_variables'));
  assert.equal(vars.BarPatronTalkCount, '5');
  assert.equal(vars.LostDagger, 'true');
  assert.equal(vars.Attendant_Interrupted, 'true');
  assert.equal(vars.WaitingRoom_BrokeVase, 'true');
  assert.deepEqual(JSON.parse(ctx.prefs.getString('u1_castle_dialogue_quests_complete')),
    ['GetGirlMessage', 'GetGuardRequest', 'GoToBar', 'BarTalk', 'GainCourtyardAccess', 'TraverseCourtyard', 'InterruptAttendant', 'TalkToClerk', 'JustWait', 'ChangeClothes', 'WarnKing']);
  assert.equal(ctx.prefs.getInt('u1_castle_complete'), 1);
  assert.equal(ctx.prefs.getInt('u1_castle_interact_beggar'), 1);
  assert.equal(ctx.prefs.getInt('u1_castle_interact_vase'), 1);
  // the exit cleared the quest states (QuestManager.ClearQuestStates)
  assert.equal(ql.getQuestState('WarnKing'), 'unassigned');
});

test('Bar in variant 3: the first BarTalk completes the quest and enables the real door', () => {
  const prefs = new MemoryPrefs();
  prefs.setString('u1_castle_dialogue_quests_complete', JSON.stringify(['GetGirlMessage', 'GetGuardRequest', 'GoToBar']));
  const env = setup({ prefs, appVariant: 3 });
  env.game.start();
  const c = env.load();
  tap(c, 'Castle_Bar/Building_Pub/NPC/NPC_BarPatron6/TalkInteraction');
  converse(env);
  assert.equal(env.game.dialogue.questLog.getQuestState('BarTalk'), 'success');
  assert.equal(c.world.interactable('Castle_Bar/Building_Pub/DoorInteractionReal').isTappable, true);
  tap(c, 'Castle_Bar/Building_Pub/DoorInteractionReal');
  assert.deepEqual(env.shell.pending, { scene: 'Castle_City', entryPoint: 'EntryPoint_Bar' });
});

test('Bar resume keeps used patrons disabled; HUD exit button logs CQ-09', () => {
  const prefs = new MemoryPrefs();
  prefs.setString('u1_castle_dialogue_quests_complete', JSON.stringify(['GetGirlMessage', 'GetGuardRequest', 'GoToBar']));
  prefs.setString('u1_castle_dialogue_disabled_interacts', JSON.stringify(['NPC_BarPatron2']));
  const env = setup({ prefs });
  env.game.start();
  const c = env.load();
  assert.equal(c.world.interactable('Castle_Bar/Building_Pub/NPC/NPC_BarPatron2/TalkInteraction').isTappable, false);
  assert.equal(c.world.interactable('Castle_Bar/Building_Pub/NPC/NPC_BarPatron1/TalkInteraction').isTappable, true);
  env.events.length = 0;
  env.game.exitButtonOnClick();
  assert.deepEqual(env.events.map(brief), [['interact_ui', 'Castle_Bar', 'button_module_exit']]);
  assert.deepEqual(env.analytics.at(-1), ['Game_Module_Abort', { Module: 'CastleQuest' }]);
  assert.equal(env.shell.exited, true);
});

test('WaitingRoom2: the 60 s wait; input is ignored during conversations', () => {
  const prefs = new MemoryPrefs();
  prefs.setString('u1_castle_dialogue_quests_complete', JSON.stringify(['InterruptAttendant', 'TalkToClerk']));
  const env = setup({ prefs });
  env.game.start();
  const c = env.load();
  assert.equal(c.timerRunning, true, 'resume mid-wait restarts the timer');
  env.ctx.scheduler.tick(59.9);
  assert.equal(c.timerRunning, true);
  env.ctx.scheduler.tick(0.2);
  assert.equal(c.timerRunning, false);
  assert.equal(env.game.dialogue.questLog.getQuestState('JustWait'), 'success');
  const t = c.world.interactable('Castle_WaitingRoom2/NPC/NPC_Clerk/TalkEndInteraction');
  c.world.input.tap({ interaction: t });
  c.world.player.nav.arrived();
  assert.equal(env.game.dialogue.isConversationActive, true);
  assert.equal(c.world.input.tap({ interaction: t }), 'ignored');
});
