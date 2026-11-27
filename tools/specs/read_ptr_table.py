"""Resolve a pointer table in libil2cpp.so (e.g. a switch table of string-literal slots) via the Ghidra project.

Usage: python tools/specs/read_ptr_table.py 0x1968200 7 [0xADDR N ...]   (absolute Ghidra addresses)
Prints each qword and the symbol at its target, resolving _STR_ slots to their text via stringliteral.json.
"""
import json
import sys
from pathlib import Path

import pyghidra

ROOT = Path(__file__).resolve().parents[2]
lits = {int(e["address"], 16): e["value"] for e in
        json.loads((ROOT / "extracted/il2cpp/stringliteral.json").read_text(encoding="utf8"))}
pyghidra.start()
project = pyghidra.open_project(r"C:\Users\cerbu\Tools\ghidra_projects", "Scoutible")
with pyghidra.program_context(project, "/libil2cpp.so") as prog:
    mem = prog.getMemory()
    st = prog.getSymbolTable()
    base = prog.getImageBase().getOffset()
    af = prog.getAddressFactory().getDefaultAddressSpace()
    args = sys.argv[1:]
    for i in range(0, len(args), 2):
        a, n = int(args[i], 16), int(args[i + 1])
        for k in range(n):
            ad = af.getAddress(a + 8 * k)
            v = mem.getLong(ad) & 0xFFFFFFFFFFFFFFFF
            sym = st.getPrimarySymbol(af.getAddress(v))
            txt = lits.get(v - base, lits.get(v))
            print(f"{a + 8 * k:#x}[{k}] -> {v:#x} {sym.getName() if sym else ''} {txt!r}")
