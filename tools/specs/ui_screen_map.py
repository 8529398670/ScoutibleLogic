"""Map the Unity UI of Scoutible 2.0.3 into a JSON screen spec.

Usage:
    python tools/specs/ui_screen_map.py [--out extracted/specs/ui_screens.json]

Reads the AssetRipper project (extracted/unity/ExportedProject/Assets), the
localization table (extracted/data/localization.json) and, through ui_nav.py, the
Ghidra pseudo-C (extracted/decompiled) for button handlers wired in code.

Output layout:
  {
    "meta": {...},
    "palette": {...}, "fonts": {...},            # usage counts across all UI
    "scenes": {
      "<scene>": {
        "path": ..., "canvases": [{name, render_mode, scaler:{...}, screens:[<element>...]}],
        "controllers": {"Class@path": {"field": "target path" | [...]}}
      }
    },
    "prefabs": {...same shape as scenes...},
    "nav": {...}                                  # from ui_nav.py
  }

An <element> is {name, path, type, active, active_in_hierarchy, rect:{...},
components:[...], color, sprite, text, loc_key, loc_en, font, font_size, ...,
events:[{event, target, method, arg}], bound_as:[controller fields], children:[...]}.
"""
import argparse
import json
import re
import sys
from collections import Counter, defaultdict
from functools import lru_cache
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import unity_yaml as U  # noqa: E402

SCENES = [
    "Launcher/Assets/Scenes/Launcher_Initialization.unity",
    "Common/Scenes/Loading.unity",
    "Common/Scenes/Login.unity",
    "Launcher/Assets/Scenes/Launcher_MainMenu.unity",
    "CastleQuest/Assets/Scenes/Castle_City.unity",
    "CastleQuest/Assets/Scenes/Castle_Bar.unity",
    "CastleQuest/Assets/Scenes/Castle_Courtyard.unity",
    "CastleQuest/Assets/Scenes/Castle_ChangingRoom.unity",
    "CastleQuest/Assets/Scenes/Castle_WaitingRoom.unity",
    "CastleQuest/Assets/Scenes/Castle_WaitingRoom2.unity",
    "CastleQuest/Assets/Scenes/Castle_ThroneRoom.unity",
    "CastleQuest/Assets/Scenes/Castle_Ending.unity",
    "MinefieldGame/Assets/Scenes/Minefield.unity",
]

TMP_ALIGN = ["TopLeft", "Top", "TopRight", "TopJustified", "Left", "Center", "Right", "Justified",
             "BottomLeft", "Bottom", "BottomRight", "BottomJustified", "BaselineLeft", "Baseline",
             "BaselineRight", "BaselineJustified", "MidlineLeft", "Midline", "MidlineRight",
             "MidlineJustified", "CaplineLeft", "Capline", "CaplineRight", "CaplineJustified"]
TEXT_ANCHOR = ["UpperLeft", "UpperCenter", "UpperRight", "MiddleLeft", "MiddleCenter", "MiddleRight",
               "LowerLeft", "LowerCenter", "LowerRight"]
IMAGE_TYPE = ["simple", "sliced", "tiled", "filled"]
SCALE_MODE = ["ConstantPixelSize", "ScaleWithScreenSize", "ConstantPhysicalSize"]
MATCH_MODE = ["MatchWidthOrHeight", "Expand", "Shrink"]
RENDER_MODE = ["ScreenSpaceOverlay", "ScreenSpaceCamera", "WorldSpace"]
INPUT_CONTENT = ["Standard", "Autocorrected", "IntegerNumber", "DecimalNumber", "Alphanumeric", "Name",
                 "EmailAddress", "Password", "Pin", "Custom"]
INPUT_LINE = ["SingleLine", "MultiLineSubmit", "MultiLineNewline"]
TMP_STYLE = {1: "bold", 2: "italic", 4: "underline", 8: "lowercase", 16: "uppercase", 32: "smallcaps",
             64: "strikethrough"}
TEXT_STYLE = ["normal", "bold", "italic", "bold-italic"]

# Element type precedence: first match wins.
TYPE_RULES = [
    ("UnityEngine.UI.InputField", "input"), ("TMPro.TMP_InputField", "input"),
    ("UnityEngine.UI.Dropdown", "dropdown"), ("TMPro.TMP_Dropdown", "dropdown"),
    ("UnityEngine.UI.Toggle", "toggle"), ("UnityEngine.UI.Slider", "slider"),
    ("UnityEngine.UI.Scrollbar", "scrollbar"), ("UnityEngine.UI.ScrollRect", "scroll"),
    ("UnityEngine.UI.Button", "button"),
    ("TMPro.TextMeshProUGUI", "text"), ("UnityEngine.UI.Text", "text"),
    ("UnityEngine.UI.RawImage", "image"), ("UnityEngine.UI.Image", "image"),
]
LAYOUT_CLASSES = {"UnityEngine.UI.VerticalLayoutGroup", "UnityEngine.UI.HorizontalLayoutGroup",
                  "UnityEngine.UI.GridLayoutGroup", "UnityEngine.UI.ContentSizeFitter",
                  "UnityEngine.UI.LayoutElement", "UnityEngine.UI.AspectRatioFitter"}
SKIP_FIELDS = {"m_ObjectHideFlags", "m_CorrespondingSourceObject", "m_PrefabInstance", "m_PrefabAsset",
               "m_GameObject", "m_Enabled", "m_EditorHideFlags", "m_Script", "m_Name",
               "m_EditorClassIdentifier"}


# ------------------------------------------------------------------ helpers
def rnd(v, n=2):
    if isinstance(v, float):
        v = round(v, n)
        return int(v) if v == int(v) else v
    return v


def _s(v):
    """YAML turns texts like '0' or 'yes' into numbers/bools; Unity text is always a string."""
    if v is None or isinstance(v, str):
        return v
    if isinstance(v, bool):
        return "true" if v else "false"
    return str(v)


def vec(d, keys=("x", "y")):
    if not isinstance(d, dict):
        return None
    return [rnd(d.get(k, 0)) for k in keys]


def color_hex(c):
    if not isinstance(c, dict):
        return None
    r, g, b, a = (max(0, min(1, float(c.get(k, 1)))) for k in "rgba")
    h = "#%02X%02X%02X" % (round(r * 255), round(g * 255), round(b * 255))
    return h if a >= 0.999 else h + "%02X" % round(a * 255)


def fid(ref):
    if isinstance(ref, dict):
        return ref.get("fileID", 0), ref.get("guid")
    return 0, None


@lru_cache(None)
def localization():
    p = U.EXTRACTED / "data" / "localization.json"
    return json.loads(p.read_text(encoding="utf-8")) if p.exists() else {}


@lru_cache(None)
def _primary_listing(sub):
    d = U.PRIMARY_ASSETS / sub
    return {f.name.lower(): f.name for f in d.iterdir()} if d.is_dir() else {}


def primary_file(sub, name):
    """Path of an exported web-friendly asset, with the file's real casing (exports are case-exact)."""
    real = _primary_listing(sub).get(name.lower())
    return (U.PRIMARY_ASSETS / sub / real).relative_to(U.ROOT).as_posix() if real else None


BUILTIN_SPRITES = {10905: "UISprite", 10907: "Background", 10911: "Knob", 10913: "InputFieldBackground",
                   10915: "UIMask", 10917: "DropdownArrow", 10901: "Checkmark"}


@lru_cache(None)
def sprite_info(guid, file_id=None):
    """Resolve a sprite/texture guid to {name, file, border, rect, unity}."""
    if guid == "0000000000000000f000000000000000":
        return {"builtin": BUILTIN_SPRITES.get(file_id, f"builtin {file_id}"),
                "note": "Unity built-in UI sprite (rounded 9-slice); recreate with CSS"}
    path = U.guid_to_path().get(guid)
    if not path:
        return {"guid": guid, "unresolved": True}
    info = {"unity": "Assets/" + path, "name": Path(path).stem}
    full = U.UNITY_ASSETS / path
    if path.endswith(".asset"):
        try:
            txt = full.read_text(encoding="utf-8", errors="replace")
        except OSError:
            return info
        m = re.search(r"m_RD:.*?texture: \{fileID: \d+, guid: ([0-9a-f]+)", txt, re.S)
        b = re.search(r"m_Border: \{x: ([\d.]+), y: ([\d.]+), z: ([\d.]+), w: ([\d.]+)\}", txt)
        r = re.search(r"m_Rect:\s*\n\s*serializedVersion: \d+\s*\n\s*x: ([-\d.e]+)\s*\n\s*y: ([-\d.e]+)\s*\n"
                      r"\s*width: ([-\d.e]+)\s*\n\s*height: ([-\d.e]+)", txt)
        if b and any(float(x) for x in b.groups()):
            info["border_LBRT"] = [rnd(float(x)) for x in b.groups()]
        if r:
            info["rect_xywh"] = [rnd(float(x), 1) for x in r.groups()]
        if m:
            tpath = U.guid_to_path().get(m.group(1))
            if tpath:
                info["texture"] = Path(tpath).name
                info["file"] = primary_file("Texture2D", Path(tpath).name) or "unity:Assets/" + tpath
                if r:  # flag atlas sprites (sprite rect smaller than texture)
                    info["texture_unity"] = "Assets/" + tpath
    else:
        sub = "Texture2D" if Path(path).suffix.lower() in (".png", ".jpg", ".tga", ".psd") else ""
        info["file"] = (primary_file(sub, Path(path).name) if sub else None) or "unity:Assets/" + path
    return info


@lru_cache(None)
def font_info(guid):
    if guid == "0000000000000000e000000000000000":
        return {"name": "Arial", "builtin": True, "file": primary_file("Font", "Arial.ttf")}
    path = U.guid_to_path().get(guid)
    if not path:
        return {"guid": guid, "unresolved": True}
    name = Path(path).stem
    if path.endswith(".asset"):  # TMP font asset "Lato-Regular SDF"
        base = re.sub(r"[-\s]*SDF.*$", "", name)
        for ext in (".ttf", ".otf", ".TTF", ".OTF"):
            f = primary_file("Font", base + ext)
            if f:
                return {"name": base, "tmp_asset": name, "file": f}
        atlas = primary_file("Texture2D", name + " Atlas.png")
        return {"name": base, "tmp_asset": name, "missing_source_font": True,
                **({"atlas": atlas} if atlas else {})}
    f = primary_file("Font", Path(path).name)
    return {"name": name, "file": f or "unity:Assets/" + path}


def loc_lookup(key):
    e = localization().get(key)
    return e.get("en") if isinstance(e, dict) else None


# ------------------------------------------------------------------ parsing
class UnityFile:
    def __init__(self, rel):
        self.rel = rel
        self.docs = U.read_unity_yaml(U.UNITY_ASSETS / rel)
        self.scripts = U.script_map()
        self.go_comps = defaultdict(list)  # go fileID -> [component fileIDs]
        self.rt_of = {}                     # go -> transform id
        self.go_of = {}                     # component -> go
        for k, (cid, tn, body) in self.docs.items():
            if cid == 1:
                for c in body.get("m_Component") or []:
                    cf = fid(c.get("component"))[0]
                    self.go_comps[k].append(cf)
                    self.go_of[cf] = k
                    if cf in self.docs and self.docs[cf][0] in (4, 224):
                        self.rt_of[k] = cf
        self._paths = {}

    def cls(self, comp_id):
        cid, tn, body = self.docs[comp_id]
        if cid == 114:
            f, g = fid(body.get("m_Script"))
            return self.scripts.get((g, f), f"<script {g}:{f}>")
        return tn

    def go_name(self, go):
        return self.docs[go][2].get("m_Name", "") if go in self.docs else "?"

    def parent_go(self, go):
        t = self.rt_of.get(go)
        if t is None:
            return None
        p = fid(self.docs[t][2].get("m_Father"))[0]
        return self.go_of.get(p) if p else None

    def path(self, go):
        if go in self._paths:
            return self._paths[go]
        parts, cur, guard = [], go, 0
        while cur is not None and guard < 64:
            parts.append(self.go_name(cur))
            cur = self.parent_go(cur)
            guard += 1
        self._paths[go] = "/".join(reversed(parts))
        return self._paths[go]

    def children(self, go):
        t = self.rt_of.get(go)
        if t is None:
            return []
        out = []
        for c in self.docs[t][2].get("m_Children") or []:
            g = self.go_of.get(fid(c)[0])
            if g is not None:
                out.append(g)
        return out

    def ref_to_path(self, ref_id):
        """Path (plus component class) for any fileID in this file."""
        if ref_id not in self.docs:
            return None
        cid = self.docs[ref_id][0]
        if cid == 1:
            return self.path(ref_id)
        go = self.go_of.get(ref_id)
        if go is None:
            return f"<{self.docs[ref_id][1]} {ref_id}>"
        return f"{self.path(go)}#{self.cls(ref_id).split('.')[-1]}"


def collect_events(uf, body):
    out = []

    def walk(d, prefix):
        if isinstance(d, dict):
            for k, v in d.items():
                if k == "m_PersistentCalls" and isinstance(v, dict):
                    for c in v.get("m_Calls") or []:
                        t = fid(c.get("m_Target"))[0]
                        args = c.get("m_Arguments") or {}
                        mode = c.get("m_Mode")
                        arg = {2: args.get("m_ObjectArgument"), 3: args.get("m_IntArgument"),
                               4: args.get("m_FloatArgument"), 5: args.get("m_StringArgument"),
                               6: args.get("m_BoolArgument")}.get(mode)
                        if mode == 2:
                            arg = uf.ref_to_path(fid(arg)[0]) or arg
                        out.append({"event": prefix, "target": uf.ref_to_path(t),
                                    "method": c.get("m_MethodName"), **({"arg": arg} if arg is not None else {})})
                elif isinstance(v, (dict, list)):
                    walk(v, k if k.startswith("m_On") or k.startswith("_on") or k.startswith("on") else prefix)
        elif isinstance(d, list):
            for x in d:
                walk(x, prefix)
    walk(body, "")
    return out


def object_refs(uf, value):
    """Yield in-file fileIDs referenced anywhere inside a serialized field value."""
    if isinstance(value, dict):
        if set(value.keys()) <= {"fileID", "guid", "type"}:
            f, g = fid(value)
            if f and not g and f in uf.docs:
                yield f
            return
        for v in value.values():
            yield from object_refs(uf, v)
    elif isinstance(value, list):
        for v in value:
            yield from object_refs(uf, v)


def describe_component(uf, comp_id, cls, el):
    body = uf.docs[comp_id][2]
    short = cls.split(".")[-1]
    if cls in ("UnityEngine.UI.Image", "UnityEngine.UI.RawImage"):
        el.setdefault("color", color_hex(body.get("m_Color")))
        f, g = fid(body.get("m_Sprite") if cls.endswith("Image") and "Raw" not in cls else body.get("m_Texture"))
        if g:
            el["sprite"] = sprite_info(g, f)
        if "Raw" not in cls:
            el["image_type"] = IMAGE_TYPE[body.get("m_Type", 0)] if body.get("m_Type", 0) < 4 else body.get("m_Type")
            if body.get("m_PreserveAspect"):
                el["preserve_aspect"] = True
            if body.get("m_Type") == 3:
                el["fill"] = {"method": body.get("m_FillMethod"), "amount": rnd(body.get("m_FillAmount"))}
        if not body.get("m_RaycastTarget", 1):
            el["raycast"] = False
    elif cls == "TMPro.TextMeshProUGUI":
        el["text"] = _s(body.get("m_text"))
        el["text_component"] = "TMP"
        el["text_color"] = color_hex(body.get("m_fontColor"))
        f, g = fid(body.get("m_fontAsset"))
        if g:
            el["font"] = font_info(g)
        el["font_size"] = rnd(body.get("m_fontSize"))
        if body.get("m_enableAutoSizing"):
            el["font_autosize"] = [rnd(body.get("m_fontSizeMin")), rnd(body.get("m_fontSizeMax"))]
        st = body.get("m_fontStyle") or 0
        if st:
            el["font_style"] = [n for b, n in TMP_STYLE.items() if st & b]
        a = body.get("m_textAlignment")
        if isinstance(a, int) and a < len(TMP_ALIGN):
            el["align"] = TMP_ALIGN[a]
        if body.get("m_lineSpacing"):
            el["line_spacing"] = rnd(body.get("m_lineSpacing"))
        if body.get("m_characterSpacing"):
            el["char_spacing"] = rnd(body.get("m_characterSpacing"))
    elif cls == "UnityEngine.UI.Text":
        el["text"] = _s(body.get("m_Text"))
        el["text_component"] = "UGUI"
        el["text_color"] = color_hex(body.get("m_Color"))
        fd = body.get("m_FontData") or {}
        f, g = fid(fd.get("m_Font"))
        if g:
            el["font"] = font_info(g)
        el["font_size"] = fd.get("m_FontSize")
        if fd.get("m_BestFit"):
            el["font_autosize"] = [fd.get("m_MinSize"), fd.get("m_MaxSize")]
        if fd.get("m_FontStyle"):
            el["font_style"] = [TEXT_STYLE[fd["m_FontStyle"]]]
        a = fd.get("m_Alignment")
        if isinstance(a, int) and a < 9:
            el["align"] = TEXT_ANCHOR[a]
    elif cls in ("UnityEngine.UI.InputField", "TMPro.TMP_InputField"):
        inp = el.setdefault("input", {})
        ct = body.get("m_ContentType", 0)
        inp["content_type"] = INPUT_CONTENT[ct] if ct < len(INPUT_CONTENT) else ct
        inp["line_type"] = INPUT_LINE[body.get("m_LineType", 0)] if body.get("m_LineType", 0) < 3 else None
        inp["char_limit"] = body.get("m_CharacterLimit", 0)
        kt = body.get("m_KeyboardType")
        if kt:
            inp["keyboard_type"] = kt
        if body.get("m_Text"):
            inp["initial_text"] = _s(body.get("m_Text"))
        ph = fid(body.get("m_Placeholder"))[0]
        if ph:
            inp["placeholder"] = uf.ref_to_path(ph)
        tc = fid(body.get("m_TextComponent"))[0]
        if tc:
            inp["text_component"] = uf.ref_to_path(tc)
        if body.get("m_ReadOnly"):
            inp["read_only"] = True
    elif cls in ("UnityEngine.UI.Dropdown", "TMPro.TMP_Dropdown"):
        opts = ((body.get("m_Options") or {}).get("m_Options")) or []
        el["dropdown"] = {"value": body.get("m_Value"), "options": [_s(o.get("m_Text")) for o in opts]}
        if any(o in localization() for o in el["dropdown"]["options"]):
            el["dropdown"]["options_en"] = [loc_lookup(o) or o for o in el["dropdown"]["options"]]
    elif cls == "UnityEngine.UI.Toggle":
        el["toggle"] = {"is_on": bool(body.get("m_IsOn"))}
        grp = fid(body.get("m_Group"))[0]
        if grp:
            el["toggle"]["group"] = uf.ref_to_path(grp)
    elif cls == "UnityEngine.UI.ScrollRect":
        el["scroll"] = {"horizontal": bool(body.get("m_Horizontal")), "vertical": bool(body.get("m_Vertical")),
                        "content": uf.ref_to_path(fid(body.get("m_Content"))[0])}
    elif cls == "UnityEngine.UI.Slider":
        el["slider"] = {k: rnd(body.get(k)) for k in ("m_MinValue", "m_MaxValue", "m_Value", "m_WholeNumbers")}
    elif cls in ("UnityEngine.UI.Button",):
        if not body.get("m_Interactable", 1):
            el["interactable"] = False
        tr = body.get("m_Transition")
        if tr == 1:
            cs = body.get("m_Colors") or {}
            el["button_colors"] = {k[2:-5].lower(): color_hex(v) for k, v in cs.items()
                                   if k.endswith("Color") and isinstance(v, dict)}
        elif tr == 2:
            ss = body.get("m_SpriteState") or {}
            el["button_sprites"] = {k[2:-6].lower(): sprite_info(fid(v)[1], fid(v)[0]).get("file")
                                    for k, v in ss.items() if fid(v)[1]}
    elif cls in LAYOUT_CLASSES:
        lay = {}
        for k, v in body.items():
            if k in SKIP_FIELDS:
                continue
            if isinstance(v, dict) and set(v) == {"m_Left", "m_Right", "m_Top", "m_Bottom"}:
                v = [v["m_Left"], v["m_Right"], v["m_Top"], v["m_Bottom"]]
            if isinstance(v, (int, float, list)) and v not in (-1, 0) or k in ("m_Spacing",):
                lay[k[2:] if k.startswith("m_") else k] = rnd(v) if not isinstance(v, list) else v
            if k == "m_ChildAlignment" and isinstance(v, int) and v < 9:
                lay["ChildAlignment"] = TEXT_ANCHOR[v]
        el.setdefault("layout", {})[short] = lay
    elif cls == "UnityEngine.UI.CanvasScaler":
        sm = body.get("m_UiScaleMode", 0)
        el["canvas_scaler"] = {
            "ui_scale_mode": SCALE_MODE[sm] if sm < 3 else sm,
            "reference_resolution": vec(body.get("m_ReferenceResolution")),
            "screen_match_mode": MATCH_MODE[body.get("m_ScreenMatchMode", 0)],
            "match_width_or_height": rnd(body.get("m_MatchWidthOrHeight")),
            "reference_pixels_per_unit": rnd(body.get("m_ReferencePixelsPerUnit")),
            "scale_factor": rnd(body.get("m_ScaleFactor")),
        }
    elif cls.startswith("Scoutible.Game.Localization.") or "Localize" in short:
        key = body.get("_fieldName") or next((v for v in body.values() if isinstance(v, str)
                                              and v in localization()), None)
        if key:
            el["loc_key"] = key
            el["loc_en"] = loc_lookup(key)
    else:
        # custom components: keep string values that look like localization keys
        for k, v in body.items():
            if isinstance(v, str) and v in localization() and k not in SKIP_FIELDS:
                el.setdefault("loc_refs", {})[k] = {"key": v, "en": loc_lookup(v)}


def build_element(uf, go, parent_active=True, depth=0):
    body = uf.docs[go][2]
    active = bool(body.get("m_IsActive", 1))
    el = {"name": body.get("m_Name"), "path": uf.path(go), "active": active,
          "active_in_hierarchy": active and parent_active}
    comps = []
    t = uf.rt_of.get(go)
    if t is not None and uf.docs[t][0] == 224:
        rb = uf.docs[t][2]
        el["rect"] = {"anchor_min": vec(rb.get("m_AnchorMin")), "anchor_max": vec(rb.get("m_AnchorMax")),
                      "pivot": vec(rb.get("m_Pivot")), "size_delta": vec(rb.get("m_SizeDelta")),
                      "anchored_pos": vec(rb.get("m_AnchoredPosition"))}
        sc = vec(rb.get("m_LocalScale"), ("x", "y", "z"))
        if sc and sc != [1, 1, 1]:
            el["rect"]["scale"] = sc
        rot = rb.get("m_LocalRotation") or {}
        if any(abs(rot.get(k, 0)) > 1e-4 for k in "xyz"):
            el["rect"]["rotation_quat"] = vec(rot, ("x", "y", "z", "w"))
    for c in uf.go_comps[go]:
        if c not in uf.docs or uf.docs[c][0] in (4, 224):
            continue
        cid, tn, cb = uf.docs[c]
        cls = uf.cls(c)
        enabled = cb.get("m_Enabled", 1)
        comps.append(cls.split(".")[-1] + ("" if enabled else " (disabled)"))
        if cid == 225:  # CanvasGroup
            el["canvas_group"] = {"alpha": rnd(cb.get("m_Alpha")), "interactable": bool(cb.get("m_Interactable")),
                                  "blocks_raycasts": bool(cb.get("m_BlocksRaycasts"))}
        elif cid == 223:  # Canvas
            rm = cb.get("m_RenderMode", 0)
            el["canvas"] = {"render_mode": RENDER_MODE[rm] if rm < 3 else rm,
                            "sorting_order": cb.get("m_SortingOrder"), "override_sorting": cb.get("m_OverrideSorting")}
        elif cid == 95:
            ctrl = fid(cb.get("m_Controller"))[1]
            if ctrl:
                el["animator"] = U.guid_to_path().get(ctrl, ctrl)
        elif cid == 114:
            describe_component(uf, c, cls, el)
            ev = collect_events(uf, cb)
            if ev:
                for e in ev:
                    e["source"] = cls.split(".")[-1]
                el.setdefault("events", []).extend(ev)
    el["components"] = comps
    el["type"] = element_type(uf, go)
    if el.get("text") is not None and not el.get("loc_key"):
        if el["text"].strip() in localization():  # text holds a key that code localizes at runtime
            el["loc_key"] = el["text"].strip()
            el["loc_en"] = loc_lookup(el["loc_key"])
            el["text_source"] = "key-as-text"
        else:
            el["text_source"] = "literal"
    kids, non_ui = [], []
    for k in uf.children(go):
        kt = uf.rt_of.get(k)
        if kt is not None and uf.docs[kt][0] == 4:  # plain Transform: 3D model/skeleton parented under the UI
            non_ui.append(uf.go_name(k))
            continue
        kids.append(build_element(uf, k, el["active_in_hierarchy"], depth + 1))
    if kids:
        el["children"] = kids
    if non_ui:
        el["non_ui_children"] = non_ui
    return {k: v for k, v in el.items() if v is not None}


def element_type(uf, go):
    classes = {uf.cls(c) for c in uf.go_comps[go] if c in uf.docs}
    for cls, typ in TYPE_RULES:
        if cls in classes:
            return typ
    if "Canvas" in classes:
        return "canvas"
    return "container"


def controller_refs(uf):
    """Custom MonoBehaviours -> their serialized references to in-file objects."""
    out, bound = {}, defaultdict(list)
    for k, (cid, tn, body) in uf.docs.items():
        if cid != 114:
            continue
        cls = uf.cls(k)
        if cls.startswith(("UnityEngine.", "TMPro.")) or cls.startswith("<script"):
            continue
        go = uf.go_of.get(k)
        fields = {}
        for fname, val in body.items():
            if fname in SKIP_FIELDS:
                continue
            ids = list(object_refs(uf, val))
            if not ids:
                continue
            paths = [uf.ref_to_path(i) for i in ids]
            fields[fname] = paths[0] if len(paths) == 1 and not isinstance(val, list) else paths
            for i in ids:
                tgo = i if uf.docs[i][0] == 1 else uf.go_of.get(i)
                if tgo is not None:
                    bound[tgo].append(f"{cls.split('.')[-1]}.{fname}")
        if fields:
            out[f"{cls}@{uf.path(go) if go else k}"] = fields
    return out, bound


def attach_bound(el_tree, bound_by_path):
    def walk(el):
        b = bound_by_path.get(el["path"])
        if b:
            el["bound_as"] = sorted(set(b))
        for c in el.get("children", []):
            walk(c)
    for e in el_tree:
        walk(e)


def map_file(rel):
    uf = UnityFile(rel)
    ctrls, bound = controller_refs(uf)
    bound_by_path = {uf.path(g): v for g, v in bound.items()}
    canvases = []
    for go, comps in uf.go_comps.items():
        if not any(c in uf.docs and uf.docs[c][0] == 223 for c in comps):
            continue
        # top-level canvas: no ancestor carries a Canvas
        p, nested = uf.parent_go(go), False
        while p is not None:
            if any(c in uf.docs and uf.docs[c][0] == 223 for c in uf.go_comps[p]):
                nested = True
                break
            p = uf.parent_go(p)
        if nested:
            continue
        root = build_element(uf, go, True)
        anc, ok = uf.parent_go(go), True
        while anc is not None:
            ok = ok and bool(uf.docs[anc][2].get("m_IsActive", 1))
            anc = uf.parent_go(anc)
        canvases.append({"name": root["name"], "path": root["path"], "active": root["active"],
                         "canvas": root.get("canvas"), "scaler": root.get("canvas_scaler"),
                         "components": root["components"], "screens": root.get("children", [])})
        attach_bound(canvases[-1]["screens"], bound_by_path)
    # Prefabs/scenes with RectTransforms but no Canvas (e.g. RecipientButton.prefab): use root RTs.
    if not canvases:
        roots = [g for g in uf.rt_of if uf.parent_go(g) is None and uf.docs[uf.rt_of[g]][0] == 224]
        if roots:
            trees = [build_element(uf, g) for g in roots]
            attach_bound(trees, bound_by_path)
            canvases.append({"name": "(no canvas)", "screens": trees})
    canvases.sort(key=lambda c: c["path"] if "path" in c else "")
    return {"path": "Assets/" + rel, "canvases": canvases, "controllers": ctrls}


def iter_elements(node):
    if isinstance(node, dict):
        if "path" in node and "type" in node:
            yield node
        for v in node.values():
            if isinstance(v, (list, dict)):
                yield from iter_elements(v)
    elif isinstance(node, list):
        for v in node:
            yield from iter_elements(v)


def ui_prefabs():
    out = []
    for p in sorted(U.UNITY_ASSETS.rglob("*.prefab")):
        try:
            txt = p.read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        if "--- !u!224 " not in txt:
            continue
        rel = p.relative_to(U.UNITY_ASSETS).as_posix()
        if "/avatarbuilder/prefabs/" in rel and "/ui/" not in rel:
            continue  # 3D avatar parts that only carry a RectTransform
        out.append(rel)
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--out", default=str(U.EXTRACTED / "specs" / "ui_screens.json"))
    ap.add_argument("--no-nav", action="store_true", help="skip the decompiled-code navigation pass")
    args = ap.parse_args()

    result = {"meta": {"source": "AssetRipper export of Scoutible 2.0.3",
                       "notes": ["rect values are Unity RectTransform units at the canvas reference resolution",
                                 "colors are #RRGGBB[AA]; sprite.file is relative to the project root",
                                 "'bound_as' lists controller fields that reference the element; handlers "
                                 "wired in code are in nav.<Class>.listeners"]},
              "scenes": {}, "prefabs": {}}
    for rel in SCENES:
        print("scene", rel, file=sys.stderr)
        result["scenes"][Path(rel).stem] = map_file(rel)
    for rel in ui_prefabs():
        print("prefab", rel, file=sys.stderr)
        result["prefabs"][rel] = map_file(rel)

    colors, fonts, sprites = Counter(), Counter(), Counter()
    for el in iter_elements(result):
        for k in ("color", "text_color"):
            if el.get(k):
                colors[el[k]] += 1
        if el.get("font"):
            fonts[(el["font"].get("name"), el.get("font_size"))] += 1
        sp = el.get("sprite") or {}
        if sp.get("file") or sp.get("builtin"):
            sprites[sp.get("file") or "builtin:" + sp["builtin"]] += 1
    result["palette"] = dict(colors.most_common())
    by_font = defaultdict(dict)
    for (n, s), c in fonts.items():
        by_font[n][str(s)] = c
    result["fonts"] = by_font
    result["sprites_used"] = dict(sprites.most_common())

    if not args.no_nav:
        import ui_nav
        result["nav"] = ui_nav.build_all()
        # annotate bound elements with the handlers their controller field gets
        for scene in list(result["scenes"].values()) + list(result["prefabs"].values()):
            for el in iter_elements(scene):
                for b in el.get("bound_as", []):
                    cls, fld = b.split(".", 1)
                    lst = result["nav"].get(cls, {}).get("listeners", {}).get(fld)
                    if lst:
                        el.setdefault("code_handlers", {})[fld] = lst

    out = Path(args.out)
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(json.dumps(result, indent=1, ensure_ascii=False), encoding="utf-8")
    n = sum(1 for _ in iter_elements(result))
    print(f"wrote {out} ({n} elements)", file=sys.stderr)


if __name__ == "__main__":
    main()
