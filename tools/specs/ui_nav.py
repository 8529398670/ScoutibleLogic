"""Recover UI wiring and navigation from the Ghidra pseudo-C in extracted/decompiled.

Usage:
    python tools/specs/ui_nav.py [--out extracted/specs/ui_nav.json] [Class ...]

For each controller class it reports
  listeners : field -> [handler methods] registered in code (AddListener / delegate ctor
              right after a read of that field)
  methods   : method -> {calls: own methods called directly,
                         callbacks: own methods passed as delegates (async success/failure etc.),
                         shows: Show*/Hide*/scene loads reached, strings: _STR_ literals,
                         set_active: [[field, bool]]}
  reach     : handler -> Show* methods reachable through calls+callbacks (depth 4),
              the "where does this button go" answer.
Field names come from dump.cs offsets (base classes included).
"""
import argparse
from functools import lru_cache
import json
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import unity_yaml as U  # noqa: E402

DECOMP = U.EXTRACTED / "decompiled"
DEFAULT_CLASSES = [
    "Scoutible.Game.Common.Controllers.LoginSceneController",
    "Scoutible.Game.Common.Controllers.SSOPanel",
    "Scoutible.Game.Launcher.MainMenuController",
    "Scoutible.Game.Launcher.ScoutibleLauncher",
    "Scoutible.Game.Launcher.InviteCodeEntryCtrl",
    "Scoutible.Game.Launcher.RecipientDisplay",
    "Scoutible.Game.Launcher.ConstellationDisplay",
    "Scoutible.Game.Launcher.InternalOptionsCtrl",
    "Scoutible.Game.Launcher.DevUnlockCtrl",
    "Scoutible.Engine.UI.MessagePanel",
    "Scoutible.Engine.UI.SceneLoader",
    "Scoutible.Engine.UI.FormInput",
    "Scoutible.Engine.UI.ScreenRotationPrompt",
    "Scoutible.Game.CastleQuest.UI.QuestDisplay",
    "UI.QuestPanel",
    "GameMenuHandler",
    "LoginMenuHandler",
    "MinigamePersistentUI",
    "MinigameController",
    "DialogueUIOverrideController",
    "Scoutible.Game.AvatarBuilder.ClothingSelectController",
    "Scoutible.Game.AvatarBuilder.GameController",
]

NON_EVENT_TYPES = {"string", "GameObject", "Transform", "int", "bool", "float", "JSONNode", "RequestWrapper",
                   "TextMeshProUGUI", "Text", "CanvasGroup", "List", "Animator", "?"}
UI_HANDLER_RE = re.compile(r"_On(Click|ValueChanged|EndEdit|EndEdit_\w+|ValidateInput|Submit|Select)$")
TARGET_RE = re.compile(r"(Show[A-Z]|StartGame$|Logout$|EnterModule$|StartSendData$|ShareTeam)")
PANEL_TYPES = {"TogglingElement", "MessagePanel", "SceneLoader"}
EXT_RE = re.compile(r"(Scoutible_Game_Common_Controllers_AppStateController|Scoutible_Game_Common_Net_URLManager|"
                    r"UnityEngine_Application|Scoutible_Engine_UI_SceneLoader|Progression|"
                    r"Scoutible_Game_Common_Net_ScoutibleUser|Scoutible_Game_Common_Net_AnalyticsWrapper)__"
                    r"(Show\w*|StartGame|Logout|GoToScene|ReloadScene|Get\w*URL|get_\w*URL|OpenURL|LoadScene\w*|"
                    r"set_completed\w*|Reset\w*|Clear\w*|LogEvent|SignOut|Login\w*)(?!\w)")
HEAD_RE = re.compile(r"^// [0-9a-f]+  (.+?)\$\$(.+)$", re.M)
STR_RE = re.compile(r"\b_STR_(\w+)")


def class_fields(cls_full):
    """offset -> (name, type), walking the base-class chain."""
    classes = U.dump_classes()
    out, cur, guard = {}, classes.get(cls_full) or classes.get(cls_full.split(".")[-1]), 0
    while cur and guard < 12:
        for off, v in cur["fields"].items():
            out.setdefault(off, v)
        base = cur.get("base", "").split("<")[0].strip()
        cur = classes.get(base) if base and base not in ("MonoBehaviour", "Object", "Component") else None
        guard += 1
    return out


@lru_cache(None)
def _dump_text():
    return U.DUMP_CS.read_text(encoding="utf-8", errors="replace")


@lru_cache(None)
def class_slots(cls_full):
    """vtable slot -> method name for a class and its bases (dump.cs 'Slot: N' comments)."""
    short = cls_full.split(".")[-1]
    txt = _dump_text()
    m = re.search(r"^(?:public|internal)[^\n]*? class " + re.escape(short) + r" : ([\w.<>]+)[^\n]*// TypeDefIndex",
                  txt, re.M)
    if not m:
        return {}
    end = txt.find("\n}\n", m.end())
    block = txt[m.end():end]
    slots = {}
    base = m.group(1).split("<")[0]
    if base not in ("MonoBehaviour", "Object", "Component", "Behaviour"):
        slots.update(class_slots(base))
    for sm in re.finditer(r"Slot: (\d+)\n\t[^\n]*? (\w+)\(", block):
        slots[int(sm.group(1))] = sm.group(2)
    return slots


VT_METHOD_BASE = 0x138   # klass + 0x138 + 16*slot = MethodInfo* (Unity 2019.4 IL2CPP, calibrated)
VT_PTR_BASE = 0x130      # klass + 0x130 + 16*slot = methodPointer


def split_methods(text):
    heads = list(HEAD_RE.finditer(text))
    for i, m in enumerate(heads):
        end = heads[i + 1].start() if i + 1 < len(heads) else len(text)
        yield m.group(2), text[m.end():end]


def analyze(cls_full):
    path = DECOMP / f"{cls_full}.c"
    if not path.exists():
        return None
    text = path.read_text(encoding="utf-8", errors="replace")
    fields = class_fields(cls_full)
    prefix = cls_full.replace(".", "_") + "_"   # _Method_<prefix><Name>__
    call_prefix = cls_full.replace(".", "_") + "__"
    meth_ref = re.compile(r"_Method_" + re.escape(prefix) + r"(\w+?)__(?!\w)")
    call_re = re.compile(re.escape(call_prefix) + r"(\w+)\s*\(")
    listeners, methods = {}, {}

    for mname, body in split_methods(text):
        if "<" in mname:  # compiler-generated lambdas are folded into callbacks
            mname = mname
        sig = re.search(r"\n\w[\w\s\*\[\]]*?" + re.escape(call_prefix) + r"\w+\s*\(([^)]*)\)", body)
        ptr_this = bool(sig and re.search(r"long \*this", sig.group(1)))
        # field references with their positions
        refs = []
        for m in re.finditer(r"this\[(0x[0-9a-fA-F]+|\d+)\]", body):
            off = int(m.group(1), 0) * 8
            if off in fields:
                refs.append((m.start(), fields[off][0], fields[off][1]))
        for m in re.finditer(r"\(this \+ (0x[0-9a-fA-F]+|\d+)\)(?: /\*(\w+)\*/)?", body):
            off = int(m.group(1), 0) * (8 if ptr_this else 1)
            name = m.group(2) or (fields.get(off) or (None,))[0]
            if name:
                refs.append((m.start(), name, (fields.get(off) or (None, "?"))[1]))
        refs.sort()

        callbacks, seen_cb, wired = [], set(), {}
        for m in meth_ref.finditer(body):
            h = m.group(1)
            if h == mname:
                continue
            # find delegate construction context
            window = body[max(0, m.start() - 400):m.start()]
            if "ctor" not in window and "Combine" not in body[m.end():m.end() + 300]:
                continue
            if h not in seen_cb:
                callbacks.append(h)
                seen_cb.add(h)
            # nearest preceding field read, with no other delegate in between
            prev = [r for r in refs if r[0] < m.start() and m.start() - r[0] < 700]
            prev = [r for r in prev if r[2].split("<")[0] not in NON_EVENT_TYPES]
            if prev:
                pos, fname, ftype = prev[-1]
                between = body[pos:m.start()]
                if not meth_ref.search(between) and not between.count("System_String"):
                    after = body[m.end():m.end() + 400]
                    if re.search(r"AddListener|add_on|Combine|set_on\w+|\+ 0x[0-9a-f]+\) = ", after) or \
                       "AddListener" in body[m.end():m.end() + 250]:
                        lst = listeners.setdefault(fname, [])
                        wired.setdefault(fname, [])
                        if h not in lst:
                            lst.append(h)
                        if h not in wired[fname]:
                            wired[fname].append(h)
        # delegates/calls to *virtual* methods go through the vtable: (*this + off)
        slots = class_slots(cls_full)
        for m in re.finditer(r"\(undefined8 \*\)\s*\(\*(?:\(long \*\))?this \+ (0x[0-9a-fA-F]+)\)", body):
            off = int(m.group(1), 16)
            if (off - VT_METHOD_BASE) % 16:
                continue
            h = slots.get((off - VT_METHOD_BASE) // 16)
            if not h or "ctor" not in body[max(0, m.start() - 200):m.start()]:
                continue
            if h not in seen_cb:
                callbacks.append(h)
                seen_cb.add(h)
            prev = [r for r in refs if r[0] < m.start() and m.start() - r[0] < 700
                    and r[2].split("<")[0] not in NON_EVENT_TYPES]
            if prev and "AddListener" in body[m.end():m.end() + 300]:
                lst = listeners.setdefault(prev[-1][1], [])
                wired.setdefault(prev[-1][1], [])
                if h not in lst:
                    lst.append(h)
                if h not in wired[prev[-1][1]]:
                    wired[prev[-1][1]].append(h)
        virt_calls = []
        for m in re.finditer(r"\(\*\*\(code \*\*\)\(\*(?:\(long \*\))?this \+ (0x[0-9a-fA-F]+)\)\)", body):
            off = int(m.group(1), 16)
            if (off - VT_PTR_BASE) % 16 == 0 and slots.get((off - VT_PTR_BASE) // 16):
                virt_calls.append(slots[(off - VT_PTR_BASE) // 16])
        calls = [c for c in dict.fromkeys(virt_calls) if c != mname]
        for m in call_re.finditer(body):
            c = m.group(1)
            if c != mname and c not in calls and not c.startswith("_ctor"):
                calls.append(c)
        set_active = []
        for m in re.finditer(r"UnityEngine_GameObject__SetActive\s*\(\s*([^,]+),\s*(\w+)", body):
            arg = m.group(1)
            name = None
            fm = re.search(r"/\*(\w+)\*/", arg) or None
            if fm:
                name = fm.group(1)
            else:
                im = re.search(r"this\[(0x[0-9a-fA-F]+|\d+)\]", arg)
                if im and int(im.group(1), 0) * 8 in fields:
                    name = fields[int(im.group(1), 0) * 8][0]
            if name:
                v = m.group(2)
                set_active.append([name, {"0": False, "1": True}.get(v, v)])
        # TogglingElement/MessagePanel transitions on panel fields (virtual calls through a local)
        var_field = []
        for m in re.finditer(r"(\w+) = \*\(long \*\*\)\(this \+ (0x[0-9a-fA-F]+|\d+)\)", body):
            off = int(m.group(2), 0) * (8 if ptr_this else 1)
            if off in fields:
                var_field.append((m.start(), m.group(1), fields[off]))
        for m in re.finditer(r"(\w+) = \(long \*\)this\[(0x[0-9a-fA-F]+|\d+)\]", body):
            off = int(m.group(2), 0) * 8
            if off in fields:
                var_field.append((m.start(), m.group(1), fields[off]))
        var_field.sort()
        panel_ops = []
        for m in re.finditer(r"\(\*\*\(code \*\*\)\(\*(\w+) \+ (0x[0-9a-fA-F]+)\)\)\s*\(\s*\w+\s*,\s*([^,)]*)", body):
            var, off = m.group(1), int(m.group(2), 16)
            cands = [v for v in var_field if v[1] == var and v[0] < m.start()]
            if not cands:
                continue
            fname, ftype = cands[-1][2]
            fslots = class_slots(ftype) if ftype in PANEL_TYPES else {}
            op = fslots.get((off - VT_PTR_BASE) // 16) if (off - VT_PTR_BASE) % 16 == 0 else None
            if op in ("TransitionOn", "TransitionOff", "Show", "Hide", "set_isOn", "SetState"):
                if op in ("set_isOn", "SetState"):
                    op = f"{op}({m.group(3).strip()})"
                panel_ops.append([fname, op])
        strings = sorted(set(STR_RE.findall(body)))
        scene_loads = []
        if re.search(r"SceneLoader__|SceneManager__Load|LoadScene", body):
            scene_loads = [s for s in strings if re.search(r"(?i)castle|minefield|launcher|login|loading|"
                                                           r"avatar|fishing|lava|scene", s)]
        m_out = {}
        if calls:
            m_out["calls"] = calls
        wired_h = {h for hs in wired.values() for h in hs}
        callbacks = [c for c in callbacks if c not in wired_h and not UI_HANDLER_RE.search(c)]
        if callbacks:
            m_out["callbacks"] = callbacks
        if wired:
            m_out["wires"] = wired
        if set_active:
            m_out["set_active"] = set_active
        if panel_ops:
            m_out["panel_ops"] = panel_ops
        views = [x for x in strings if x.startswith("Game_View_")]
        if views:
            m_out["analytics_views"] = views
        if strings:
            m_out["strings"] = strings
        if scene_loads:
            m_out["scene_loads"] = scene_loads
        ext = []
        for m in EXT_RE.finditer(body):
            name = f"{m.group(1).split('_')[-1]}.{m.group(2)}"
            if name not in ext:
                ext.append(name)
        if ext:
            m_out["external_calls"] = ext
        if re.search(r"Application__OpenURL", body):
            m_out["opens_url"] = True
        if re.search(r"NativeShare", body):
            m_out["native_share"] = True
        if mname in methods:  # Ghidra sometimes emits a method twice (thunk + body): merge
            for k, v in m_out.items():
                old = methods[mname].get(k)
                if isinstance(v, list) and isinstance(old, list):
                    methods[mname][k] = old + [x for x in v if x not in old]
                elif isinstance(v, dict) and isinstance(old, dict):
                    old.update(v)
                else:
                    methods[mname].setdefault(k, v)
        else:
            methods[mname] = m_out

    # reachability of Show*/scene loads from each listener handler
    def reach(start, depth=4):
        """Where a handler leads: panels transitioned on/off and analytics views logged, following
        direct calls and async callbacks (request success/failure) but not other UI handlers."""
        res = {"opens": [], "closes": [], "views": [], "via": []}
        seen, frontier = {start}, [start]
        for d in range(depth):
            nxt = []
            for f in frontier:
                info = methods.get(f, {})
                for fld, op in info.get("panel_ops", []):
                    key = "opens" if op in ("TransitionOn", "Show") or op.endswith("(1)") else                           "closes" if op in ("TransitionOff", "Hide") or op.endswith("(0)") else None
                    if key and fld not in res[key]:
                        res[key].append(fld)
                for v in info.get("external_calls", []):
                    if not v.endswith("LogEvent") and v not in res.setdefault("external", []):
                        res["external"].append(v)
                for v in info.get("analytics_views", []):
                    if v not in res["views"]:
                        res["views"].append(v)
                for c in info.get("calls", []) + info.get("callbacks", []):
                    if c in seen or UI_HANDLER_RE.search(c) or c.startswith(("Hide", "Clear", "Validate",
                                                                               "Localize", "LogDebug")):
                        continue
                    seen.add(c)
                    if f != start or c not in info.get("callbacks", []) or True:
                        res["via"].append(c)
                    nxt.append(c)
            frontier = nxt
        return {k: v for k, v in res.items() if v}

    handlers = sorted({h for hs in listeners.values() for h in hs} |
                      {m for m in methods if m.endswith("_OnClick") or "_OnValueChanged" in m})
    reach_map = {h: reach(h) for h in handlers}
    return {"file": path.relative_to(U.ROOT).as_posix(), "listeners": listeners, "reach": reach_map,
            "methods": methods}


def build_all(classes=None):
    out = {}
    for c in classes or DEFAULT_CLASSES:
        r = analyze(c)
        if r:
            out[c.split(".")[-1]] = r
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("classes", nargs="*")
    ap.add_argument("--out", default=str(U.EXTRACTED / "specs" / "ui_nav.json"))
    a = ap.parse_args()
    res = build_all(a.classes or None)
    Path(a.out).parent.mkdir(parents=True, exist_ok=True)
    Path(a.out).write_text(json.dumps(res, indent=1), encoding="utf-8")
    for k, v in res.items():
        print(f"{k}: {len(v['listeners'])} wired fields, {len(v['methods'])} methods", file=sys.stderr)


if __name__ == "__main__":
    main()
