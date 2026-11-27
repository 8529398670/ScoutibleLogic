"""Decompile compiler-generated methods (coroutine MoveNext bodies, lambdas, display classes) that
tools/ghidra/il2cpp_decompile.py skips because their names contain '<'.

Run with the PyGhidra venv (env from tools/env.ps1):
  C:\\Users\\cerbu\\Tools\\pyghidra-venv\\Scripts\\python.exe -W ignore tools/specs/decompile_nested.py <out_dir> <regex> [...]

Each regex is matched against the Il2CppDumper method name (e.g. 'ScoutibleUser\\.<SendRequestRoutine>').
One <Class>.c file per declaring class is written to <out_dir>, same header format as extracted/decompiled.
The Ghidra project is opened read-only in effect (nothing is saved).
"""
import json
import re
import sys
from pathlib import Path

import pyghidra

ROOT = Path(__file__).resolve().parents[2]
SCRIPT_JSON = ROOT / "extracted/il2cpp/script.json"
PROJECT_DIR = r"C:\Users\cerbu\Tools\ghidra_projects"


def safe(s):
    return re.sub(r"[^A-Za-z0-9_.$]", "_", s)[:150]


def main():
    out = Path(sys.argv[1])
    pats = [re.compile(p) for p in sys.argv[2:]]
    out.mkdir(parents=True, exist_ok=True)
    data = json.loads(SCRIPT_JSON.read_text(encoding="utf8"))
    want = [m for m in data["ScriptMethod"] if any(p.search(m["Name"]) for p in pats)]
    print(f"{len(want)} methods match", flush=True)

    pyghidra.start()
    from ghidra.app.cmd.function import CreateFunctionCmd
    from ghidra.app.decompiler import DecompInterface, DecompileOptions
    from ghidra.util.task import ConsoleTaskMonitor

    project = pyghidra.open_project(PROJECT_DIR, "Scoutible")
    with pyghidra.program_context(project, "/libil2cpp.so") as prog:
        base, fm = prog.getImageBase(), prog.getFunctionManager()
        di = DecompInterface()
        di.setOptions(DecompileOptions())
        di.openProgram(prog)
        by_cls = {}
        for m in want:
            by_cls.setdefault(m["Name"].split("$$")[0], []).append(m)
        for cls, ms in by_cls.items():
            parts = [f"// Decompiled (nested/compiler-generated) from libil2cpp.so with Ghidra 12.2\n// Class: {cls}\n\n"]
            for m in sorted(ms, key=lambda m: m["Address"]):
                ad = base.add(m["Address"])
                f = fm.getFunctionAt(ad)
                if f is None:
                    tx = prog.startTransaction("mkfn")
                    CreateFunctionCmd(ad).applyTo(prog, ConsoleTaskMonitor())
                    prog.endTransaction(tx, True)
                    f = fm.getFunctionAt(ad)
                parts.append(f"// {ad}  {m['Name']}\n//   {m['Signature']}\n")
                r = di.decompileFunction(f, 90, ConsoleTaskMonitor()) if f else None
                if r is not None and r.decompileCompleted():
                    parts.append(str(r.getDecompiledFunction().getC()).replace("\r\n", "\n") + "\n\n")
                else:
                    parts.append(f"// decompile failed: {r.getErrorMessage() if r else 'no function'}\n\n")
            (out / (safe(cls) + ".c")).write_text("".join(parts), encoding="utf8", newline="\n")
            print("  wrote", cls, len(ms), flush=True)
        di.dispose()


if __name__ == "__main__":
    main()
