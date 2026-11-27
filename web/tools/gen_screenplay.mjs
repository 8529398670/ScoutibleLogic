// Generates the Castle Quest screenplay (web/docs/screenplay/*.md) from the
// hand-written script in web/data/castle_script/*.json.
//
// The JSON is the source of truth; never edit the Markdown by hand.
// Dialogue text is not stored in the script: beats reference
// {conv: <conversation title>, entries: [ids]} in web/data/dialogue.json and the
// text, speaker and French are filled in here.
//
// Usage (from web/):  node tools/gen_screenplay.mjs
// The test (test/castle_script.test.js) imports loadAll/render/validate from here.
import fs from 'node:fs';
import path from 'node:path';
import { fileURLToPath } from 'node:url';

const WEB = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
export const SCRIPT_DIR = path.join(WEB, 'data', 'castle_script');
export const OUT_DIR = path.join(WEB, 'docs', 'screenplay');

const readJson = (p) => JSON.parse(fs.readFileSync(p, 'utf8'));

export function loadAll() {
  const index = readJson(path.join(SCRIPT_DIR, 'index.json'));
  const scenes = index.scenes.map((id) => readJson(path.join(SCRIPT_DIR, `${id}.json`)));
  const dialogue = readJson(path.join(WEB, 'data', 'dialogue.json'));
  const castle = readJson(path.join(WEB, 'data', 'castle.json'));
  return { index, scenes, dialogue, castle };
}

// ---------------------------------------------------------------------------
// Dialogue DB helpers

export function dialogueDb(dialogue) {
  const byTitle = new Map();
  for (const c of dialogue.conversations) {
    const entries = new Map(c.entries.map((e) => [e.id, e]));
    byTitle.set(c.title, { ...c, entryMap: entries });
  }
  const actorName = (id) => dialogue.actors[String(id)]?.Name ?? `Actor${id}`;
  return { byTitle, actorName, conversations: dialogue.conversations };
}

/** Text an entry shows when spoken (subtitle). Empty when the DB has only menu text. */
export const spokenText = (e) => (e.text ?? '').trim();
/** Text an entry shows as a response-menu button. */
export const menuText = (e) => ((e.menuText ?? '').trim() || (e.text ?? '').trim());
/** An entry that puts something on screen (subtitle, bark or menu button). */
export const isVisible = (e) => !e.isGroup && e.title !== 'START' && (spokenText(e) !== '' || (e.menuText ?? '').trim() !== '');

// ---------------------------------------------------------------------------
// Walk every beat of a scene (master + takes, recursing into `optional`).

export function* walkBeats(beats, where) {
  for (const b of beats || []) {
    yield { beat: b, where };
    if (b.type === 'optional') yield* walkBeats(b.beats, where);
  }
}
/**
 * The sequence a take's rejoinAt lives in: its parent first, then up the
 * ancestor chain to the master. Returns null when not found.
 */
export function rejoinSequence(scene, take) {
  if (!take.rejoinAt) return null;
  const byId = new Map((scene.takes || []).map((t) => [t.id, t]));
  const seen = new Set();
  let seq = take.from || 'master';
  while (seq && !seen.has(seq)) {
    seen.add(seq);
    const beats = seq === 'master' ? scene.master : byId.get(seq)?.beats;
    if ([...walkBeats(beats)].some((x) => x.beat.id === take.rejoinAt)) return seq;
    if (seq === 'master') break;
    seq = byId.get(seq)?.from || 'master';
  }
  return null;
}

export function* allBeats(scene) {
  yield* walkBeats(scene.master, 'master');
  for (const t of scene.takes || []) yield* walkBeats(t.beats, t.id);
}

// ---------------------------------------------------------------------------
// Rendering

const esc = (s) => String(s ?? '').replace(/\r?\n/g, ' ');
const anchor = (id) => `take-${String(id).toLowerCase().replace(/[^a-z0-9]+/g, '-')}`;

function speakerName(ctx, convTitle, entry, beat) {
  const db = ctx.db;
  let actor = db.actorName(entry.actor);
  const over = ctx.index.actorOverrides?.[convTitle]?.[actor];
  if (over) actor = over;
  if (beat?.as?.[actor]) return beat.as[actor];
  return ctx.index.cast[actor]?.name ?? actor.toUpperCase();
}

function renderLine(ctx, out, convTitle, entry, beat, kind) {
  const who = speakerName(ctx, convTitle, entry, beat);
  const paren = [kind, beat.delivery?.[entry.id]].filter(Boolean).join(', ');
  const text = spokenText(entry);
  out.push(`**${who}**${paren ? ` *(${paren})*` : ''}  `);
  if (text) out.push(`${esc(text)}`);
  else out.push(`*[silent: this entry has menu text only — "${esc(menuText(entry))}" — so no subtitle shows (empty subtitles are skipped; inferred)]*`);
  const fr = entry.extra?.fr;
  if (fr && ctx.french) out.push(`<sub>FR: ${esc(fr)}</sub>`);
  out.push('');
  if (entry.conditions) out.push(`> *condition:* \`${esc(entry.conditions)}\`\n`);
  if (entry.script) out.push(`> **STATE** \`${esc(entry.script)}\`\n`);
  if (entry.sequence && entry.sequence !== 'None()' && !beat.hideSequence) out.push(`> **SEQUENCE** \`${esc(entry.sequence)}\`\n`);
}

function entryOf(ctx, convTitle, id) {
  const c = ctx.db.byTitle.get(convTitle);
  const e = c?.entryMap.get(id);
  if (!e) throw new Error(`unknown entry ${convTitle}#${id}`);
  return e;
}

function renderBeats(ctx, out, beats, seq) {
  for (const b of beats || []) renderBeat(ctx, out, b, seq);
}

function renderBeat(ctx, out, b, seq) {
  switch (b.type) {
    case 'action': out.push(`${esc(b.text)}\n`); break;
    case 'note': out.push(`> *NOTE: ${esc(b.text)}*\n`); break;
    case 'camera': out.push(`> **CAMERA** ${esc(b.shot)}${b.target ? ` on ${esc(b.target)}` : ''}${b.blend != null ? ` — ${b.blend} s blend` : ''}${b.text ? `. ${esc(b.text)}` : ''}\n`); break;
    case 'move': out.push(`*${esc(b.who)} ${b.verb || (b.who === 'YOU' ? 'walk' : 'walks')} to ${esc(b.to)}.*${b.text ? ` ${esc(b.text)}` : ''}\n`); break;
    case 'anim': out.push(`> **ANIM** ${esc(b.target)} ▸ \`${esc(b.trigger)}\`${b.text ? ` — ${esc(b.text)}` : ''}\n`); break;
    case 'music': out.push(`> **MUSIC** ${esc(b.cue)}${b.text ? ` — ${esc(b.text)}` : ''}\n`); break;
    case 'sfx': out.push(`> **SFX** ${esc(b.cue)}${b.text ? ` — ${esc(b.text)}` : ''}\n`); break;
    case 'hud': out.push(`> **HUD** ${esc(b.element)}${b.text ? ` — ${esc(b.text)}` : ''}\n`); break;
    case 'event': out.push(`> **EVENT** \`${esc(b.eventType)}\` \`${esc(JSON.stringify(b.value))}\`${b.aux ? ` aux \`${esc(JSON.stringify(b.aux))}\`` : ''}${b.text ? ` — ${esc(b.text)}` : ''}\n`); break;
    case 'state': out.push(`> **STATE** ${esc(b.text)}\n`); break;
    case 'wait': out.push(`*— ${b.seconds} seconds pass. ${esc(b.text || '')}—*\n`); break;
    case 'transition': out.push(`**CUT TO:** ${esc(b.toScene)}${b.entryPoint ? ` @ ${esc(b.entryPoint)}` : ''}${b.text ? ` — ${esc(b.text)}` : ''}\n`); break;
    case 'say':
    case 'bark':
      for (const id of b.entries) renderLine(ctx, out, b.conv, entryOf(ctx, b.conv, id), b, b.type === 'bark' ? 'bark' : null);
      break;
    case 'choice': {
      out.push(`**▶ PLAYER CHOICE** *(${esc(b.conv)})*${b.text ? ` — ${esc(b.text)}` : ''}\n`);
      b.options.forEach((id, i) => {
        const e = entryOf(ctx, b.conv, id);
        const label = `"${esc(menuText(e))}"`;
        let tail;
        const here = ctx.takeById(seq);
        const copied = here && here.branchAt === b.id; // this choice is the copied branch point of a take
        const parent = copied ? (here.from || 'master') : seq;
        if (id === b.picked) tail = '**← this take**';
        else if (copied && ctx.pickedIn(parent, b.id) === id) tail = parent === 'master' ? '[Master](#master)' : `[Take ${parent}](#${anchor(parent)})`;
        else {
          const t = ctx.takesForChoice(parent, b.id, id);
          tail = t.length ? t.map((x) => `[Take ${x.id}](#${anchor(x.id)})`).join(', ') : '*(no take)*';
        }
        out.push(`${i + 1}. ${label} — ${tail}`);
      });
      out.push('');
      const picked = entryOf(ctx, b.conv, b.picked);
      if (spokenText(picked)) renderLine(ctx, out, b.conv, picked, b, null);
      else if (picked.script) out.push(`> **STATE** \`${esc(picked.script)}\`\n`);
      if (picked.sequence && picked.sequence !== 'None()' && !spokenText(picked)) out.push(`> **SEQUENCE** \`${esc(picked.sequence)}\`\n`);
      break;
    }
    case 'optional':
      out.push(`---\n\n#### OPTIONAL — ${esc(b.label)}\n`);
      if (b.text) out.push(`*${esc(b.text)}*\n`);
      renderBeats(ctx, out, b.beats, seq);
      out.push(`*— end optional —*\n`);
      break;
    default: throw new Error(`unknown beat type ${b.type} (${b.id})`);
  }
}

function takeTree(scene) {
  const kids = new Map();
  for (const t of scene.takes || []) {
    const p = t.from || 'master';
    if (!kids.has(p)) kids.set(p, []);
    kids.get(p).push(t);
  }
  const lines = [];
  const rec = (p, depth) => {
    for (const t of kids.get(p) || []) {
      lines.push(`${'  '.repeat(depth)}- [Take ${t.id}](#${anchor(t.id)}) — ${esc(t.when)} *(branches at \`${t.branchAt}\`${t.rejoinAt ? `, rejoins at \`${t.rejoinAt}\`` : ''})*`);
      rec(t.id, depth + 1);
    }
  };
  rec('master', 0);
  return lines;
}

export function render({ index, scenes, dialogue }) {
  const db = dialogueDb(dialogue);
  const files = {};
  const toc = [];
  for (const [n, scene] of scenes.entries()) {
    const takes = scene.takes || [];
    const ctx = {
      db, index, french: false,
      takeById: (id) => takes.find((t) => t.id === id) ?? null,
      pickedIn: (seq, beatId) => {
        const beats = seq === 'master' ? scene.master : takes.find((t) => t.id === seq)?.beats;
        return [...walkBeats(beats)].find((x) => x.beat.id === beatId && x.beat.type === 'choice')?.beat.picked;
      },
      takesForChoice: (seq, beatId, entryId) => takes.filter((t) => (t.from || 'master') === seq && t.branchAt === beatId
        && t.beats?.[0]?.type === 'choice' && t.beats[0].picked === entryId),
    };
    const out = [];
    out.push(`<!-- GENERATED by web/tools/gen_screenplay.mjs from web/data/castle_script/${scene.id}.json. Do not edit. -->\n`);
    out.push(`# ${n + 1}. ${esc(scene.title)}\n`);
    out.push(`**${esc(scene.heading)}**  \nUnity scene \`${scene.unityScene}\`${scene.music?.length ? ` · music ${scene.music.map((m) => `\`${m}\``).join(', ')}` : ''}\n`);
    if (scene.setting) out.push(`${esc(scene.setting)}\n`);
    if (scene.condition) out.push(`> *Plays when:* ${esc(scene.condition)}\n`);
    if (takes.length) {
      out.push(`## Branch map\n`);
      out.push(`- **Master** — ${esc(scene.masterWhen || 'the main path')}`);
      out.push(...takeTree(scene).map((l) => `  ${l}`));
      out.push('');
    }
    out.push(`## Master\n`);
    renderBeats(ctx, out, scene.master, 'master');
    for (const t of takes) {
      out.push(`<a id="${anchor(t.id)}"></a>\n`);
      out.push(`## Take ${t.id}\n`);
      out.push(`*When:* ${esc(t.when)}  \n*Branches from* ${t.from && t.from !== 'master' ? `[Take ${t.from}](#${anchor(t.from)})` : 'Master'} at \`${t.branchAt}\`.\n`);
      renderBeats(ctx, out, t.beats, t.id);
      const rj = rejoinSequence(scene, t);
      out.push(t.rejoinAt ? `*→ Rejoins ${rj && rj !== 'master' ? `[Take ${rj}](#${anchor(rj)})` : 'Master'} at \`${t.rejoinAt}\`.*\n` : `*— End of take: the scene continues as in its parent after this conversation. —*\n`);
    }
    files[`${scene.id}.md`] = out.join('\n').replace(/\n{3,}/g, '\n\n');
    toc.push(`${n + 1}. [${esc(scene.title)}](${scene.id}.md) — ${esc(scene.heading)} · ${takes.length} alt take${takes.length === 1 ? '' : 's'}`);
  }
  const readme = [];
  readme.push(`<!-- GENERATED by web/tools/gen_screenplay.mjs from web/data/castle_script/index.json. Do not edit. -->\n`);
  readme.push(`# ${esc(index.title)}\n`);
  if (index.logline) readme.push(`${esc(index.logline)}\n`);
  readme.push(`## How to read this\n`);
  readme.push(...(index.howToRead || []).map((l) => `- ${esc(l)}`), '');
  readme.push(`## Scenes\n`, ...toc, '');
  if (index.flow) readme.push(`## Flow\n`, '```', ...index.flow, '```', '');
  readme.push(`## Cast\n`, '| Character | Dialogue actor | In the scene as | Notes |', '|---|---|---|---|');
  for (const [actor, c] of Object.entries(index.cast)) readme.push(`| **${esc(c.name)}** | \`${actor}\` | ${(c.npcs || []).map((x) => `\`${x}\``).join(', ')} | ${esc(c.notes || '')} |`);
  readme.push('');
  if (index.actorOverrides) {
    readme.push(`## Speaker corrections\n`, 'The dialogue DB labels some lines with placeholder actors. The script shows the real speaker:', '');
    for (const [conv, m] of Object.entries(index.actorOverrides)) readme.push(`- \`${conv}\`: ${Object.entries(m).map(([a, b]) => `\`${a}\` → \`${b}\``).join(', ')}`);
    readme.push('');
  }
  files['README.md'] = readme.join('\n');
  return files;
}

// ---------------------------------------------------------------------------
// CLI

if (process.argv[1] && path.resolve(process.argv[1]) === fileURLToPath(import.meta.url)) {
  const files = render(loadAll());
  fs.mkdirSync(OUT_DIR, { recursive: true });
  for (const f of fs.readdirSync(OUT_DIR)) if (f.endsWith('.md') && !(f in files)) fs.unlinkSync(path.join(OUT_DIR, f));
  for (const [name, text] of Object.entries(files)) fs.writeFileSync(path.join(OUT_DIR, name), text);
  console.log('wrote', Object.keys(files).length, 'files to', path.relative(process.cwd(), OUT_DIR));
}
