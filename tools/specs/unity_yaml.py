"""Shared helpers for reading the AssetRipper Unity project (scenes, prefabs, metas).

Unity YAML files are a stream of documents headed `--- !u!<classID> &<fileID>`.
PyYAML cannot handle those tags, so we split on the headers and parse each body
on its own.
"""
import os
import re
import struct
from functools import lru_cache
from pathlib import Path

import yaml

try:
    _Loader = yaml.CSafeLoader
except AttributeError:  # pragma: no cover
    _Loader = yaml.SafeLoader

ROOT = Path(__file__).resolve().parents[2]
EXTRACTED = ROOT / "extracted"
UNITY_ASSETS = EXTRACTED / "unity" / "ExportedProject" / "Assets"
PRIMARY_ASSETS = EXTRACTED / "primary" / "Assets"
DUMP_CS = EXTRACTED / "il2cpp" / "dump.cs"
UI_DLL_GUID = "d3e719b59ab71ba3f6b398058c866280"  # Plugins/UnityEngine.UI.dll

HEADER_RE = re.compile(r"^--- !u!(\d+) &(-?\d+)(.*)$", re.M)


def read_unity_yaml(path):
    """Return {fileID: (classID, typeName, body_dict)} for a .unity/.prefab/.asset."""
    text = Path(path).read_text(encoding="utf-8", errors="replace")
    docs = {}
    heads = list(HEADER_RE.finditer(text))
    for i, m in enumerate(heads):
        start = m.end()
        end = heads[i + 1].start() if i + 1 < len(heads) else len(text)
        body = text[start:end]
        try:
            data = yaml.load(body, Loader=_Loader)
        except yaml.YAMLError:
            # Some string fields contain characters PyYAML rejects; quote-fix fallback.
            data = yaml.load(_sanitize(body), Loader=_Loader)
        if not isinstance(data, dict) or not data:
            continue
        type_name, payload = next(iter(data.items()))
        docs[int(m.group(2))] = (int(m.group(1)), type_name, payload or {})
    return docs


def _sanitize(body):
    out = []
    for line in body.splitlines():
        m = re.match(r"^(\s*[A-Za-z_][\w]*: )(.*)$", line)
        if m and m.group(2) and not m.group(2).startswith(("{", "[", "'", '"', "|", ">")):
            v = m.group(2).replace("'", "''")
            line = f"{m.group(1)}'{v}'"
        out.append(line)
    return "\n".join(out)


# --------------------------------------------------------------------------- MD4
def _md4(data: bytes) -> bytes:
    """Minimal MD4 (hashlib's md4 is disabled on OpenSSL 3)."""
    def F(x, y, z): return (x & y) | (~x & z)
    def G(x, y, z): return (x & y) | (x & z) | (y & z)
    def H(x, y, z): return x ^ y ^ z
    def rol(v, s): v &= 0xFFFFFFFF; return ((v << s) | (v >> (32 - s))) & 0xFFFFFFFF
    msg = bytearray(data)
    ml = (len(data) * 8) & 0xFFFFFFFFFFFFFFFF
    msg.append(0x80)
    while len(msg) % 64 != 56:
        msg.append(0)
    msg += struct.pack("<Q", ml)
    a, b, c, d = 0x67452301, 0xEFCDAB89, 0x98BADCFE, 0x10325476
    for off in range(0, len(msg), 64):
        X = struct.unpack("<16I", msg[off:off + 64])
        aa, bb, cc, dd = a, b, c, d
        for i in range(16):
            k = i
            s = (3, 7, 11, 19)[i % 4]
            if i % 4 == 0: a = rol(a + F(b, c, d) + X[k], s)
            elif i % 4 == 1: d = rol(d + F(a, b, c) + X[k], s)
            elif i % 4 == 2: c = rol(c + F(d, a, b) + X[k], s)
            else: b = rol(b + F(c, d, a) + X[k], s)
        for i in range(16):
            k = (i % 4) * 4 + i // 4
            s = (3, 5, 9, 13)[i % 4]
            if i % 4 == 0: a = rol(a + G(b, c, d) + X[k] + 0x5A827999, s)
            elif i % 4 == 1: d = rol(d + G(a, b, c) + X[k] + 0x5A827999, s)
            elif i % 4 == 2: c = rol(c + G(d, a, b) + X[k] + 0x5A827999, s)
            else: b = rol(b + G(c, d, a) + X[k] + 0x5A827999, s)
        order = (0, 8, 4, 12, 2, 10, 6, 14, 1, 9, 5, 13, 3, 11, 7, 15)
        for i in range(16):
            k = order[i]
            s = (3, 9, 11, 15)[i % 4]
            if i % 4 == 0: a = rol(a + H(b, c, d) + X[k] + 0x6ED9EBA1, s)
            elif i % 4 == 1: d = rol(d + H(a, b, c) + X[k] + 0x6ED9EBA1, s)
            elif i % 4 == 2: c = rol(c + H(d, a, b) + X[k] + 0x6ED9EBA1, s)
            else: b = rol(b + H(c, d, a) + X[k] + 0x6ED9EBA1, s)
        a, b, c, d = [(x + y) & 0xFFFFFFFF for x, y in zip((a, b, c, d), (aa, bb, cc, dd))]
    return struct.pack("<4I", a, b, c, d)


def dll_script_fileid(namespace, name):
    """Unity's fileID for a MonoScript that lives in a DLL."""
    h = _md4(("s\0\0\0" + namespace + name).encode("utf-8"))
    return struct.unpack("<i", h[:4])[0]


# --------------------------------------------------------------------- dump.cs
@lru_cache(None)
def dump_classes():
    """Parse dump.cs into {class_name: {"namespace", "typedef", "fields": {offset: (name, type)}}}.

    Only top-level declarations; nested types are keyed by their short name too.
    """
    classes = {}
    ns = ""
    cur = None
    decl = re.compile(r"^(?:public|internal|private|protected)?\s*(?:static |sealed |abstract |\w+ )*"
                      r"(?:class|struct|enum|interface) ([\w`<>.,]+)(?: : ([^/]*))?\s*// TypeDefIndex: (\d+)")
    field = re.compile(r"^\t(?:\[.*\] )?(?:public|private|protected|internal)[\w\s]*? ([\w.<>\[\], `]+) (\w+); // 0x([0-9A-Fa-f]+)")
    with open(DUMP_CS, encoding="utf-8", errors="replace") as f:
        for line in f:
            if line.startswith("// Namespace:"):
                ns = line.split(":", 1)[1].strip()
                continue
            m = decl.match(line)
            if m:
                name = m.group(1).split("<")[0]
                cur = {"namespace": ns, "typedef": int(m.group(3)), "base": (m.group(2) or "").split(",")[0].strip(),
                       "fields": {}}
                classes.setdefault(name, cur)
                classes.setdefault(f"{ns}.{name}" if ns else name, cur)
                continue
            if cur is not None:
                fm = field.match(line)
                if fm and "static" not in line.split(fm.group(2))[0]:
                    cur["fields"][int(fm.group(3), 16)] = (fm.group(2), fm.group(1).strip())
    return classes


def dll_image_ranges():
    """{dll_name: (first_typedef, next_typedef)} from the dump.cs header."""
    imgs = []
    with open(DUMP_CS, encoding="utf-8", errors="replace") as f:
        for line in f:
            m = re.match(r"// Image \d+: (\S+) - (\d+)", line)
            if m:
                imgs.append((m.group(1), int(m.group(2))))
            elif imgs and not line.startswith("// Image"):
                break
    out = {}
    for i, (n, s) in enumerate(imgs):
        out[n] = (s, imgs[i + 1][1] if i + 1 < len(imgs) else 1 << 30)
    return out


# ---------------------------------------------------------------- guid maps
@lru_cache(None)
def guid_to_path():
    """guid -> asset path (relative to Assets) for every .meta file."""
    out = {}
    for dirpath, _, files in os.walk(UNITY_ASSETS):
        for fn in files:
            if not fn.endswith(".meta"):
                continue
            p = Path(dirpath) / fn
            try:
                with open(p, encoding="utf-8", errors="replace") as f:
                    for line in f:
                        if line.startswith("guid:"):
                            out[line.split()[1]] = p.relative_to(UNITY_ASSETS).as_posix()[:-5]
                            break
            except OSError:
                pass
    return out


@lru_cache(None)
def script_map():
    """(guid, fileID) -> full class name for MonoBehaviours."""
    out = {}
    for guid, path in guid_to_path().items():
        if path.endswith(".cs"):
            name = Path(path).stem
            ns = ""
            try:
                txt = (UNITY_ASSETS / path).read_text(encoding="utf-8", errors="replace")
                m = re.search(r"^namespace ([\w.]+)", txt, re.M)
                if m:
                    ns = m.group(1)
            except OSError:
                pass
            out[(guid, 11500000)] = f"{ns}.{name}" if ns else name
    # Classes compiled into UnityEngine.UI.dll are referenced by an MD4-derived fileID.
    ranges = dll_image_ranges()
    lo, hi = ranges.get("UnityEngine.UI.dll", (0, 0))
    seen = set()
    for name, info in dump_classes().items():
        if "." in name and name.startswith(info["namespace"] + "."):
            continue
        if lo <= info["typedef"] < hi and (info["namespace"], name) not in seen:
            seen.add((info["namespace"], name))
            fid = dll_script_fileid(info["namespace"], name)
            out[(UI_DLL_GUID, fid)] = f"{info['namespace']}.{name}" if info["namespace"] else name
    return out
