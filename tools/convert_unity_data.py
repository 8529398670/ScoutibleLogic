"""Convert small Unity-serialized game data to JSON: avatar options and Minefield (Dungeon Escape) levels.

Usage: python tools/convert_unity_data.py <extracted_dir>
Writes <extracted_dir>/data/avatar_content.json and minefield_rounds.json.
"""
import json
import re
import sys
from pathlib import Path

import yaml


def unity_yaml(text):
    text = re.sub(r"^%TAG.*$", "", text, flags=re.M)
    return re.sub(r"^--- !u!\d+ &\d+.*$", "---", text, flags=re.M)


def avatar(ex, out):
    src = ex / "unity/ExportedProject/Assets/Resources/avatarbuilder/AvatarContent.asset"
    mb = yaml.safe_load(unity_yaml(src.read_text(encoding="utf8")))["MonoBehaviour"]
    genders = {0: "any", 1: "female", 2: "male"}
    cats = ["Hair", "Shirt", "Pants", "Shoes"]
    res = {}
    for key, rows in mb.items():
        if key.startswith("m_") or not isinstance(rows, list):
            continue
        clean = []
        for it in rows:
            it = dict(it)
            if "gender" in it:
                it["gender"] = genders.get(it["gender"], it["gender"])
            if "colors" in it:
                it["colors"] = ["#%02x%02x%02x" % tuple(round(c[x] * 255) for x in "rgb") for c in it["colors"]]
            if "category" in it:
                it["category"] = cats[it["category"]]
            it.pop("clip", None)  # Unity asset references, not portable
            it.pop("icon", None)
            clean.append(it)
        res[key] = clean
    (out / "avatar_content.json").write_text(json.dumps(res, indent=1), encoding="utf8")
    print("avatar:", {k: len(v) for k, v in res.items()})


def minefield(ex, out):
    src = ex / "unity/ExportedProject/Assets/MinefieldGame/Assets/Scenes/Minefield.unity"
    lines = src.read_text(encoding="utf8").split("\n")
    start = next(n for n, l in enumerate(lines) if l.startswith("  _cellSize:"))
    keep = ("  _cellSize", "  _cellCount", "  _start", "  _rounds")
    block = []
    for l in lines[start:]:
        if l.startswith("---") or (block and re.match(r"^  [a-zA-Z_]", l) and not l.startswith(keep)):
            break
        block.append(l)
    d = yaml.safe_load("\n".join(block))
    res = {
        "grid": {"x": d["_cellCountX"], "y": d["_cellCountY"]},
        "start": {"x": d["_startX"], "y": d["_startY"]},
        "rounds": [{"target": r["target"], "invertY": bool(r["obstacleLocations"]["invertY"]),
                    "traps": r["obstacleLocations"]["activeCells"] or []} for r in d["_rounds"]],
    }
    (out / "minefield_rounds.json").write_text(json.dumps(res, indent=1), encoding="utf8")
    print("minefield:", len(res["rounds"]), "rounds")


if __name__ == "__main__":
    ex = Path(sys.argv[1])
    out = ex / "data"
    out.mkdir(parents=True, exist_ok=True)
    avatar(ex, out)
    minefield(ex, out)
