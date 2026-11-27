"""Diagnostic: decompile a few named functions from the saved Ghidra project and report body size and timing.

Usage (PyGhidra venv, env from tools/env.ps1): python tools/ghidra/probe.py <name-substring> [...]
"""
import sys
import time

import pyghidra

PROJECT_DIR = r"C:\Users\cerbu\Tools\ghidra_projects"

pyghidra.start()
from ghidra.app.decompiler import DecompInterface, DecompileOptions  # noqa: E402
from ghidra.util.task import ConsoleTaskMonitor  # noqa: E402

project = pyghidra.open_project(PROJECT_DIR, "Scoutible")
with pyghidra.program_context(project, "/libil2cpp.so") as prog:
    fm = prog.getFunctionManager()
    di = DecompInterface()
    di.setOptions(DecompileOptions())
    di.openProgram(prog)
    for want in sys.argv[1:]:
        for f in fm.getFunctions(True):
            if want in f.getName():
                body = f.getBody()
                print(f"{f.getName()} @ {f.getEntryPoint()}  body={body.getNumAddresses()} bytes "
                      f"range={body.getMinAddress()}..{body.getMaxAddress()}", flush=True)
                t = time.time()
                r = di.decompileFunction(f, 120, ConsoleTaskMonitor())
                ok = r is not None and r.decompileCompleted()
                print(f"  decompile ok={ok} in {time.time() - t:.1f}s", flush=True)
                if ok:
                    print(str(r.getDecompiledFunction().getC())[:1500])
                else:
                    print("  error:", r.getErrorMessage() if r else None)
                break
    di.dispose()
