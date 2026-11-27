"""Make Ghidra output readable: rename `param_1` to `this` in instance methods and replace
`this + 0xNN` field offsets with field names taken from Il2CppDumper's dump.cs (base classes included).

Usage: python tools/annotate_fields.py <dump.cs> <decompiled_dir>
Rewrites each <Class>.c in place (a .raw copy of the original is kept once).
"""
import re
import sys
from pathlib import Path

DECL = re.compile(r"// Namespace: (.*)\n(?:\[.*\n)*[^\n]*?\b(?:class|struct) (\S+?)(?: : ([^\n/{]+?))?\s*// TypeDefIndex")
FIELD = re.compile(r"^\t(?!.*\bstatic\b)(?!.*\bconst\b)[^\n(]*?\s(\S+); // 0x([0-9A-F]+)$", re.M)


def parse_dump(path):
    text = Path(path).read_text(encoding="utf8")
    classes = {}  # full name -> (base short name, {offset: field})
    short_to_full = {}
    parts = re.split(r"\n(?=// Namespace: )", text)
    for p in parts:
        m = DECL.match(p)
        if not m:
            continue
        ns, name, bases = m.group(1), m.group(2), m.group(3)
        full = f"{ns}.{name}" if ns else name
        body = p[m.end():]
        end = body.find("\n\t// Methods")
        fields = {int(o, 16): f for f, o in FIELD.findall(body[: end if end > 0 else None])}
        base = bases.split(",")[0].strip() if bases else None
        classes[full] = (base, fields)
        short_to_full.setdefault(name, full)
    return classes, short_to_full


def all_fields(full, classes, short_to_full, depth=0):
    if full not in classes or depth > 10:
        return {}
    base, fields = classes[full]
    out = {}
    if base:
        bfull = base if base in classes else short_to_full.get(base.split(".")[-1].split("<")[0])
        if bfull:
            out.update(all_fields(bfull, classes, short_to_full, depth + 1))
    out.update(fields)
    return out


def resolve(cls, classes, short_to_full):
    """Map a script.json class name to its dump.cs name. Nested types are listed in dump.cs without
    a namespace (`PathFollowEffect.<TraversalRoutine>d__20`), so drop leading namespace parts until one matches."""
    parts = cls.split(".")
    for i in range(len(parts)):
        cand = ".".join(parts[i:])
        if cand in classes:
            return cand
    return short_to_full.get(parts[-1])


def annotate(cfile, fields_for):
    src = cfile.read_text(encoding="utf8").replace("\r\n", "\n")
    raw = cfile.with_suffix(".c.raw")
    if not raw.exists():
        raw.write_text(src, encoding="utf8", newline="\n")
    else:
        src = raw.read_text(encoding="utf8")
    out = []
    # split per function: header comment line starts with "// 0x" or "// 00"
    chunks = re.split(r"(?m)^(?=// [0-9a-f]{8,} )", src)
    for ch in chunks:
        head = re.match(r"// [0-9a-f]{8,}\s+(\S+?)\$\$", ch)
        fields = fields_for(head.group(1)) if head else {}
        sig = re.search(r"^//\s+(.*?\(.*?\));", ch, re.M)
        is_static = sig is None or "const MethodInfo* method);" in sig.group(1) and "__this" not in sig.group(1)
        if not is_static:
            # prototypes from il2cpp_decompile.py name it __this; unprototyped methods still say param_1
            first = "__this" if re.search(r"\b__this\b", ch.split("\n{", 1)[0].split("\n", 2)[-1]) else "param_1"
            ch = re.sub(rf"\b{first}\b", "this", ch)

            def repl(m):
                off = int(m.group(1), 16)
                name = fields.get(off)
                return f"{m.group(0)} /*{name}*/" if name else m.group(0)

            ch = re.sub(r"(?<!\(long \*\))\bthis \+ 0x([0-9a-f]+)\)?", repl, ch)  # not vtable reads (*(long *)this + N)
        out.append(ch)
    cfile.write_text("".join(out), encoding="utf8", newline="\n")


def main(dump, ddir):
    classes, short_to_full = parse_dump(dump)
    n = 0
    for cfile in Path(ddir).glob("*.c"):
        cache = {}

        def fields_for(cls):
            if cls not in cache:
                full = resolve(cls, classes, short_to_full)
                cache[cls] = all_fields(full, classes, short_to_full) if full else {}
            return cache[cls]

        annotate(cfile, fields_for)
        n += 1
    print(f"annotated {n} files")


if __name__ == "__main__":
    main(sys.argv[1], sys.argv[2])
