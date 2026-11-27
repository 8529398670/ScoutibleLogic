"""Import libil2cpp.so into Ghidra (via PyGhidra), apply Il2CppDumper symbols and decompile the game's methods.

Run with the PyGhidra venv:
  set GHIDRA_INSTALL_DIR=C:\\Users\\cerbu\\Tools\\ghidra_12.2_PUBLIC
  set JAVA_HOME=C:\\Users\\cerbu\\Tools\\jdk-25.0.2
  C:\\Users\\cerbu\\Tools\\pyghidra-venv\\Scripts\\python tools/ghidra/il2cpp_decompile.py

Output: extracted/decompiled/<Class>.c (one per class) and index.tsv.
The Ghidra project is kept in C:\\Users\\cerbu\\Tools\\ghidra_projects so later runs skip the import.
"""
import json
import re
import sys
import time
from pathlib import Path

import pyghidra

ROOT = Path(__file__).resolve().parents[2]
BINARY = ROOT / "extracted/apk/lib/arm64-v8a/libil2cpp.so"
SCRIPT_JSON = ROOT / "extracted/il2cpp/script.json"
NORETURN_JSON = ROOT / "extracted/il2cpp/noreturn_candidates.json"  # from tools/find_noreturn.py
OUT = ROOT / "extracted/decompiled"
PROJECT_DIR = Path(r"C:\Users\cerbu\Tools\ghidra_projects")

PREFIXES = ("Scoutible.", "World.", "Quest.", "UI.", "Dialogue.", "Minigames.", "Content.", "Progression$$",
            "MinigameController$$", "MinigamePersistentUI$$", "Player$$", "GameMenuHandler$$", "LoginMenuHandler$$",
            "MainMenu$$", "AvatarContent", "AvatarSelection", "DialogueUIOverrideController$$",
            "CharacterJumpController$$",
            # small Assembly-CSharp scripts outside any namespace (visual helpers, bundle cleanup)
            "FidgetBehavior$$", "ConstantSin$$", "BundleCleanNotifier$$", "HairRenderer", "DeleteMe$$",
            "UniqueShadow", "ScrollingUVs_Layers$$", "RunTimeCombineAndRelease$$", "SimpleMeshCombineMaster$$",
            "StructureBuildPreview$$", "KunaiRotation$$", "ProjectileScript$$", "SciFiBeamScript$$",
            "ArchanorAssets.", "UnityStandardAssets.Utility.SmoothFollow$$")

# Compiler-generated nested types (coroutines <X>d__N, lambdas <>c, closures <>c__DisplayClass) are written
# into their declaring class's file. Their boilerplate members carry no logic and are skipped.
NESTED_BOILERPLATE = re.compile(r"\$\$(\.ctor|\.cctor|System\.IDisposable\.Dispose|System\.Collections\.(Generic\.)?"
                                r"IEnumerator(<[^>]*>)?\.(get_Current|Reset))$")


def owner_class(method_name):
    """Declaring class of a method; nested compiler-generated types map to their outer class."""
    cls = method_name.split("$$")[0]
    return re.sub(r"\.<[^$]*$", "", cls) if "<" in cls else cls


def is_game_method(name):
    if not name.startswith(PREFIXES):
        return False
    return "<" not in name.split("$$")[0] or not NESTED_BOILERPLATE.search(name)


def clean(s, n):
    s = re.sub(r"[^A-Za-z0-9_.$<>,`]", "_", s).replace("<", "{").replace(">", "}").replace(",", "_").replace("`", "_")
    return s[:n]


def main():
    data = json.loads(SCRIPT_JSON.read_text(encoding="utf8"))
    OUT.mkdir(parents=True, exist_ok=True)
    pyghidra.start()

    from ghidra.util.task import ConsoleTaskMonitor
    from java.io import File

    monitor = ConsoleTaskMonitor()
    t0 = time.time()
    # open_project/program_context avoid Ghidra's OSGi script host (it fails to start on this machine)
    project = pyghidra.open_project(str(PROJECT_DIR), "Scoutible", create=True)
    root = project.getProjectData().getRootFolder()
    if root.getFile(BINARY.name) is None:
        results = pyghidra.program_loader().source(File(str(BINARY))).project(project) \
            .projectFolderPath("/").monitor(monitor).load()
        try:
            results.save(monitor)
        finally:
            results.close()
        print(f"Imported {BINARY.name} ({time.time() - t0:.0f}s)", flush=True)
    with pyghidra.program_context(project, "/" + BINARY.name) as prog:
        base = prog.getImageBase()
        listing = prog.getListing()
        st = prog.getSymbolTable()
        print("Loaded", prog.getName(), prog.getLanguageID(), "base", base, f"{time.time() - t0:.0f}s", flush=True)

        game = [m for m in data["ScriptMethod"] if is_game_method(m["Name"])]
        probe = listing.getFunctionAt(base.add(game[0]["Address"]))
        if probe is not None and probe.getName() == clean(game[0]["Name"], 200):
            print("Symbols already applied (saved in project); skipping", flush=True)
        else:
            apply_symbols(prog, data, monitor, t0)
            prog.getDomainFile().save(monitor)  # keep symbols in the project for later GUI use
            print(f"Symbols applied ({time.time() - t0:.0f}s)", flush=True)
        mark_noreturn(prog, monitor)
        apply_prototypes(prog, game)
        decompile_all(prog, game, monitor, t0)


SIG = re.compile(r"^\s*(.+?)\s*\b(\w+)\s*\((.*)\);\s*$")


def apply_prototypes(prog, game):
    """Give each game method its real parameter list from Il2CppDumper's C signature, so Ghidra
    doesn't guess (it sometimes put `this` in a vector register, losing every field access).
    Methods taking or returning value structs (Vector3 etc.) are left to Ghidra's own analysis."""
    from java.util import ArrayList
    from ghidra.program.model.data import (BooleanDataType, ByteDataType, DoubleDataType, FloatDataType,
                                           IntegerDataType, LongDataType, ShortDataType,
                                           UnsignedCharDataType, UnsignedIntegerDataType,
                                           UnsignedShortDataType, VoidDataType)
    from ghidra.program.model.listing import Function, ParameterImpl, ReturnParameterImpl
    from ghidra.program.model.symbol import SourceType

    prim = {"bool": BooleanDataType.dataType, "int8_t": ByteDataType.dataType,
            "uint8_t": UnsignedCharDataType.dataType, "int16_t": ShortDataType.dataType,
            "uint16_t": UnsignedShortDataType.dataType, "Il2CppChar": UnsignedShortDataType.dataType,
            "int32_t": IntegerDataType.dataType, "uint32_t": UnsignedIntegerDataType.dataType,
            "int64_t": LongDataType.dataType, "uint64_t": LongDataType.dataType,
            "intptr_t": LongDataType.dataType, "uintptr_t": LongDataType.dataType,
            "float": FloatDataType.dataType, "double": DoubleDataType.dataType,
            "void": VoidDataType.dataType}

    def dtype(t):
        t = t.replace("const ", "").strip()
        if t.endswith("*"):
            return LongDataType.dataType  # pointers shown as long, as Ghidra did before
        return prim.get(t)

    base, fm = prog.getImageBase(), prog.getFunctionManager()
    done, applied, skipped, failed = set(), 0, 0, []
    tx = prog.startTransaction("il2cpp prototypes")
    try:
        for m in game:
            if m["Address"] in done:
                continue
            done.add(m["Address"])
            f = fm.getFunctionAt(base.add(m["Address"]))
            sm = SIG.match(m.get("Signature", ""))
            if f is None or not sm:
                skipped += 1
                continue
            ret = dtype(sm.group(1))
            params, ok = ArrayList(), ret is not None
            names = set()
            for i, a in enumerate(x.strip() for x in sm.group(3).split(",") if x.strip()):
                am = re.match(r"(.+?)\s*\b(\w+)$", a)
                dt = dtype(am.group(1)) if am else None
                if dt is None:
                    ok = False
                    break
                pname = am.group(2)
                while pname in names:  # delegate ctors have two params named `method`
                    pname += "_"
                names.add(pname)
                params.add(ParameterImpl(pname, dt, prog))
            if not ok:
                skipped += 1
                continue
            try:
                f.updateFunction(None, ReturnParameterImpl(ret, prog), params,
                                 Function.FunctionUpdateType.DYNAMIC_STORAGE_ALL_PARAMS, True,
                                 SourceType.USER_DEFINED)
                applied += 1
            except Exception as e:
                failed.append(f"{m['Name']}: {e}")
    finally:
        prog.endTransaction(tx, True)
    for x in failed[:5]:
        print("  prototype failed:", x, flush=True)
    print(f"Prototype errors: {len(failed)}", flush=True)
    print(f"Applied {applied} method prototypes ({skipped} left to Ghidra: value-struct params or no signature)",
          flush=True)


def mark_noreturn(prog, monitor, min_count=3):
    """Flag IL2CPP runtime throw helpers as non-returning (found by tools/find_noreturn.py).
    Without this the decompiler runs past every null check into the next function."""
    from ghidra.app.cmd.function import CreateFunctionCmd

    cands = json.loads(NORETURN_JSON.read_text(encoding="utf8"))
    base, fm = prog.getImageBase(), prog.getFunctionManager()
    tx = prog.startTransaction("il2cpp noreturn")
    n = 0
    try:
        for c in cands:
            if c["count"] < min_count:
                continue
            ad = base.add(int(c["address"], 16))
            f = fm.getFunctionAt(ad)
            if f is None and CreateFunctionCmd(ad).applyTo(prog, monitor):
                f = fm.getFunctionAt(ad)
            if f is not None and not f.hasNoReturn():
                f.setNoReturn(True)
                n += 1
    finally:
        prog.endTransaction(tx, True)
    if n:
        prog.getDomainFile().save(monitor)
    print(f"Marked {n} non-returning runtime helpers", flush=True)


def apply_symbols(prog, data, monitor, t0):
    from ghidra.app.cmd.disassemble import DisassembleCommand
    from ghidra.app.cmd.function import CreateFunctionCmd
    from ghidra.program.model.symbol import SourceType

    base, listing, st = prog.getImageBase(), prog.getListing(), prog.getSymbolTable()
    tx = prog.startTransaction("il2cpp symbols")
    try:
        # 1. methods -> functions
        for i, m in enumerate(data["ScriptMethod"]):
            ad = base.add(m["Address"])
            f = listing.getFunctionAt(ad)
            if f is None:
                DisassembleCommand(ad, None, True).applyTo(prog, monitor)
                if CreateFunctionCmd(ad).applyTo(prog, monitor):
                    f = listing.getFunctionAt(ad)
            if f is None:
                continue
            try:
                f.setName(clean(m["Name"], 200), SourceType.USER_DEFINED)
            except Exception:
                pass  # shared generic bodies: first name wins
            if i % 5000 == 0:
                print(f"  methods {i}/{len(data['ScriptMethod'])} {time.time() - t0:.0f}s", flush=True)

        # 2. string literals / metadata slots
        def label(off, nm):
            try:
                st.createLabel(base.add(off), nm, SourceType.USER_DEFINED)
            except Exception:
                pass

        for s in data["ScriptString"]:
            label(s["Address"], "STR_" + clean(s["Value"], 60))
        for s in data["ScriptMetadata"]:
            label(s["Address"], clean(s["Name"], 120))
        for s in data["ScriptMetadataMethod"]:
            label(s["Address"], clean(s["Name"], 120))
    finally:
        prog.endTransaction(tx, True)


# Classes decompiled first (most useful for understanding the game); the rest follow.
PRIORITY = ("Scoutible.Game.Common.Net.EventLogger", "Scoutible.Game.Minefield", "Scoutible.Game.CastleQuest",
            "Scoutible.Game.AvatarBuilder", "MinigameController", "Scoutible.Game.Launcher",
            "Scoutible.Game.Common", "Quest.", "World.", "Dialogue.", "Scoutible.Game")


def decompile_all(prog, game, monitor, t0, workers=8, timeout=45):
    import threading
    from concurrent.futures import ThreadPoolExecutor, as_completed

    from ghidra.app.decompiler import DecompInterface, DecompileOptions
    from ghidra.util.task import ConsoleTaskMonitor

    by_class = {}
    for m in game:
        by_class.setdefault(owner_class(m["Name"]), []).append(m)

    def rank(cls):
        return next((i for i, p in enumerate(PRIORITY) if cls.startswith(p)), len(PRIORITY))

    todo = sorted((c for c in by_class if not (OUT / (clean(c, 150) + ".c")).exists()), key=lambda c: (rank(c), c))
    print(f"{len(game)} methods in {len(by_class)} classes; {len(todo)} classes left to decompile", flush=True)

    local = threading.local()
    fm = prog.getFunctionManager()
    base = prog.getImageBase()

    def decomp(cls):
        if not hasattr(local, "di"):
            local.di = DecompInterface()
            local.di.setOptions(DecompileOptions())
            local.di.openProgram(prog)
        parts = [f"// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols\n// Class: {cls}\n\n"]
        ok = fail = 0
        for m in sorted(by_class[cls], key=lambda m: m["Address"]):
            f = fm.getFunctionAt(base.add(m["Address"]))
            parts.append(f"// {base.add(m['Address'])}  {m['Name']}\n//   {m['Signature']}\n")
            res = local.di.decompileFunction(f, timeout, ConsoleTaskMonitor()) if f else None
            if res is not None and res.decompileCompleted():
                parts.append(str(res.getDecompiledFunction().getC()).replace("\r\n", "\n") + "\n\n")
                ok += 1
            else:
                err = res.getErrorMessage() if res else "no function"
                parts.append(f"// decompile failed: {err}\n\n")
                fail += 1
        (OUT / (clean(cls, 150) + ".c")).write_text("".join(parts), encoding="utf8", newline="\n")
        return cls, ok, fail

    done = tok = tfail = 0
    with ThreadPoolExecutor(max_workers=workers) as pool:
        for fut in as_completed([pool.submit(decomp, c) for c in todo]):
            cls, ok, fail = fut.result()
            done += 1
            tok += ok
            tfail += fail
            print(f"  [{done}/{len(todo)}] {cls}: {ok} ok, {fail} failed ({time.time() - t0:.0f}s)", flush=True)

    index = ["address\tname\tfile"] + [
        f"{base.add(m['Address'])}\t{m['Name']}\t{clean(owner_class(m['Name']), 150)}.c"
        for m in sorted(game, key=lambda m: m["Address"])]
    (OUT / "index.tsv").write_text("\n".join(index) + "\n", encoding="utf8")
    print(f"Done: ok={tok} failed={tfail} classes={done} in {time.time() - t0:.0f}s", flush=True)


if __name__ == "__main__":
    sys.exit(main())
