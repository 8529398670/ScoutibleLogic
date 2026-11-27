# Scoutible, rebuilt for the browser

Scoutible 2.0.3 ("Discover Yourself") was an Android game used as a talent assessment. The player built an avatar, played a short story game (**Castle Quest**) and a grid puzzle (**Dungeon Escape**, the Minefield). Every tap, walk path, dialogue choice and pause was sent to Scoutible's server, which put the player in one of 8 "Teams" and produced a "Strengths Resume".

This repository recovers that game from its APK and ports it to plain JavaScript that runs in a browser. The work happens in three waves:

| Wave | What | Where | Status |
|---|---|---|---|
| 1 | Extract and decompile the APK | `tools/`, `extracted/` | Done |
| 2 | Port the game logic to JavaScript (no UI) | `web/logic/`, `web/test/` | In progress |
| 3 | Build the browser front end on top of the logic | `web/` | Not started |

> **Scoring is not in the game.** The app only sends events and asks the server for the result. The scoring model was never in the APK, so a working rebuild needs its own scoring or the original backend. See [`extracted/INVENTORY.md` §5](extracted/INVENTORY.md).

## Repository layout

```
Scoutible_+Discover+Yourself_2.0.3.apk   the original APK (Git LFS, never modified)
tools/          wave 1: extraction and decompile scripts (PowerShell + Python + Ghidra)
extracted/      wave 1 output
  INVENTORY.md            what was recovered, the game flow, the backend, what is missing
  DECOMPILED_FINDINGS.md  the game logic as read from the decompiled code
  data/                   dialogue, UI text (EN/FR), avatar content, Minefield rounds, code map
  specs/                  rebuild specs: API.md + openapi.yaml, EVENTS.md, UI_SCREENS.md, CASTLE_SCENES.md
  decompiled/             Ghidra pseudo-C for all 2,645 game methods, one file per class
  il2cpp/                 Il2CppDumper output (dump.cs, script.json, stub DLLs)
web/            waves 2 and 3
  logic/                  the JavaScript port (rules in logic/PORTING.md)
  data/                   runtime JSON the logic loads (dialogue, localization, Castle scenes)
  docs/                   the Castle Quest screenplay and Theory.md (what each choice measures)
  test/                   node --test suites
  tools/                  generators for web/data and the screenplay
gitPushUpdate.bat          commit, tag and push in one step
```

Three folders are not in Git because they are about 1.2 GB and can be rebuilt from the APK: `extracted/apk/`, `extracted/unity/` and `extracted/primary/` (see [`tools/README.md`](tools/README.md)).

## Where to start reading

- **What the game is and how it flows:** [`extracted/INVENTORY.md`](extracted/INVENTORY.md)
- **What the code does, and the event stream it sends:** [`extracted/DECOMPILED_FINDINGS.md`](extracted/DECOMPILED_FINDINGS.md), then the exact spec in [`extracted/specs/EVENTS.md`](extracted/specs/EVENTS.md)
- **The server API:** [`extracted/specs/API.md`](extracted/specs/API.md) and [`openapi.yaml`](extracted/specs/openapi.yaml)
- **The Castle Quest story, scene by scene:** [`web/docs/screenplay/README.md`](web/docs/screenplay/README.md)
- **What each choice is probably measuring:** [`web/docs/Theory.md`](web/docs/Theory.md) (a reverse-engineered reading, not Scoutible's own model)
- **How the port is written:** [`web/logic/PORTING.md`](web/logic/PORTING.md)

## The JavaScript port (`web/`)

The port is vanilla ES modules with no dependencies, no bundler and no build step. It runs unchanged in the browser and in Node. Logic never touches the DOM, timers, storage or the network directly; it gets them from a context (`ctx.prefs`, `ctx.http`, `ctx.scheduler`, `ctx.clock`, `ctx.rng`), so tests can drive time and inspect every event. Any third-party code would be copied into `web/vendor/`, never loaded from a CDN or npm.

The port follows the decompiled code closely: same constants, string IDs, save keys, event names and ordering, quirks included. Each file names the decompiled `.c` file it comes from.

| Module | What it covers |
|---|---|
| `core/` | Shared services: context, storage (PlayerPrefs and the per-user save cache), the event logger with batching and upload, progression, coroutine scheduler, clock, HTTP |
| `app/` | App state, config, localization, main menu, the progress constellation, scene loading |
| `dialogue/` | The Dialogue System: database, conversations, Lua conditions and scripts, sequences, quest log, the tracked dialogue UI and its events |
| `world/` | Characters, items, interactions, scene objects and input for the 3D scenes |
| `castle/` | Castle Quest: game and world controllers, quests, player, and all 8 scenes from the City to the Ending |
| `minigames/` | The shared `MinigameController` base class (the Minefield port comes next) |

### Running the tests

You need Node.js (only as a test runner). From `web/`:

```powershell
cd web; node --test test/
```

All 54 tests pass at the time of writing.

### Regenerating data and docs

From `web/`:

```powershell
node tools/gen_castle.mjs ../extracted/specs/castle_interactions.json data/castle.json
```

```powershell
node tools/gen_screenplay.mjs
```

The screenplay Markdown in `web/docs/screenplay/` is generated from `web/data/castle_script/*.json`. Edit the JSON, not the Markdown.

## Re-running the extraction (wave 1)

The four PowerShell scripts in `tools/` rebuild everything in `extracted/` from the APK: unzip and dump IL2CPP metadata, export Unity assets, convert the data, then decompile with Ghidra. They need OpenJDK 25, Ghidra 12.2 with PyGhidra, Il2CppDumper and AssetRipper. Paths are set in `tools/env.ps1`. Full steps and tool versions are in [`tools/README.md`](tools/README.md).

## Committing and pushing

`gitPushUpdate.bat` at the repo root stages everything, commits with the next number as the message (`1`, `2`, `3`…), tags it `v1.0.<n>` and pushes. Pass an argument to use your own message instead. The APK goes through Git LFS, which the script sets up.

## Notes

- This is a preservation and study project. The game, its story, art and data belong to Scoutible.
- The APK embeds client keys (Firebase, Mixpanel, Google OAuth). They are public client identifiers, but see the note in [`extracted/INVENTORY.md` §4](extracted/INVENTORY.md).
- Not in this build, so not recoverable: the Avatar Booth screens, the Fishing and Lava Pattern minigames' scenes, and the remote content bundles (the storage bucket now refuses them).
