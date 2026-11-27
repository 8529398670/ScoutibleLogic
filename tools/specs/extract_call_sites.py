"""Dump every decompiled method that calls into EventLogger (plus Ghidra extras), with IL2CPP noise stripped.

Usage: python tools/specs/extract_call_sites.py [outfile]
Default output: extracted/specs/ghidra_extra/call_site_bodies.c (working material for EVENTS.md).
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
DEC = ROOT / "extracted/decompiled"
EXTRA = ROOT / "extracted/specs/ghidra_extra"
CALL = re.compile(r"EventLogger__(LogEvent|LogTypedEvent|LogObjectEvent|StartTransaction|EndTransaction|Send|StartGame|"
                  r"Logout|GetCoordinatesJSON|GetEventBase|ObjectToJSON|GetTimestampString)\b")
NOISE = [re.compile(p) for p in (
    r"func_0x00876ab4\(", r"^\s*bRam[0-9a-f]+ = 1;", r"_TypeInfo \+ 0x12f\) >> 1 & 1\) != 0\) &&",
    r"\(\*\(int \*\)\(_\w+_TypeInfo \+ 0xe0\) == 0\)\) \{", r"^\s*func_0x00876b60\(", r"WARNING: Subroutine does not return",
    r"^\s*$", r"WARNING: Globals starting with")]


def methods(text):
    parts = re.split(r"(?m)^(?=// [0-9a-f]{8}  )", text)
    for p in parts:
        m = re.match(r"// ([0-9a-f]{8})  (\S+)", p)
        if m:
            yield m.group(1), m.group(2), p


def clean(body):
    out = []
    for line in body.splitlines():
        if any(n.search(line) for n in NOISE):
            continue
        if re.match(r"^\s*if \(\(bRam[0-9a-f]+ & 1\) == 0\) \{$", line):
            continue
        out.append(line)
    # drop empty "{ }" pairs left by guard removal
    s = "\n".join(out)
    s = re.sub(r"\n\s*if \(\(\(\*\(byte \*\)\(_\w+ \+ 0x12f\) >> 1 & 1\) != 0\) &&\n\s*\}", "", s)
    s = re.sub(r"\n(\s*)\}\n\1\}", lambda m: "\n" + m.group(1) + "}\n" + m.group(1) + "}", s)
    # an inlined LogEvent tail (Ghidra merges the tail-called LogEvent body) is boilerplate from the
    # timestamp assignment to the end of the method: buffer add, flush, "Event logged without a user" warning
    i = s.rfind("_STR_timestamp")
    if i >= 0:
        j = s.rfind("\n", 0, i)
        s = s[:j] + "\n  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */\n}"
    s = "\n".join(l for l in s.splitlines() if not re.search(r"^\s*/\* WARNING|^\s*FUN_00876b84\(\);|^\s*//   ", l))
    return s


def main():
    out = Path(sys.argv[1]) if len(sys.argv) > 1 else EXTRA / "call_site_bodies.c"
    out.parent.mkdir(parents=True, exist_ok=True)
    files = sorted(DEC.glob("*.c")) + sorted(EXTRA.glob("0*.c"))
    n = 0
    with open(out, "w", encoding="utf8") as fh:
        for f in files:
            if f.name == "Scoutible.Game.Common.Net.EventLogger.c":
                continue
            for addr, name, body in methods(f.read_text(encoding="utf8", errors="replace")):
                if CALL.search(body):
                    n += 1
                    fh.write(f"\n\n//==== {name} ({f.name})\n" + clean(body))
    print(f"{n} methods -> {out}")


if __name__ == "__main__":
    main()
