"""Print the call/branch targets and referenced symbols (string literals, fields) of functions, in address order.
Used to check what Ghidra's decompiler hides when a LogEvent tail-call gets merged into the caller.

Usage: python tools/specs/disasm_calls.py [--full] 0x9af1b0 [0x... ...]   (absolute Ghidra addresses; --full prints every instruction)
"""
import sys

import pyghidra

pyghidra.start()
project = pyghidra.open_project(r"C:\Users\cerbu\Tools\ghidra_projects", "Scoutible")
with pyghidra.program_context(project, "/libil2cpp.so") as prog:
    fm = prog.getFunctionManager()
    listing = prog.getListing()
    st = prog.getSymbolTable()
    af = prog.getAddressFactory().getDefaultAddressSpace()
    full = "--full" in sys.argv
    for a in [x for x in sys.argv[1:] if x != "--full"]:
        f = fm.getFunctionAt(af.getAddress(int(a, 16)))
        print(f"=== {a} {f.getName() if f else '?'} size={f.getBody().getNumAddresses() if f else '?'}")
        if f is None:
            continue
        for ins in listing.getInstructions(f.getBody(), True):
            m = ins.getMnemonicString()
            refs = [r for r in ins.getReferencesFrom()]
            names = []
            for r in refs:
                s = st.getPrimarySymbol(r.getToAddress())
                if s is not None:
                    names.append(s.getName())
            if full or m in ("bl", "b", "blr", "br") or any(n.startswith(("_STR", "STR", "_Method", "Scoutible", "_Scoutible")) for n in names):
                print(f"  {ins.getAddress()} {ins}  -> {', '.join(names)}")
