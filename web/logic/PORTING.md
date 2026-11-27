# Porting rules (wave 2: game logic)

This folder is the JavaScript port of Scoutible 2.0.3's game logic. The UI
(wave 3) will import it and may extend it. These rules keep the port faithful,
testable and usable by that UI.

## Ground rules

- **Vanilla ES modules only.** No npm dependencies, no bundler, no TypeScript, no
  framework. Any third-party code must be vendored into `web/vendor/` (none is needed so far).
- **No DOM, audio, canvas, WebGL, `window`, `document`, `localStorage`, `fetch`,
  `setTimeout` or `Math.random` in logic.** Use what the context gives you:
  `ctx.prefs`, `ctx.saveCache`, `ctx.http`, `ctx.scheduler`, `ctx.clock`, `ctx.rng`.
  This keeps the logic runnable in Node for tests and in the browser unchanged.
- **Faithful port.** Source of truth is `extracted/decompiled/<Class>.c` (Ghidra
  pseudo-C), then `extracted/specs/*.md`, then the scene YAML. Keep the original's
  constants, string IDs, save keys, event strings, ordering and quirks, even odd
  ones. When you are unsure, prefer the code over the spec and leave a
  `// NOTE:` explaining the guess.
- Name classes like the C# class and methods as camelCase versions of the C# names
  (`HintButton_OnClick` -> `hintButtonOnClick`). Start each file with a comment
  naming the source `.c` file(s).
- Rendering-only classes (shaders, hair sorting, particles, camera shake, billboards,
  physics bodies) are **not** ported; the UI handles them in wave 3.

## The shared core (`core/`) — do not edit; ask for changes instead

| File | What it is |
|---|---|
| `context.js` | `createContext(opts)` builds `ctx`: prefs, saveCache, logger, progression, scheduler, clock, http, rng, bus, `scenes` (current/previous/next/entryPoint), `urls`. |
| `storage.js` | `MemoryPrefs` / `LocalStoragePrefs` (Unity PlayerPrefs) and `SaveCache` (per-user `"<userID>_<key>"`, bools as ints, JSON as text). |
| `eventLogger.js` | `EventLogger`: `logEvent(type, scene, value, aux)`, `log(type, value, aux)` (current scene), `logTypedEvent`, `startTransaction/endTransaction/transaction(fn)`, `send()`, `startGame(userID, variant)`, `logout()`. Batching, persistence and upload as in `specs/EVENTS.md` §1. |
| `wire.js` | `float(v)` marks a C# float so it is formatted like `float.ToString()`; `toWire` stringifies all scalars. Pass logical values to the logger; it encodes them. |
| `progression.js` | `Progression` (`ctx.progression`): completion flags, unlock notification, results, recipients. |
| `scheduler.js` | `Scheduler`: `tick(dt)`, `onUpdate(fn)`, `start(genFn)` coroutines (`yield seconds`, `yield null`, `yield () => cond`, `yield promise`), `after(s, fn)`. `flush()` helper for tests. |
| `emitter.js` | `Emitter` with `on/once/off/emit`. |
| `view.js` | `present(view, name, ...args)`: await an optional UI hook. Read its header. |
| `geometry.js` | `Coordinates2D`. |
| `clock.js`, `http.js` | Clock (`FixedClock` for tests) and HTTP (`FetchHttp`, `FakeHttp`). |

`minigames/minigameController.js` is the shared `MinigameController` base class.

## Logic/UI boundary

- Controllers extend `Emitter`. State changes the UI must draw are **emitted**
  (`this.emit('roundStarted', {...})`). Document every emitted name and payload in
  the class header comment.
- Where the original **waited** on presentation (walk animation, animator state,
  camera move, audio length), `yield present(this.view, 'name', payload)` in a
  coroutine. Durations hard-coded in the code or serialized in the scene stay in
  the logic as `yield seconds`.
- Player input arrives as method calls named after the original handler.
- 3D movement, navmesh pathing and physics triggers belong to the UI. The UI reports
  their outcomes by calling the logic (for example `winZoneOnEnter()`,
  `onArrivedAt(cell)`).

## Tunable values

Values serialized in scenes and prefabs (`extracted/unity/ExportedProject/Assets/**/*.unity`,
`*.prefab`) go into a `config.js` in the module, with the original value as the default
and a comment naming the scene/prefab and field. Constructors take `config` overrides.

## Data

Data a module needs at runtime (dialogue, rounds, avatar content, localization)
goes in `web/data/` as JSON, copied or converted from `extracted/data/`.
Logic receives the data as a constructor argument (it never fetches). Tests load it
with `fs`. Name each data file after its module.

## Tests

`node --test test/` from `web/` (Node is only a test runner). One
`test/<module>.test.js` per module. Test the logic and, above all, the **exact
events** each call site in `specs/EVENTS.md` produces (event_type, scene, value,
aux, and transaction grouping). Use `FixedClock`, `MemoryPrefs`, `FakeHttp` and
drive time with `ctx.scheduler.tick(dt)`.
