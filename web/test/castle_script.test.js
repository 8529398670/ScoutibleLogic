// Validates the Castle Quest screenplay source (data/castle_script/*.json):
// references into dialogue.json / castle.json, take structure, full branch
// coverage, and that docs/screenplay/*.md is regenerated.
import { test } from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';
import { loadAll, render, dialogueDb, isVisible, allBeats, walkBeats, rejoinSequence, OUT_DIR } from '../tools/gen_screenplay.mjs';
import { AUDIO, CASTLE_SCENES } from '../logic/castle/config.js';

const all = loadAll();
const { index, scenes, castle } = all;
const db = dialogueDb(all.dialogue);
const AUDIO_CUES = new Set([...Object.values(AUDIO).map((a) => a.split('/').pop()), 'DoorKnock', 'InteractPaper', 'fadeOut']);
const allow = index.allowlist || {};

const conv = (title) => db.byTitle.get(title);
const isPlayerEntry = (e) => db.actorName(e.actor) === 'Player';

function reachable(c) {
  const start = c.entries.find((e) => e.title === 'START') ?? c.entries[0];
  const seen = new Set([start.id]);
  const q = [start];
  while (q.length) {
    const e = q.shift();
    for (const l of e.links || []) if (l.conversation === c.id && !seen.has(l.entry)) { seen.add(l.entry); q.push(c.entryMap.get(l.entry)); }
  }
  return seen;
}

/** Can `to` be reached from `from` in one step, passing only through invisible (group/silent) entries? */
function follows(c, from, to) {
  const seen = new Set();
  const q = [from];
  while (q.length) {
    const id = q.shift();
    for (const l of c.entryMap.get(id)?.links || []) {
      if (l.conversation !== c.id || seen.has(l.entry)) continue;
      seen.add(l.entry);
      if (l.entry === to) return true;
      if (!isVisible(c.entryMap.get(l.entry))) q.push(l.entry);
    }
  }
  return false;
}
const startId = (c) => (c.entries.find((e) => e.title === 'START') ?? c.entries[0]).id;

test('scene files: ids, Unity scenes, headings', () => {
  assert.equal(new Set(index.scenes).size, index.scenes.length);
  for (const s of scenes) {
    assert.ok(s.id && s.title && s.heading, `${s.id}: id/title/heading`);
    assert.ok(CASTLE_SCENES.includes(s.unityScene), `${s.id}: unknown Unity scene ${s.unityScene}`);
    assert.ok(castle.scenes[s.unityScene], `${s.id}: not in castle.json`);
    for (const m of s.music || []) assert.ok(AUDIO_CUES.has(m.split('@')[0]), `${s.id}: music ${m}`);
  }
  for (const u of CASTLE_SCENES) assert.ok(scenes.some((s) => s.unityScene === u), `no script for ${u}`);
});

test('every beat is well formed and references real data', () => {
  for (const s of scenes) {
    const cs = castle.scenes[s.unityScene];
    const npcIds = new Set([...cs.npcs.map((n) => n.actorName), ...cs.interactables.filter((i) => i.npc).map((i) => i.npc.actorName)]);
    const objIds = new Set(cs.interactables.map((i) => i.objectID).filter(Boolean));
    for (const { beat: b, where } of allBeats(s)) {
      const at = `${s.id}/${where}/${b.id}`;
      assert.ok(b.id, `${s.id}/${where}: beat without id (${JSON.stringify(b).slice(0, 80)})`);
      assert.ok(b.type, `${at}: no type`);
      if (b.type === 'say' || b.type === 'bark' || b.type === 'choice') {
        const c = conv(b.conv);
        assert.ok(c, `${at}: unknown conversation ${b.conv}`);
        const ids = b.type === 'choice' ? b.options : b.entries;
        assert.ok(Array.isArray(ids) && ids.length, `${at}: no entries`);
        for (const id of ids) assert.ok(c.entryMap.has(id), `${at}: ${b.conv}#${id} missing`);
        if (b.type === 'choice') {
          assert.ok(b.options.includes(b.picked), `${at}: picked ${b.picked} not in options`);
          for (const id of b.options) assert.ok(isPlayerEntry(c.entryMap.get(id)), `${at}: option #${id} is not a Player entry`);
          const menuOwner = c.entries.some((e) => { const t = new Set((e.links || []).map((l) => l.entry)); return b.options.every((o) => t.has(o)); });
          assert.ok(menuOwner, `${at}: options ${b.options} are not one entry's responses`);
        }
      }
      if ((b.type === 'music' || b.type === 'sfx')) assert.ok(AUDIO_CUES.has(String(b.cue).split('@')[0]), `${at}: audio ${b.cue}`);
      if (b.type === 'event') {
        assert.ok(b.eventType, `${at}: eventType`);
        if (b.eventType === 'interact_npc' && b.value !== null) assert.ok(npcIds.has(b.value), `${at}: interact_npc ${b.value} not an actor in ${s.unityScene}`);
        if (b.eventType === 'interact_object') assert.ok(objIds.has(b.value), `${at}: interact_object ${b.value} not an objectID in ${s.unityScene}`);
      }
      if (b.type === 'transition') assert.ok(CASTLE_SCENES.includes(b.toScene) || b.toScene === 'module exit', `${at}: transition ${b.toScene}`);
    }
  }
});

test('beat ids unique per sequence; takes resolve', () => {
  const takeIds = new Set();
  for (const s of scenes) {
    const seqIds = (beats) => [...walkBeats(beats)].map((x) => x.beat.id);
    const seqs = new Map([['master', seqIds(s.master)]]);
    for (const t of s.takes || []) {
      assert.ok(!takeIds.has(t.id), `duplicate take id ${t.id}`);
      takeIds.add(t.id);
      seqs.set(t.id, seqIds(t.beats));
    }
    for (const [k, ids] of seqs) assert.equal(new Set(ids).size, ids.length, `${s.id}/${k}: duplicate beat ids ${ids.filter((x, i) => ids.indexOf(x) !== i)}`);
    const beatIn = (seq, id) => [...walkBeats(seq === 'master' ? s.master : s.takes.find((t) => t.id === seq).beats)].find((x) => x.beat.id === id)?.beat;
    for (const t of s.takes || []) {
      const from = t.from || 'master';
      assert.ok(seqs.has(from), `${t.id}: from ${from} unknown`);
      assert.ok(t.when, `${t.id}: needs "when"`);
      const branch = beatIn(from, t.branchAt);
      assert.ok(branch, `${t.id}: branchAt ${t.branchAt} not in ${from}`);
      if (t.rejoinAt) assert.ok(rejoinSequence(s, t), `${t.id}: rejoinAt ${t.rejoinAt} not in ${from} or its ancestors`);
      assert.ok(t.beats?.length, `${t.id}: no beats`);
      if (branch.type === 'choice' && t.beats[0].type === 'choice') {
        assert.equal(t.beats[0].id, branch.id, `${t.id}: first beat should be the copied choice`);
        assert.deepEqual(t.beats[0].options, branch.options, `${t.id}: copied choice options differ`);
        assert.notEqual(t.beats[0].picked, branch.picked, `${t.id}: picks the same option as its parent`);
      }
    }
  }
});

test('every option of every choice has a take', () => {
  const missing = [];
  for (const s of scenes) {
    const seqs = [['master', s.master, null], ...(s.takes || []).map((t) => [t.id, t.beats, t])];
    for (const [seq, beats, take] of seqs) {
      for (const { beat: b } of walkBeats(beats)) {
        if (b.type !== 'choice') continue;
        if (take && b.id === take.branchAt) continue; // the copied branch choice: parent + sibling takes cover it
        for (const o of b.options) {
          if (o === b.picked) continue;
          const has = (s.takes || []).some((t) => (t.from || 'master') === seq && t.branchAt === b.id && t.beats[0]?.type === 'choice' && t.beats[0].picked === o);
          const covered = has || allow.options?.[`${b.conv}#${o}`];
          if (!covered) missing.push(`${s.id}/${seq}/${b.id}: ${b.conv}#${o}`);
        }
      }
    }
  }
  assert.deepEqual(missing, [], `choice options without an alt take:\n  ${missing.join('\n  ')}`);
});

test('dialogue lines follow the conversation graph', () => {
  const bad = [];
  for (const s of scenes) {
    const seqs = [['master', s.master], ...(s.takes || []).map((t) => [t.id, t.beats])];
    for (const [seq, beats] of seqs) {
      const last = new Map(); // conv -> last entry id
      for (const { beat: b } of walkBeats(beats)) {
        if (!['say', 'choice'].includes(b.type)) continue;
        const c = conv(b.conv);
        const ids = b.type === 'choice' ? [b.picked] : b.entries;
        for (const id of ids) {
          const prev = last.get(b.conv);
          const ok = prev === undefined || follows(c, prev, id) || follows(c, startId(c), id) || b.restart;
          if (!ok) bad.push(`${s.id}/${seq}/${b.id}: ${b.conv} #${prev} -> #${id}`);
          last.set(b.conv, id);
        }
      }
    }
  }
  assert.deepEqual(bad, [], `lines out of graph order:\n  ${bad.join('\n  ')}`);
});

test('coverage: every reachable visible entry of every conversation is in the script', () => {
  const used = new Map();
  for (const s of scenes) for (const { beat: b } of allBeats(s)) {
    if (!['say', 'bark', 'choice'].includes(b.type)) continue;
    if (!used.has(b.conv)) used.set(b.conv, new Set());
    for (const id of b.type === 'choice' ? [b.picked] : b.entries) used.get(b.conv).add(id);
  }
  const missingConv = [];
  const missing = [];
  for (const c of db.conversations) {
    const cc = conv(c.title);
    if (!used.has(c.title)) { if (!allow.conversations?.[c.title]) missingConv.push(c.title); continue; }
    for (const id of reachable(cc)) {
      const e = cc.entryMap.get(id);
      if (!isVisible(e) || used.get(c.title).has(id) || allow.entries?.[`${c.title}#${id}`]) continue;
      missing.push(`${c.title}#${id} (${(e.text || e.menuText || '').slice(0, 50)})`);
    }
  }
  assert.deepEqual(missingConv, [], `conversations never scripted: ${missingConv.join(', ')}`);
  assert.deepEqual(missing, [], `entries never said in any take:\n  ${missing.join('\n  ')}`);
});

test('allowlist entries are still needed', () => {
  const used = new Set();
  for (const s of scenes) for (const { beat: b } of allBeats(s)) {
    for (const id of b.type === 'choice' ? [b.picked] : (b.entries || [])) used.add(`${b.conv}#${id}`);
  }
  for (const k of Object.keys(allow.entries || {})) assert.ok(!used.has(k), `allowlist.entries ${k} is scripted now; remove it`);
});

test('docs/screenplay is up to date (run: node tools/gen_screenplay.mjs)', () => {
  const files = render(all);
  for (const [name, text] of Object.entries(files)) {
    const p = path.join(OUT_DIR, name);
    assert.ok(fs.existsSync(p), `missing ${name}`);
    assert.equal(fs.readFileSync(p, 'utf8'), text, `${name} is stale`);
  }
});
