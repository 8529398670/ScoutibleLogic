"""Scene-graph helpers for the Castle Quest spec scripts.

Unity YAML documents start with `--- !u!<classID> &<fileID>` (optionally `stripped`).
PyYAML can't digest the custom tags, so we split on those headers and parse each
body as plain YAML. On top of that, `Scene` indexes GameObjects, Transforms and
MonoBehaviours, resolves script guids to class names (via .cs.meta), computes
world transforms and applies PrefabInstance (1001) overrides when present.
"""
import math
import os
import re
from functools import lru_cache

import yaml

try:
    _Loader = yaml.CSafeLoader
except AttributeError:  # pragma: no cover
    _Loader = yaml.SafeLoader

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
ASSETS = os.path.join(ROOT, "extracted", "unity", "ExportedProject", "Assets")
UI_DLL_GUID = "d3e719b59ab71ba3f6b398058c866280"  # Plugins/UnityEngine.UI.dll

HEADER = re.compile(r"^--- !u!(\d+) &(-?\d+)( stripped)?[^\n]*$", re.M)


def _sanitize(body):
    out = []
    for line in body.splitlines():
        m = re.match(r"^(\s*[A-Za-z_][\w]*: )(.*)$", line)
        if m and m.group(2) and not m.group(2).startswith(("{", "[", "'", '"', "|", ">")):
            line = f"{m.group(1)}'{m.group(2).replace(chr(39), chr(39) * 2)}'"
        out.append(line)
    return "\n".join(out)


def parse_unity_yaml(path):
    """fileID -> {'cls', 'type', 'data', 'stripped'}."""
    with open(path, encoding="utf-8", errors="replace") as f:
        text = f.read()
    docs = {}
    matches = list(HEADER.finditer(text))
    for i, m in enumerate(matches):
        body = text[m.end(): matches[i + 1].start() if i + 1 < len(matches) else len(text)]
        try:
            parsed = yaml.load(body, Loader=_Loader)
        except yaml.YAMLError:
            try:
                parsed = yaml.load(_sanitize(body), Loader=_Loader)
            except yaml.YAMLError:
                parsed = {}
        if isinstance(parsed, dict) and len(parsed) == 1:
            typ, data = next(iter(parsed.items()))
        else:
            typ, data = "?", {}
        docs[int(m.group(2))] = {"cls": int(m.group(1)), "type": typ, "data": data or {},
                                 "stripped": bool(m.group(3))}
    return docs


@lru_cache(maxsize=1)
def meta_index():
    """guid -> asset path (relative to Assets) for every .meta file."""
    idx = {}
    for dp, _, fns in os.walk(ASSETS):
        for fn in fns:
            if not fn.endswith(".meta"):
                continue
            p = os.path.join(dp, fn)
            try:
                with open(p, encoding="utf-8", errors="replace") as f:
                    for line in f:
                        if line.startswith("guid:"):
                            idx[line.split()[1]] = os.path.relpath(p[:-5], ASSETS).replace("\\", "/")
                            break
            except OSError:
                pass
    return idx


@lru_cache(maxsize=1)
def script_index():
    """guid -> class name (file stem of the .cs)."""
    return {g: os.path.basename(rel)[:-3] for g, rel in meta_index().items() if rel.endswith(".cs")}


def ref_id(v):
    if isinstance(v, dict) and "fileID" in v:
        return v.get("fileID", 0) or 0, v.get("guid")
    return 0, None


# ---------------------------------------------------------------- math
def quat_mul(a, b):
    ax, ay, az, aw = a
    bx, by, bz, bw = b
    return (aw * bx + ax * bw + ay * bz - az * by,
            aw * by - ax * bz + ay * bw + az * bx,
            aw * bz + ax * by - ay * bx + az * bw,
            aw * bw - ax * bx - ay * by - az * bz)


def quat_rot(q, v):
    x, y, z, w = q
    vx, vy, vz = v
    tx, ty, tz = 2 * (y * vz - z * vy), 2 * (z * vx - x * vz), 2 * (x * vy - y * vx)
    return (vx + w * tx + (y * tz - z * ty), vy + w * ty + (z * tx - x * tz), vz + w * tz + (x * ty - y * tx))


def quat_euler(q):
    """Unity-style euler angles (degrees, ZXY order) from quaternion."""
    x, y, z, w = q
    sinx = 2 * (w * x - y * z)
    sinx = max(-1.0, min(1.0, sinx))
    ex = math.degrees(math.asin(sinx))
    ey = math.degrees(math.atan2(2 * (w * y + x * z), 1 - 2 * (x * x + y * y)))
    ez = math.degrees(math.atan2(2 * (w * z + x * y), 1 - 2 * (x * x + z * z)))
    return (ex, ey, ez)


def vec(d, default=(0.0, 0.0, 0.0)):
    if not isinstance(d, dict):
        return default
    return (float(d.get("x", 0)), float(d.get("y", 0)), float(d.get("z", 0)))


def quat(d):
    if not isinstance(d, dict):
        return (0.0, 0.0, 0.0, 1.0)
    return (float(d.get("x", 0)), float(d.get("y", 0)), float(d.get("z", 0)), float(d.get("w", 1)))


def r3(v, n=3):
    return [round(float(x), n) + 0.0 for x in v]


# ---------------------------------------------------------------- scene
class Scene:
    def __init__(self, path):
        self.path = path
        self.docs = parse_unity_yaml(path)
        self.scripts = script_index()
        self.gos, self.go_components, self.transform_of = {}, {}, {}
        for fid, d in self.docs.items():
            if d["cls"] == 1:
                self.gos[fid] = d["data"]
                self.go_components[fid] = [ref_id(c.get("component"))[0]
                                           for c in (d["data"].get("m_Component") or []) if isinstance(c, dict)]
        for fid, d in self.docs.items():
            if d["cls"] in (4, 224):
                self.transform_of[ref_id(d["data"].get("m_GameObject"))[0]] = fid
        self.prefab_instances = [fid for fid, d in self.docs.items() if d["cls"] == 1001]
        self._world = {}

    # names / hierarchy
    def go_name(self, go):
        return (self.gos.get(go) or {}).get("m_Name", f"<go {go}>")

    def go_of(self, comp):
        d = self.docs.get(comp)
        if not d:
            return 0
        return comp if d["cls"] == 1 else ref_id(d["data"].get("m_GameObject"))[0]

    def parent_go(self, go):
        t = self.transform_of.get(go)
        if not t:
            return 0
        p = ref_id(self.docs[t]["data"].get("m_Father"))[0]
        return self.go_of(p) if p else 0

    def children(self, go):
        t = self.transform_of.get(go)
        if not t:
            return []
        return [self.go_of(ref_id(c)[0]) for c in (self.docs[t]["data"].get("m_Children") or [])]

    def path_of(self, go):
        names, seen = [], set()
        while go and go not in seen:
            seen.add(go)
            names.append(str(self.go_name(go)))
            go = self.parent_go(go)
        return "/".join(reversed(names))

    def active_self(self, go):
        return bool((self.gos.get(go) or {}).get("m_IsActive", 1))

    def active_in_hierarchy(self, go):
        seen = set()
        while go and go not in seen:
            seen.add(go)
            if not self.active_self(go):
                return False
            go = self.parent_go(go)
        return True

    def tag(self, go):
        return (self.gos.get(go) or {}).get("m_TagString")

    def find_go(self, name):
        return [g for g, d in self.gos.items() if d.get("m_Name") == name]

    # transforms
    def world(self, go):
        if go in self._world:
            return self._world[go]
        t = self.transform_of.get(go)
        if not t:
            r = ((0.0, 0.0, 0.0), (0.0, 0.0, 0.0, 1.0), (1.0, 1.0, 1.0))
        else:
            td = self.docs[t]["data"]
            lp, lr = vec(td.get("m_LocalPosition")), quat(td.get("m_LocalRotation"))
            ls = vec(td.get("m_LocalScale"), (1.0, 1.0, 1.0))
            pgo = self.parent_go(go)
            if pgo:
                pp, pr, ps = self.world(pgo)
                rp = quat_rot(pr, (lp[0] * ps[0], lp[1] * ps[1], lp[2] * ps[2]))
                r = ((pp[0] + rp[0], pp[1] + rp[1], pp[2] + rp[2]), quat_mul(pr, lr),
                     (ps[0] * ls[0], ps[1] * ls[1], ps[2] * ls[2]))
            else:
                r = (lp, lr, ls)
        self._world[go] = r
        return r

    # components
    def components(self, go):
        return self.go_components.get(go, [])

    def comp_class(self, comp):
        d = self.docs.get(comp)
        if not d:
            return None
        if d["cls"] != 114:
            return d["type"]
        fid, g = ref_id(d["data"].get("m_Script"))
        if g in self.scripts:
            return self.scripts[g]
        if g == UI_DLL_GUID:
            return f"UnityEngine.UI#{fid}"
        return f"<missing script {g}>"

    def comps_of_type(self, go, typename):
        return [c for c in self.components(go) if self.comp_class(c) == typename]

    def iter_monos(self, cls_names=None):
        for fid, d in self.docs.items():
            if d["cls"] == 114:
                c = self.comp_class(fid)
                if cls_names is None or c in cls_names:
                    yield fid, c, d["data"]

    def iter_cls(self, cls_id):
        for fid, d in self.docs.items():
            if d["cls"] == cls_id:
                yield fid, d["data"]

    def describe_ref(self, ref):
        cid = ref_id(ref)[0] if isinstance(ref, dict) else ref
        if not cid:
            return None
        d = self.docs.get(cid)
        if not d:
            g = ref.get("guid") if isinstance(ref, dict) else None
            if g:
                return {"asset": meta_index().get(g, g)}
            return {"fileID": cid, "missing": True}
        return {"type": self.comp_class(cid), "gameObject": self.path_of(self.go_of(cid))}
