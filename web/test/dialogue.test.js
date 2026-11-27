import { test } from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import { createContext } from '../logic/core/context.js';
import { FixedClock } from '../logic/core/clock.js';
import { MemoryPrefs } from '../logic/core/storage.js';
import { Scheduler } from '../logic/core/scheduler.js';
import {
  DialogueSystem, DialogueDatabase, BarkHistory, BarkOrder, LuaWatchFrequency, QuestLog,
  DialogueTrackableUI, DialogueTrackableBarkUI, DialogueSystemCallbackMap, DialogueEventCaller,
  DialogueUIOverrideController, parseSequence, sequenceDuration, setActiveCommands, lua,
} from '../logic/dialogue/index.js';

const DATA = JSON.parse(fs.readFileSync(new URL('../data/dialogue.json', import.meta.url), 'utf8'));

function newSystem(opts = {}) {
  const scheduler = new Scheduler();
  const d = new DialogueSystem({ database: DATA, scheduler, ...opts });
  return { d, scheduler };
}

/** Run the active conversation: tick time, pick menu choices from `choices` (index or text prefix). */
function run(d, scheduler, choices = [], { dt = 0.5, max = 2000, title = null, actor = null, conversant = null } = {}) {
  const seen = [];
  const off = d.on('subtitle', (s) => seen.push(s.entryId));
  if (title) d.startConversation(title, actor, conversant);
  const picks = [...choices];
  for (let i = 0; i < max && d.isConversationActive; i++) {
    if (d.currentResponses) {
      const want = picks.length ? picks.shift() : 0;
      const idx = typeof want === 'number' ? want : d.currentResponses.findIndex((r) => r.text.includes(want));
      assert.ok(idx >= 0 && idx < d.currentResponses.length, `choice ${want} not in ${d.currentResponses.map((r) => r.text)}`);
      d.clickResponse(idx);
    } else scheduler.tick(dt);
  }
  off();
  assert.equal(d.isConversationActive, false, 'conversation did not end');
  return seen;
}

// ------------------------------------------------------------------ Lua subset

test('lua: every condition and script in dialogue.json parses', () => {
  const conds = new Set(); const scripts = new Set();
  for (const c of DATA.conversations) {
    for (const e of c.entries) { if (e.conditions) conds.add(e.conditions); if (e.script) scripts.add(e.script); }
  }
  assert.ok(conds.size >= 30 && scripts.size >= 20);
  for (const c of conds) assert.doesNotThrow(() => lua.parseExpression(c), c);
  for (const s of scripts) assert.doesNotThrow(() => lua.parse(s), s);
});

test('lua: comparisons, booleans, numbers, and/or/not', () => {
  const vars = new Map([['A', 3], ['B', true], ['C', false], ['S', 'x']]);
  const env = { Variable: { get: (k) => (vars.has(k) ? vars.get(k) : null), set: (k, v) => vars.set(k, v) } };
  const t = (src) => lua.isTrue(src, env);
  assert.equal(t('Variable["A"] == 3'), true);
  assert.equal(t('Variable["A"] ~= 3'), false);
  assert.equal(t('Variable["A"] > 2'), true);
  assert.equal(t('Variable["A"] < 2'), false);
  assert.equal(t('Variable["A"] >= 3'), true);
  assert.equal(t('Variable["A"] <= 2.5'), false);
  assert.equal(t('Variable["B"] == true'), true);
  assert.equal(t('Variable["C"] == false'), true);
  assert.equal(t('Variable["B"] == true and Variable["A"] == 3'), true);
  assert.equal(t('Variable["C"] or Variable["A"] == 1'), false);
  assert.equal(t('not Variable["C"]'), true);
  assert.equal(t('not (Variable["A"] == 3) or Variable["B"]'), true);
  assert.equal(t("Variable['S'] == 'x'"), true);
  assert.equal(t('Variable["Missing"] == nil'), true);
  assert.equal(t('Variable["A"] == "3"'), false, '== never coerces');
  assert.equal(t(''), true, 'empty condition is true');
  assert.equal(t(null), true);
  // errors (comparing a number with nil, syntax errors) make the condition false
  let errors = 0;
  assert.equal(lua.isTrue('Variable["Missing"] > 1', env, () => errors++), false);
  assert.equal(lua.isTrue('Variable["A"] ==', env, () => errors++), false);
  assert.equal(lua.isTrue('print("x")', env, () => errors++), false, 'calls are not supported');
  assert.equal(errors, 3);
  // and/or return operands; true/false/number literals
  assert.equal(lua.evaluate('false or 7', env), 7);
  assert.equal(lua.evaluate('nil and 1', env), null);
  assert.equal(lua.evaluate('-Variable["A"] + 10 * 2', env), 17);
  assert.equal(lua.evaluate('"a" .. 1', env), 'a1');
});

test('lua: assignments and increments', () => {
  const vars = new Map([['N', 0]]);
  const env = { Variable: { get: (k) => (vars.has(k) ? vars.get(k) : null), set: (k, v) => vars.set(k, v) } };
  lua.runScript('Variable["N"] = Variable["N"] + 1', env);
  lua.runScript('Variable["N"] = Variable["N"] + 1; Variable["F"] = true', env);
  assert.equal(vars.get('N'), 2);
  assert.equal(vars.get('F'), true);
  lua.runScript('Variable["Attendant_Interrupt_BarkCount"] = 13', env);
  assert.equal(vars.get('Attendant_Interrupt_BarkCount'), 13);
  assert.equal(lua.run('return Variable["N"] * 2', env), 4);
});

test('lua: no eval or Function in the dialogue module', () => {
  for (const f of fs.readdirSync(new URL('../logic/dialogue/', import.meta.url))) {
    const src = fs.readFileSync(new URL(`../logic/dialogue/${f}`, import.meta.url), 'utf8');
    assert.ok(!/\beval\s*\(|new\s+Function\s*\(|\bFunction\s*\(/.test(src), f);
  }
});

// ------------------------------------------------------------------ sequences

test('sequences: parse, {{end}}, durations, SetActive', () => {
  const cmds = parseSequence('Delay({{end}}); Camera(Closeup_Vase,Vase,0.1);SetActive(UnbrokenVase,false); SetActive(BrokenVase,true);', { end: 2.5 });
  assert.deepEqual(cmds.map((c) => c.name), ['Delay', 'Camera', 'SetActive', 'SetActive']);
  assert.deepEqual(cmds[1].args, ['Closeup_Vase', 'Vase', '0.1']);
  assert.equal(sequenceDuration(cmds), 2.5);
  assert.deepEqual(setActiveCommands(cmds), [{ name: 'UnbrokenVase', active: false }, { name: 'BrokenVase', active: true }]);
  assert.equal(sequenceDuration(parseSequence('None()')), 0);
  assert.equal(sequenceDuration(parseSequence('Camera(Closeup_Guard,NPC_CastleGuard,0.5)')), 0.5);
  assert.equal(sequenceDuration(parseSequence('Delay(1)@2; required SetActive(X)')), 3);
});

// ------------------------------------------------------------------ database / quests

test('database: variables, actors, quests, French text', () => {
  const db = new DialogueDatabase(DATA);
  assert.equal(db.conversations.length, 37);
  assert.deepEqual(db.variables.map((v) => [v.name, v.initialValue, v.type]), [
    ['Alert', '', 'Text'], ['GameVariant', 0, 'Number'], ['BarPatronTalkCount', 0, 'Number'],
    ['AttendantLoopPosition', 0, 'Number'], ['Bartender_HauntedConvo', false, 'Boolean'],
    ['Attendant_Interrupt_BarkCount', 0, 'Number'], ['WaitingRoom_BrokeVase', false, 'Boolean'],
    ['Attendant_Interrupted', false, 'Boolean'], ['LostDagger', false, 'Boolean'],
  ]);
  assert.equal(db.isPlayer(1), true);
  assert.equal(db.isPlayer(2), false);
  const e = db.getEntry(1, 1);
  assert.equal(db.getText(e), 'Hey there! Hey! You have to help me!');
  assert.equal(db.getText(e, 'fr'), "Hey ! Hey ! Vous devez m'aider !");
});

test('quest log: states, done, tracking, entries, events', () => {
  const changes = [];
  const ql = new QuestLog(DATA.quests, { onStateChange: (q, s) => changes.push([q, s]) });
  assert.equal(ql.getQuestState('BarTalk'), 'unassigned');
  ql.startQuest('BarTalk');
  assert.equal(ql.isQuestActive('BarTalk'), true);
  assert.equal(ql.isQuestDone('BarTalk'), false);
  ql.completeQuest('BarTalk');
  assert.equal(ql.isQuestDone('BarTalk'), true);
  ql.failQuest('GoToBar');
  assert.equal(ql.isQuestDone('GoToBar'), true, 'failure counts as done');
  ql.setQuestState('GoToBar', 1);
  assert.equal(ql.isQuestUnassigned('GoToBar'), true);
  assert.equal(ql.isQuestTrackingAvailable('WarnKing'), true);
  ql.setQuestField('WarnKing', 'Entry Count', 1);
  ql.setQuestField('WarnKing', 'Entry 1', 'Find the King');
  ql.setQuestEntryState('WarnKing', 1, 'active');
  assert.equal(ql.getQuestEntryCount('WarnKing'), 1);
  assert.equal(ql.getQuestEntry('WarnKing', 1), 'Find the King');
  assert.equal(ql.getQuestEntryState('WarnKing', 1), 'active');
  assert.deepEqual(changes.slice(0, 4), [['BarTalk', 'active'], ['BarTalk', 'success'], ['GoToBar', 'failure'], ['GoToBar', 'unassigned']]);
  let warned = 0;
  const q2 = new QuestLog(DATA.quests, { warn: () => warned++ });
  q2.setQuestState('Nope', 'active');
  assert.equal(warned, 1);
});

// ------------------------------------------------------------------ conversations

test('conversation: LittleGirl_Warning walks START -> group -> lines, player menu', () => {
  const { d, scheduler } = newSystem();
  const events = [];
  d.on('conversationStart', (e) => events.push(['start', e.title]));
  d.on('responses', (e) => events.push(['menu', e.responses.map((r) => r.entryId)]));
  d.on('conversationEnd', (e) => events.push(['end', e.title]));
  const lines = [];
  d.on('subtitle', (s) => lines.push(s.entryId));
  assert.equal(d.startConversation('LittleGirl_Warning', 'player', 'girl'), true);
  assert.equal(d.isConversationActive, true);
  assert.equal(d.startConversation('BarTalk'), false, 'only one conversation at a time');
  run(d, scheduler, [0]);
  assert.equal(lines[0], 1, 'the group "Start Variants" is transparent');
  assert.deepEqual(events[0], ['start', 'LittleGirl_Warning']);
  assert.ok(events.some((e) => e[0] === 'menu'));
  assert.deepEqual(events.at(-1), ['end', 'LittleGirl_Warning']);
});

test('conversation: BarTalk content depends on BarPatronTalkCount (groups with conditions)', () => {
  const { d, scheduler } = newSystem();
  const firsts = [];
  for (let n = 0; n < 8; n++) {
    assert.equal(d.getVariable('BarPatronTalkCount'), n);
    const lines = run(d, scheduler, [], { title: 'BarTalk' });
    firsts.push(lines[0]);
  }
  assert.deepEqual(firsts, [29, 152, 62, 68, 100, 105].concat(firsts.slice(6)));
  assert.equal(d.getVariable('BarPatronTalkCount'), 8);
});

test('conversation: Attendant_Interruption loop positions unlock choices; [Interrupt] sets the flag', () => {
  const { d, scheduler } = newSystem();
  const first = run(d, scheduler, [], { title: 'Attendant_Interruption' });
  assert.deepEqual(first, [4], 'first visit: one line, no choices');
  assert.equal(d.getVariable('AttendantLoopPosition'), 1);
  let menu = null;
  const off = d.on('responses', (e) => { menu ??= e.responses.map((r) => r.text); });
  run(d, scheduler, ['[Wait]'], { title: 'Attendant_Interruption' });
  off();
  assert.deepEqual(menu, ['[Wait]', '[Tap Foot]', '[Interrupt]'], 'position 2 unlocks [Tap Foot]');
  assert.equal(d.getVariable('Attendant_Interrupted'), false);
  run(d, scheduler, ['[Interrupt]', 0, 0], { title: 'Attendant_Interruption' });
  assert.equal(d.getVariable('Attendant_Interrupted'), true);
});

test('conversation: Clerk_DoneWaiting branches on WaitingRoom_BrokeVase; [Hand Over Dagger] sets LostDagger', () => {
  for (const broke of [false, true]) {
    const { d, scheduler } = newSystem();
    d.setVariable('WaitingRoom_BrokeVase', broke);
    const texts = [];
    const off = d.on('subtitle', (s) => texts.push(s.text));
    run(d, scheduler, broke ? [0, '[Hand Over Dagger]'] : ['[Hand Over Dagger]'], { title: 'Clerk_DoneWaiting' });
    off();
    assert.equal(texts.some((t) => /crash/i.test(t)), broke);
    assert.equal(d.getVariable('LostDagger'), true);
  }
});

test('conversation: a single PC response plays automatically; menus wait for clicks', () => {
  const { d, scheduler } = newSystem();
  let menus = 0;
  d.on('responses', () => menus++);
  const lines = run(d, scheduler, [], { title: 'Clerk_StartWaiting' });
  assert.deepEqual(lines, [1, 2, 3]);
  assert.equal(menus, 0);
});

test('conversation: Passthrough and Block on false conditions (synthetic database)', () => {
  const db = {
    actors: { 1: { Name: 'Player', IsPlayer: true }, 2: { Name: 'NPC', IsPlayer: false } },
    quests: [], variables: [{ id: 1, Name: 'X', 'Initial Value': 0 }],
    conversations: [{ id: 1, title: 'T', actor: 1, conversant: 2, entries: [
      { id: 0, actor: 1, title: 'START', text: null, sequence: 'None()', links: [{ conversation: 1, entry: 1 }, { conversation: 1, entry: 2 }] },
      { id: 1, actor: 2, text: 'blocked', conditions: 'Variable["X"] == 1', falseConditionAction: 'Block', links: [{ conversation: 1, entry: 3 }] },
      { id: 2, actor: 2, text: 'pass', conditions: 'Variable["X"] == 1', falseConditionAction: 'Passthrough', links: [{ conversation: 1, entry: 4 }] },
      { id: 3, actor: 2, text: 'after blocked', links: [] },
      { id: 4, actor: 2, text: 'after pass', script: 'Variable["X"] = 5', links: [] },
    ] }],
  };
  const scheduler = new Scheduler();
  const d = new DialogueSystem({ database: db, scheduler });
  assert.deepEqual(run(d, scheduler, [], { title: 'T' }), [4]);
  assert.equal(d.getVariable('X'), 5);
});

test('conversation: continue() skips a line and reports it cancelled; French subtitles', () => {
  const { d, scheduler } = newSystem({ language: 'fr' });
  const cancelled = []; const texts = [];
  d.on('conversationLineCancelled', (s) => cancelled.push(s.entryId));
  d.on('subtitle', (s) => texts.push(s.text));
  d.startConversation('LibraryPatron_LibraryClosed');
  assert.equal(d.isConversationActive, true);
  d.continue();
  assert.equal(d.isConversationActive, false);
  assert.equal(cancelled.length, 1);
  const e = DATA.conversations.find((c) => c.title === 'LibraryPatron_LibraryClosed').entries.find((x) => x.id === cancelled[0]);
  assert.equal(texts[0], e.extra.fr);
  scheduler.tick(10);
});

test('conversation: subtitles last max(2, chars/15) seconds by default', () => {
  const { d, scheduler } = newSystem();
  const subs = [];
  d.on('subtitle', (s) => subs.push(s));
  d.startConversation('LittleGirl_Warning');
  const s = subs[0];
  assert.equal(s.duration, Math.max(2, s.text.length / 15));
  scheduler.tick(s.duration - 0.01);
  assert.equal(subs.length, 1);
  scheduler.tick(0.02);
  assert.equal(subs.length, 2);
});

// ------------------------------------------------------------------ barks

test('barks: Sequential history, START responses only, scripts run', () => {
  const { d } = newSystem();
  const h = new BarkHistory(BarkOrder.Sequential);
  const a = d.bark('CastleBar_Stairs', 'player', null, h);
  const b = d.bark('CastleBar_Stairs', 'player', null, h);
  assert.equal(a.entryId, 1);
  assert.equal(b.entryId, 1, 'only START links are bark candidates');
  const seq = [];
  for (let i = 0; i < 18; i++) seq.push(d.bark('Attendant_Interruption_Barks', 'att', 'friend').entryId);
  assert.deepEqual(seq, [1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 14]);
  assert.equal(new BarkHistory(BarkOrder.Random).getNextIndex(4, () => 0.99), 3);
  assert.equal(new BarkHistory(BarkOrder.FirstValid).getNextIndex(4), 0);
});

test('barks: barkEnd after the bark UI duration (4 s)', () => {
  const { d, scheduler } = newSystem();
  const ends = [];
  d.on('barkEnd', (e) => ends.push(e.speaker));
  d.bark('ThroneRoom_Dog', 'player');
  scheduler.tick(3.9);
  assert.equal(ends.length, 0);
  scheduler.tick(0.2);
  assert.deepEqual(ends, ['player']);
});

// ------------------------------------------------------------------ observers / glue

test('lua observers fire on change, every dialogue entry', () => {
  const { d, scheduler } = newSystem();
  const seen = [];
  d.addLuaObserver('Variable["LostDagger"]', LuaWatchFrequency.EveryDialogueEntry, (expr, v) => seen.push([expr, v]));
  d.setVariable('WaitingRoom_BrokeVase', false);
  run(d, scheduler, ['[Hand Over Dagger]'], { title: 'Clerk_DoneWaiting' });
  assert.deepEqual(seen, [['Variable["LostDagger"]', true]]);
});

test('glue: callback map, event caller, UI override controller', () => {
  const { d, scheduler } = newSystem();
  const map = new DialogueSystemCallbackMap(d);
  const got = [];
  for (const n of ['onConversationStart', 'onConversationEnd', 'onConversationLineSkipped', 'onBarkLine', 'onQuestStateChange']) map.on(n, (x) => got.push([n, typeof x === 'string' ? x : x.conversationTitle]));
  const ctl = new DialogueUIOverrideController(d);
  ctl.startConversationWorld('LibraryPatron_LibraryClosed');
  d.continue();
  d.bark('ThroneRoom_Key', 'p');
  d.questLog.startQuest('WarnKing');
  assert.deepEqual(got, [
    ['onConversationStart', 'LibraryPatron_LibraryClosed'],
    ['onConversationLineSkipped', 'LibraryPatron_LibraryClosed'],
    ['onConversationEnd', 'LibraryPatron_LibraryClosed'],
    ['onBarkLine', 'ThroneRoom_Key'],
    ['onQuestStateChange', 'WarnKing'],
  ]);
  const caller = new DialogueEventCaller(d);
  caller.incrementInteger('BarPatronTalkCount'); caller.incrementInteger('BarPatronTalkCount'); caller.decrementInteger('BarPatronTalkCount');
  caller.setFlag('LostDagger');
  assert.equal(d.getVariable('BarPatronTalkCount'), 1);
  assert.equal(d.getVariable('LostDagger'), true);
  caller.clearFlag('LostDagger');
  assert.equal(d.getVariable('LostDagger'), false);
  scheduler.tick(5);
});

// ------------------------------------------------------------------ trackable UI events

function loggedCtx() {
  const ctx = createContext({ clock: new FixedClock(new Date('2019-06-04T14:15:22.481Z'), -240), prefs: new MemoryPrefs() });
  ctx.logger.startGame('u1');
  ctx.saveCache.initializeUser('u1');
  ctx.scenes.current = 'Castle_City';
  const events = [];
  ctx.logger.listeners.add((e) => events.push(e));
  return { ctx, events };
}

test('DialogueTrackableUI: dialogue_convo per shown line, interact_dialogue with response time (CMN-01/02)', () => {
  const { ctx, events } = loggedCtx();
  const analytics = [];
  const d = new DialogueSystem({ database: DATA, scheduler: ctx.scheduler });
  const ui = new DialogueTrackableUI({ ctx, analytics: { logEvent: (id, p) => analytics.push([id, p]) } });
  d.setDialogueUI(ui);
  const tut = [];
  ui.events.on('responseTutorial', (e) => tut.push(e.visible));
  d.startConversation('CastleGuard_NoEntry', 'player', 'guard');
  for (let i = 0; i < 500 && d.isConversationActive; i++) {
    if (d.currentResponses) { ctx.scheduler.tick(0.25); ctx.scheduler.tick(0.25); ctx.scheduler.tick(0.25); d.clickResponse(0); } else ctx.scheduler.tick(0.5);
  }
  assert.equal(d.isConversationActive, false);
  const convo = events.filter((e) => e.event_type === 'dialogue_convo');
  const clicks = events.filter((e) => e.event_type === 'interact_dialogue');
  assert.ok(convo.length > 3 && clicks.length >= 1);
  for (const e of [...convo, ...clicks]) { assert.equal(e.scene, 'Castle_City'); assert.match(e.value, /^CastleGuard_NoEntry_\d+$/); }
  for (const e of convo) assert.equal(e.aux, undefined);
  for (const e of clicks) assert.equal(e.aux, '0.75');
  // the chosen response's entry is shown next as a PC line (showPCSubtitlesDuringLine = 1)
  const firstClick = events.indexOf(clicks[0]);
  assert.equal(events[firstClick + 1].value, clicks[0].value);
  assert.deepEqual(tut.slice(0, 2), [true, false]);
  assert.equal(ui.acknowledgedTutorialRespond, true);
  assert.equal(ctx.saveCache.getInt('castle_tutorial_ack_respond'), 1);
  assert.equal(analytics.length, 1);
  assert.equal(analytics[0][0], 'Game_Dialogue_Convo');
  ui.dispose();
});

test('DialogueTrackableBarkUI: dialogue_bark "<Title>_<id>" (CMN-03)', () => {
  const { ctx, events } = loggedCtx();
  const d = new DialogueSystem({ database: DATA, scheduler: ctx.scheduler });
  d.setBarkUI(new DialogueTrackableBarkUI({ ctx }));
  d.bark('CastleCity_Pub', 'player', null, new BarkHistory(BarkOrder.Sequential));
  assert.deepEqual(events.map((e) => [e.event_type, e.scene, e.value, e.aux]), [['dialogue_bark', 'Castle_City', 'CastleCity_Pub_1', undefined]]);
});
