"""Convert the exported Dialogue System database (Unity YAML) to clean JSON + a readable script.

Usage: python tools/convert_dialogue.py <DialogueCastleQuest.asset> <out_dir>
"""
import json
import re
import sys
from pathlib import Path

import yaml


def load_unity_yaml(path):
    text = Path(path).read_text(encoding="utf8")
    text = re.sub(r"^%TAG.*$", "", text, flags=re.M)
    text = re.sub(r"^--- !u!\d+ &\d+.*$", "---", text, flags=re.M)
    return yaml.safe_load(text)["MonoBehaviour"]


def fields(obj):
    """Flatten a Dialogue System field list into {title: value}, skipping empties."""
    out = {}
    for f in obj.get("fields") or []:
        v = f.get("value")
        if v in (None, "", "[]"):
            continue
        out[f["title"]] = v
    return out


def main(src, out_dir):
    db = load_unity_yaml(src)
    out = Path(out_dir)
    out.mkdir(parents=True, exist_ok=True)

    actors = {a["id"]: fields(a) for a in db.get("actors") or []}
    quests = [dict(id=i["id"], **fields(i)) for i in db.get("items") or []]
    variables = [dict(id=v["id"], **fields(v)) for v in db.get("variables") or []]

    convs = []
    for c in db.get("conversations") or []:
        cf = fields(c)
        entries = []
        for e in c.get("dialogueEntries") or []:
            ef = fields(e)
            entries.append({
                "id": e["id"],
                "actor": ef.pop("Actor", None),
                "conversant": ef.pop("Conversant", None),
                "title": ef.pop("Title", None),
                "text": ef.pop("Dialogue Text", None),
                "menuText": ef.pop("Menu Text", None),
                "sequence": ef.pop("Sequence", None),
                "conditions": e.get("conditionsString") or None,
                "script": e.get("userScript") or None,
                "onExecute": bool((e.get("onExecute") or {}).get("m_PersistentCalls", {}).get("m_Calls")),
                "isGroup": bool(e.get("isGroup")),
                "falseConditionAction": e.get("falseConditionAction"),
                "links": [
                    {"conversation": l["destinationConversationID"], "entry": l["destinationDialogueID"],
                     **({"priority": l["priority"]} if l.get("priority") not in (None, 2) else {})}
                    for l in e.get("outgoingLinks") or []
                ],
                "extra": ef or None,
            })
        convs.append({
            "id": c["id"],
            "title": cf.get("Title"),
            "description": cf.get("Description"),
            "actor": cf.get("Actor"),
            "conversant": cf.get("Conversant"),
            "entries": entries,
        })

    data = {"actors": actors, "quests": quests, "variables": variables, "conversations": convs}
    (out / "dialogue.json").write_text(json.dumps(data, indent=2, ensure_ascii=False), encoding="utf8")

    # Human-readable script
    def name(aid):
        try:
            return actors.get(int(aid), {}).get("Name", f"actor{aid}")
        except (TypeError, ValueError):
            return str(aid)

    lines = ["# Castle Quest - dialogue script", "",
             "Generated from DialogueCastleQuest.asset. `->` shows links; `[if ...]` conditions; `{...}` Lua scripts.", ""]
    lines += ["## Actors", ""] + [f"- {k}: {v.get('Name')}" for k, v in actors.items()] + [""]
    lines += ["## Quests", ""]
    for q in quests:
        lines.append(f"- **{q.get('Name')}** - {q.get('Description', '')} (initial state: {q.get('State', '')})")
    lines += ["", "## Variables", ""]
    for v in variables:
        lines.append(f"- `{v.get('Name')}` = {v.get('Initial Value', '')!r}")
    lines.append("")
    for c in convs:
        lines += [f"## [{c['id']}] {c['title']}", ""]
        if c["description"]:
            lines += [c["description"], ""]
        for e in c["entries"]:
            who = name(e["actor"])
            head = f"- **#{e['id']} {who}**"
            if e["title"] and e["title"] != "START":
                head += f" _({e['title']})_"
            if e["title"] == "START":
                head += " _START_"
            if e["menuText"]:
                head += f" [choice: \"{e['menuText']}\"]"
            if e["text"]:
                head += f": {e['text']}"
            lines.append(head)
            if e["conditions"]:
                lines.append(f"  - [if {e['conditions']}]")
            if e["script"]:
                lines.append(f"  - {{{e['script']}}}")
            if e["sequence"] and e["sequence"] != "None()":
                lines.append(f"  - sequence: `{e['sequence']}`")
            if e["links"]:
                lines.append("  - -> " + ", ".join(
                    f"#{l['entry']}" if l["conversation"] == c["id"] else f"conv{l['conversation']}#{l['entry']}"
                    for l in e["links"]))
        lines.append("")
    (out / "dialogue_script.md").write_text("\n".join(lines), encoding="utf8")
    n = sum(len(c["entries"]) for c in convs)
    print(f"actors={len(actors)} quests={len(quests)} variables={len(variables)} conversations={len(convs)} entries={n}")


if __name__ == "__main__":
    main(sys.argv[1], sys.argv[2])
