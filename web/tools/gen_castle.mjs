// Generates web/data/castle.json from extracted/specs/castle_interactions.json
import fs from 'node:fs';
const [src, dst] = process.argv.slice(2);
const d = JSON.parse(fs.readFileSync(src, 'utf8'));
const pos = (t) => t ? { position: t.position, euler: t.euler, scale: t.scale } : null;
const ev = (u) => {
  const o = {};
  for (const [k, list] of Object.entries(u || {})) o[k] = list.map((c) => ({
    target: c.target ? c.target.gameObject : null, targetType: c.target ? c.target.type : null,
    method: c.method, argument: c.argument && typeof c.argument === 'object' ? (c.argument.gameObject ?? null) : c.argument,
  }));
  return o;
};
// GameObjects that start inactive although their children are serialized active (NOTE in README of data).
const INITIALLY_INACTIVE = {
  Castle_WaitingRoom2: [
    'Castle_WaitingRoom2/Environment/Hallway/Interactables/BedroomDoor/BedroomDoor_Open',
    'Castle_WaitingRoom2/Environment/Hallway/Interactables/LockedDoor/LockedDoor_Open',
    // ExecuteOnStart on SideRoomContents hides it at scene start (CASTLE_SCENES.md section 5)
    'Castle_WaitingRoom2/Environment/SideRoom/SideRoomContents',
  ],
};
const out = {
  generated_from: 'extracted/specs/castle_interactions.json (tools: see web/logic/castle/README in report)',
  game_controller: d.global.game_controller_prefab,
  scenes: {},
};
for (const s of d.scenes) {
  const fields = {};
  for (const [k, v] of Object.entries(s.controller?.serialized_fields || {})) fields[k] = Array.isArray(v) ? v.map((x) => x.gameObject) : (v && v.gameObject !== undefined ? v.gameObject : v);
  const inter = s.interactables.map((i) => {
    const o = { kind: i.kind, id: i.gameObject, activeSelf: i.active_self, activeByDefault: i.active_by_default, enabled: i.component_enabled };
    if (i.interactible !== undefined) o.interactible = i.interactible;
    if (i.interactRange !== undefined) o.interactRange = i.interactRange;
    if (i.objectID !== undefined) o.objectID = i.objectID;
    if (i.kind === 'LookInteraction') o.bark = i.bark ? { title: i.bark.title, order: i.bark.order } : null;
    if (i.npc) o.npc = { id: i.npc.gameObject || null, actorName: i.npc.actorName };
    if (i.conversation !== undefined) o.conversation = i.conversation;
    if (i.scene_change) o.sceneChange = i.scene_change;
    if (i.kind === 'ConversationTrigger') { o.trigger = i.trigger; o.once = i.once; o.conversant = i.conversant ? i.conversant.gameObject : null; }
    o.events = ev(i.unity_events);
    o.transform = pos(i.transform);
    return o;
  });
  out.scenes[s.scene] = {
    controller: s.controller?.class ?? null,
    fields,
    interactables: inter,
    npcs: (s.npcs || []).map((n) => ({ actorName: n.actorName, id: n.gameObject, activeByDefault: n.active_by_default, transform: pos(n.transform) })),
    player: s.player ? { id: s.player.gameObject, transform: pos(s.player.transform) } : null,
    spawnPoints: (s.spawn_points || []).map((p) => ({ name: p.name, id: p.gameObject, tag: p.tag, activeByDefault: p.active_by_default ?? true, transform: pos(p.transform) })),
    triggerZones: (s.trigger_zones || []).map((t) => ({ id: t.gameObject, activeByDefault: t.active_by_default, onEnter: ev({ x: t.onEnter }).x, onExit: ev({ x: t.onExit }).x, transform: pos(t.transform) })),
    uiButtons: (s.ui_buttons || []).map((b) => ({ id: b.gameObject, logs: b.logs })),
    initiallyInactive: INITIALLY_INACTIVE[s.scene] || [],
  };
}
fs.writeFileSync(dst, JSON.stringify(out, null, 1));
console.log('ok', Object.keys(out.scenes), fs.statSync(dst).size);
