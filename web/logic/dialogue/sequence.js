// Pixel Crushers sequencer strings -> commands for the UI.
// Source: Pixel Crushers Dialogue System sequencer syntax (third-party, not in
// the decompiled output). The logic never executes Camera/LookAt; it hands the
// parsed commands to the UI and only needs (a) how long the sequence lasts,
// which is how long a subtitle stays up, and (b) SetActive(), which changes
// which scene objects (and therefore interactables) exist.
//
// Syntax: commands separated by ';'. Each is  [required] Name(arg, arg, ...)[@time]
// {{end}} is replaced by the subtitle's default duration.
// Sequences in data/dialogue.json:
//   None()
//   Camera(Closeup_Guard,NPC_CastleGuard,0.5)
//   SetActive(BedroomDoor_Closed,false); SetActive(BedroomDoor_Open,true); SetActive(SideRoomContents,true);
//   Delay({{end}}); Camera(Closeup_Vase,Vase,0.1);SetActive(UnbrokenVase,false); SetActive(BrokenVase,true);
// plus the display-settings defaults "Delay({{end}}); LookAt(speaker,listener,1)" and "Delay({{end}})".

/**
 * Parse a sequence string.
 * @returns {{name:string, args:string[], at:number, required:boolean}[]}
 */
export function parseSequence(sequence, { end = 0 } = {}) {
  const out = [];
  if (!sequence) return out;
  const src = String(sequence).replace(/\{\{end\}\}/g, String(end));
  let i = 0;
  while (i < src.length) {
    // skip separators / whitespace
    while (i < src.length && /[\s;]/.test(src[i])) i++;
    if (i >= src.length) break;
    let required = false;
    const rest = src.slice(i);
    const req = /^required\s+/i.exec(rest);
    if (req) { required = true; i += req[0].length; }
    const m = /^([A-Za-z_][A-Za-z0-9_]*)\s*\(/.exec(src.slice(i));
    if (!m) { // malformed: skip to the next ';'
      const j = src.indexOf(';', i);
      i = j < 0 ? src.length : j + 1;
      continue;
    }
    const name = m[1];
    i += m[0].length;
    let depth = 1; const start = i;
    while (i < src.length && depth > 0) {
      if (src[i] === '(') depth++;
      else if (src[i] === ')') depth--;
      if (depth > 0) i++;
    }
    const argStr = src.slice(start, i);
    i++; // ')'
    let at = 0;
    const atm = /^\s*@\s*([0-9]*\.?[0-9]+)/.exec(src.slice(i));
    if (atm) { at = Number(atm[1]); i += atm[0].length; }
    const args = argStr.trim() === '' ? [] : argStr.split(',').map((a) => a.trim());
    out.push({ name, args, at, required });
  }
  return out;
}

/** Duration of one command in seconds (only the ones the sequencer waits on). */
export function commandDuration(cmd) {
  const num = (v, d = 0) => { const n = Number(v); return Number.isFinite(n) ? n : d; };
  switch (cmd.name) {
    case 'Delay': return num(cmd.args[0]);
    case 'Camera': return num(cmd.args[2]); // Camera(angle, subject, duration)
    case 'LookAt': return num(cmd.args[2]); // LookAt(target, subject, duration)
    case 'MoveTo': return num(cmd.args[2]);
    default: return 0; // None(), SetActive(), AnimatorTrigger(), ... are instant
  }
}

/** When the whole sequence ends: max(at + duration). */
export function sequenceDuration(commands) {
  let d = 0;
  for (const c of commands) d = Math.max(d, c.at + commandDuration(c));
  return d;
}

/** SetActive(name, true|false) commands -> [{name, active}]. A missing arg means true. */
export function setActiveCommands(commands) {
  return commands.filter((c) => c.name === 'SetActive').map((c) => ({
    name: c.args[0],
    active: c.args.length < 2 ? true : String(c.args[1]).toLowerCase() !== 'false',
  }));
}
