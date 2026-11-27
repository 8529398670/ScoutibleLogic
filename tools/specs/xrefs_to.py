"""List every reference (call, branch, data pointer such as a delegate MethodInfo) to the given functions.

Usage: python tools/specs/xrefs_to.py 0x989cdc [0x... ...]   (absolute Ghidra addresses)
"""
import sys

import pyghidra

pyghidra.start()
project = pyghidra.open_project(r"C:\Users\cerbu\Tools\ghidra_projects", "Scoutible")
with pyghidra.program_context(project, "/libil2cpp.so") as prog:
    fm = prog.getFunctionManager()
    rm = prog.getReferenceManager()
    st = prog.getSymbolTable()
    af = prog.getAddressFactory().getDefaultAddressSpace()
    for a in sys.argv[1:]:
        ad = af.getAddress(int(a, 16))
        f = fm.getFunctionAt(ad)
        print(f"=== {a} {f.getName() if f else '?'}")
        for r in rm.getReferencesTo(ad):
            src = r.getFromAddress()
            c = fm.getFunctionContaining(src)
            sym = st.getPrimarySymbol(src)
            print(f"  {r.getReferenceType()} from {src} in {c.getName() if c else (sym.getName() if sym else '-')}")
