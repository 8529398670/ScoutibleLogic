"""Build a readable map of the game's own classes (fields + method names) from Il2CppDumper's dump.cs.

Usage: python tools/code_map.py <dump.cs> <out.md>
Only types from Assembly-CSharp whose namespace starts with one of PREFIXES are included.
"""
import re
import sys
from pathlib import Path

PREFIXES = ("Scoutible.", "World", "Quest", "UI", "Dialogue", "Minigames", "Content", "")
SKIP_NS = ("TMPro", "Google", "GooglePlayGames", "UnityStandardAssets", "ArchanorAssets", "FlyingWormConsole3")
SKIP_TYPES = {"HairRenderer", "RunTimeCombineAndRelease", "SimpleMeshCombineMaster", "ProjectileScript",
              "SciFiBeamScript", "ConsoleProDebug", "ConstantSin", "KunaiRotation", "ScrollingUVs_Layers",
              "UniqueShadow", "UniqueShadowSun", "DeleteMe", "FidgetBehavior"}


def main(src, dst):
    text = Path(src).read_text(encoding="utf8")
    imgs = {name: int(start) for _, name, start in re.findall(r"// Image (\d+): (\S+) - (\d+)", text)}
    lo = imgs["Assembly-CSharp.dll"]
    hi = min([v for v in imgs.values() if v > lo], default=10 ** 9)

    blocks = re.split(r"\n(?=// Namespace: )", text)
    out = ["# Code map (Assembly-CSharp)", "",
           "Generated from Il2CppDumper `dump.cs`. Names and signatures only: IL2CPP builds do not keep method bodies.", ""]
    count = 0
    for b in blocks:
        m = re.match(r"// Namespace: (.*)\n(?:\[.*\]\n)*([^\n]*?)\b(class|struct|enum|interface) (\S+)[^\n]*// TypeDefIndex: (\d+)", b)
        if not m:
            continue
        ns, mods, kind, name, idx = m.group(1), m.group(2), m.group(3), m.group(4), int(m.group(5))
        if not (lo <= idx < hi) or ns.startswith(SKIP_NS) or name.split("<")[0] in SKIP_TYPES or "<" in name[:1]:
            continue
        if name.startswith("<") or "c__" in name:
            continue
        body = b[m.end():]
        decl = b[m.start(2):m.end()].split("//")[0].strip()
        fields, methods, consts = [], [], []
        section = None
        for line in body.splitlines():
            s = line.strip()
            if s.startswith("// Fields"):
                section = "f"
            elif s.startswith("// Properties"):
                section = "p"
            elif s.startswith("// Methods"):
                section = "m"
            elif s.startswith("[") or s.startswith("// RVA") or not s or s in ("{", "}"):
                continue
            elif section == "f":
                s = re.sub(r"\s*// 0x[0-9A-F]+$", "", s).rstrip(";")
                (consts if " const " in f" {s} " else fields).append(s)
            elif section == "m" and "(" in s:
                s = re.sub(r"\s*\{\s*\}$", "", s).rstrip(";")
                if any(x in s for x in (".ctor", ".cctor", "<", "Awake()", "OnValidate()")):
                    continue
                methods.append(s)
        if kind == "enum":
            vals = [f.split("=")[0].split()[-1] + (" =" + f.split("=")[1] if "=" in f else "") for f in consts]
            out += [f"### enum {ns + '.' if ns else ''}{name}", "", ", ".join(v.strip() for v in vals), ""]
        else:
            out += [f"### {ns + '.' if ns else ''}{name}", "", f"`{decl}`", ""]
            if consts:
                out += ["Constants:", ""] + [f"- `{c}`" for c in consts] + [""]
            if fields:
                out += ["Fields:", ""] + [f"- `{f}`" for f in fields] + [""]
            if methods:
                out += ["Methods:", ""] + [f"- `{x}`" for x in methods] + [""]
        count += 1
    Path(dst).write_text("\n".join(out), encoding="utf8")
    print(f"{count} types written")


if __name__ == "__main__":
    main(sys.argv[1], sys.argv[2])
