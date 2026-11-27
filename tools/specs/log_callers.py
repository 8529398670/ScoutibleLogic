"""List every function that calls an EventLogger logging entry point, and decompile the ones that are
missing from extracted/decompiled (compiler-generated coroutines/lambdas were skipped by the bulk run).

Usage (PyGhidra venv, env from tools/env.ps1):
  python tools/specs/log_callers.py [outdir]
Writes <outdir>/callers.tsv and <outdir>/<name>.c for each missing caller (default outdir: extracted/specs/ghidra_extra).
Extra args `--addr 0xADDR ...` decompile specific addresses (image-relative RVA as in dump.cs).
"""
import sys
from pathlib import Path

import pyghidra

ROOT = Path(__file__).resolve().parents[2]
PROJECT_DIR = r"C:\Users\cerbu\Tools\ghidra_projects"
TARGETS = ["Scoutible.Game.Common.Net.EventLogger$$LogEvent", "Scoutible.Game.Common.Net.EventLogger$$LogTypedEvent",
           "Scoutible.Game.Common.Net.EventLogger$$LogObjectEvent", "Scoutible.Game.Common.Net.EventLogger$$StartGame",
           "Scoutible.Game.Common.Net.EventLogger$$Logout", "Scoutible.Game.Common.Net.EventLogger$$Send",
           "Scoutible.Game.Common.Net.EventLogger$$StartTransaction",
           "Scoutible.Game.Common.Net.EventLogger$$EndTransaction",
           "Scoutible.Game.Common.Net.EventLogger$$GetCoordinatesJSON",
           "Scoutible.Game.Common.Net.EventLogger$$HandleMessageResponse",
           "Scoutible.Game.Common.Net.EventLogger$$RotateMessageQueue",
           "Scoutible.Game.Common.Net.EventLogger$$get_activeURL"]

args = sys.argv[1:]
addrs = []
if "--addr" in args:
    i = args.index("--addr")
    addrs = args[i + 1:]
    args = args[:i]
out = Path(args[0]) if args else ROOT / "extracted/specs/ghidra_extra"
out.mkdir(parents=True, exist_ok=True)
known = set()
for line in (ROOT / "extracted/decompiled/index.tsv").read_text(encoding="utf8").splitlines()[1:]:
    known.add(int(line.split("\t")[0], 16))

pyghidra.start()
from ghidra.app.decompiler import DecompInterface, DecompileOptions  # noqa: E402
from ghidra.util.task import ConsoleTaskMonitor  # noqa: E402

project = pyghidra.open_project(PROJECT_DIR, "Scoutible")
with pyghidra.program_context(project, "/libil2cpp.so") as prog:
    fm = prog.getFunctionManager()
    st = prog.getSymbolTable()
    rm = prog.getReferenceManager()
    base = prog.getImageBase()
    di = DecompInterface()
    di.setOptions(DecompileOptions())
    di.openProgram(prog)
    mon = ConsoleTaskMonitor()

    def dec(f):
        r = di.decompileFunction(f, 180, mon)
        if r is None or not r.decompileCompleted():
            return "// decompile failed: " + (r.getErrorMessage() if r else "?")
        return str(r.getDecompiledFunction().getC())

    rows = []
    todo = {}
    tnames = {t.replace(".", "_").replace("$$", "__") for t in TARGETS} | set(TARGETS)
    for f in fm.getFunctions(True):
        n = f.getName()
        if n in tnames or any(n == t for t in TARGETS):
            for ref in rm.getReferencesTo(f.getEntryPoint()):
                c = fm.getFunctionContaining(ref.getFromAddress())
                if c is None:
                    rows.append((n, "?", str(ref.getFromAddress()), "no-function"))
                    continue
                off = c.getEntryPoint().subtract(base)
                status = "decompiled" if (off + base.getOffset()) in known or c.getEntryPoint().getOffset() in known else "MISSING"
                rows.append((n, c.getName(), "%08x" % c.getEntryPoint().getOffset(), status))
                if status == "MISSING":
                    todo[c.getEntryPoint().getOffset()] = c
    for a in addrs:
        v = int(a, 16)
        f = fm.getFunctionAt(base.add(v)) or fm.getFunctionContaining(base.add(v))
        if f is None:
            print("no function at", a)
            continue
        todo[f.getEntryPoint().getOffset()] = f
    with open(out / "callers.tsv", "w", encoding="utf8") as fh:
        fh.write("target\tcaller\tcaller_addr\tstatus\n")
        for r in sorted(set(rows)):
            fh.write("\t".join(r) + "\n")
    for off, f in sorted(todo.items()):
        name = f.getName().replace("/", "_")[:150]
        (out / f"{off:08x}_{name}.c").write_text(f"// {off:08x}  {f.getName()}\n" + dec(f), encoding="utf8")
        print("decompiled", f"{off:08x}", f.getName(), flush=True)
    print("base", base, "callers", len(rows), "missing", len(todo))
    di.dispose()
