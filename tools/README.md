# Extraction tools

These scripts recover Scoutible 2.0.3 from its APK. Run them from PowerShell, in order. Each step writes into `..\extracted\`. The original APK is never modified.

| Step | Script | Produces |
|---|---|---|
| 1 | `1_unzip_and_dump.ps1` | `extracted\apk\` (unzipped APK) and `extracted\il2cpp\` (Il2CppDumper: `dump.cs`, `script.json`, `stringliteral.json`, `il2cpp.h`) |
| 2 | `2_export_assets.ps1` | `extracted\unity\` (a Unity project) and `extracted\primary\` (glTF, PNG, OGG, fonts), both from AssetRipper |
| 3 | `3_convert_data.ps1` | `extracted\data\*.json` and `*.md` (dialogue, UI text, avatar, Minefield, code map) |
| 4 | `4_decompile.ps1` | `extracted\decompiled\<Class>.c` (Ghidra pseudo-C of all 2,645 game methods, including coroutines and lambdas, with field names added, in under a minute after the first import) |
| 5 | `python tools\event_catalog.py extracted\decompiled extracted\data\event_catalog.md` | a quick event catalog (superseded by `specs\EVENTS.md`) |
| 6 | `python tools\specs\ui_screen_map.py`, `python tools\specs\castle_interactions.py`, `python tools\specs\build_events_spec.py` | the rebuild specs in `extracted\specs\` (screens, Castle interactions, events). `API.md` and `openapi.yaml` were written by hand from the decompiled code, with the helpers below |

`env.ps1` holds every path and tool location. The scripts load it automatically.

## Scripts

- `convert_dialogue.py`: turns the Dialogue System database (`DialogueCastleQuest.asset`) into `dialogue.json` and `dialogue_script.md`.
- `convert_localization.py`: turns `LocalizedText.asset` into `localization.json` (EN/FR).
- `convert_unity_data.py`: turns `AvatarContent.asset` into `avatar_content.json`, and the Minefield scene into `minefield_rounds.json`.
- `code_map.py`: turns `dump.cs` into `code_map.md`, the game's classes with their fields and method signatures.
- `ghidra/il2cpp_decompile.py`: the **PyGhidra** script. It imports `libil2cpp.so` and applies all 56k method names, string-literal labels and metadata labels from `script.json`. It then gives each game method its real parameter list from Il2CppDumper's C signature; without that, Ghidra sometimes put `this` in a vector register and lost every field access. Methods with value-struct parameters keep Ghidra's guess. Finally it decompiles every method of the game's own classes, with coroutine and lambda bodies written into their outer class's file.
- `specs/`: generators and helpers for the rebuild specs.
  - `ui_screen_map.py` + `ui_nav.py`: the UI scenes and button wiring.
  - `castle_interactions.py` + `castle_scene_lib.py`: the Castle scenes.
  - `build_events_spec.py`: the event spec.
  - `unity_yaml.py`: shared Unity YAML reader.
  - Ghidra helpers, run with the PyGhidra python: `xrefs_to.py`, `disasm_calls.py`, `read_ptr_table.py`, `log_callers.py`, and `decompile_nested.py` (now redundant, since step 4 covers coroutines and lambdas).
  - Text helpers over `extracted\decompiled`: `denoise.py`, `digest.py`, `strrefs.py`, `retrycfg.py`, `extract_call_sites.py`.
- `find_noreturn.py`: scans `libil2cpp.so` for IL2CPP runtime helpers that never return (exception throwers) and writes `noreturn_candidates.json`. `il2cpp_decompile.py` marks them in Ghidra. Without this the decompiler runs past every null check into the next function, and the output is garbage or times out.
- `ghidra/probe.py`: a diagnostic. It decompiles named methods from the saved project and prints how long each takes and the output.
- `event_catalog.py`: lists every analytics event type and the methods that send it, from the decompiled code.
- `annotate_fields.py`: rewrites the decompiled output. It names `this` and adds field names next to raw offsets (`this + 0x48 /*_roundDeathCount*/`), using each method's own type in `dump.cs`, including nested coroutine and closure types and base classes. The untouched output is kept as `*.c.raw`.
- `ghidra/Il2CppDecompile.java` and `ghidra/run_decompile.bat`: the same job as a Java script for Ghidra's `analyzeHeadless`. **They don't run on this machine**, because Ghidra's OSGi script host (Felix) fails with "The data file must be inside the data dir". They are kept for running inside the Ghidra GUI's Script Manager, or on another machine.
- `il2cppdumper/`: Il2CppDumper's `config.json` (with `RequireAnyKey: false` set for unattended runs), plus its Ghidra helper scripts (`ghidra_with_struct.py`, `il2cpp_header_to_ghidra.py`). Those helpers add full struct types when used in the Ghidra GUI.

## Installed tools (`C:\Users\cerbu\Tools`)

| Tool | Version | Source |
|---|---|---|
| OpenJDK | 25.0.2 (the version Ghidra 12.2 requires) | jdk.java.net |
| Ghidra | 12.2 | github.com/NationalSecurityAgency/ghidra |
| PyGhidra venv | pyghidra 3.2.0, JPype 1.5.2 | installed offline from Ghidra's own `Ghidra\Features\PyGhidra\pypkg\dist` |
| Il2CppDumper | 6.7.46 (net6) | github.com/Perfare/Il2CppDumper |
| AssetRipper | 2.0.0 | github.com/AssetRipper/AssetRipper |

The Python steps need `PyYAML`. UnityPy is not required by these scripts.

The Ghidra project with all symbols applied is saved at `C:\Users\cerbu\Tools\ghidra_projects\Scoutible`. You can open it in the Ghidra GUI (`ghidraRun.bat`) to browse the code.
