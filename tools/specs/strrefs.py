"""List the exact string literals referenced by functions (disambiguates Ghidra labels such as
STR__0___1___2_, which several different literals collapse to).

Run with the PyGhidra venv:
  C:\\Users\\cerbu\\Tools\\pyghidra-venv\\Scripts\\python.exe -W ignore tools/specs/strrefs.py <hex_addr> [...]   (addresses as printed in the '// <addr>' headers of extracted/decompiled)
"""
import json
import sys
from pathlib import Path

import pyghidra

ROOT = Path(__file__).resolve().parents[2]
data = json.loads((ROOT / "extracted/il2cpp/script.json").read_text(encoding="utf8"))
by_addr = {s["Address"]: s["Value"] for s in data["ScriptString"]}

pyghidra.start()
project = pyghidra.open_project(r"C:\Users\cerbu\Tools\ghidra_projects", "Scoutible")
with pyghidra.program_context(project, "/libil2cpp.so") as prog:
    base, fm, listing = prog.getImageBase(), prog.getFunctionManager(), prog.getListing()
    from ghidra.app.decompiler import DecompInterface, DecompileOptions
    from ghidra.util.task import ConsoleTaskMonitor
    di = DecompInterface()
    di.setOptions(DecompileOptions())
    di.openProgram(prog)
    space = prog.getAddressFactory().getDefaultAddressSpace()
    base_off = base.getOffset()
    for a in sys.argv[1:]:
        f = fm.getFunctionContaining(space.getAddress(int(a, 16)))
        print(f"== {f.getName()} @ {f.getEntryPoint()}")
        seen = []

        def note(off):
            rva = off - base_off
            if rva in by_addr and by_addr[rva] not in seen:
                seen.append(by_addr[rva])

        # 1. listing references (works when Ghidra resolved ADRP/LDR pairs)
        for ins in listing.getInstructions(f.getBody(), True):
            for ref in ins.getReferencesFrom():
                note(ref.getToAddress().getOffset())
        # 2. decompiler p-code: constant / ram varnodes feeding LOADs and copies
        r = di.decompileFunction(f, 90, ConsoleTaskMonitor())
        if r is not None and r.decompileCompleted():
            hf = r.getHighFunction()
            for op in hf.getPcodeOps():
                for vn in op.getInputs():
                    if vn.isConstant() or vn.isAddress():
                        note(vn.getOffset())
        for v in seen:
            print("   ", repr(v))
    di.dispose()
