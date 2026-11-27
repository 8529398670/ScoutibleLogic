# Scoutible 2.0.3: what was recovered from the APK

The source is `Scoutible_+Discover+Yourself_2.0.3.apk`, an Android build with package `com.scoutible.scoutgame`. It was built in Unity 2019.4.18f1 with the IL2CPP backend. The APK itself was left untouched.

## 1. What the product is

Scoutible is a game-based talent assessment. The player creates an account (optionally with an employer invite code), plays three short game modules, and every choice, movement and timing is logged to the Scoutible API. The **server** scores the session and assigns the player to one of **8 "Teams"** (personality archetypes), then generates a "Strengths Resume". The app's copy says there are "no wrong choices"; the choices are measurements.

**Scoring is not in the app.** The client only sends events (`/games/{id}/events`) and fetches results (`/scores/users/~`). Any web rebuild needs its own scoring model or the original backend.

### Flow

1. **Launcher_Initialization → Loading → Login**: connect, check config and minimum version, download content bundles, then sign in or sign up. The sign-up path is: account (name, pronouns, email, password) → email verification → phone link → optional demographics (DOB, gender, ethnicity) → terms acceptance.
2. **Launcher_MainMenu**: home hub. It has the modules, "About my Team", Jobs (employer recipients), Enter Code, Share my Team and Strengths Resume. A "constellation" display shows progress.
3. **Modules**, played in order and unlocked one after another:
   - **Avatar Booth** ("Show us your personal style"): pick gender, then hair, shirt, pants and shoes with colors, then pose, eyes, mouth and gaze, then a photo.
   - **Castle Quest** ("Solve a mystery of dire importance"; tags: Creativity, Intelligence, Personality): a 3D point-and-click story across 8 scenes.
   - **Dungeon Escape**, the Minefield ("Avoid the traps and escape"; tags: Decisive, Intellectual, Perceptive): a 6×6 grid memory and route game, 6 rounds.
4. **Send data → results**: the "You did it! Results are in…" screen, then team reveal and sharing.

The code also contains **Fishing** and **Lava Pattern** minigames, with prefabs and audio present. Their scenes are **not** in this build. The **Avatar Booth UI** isn't either: its controller code and content data are here, but no scene or prefab has its screens, and the game-start code never launches it. 2.0.3 only downloads `castle_scenes`, `minefield_scenes` and `localization` (see `specs/API.md`), and those scenes are already in the APK. So these modules were cut from this version, not hidden in the remote bundles.

### The 8 Teams (results)
Supernova, Tycoon, Voyager, Olympic, Zenith, Justice, Prodigy and Maverick. Each has a description and 3 tags. The full text is in `data/localization.json` under the keys `team_N_*`.

## 2. Castle Quest story (from the dialogue database)

The player is in a medieval town. Sarah, a young girl, overheard Lord Haskerville plotting to kill the King tonight. She gives the player a dagger. The player has to get into the castle and warn the King.

| Quest | Description |
|---|---|
| GetGirlMessage | Speak to the young girl. |
| GetGuardRequest | Convince the castle guard to let you in. |
| GoToBar | Enter the Stag Pub. |
| BarTalk | Ask around about the woman (in blue). |
| GainCourtyardAccess | Deliver the information. |
| TraverseCourtyard | (cross the courtyard, where the beggar appears) |
| InterruptAttendant | Ask the attendant where to go. |
| TalkToClerk / JustWait | Speak to the clerk, then wait for them to return. |
| ChangeClothes | Select an outfit before seeing the King. |
| WarnKing | Deliver the girl's warning to the King. |

The scene order, inferred from the quests and scene names, is City → Bar → City → Courtyard → WaitingRoom → WaitingRoom2 → ChangingRoom → ThroneRoom → Ending.

The game logs player behavior as measurement points, including:
- **Dialogue choices:** for example, whether the player calls Sarah "brave" or says it's "too dangerous".
- **Optional actions:** breaking the vase, losing the dagger, interrupting the attendant, how many patrons the player talks to, and how long the player waits for the clerk.
- **Investigation clicks:** pictures, books, window and notes in the waiting room.
- **Outfit choice:** a "nudge" prompt such as "The King's not fond of red" tests whether the player conforms.

The database holds 12 actors, 11 quests, 9 variables and 37 conversations with 367 entries, in **English and French**.

## 3. Files produced

### Clean data (`extracted/data/`)
| File | Contents |
|---|---|
| `dialogue.json` | The full dialogue database: actors, quests, variables, conversations, entries, links, conditions and Lua scripts, in EN and FR |
| `dialogue_script.md` | The same, as a readable script with branches (`->`), conditions and scripts |
| `localization.json` | 346 UI strings in EN and FR: login, menus, tutorials, errors, team descriptions |
| `avatar_content.json` | Avatar options: 33 clothing items with color palettes, 13 poses, 12 eyes and 12 mouths (blend-shape names) |
| `minefield_rounds.json` | Dungeon Escape: a 6×6 grid, start at (3,0), 6 rounds with target cell and trap cells (0/3/10/11/9/11 traps) |
| `team_images/team_1..8.png` | The team result share cards (2400×1260 PNG), downloaded 2026-11-27 from `storage.googleapis.com/scoutible/share/team_detail_images/` |
| `code_map.md` | Every game class (237) with fields, constants and method signatures |

### Unity project (`extracted/unity/ExportedProject/`)
This is a re-openable Unity 2019.4 project recovered by AssetRipper. It contains all 13 scenes, 94 prefabs, materials, animator controllers, 234 animation clips, terrain and navmesh. **Scripts are stubs** (signatures with no bodies), so it opens but doesn't play.

### Web-friendly media (`extracted/primary/Assets/`)
| What | Where |
|---|---|
| Full scenes as glTF (one `.glb` per scene, 5–55 MB each) | `SceneHierarchyObject/*.glb` |
| 421 models (characters, props, avatar clothing and hair) | `Mesh/`, `PrefabHierarchyObject/`, `Resources/**/prefabs/` |
| Textures and UI sprites (430 PNGs) | `Texture2D/`, `Sprite/`, `Resources/avatarbuilder/icons/` |
| 41 audio tracks and SFX (OGG): per-scene music, ambience, UI | `Resources/*/audio/`, `AudioClip/` |
| Fonts: Futura, Gilroy, Lato, Open Sans, Mosk | `Font/` |

### Rebuild specs (`extracted/specs/`)
| File | Contents |
|---|---|
| `UI_SCREENS.md` (+ `ui_screens.json`, `ui_nav.json`) | Every app screen and panel: layout, canvas scaling, colors, fonts, texts, inputs, where each button goes, and the screen flow |
| `CASTLE_SCENES.md` (+ `castle_interactions.json`) | Castle Quest scene by scene: everything clickable, what it logs and starts, quest changes, spawn points, music |
| `EVENTS.md` (+ `events.json`) | The exact analytics spec: envelope, batching and acknowledgement, and all 28 event types at 100 call sites with example JSON |
| `API.md` (+ `openapi.yaml`) | The backend contract: endpoints, request and response fields, auth, retries, error-to-message mapping, third parties, saved keys |
| `ghidra_extra/` | Working material from the event spec (callers and call-site bodies) |

### Code (`extracted/il2cpp/`)
`dump.cs` (all types), `stringliteral.json` (all hard-coded strings), `script.json` and `il2cpp.h` (for Ghidra or IDA, if a method body ever needs to be read from the ARM binary), and `DummyDll/`.

## 4. Backend and integrations

**The full contract is in `specs/API.md` and `specs/openapi.yaml`.** The events are in `specs/EVENTS.md`.
- **API base:** production is `https://main-api-dot-scoutible-app.appspot.com/api/v1`. `api.scoutible.com` and the staging, dev and lab variants are only presets in a hidden developer panel.
- **Endpoints:** 18 in total, 14 of them reachable in 2.0.3. They are `/auth`, `/auth/sso`, `/users/~`, `/scores/users/~` (polled until it returns a `team`), `/games/launcher/config` (only `min_version_*` is read), `/games/launcher/events`, `/invite/codes/{code}`, `/invite/register`, `/invite/accept`, `/user/tos/{userId}`, email verification and `/users/{id}/jobapps`. Phone verification, account linking and `/user/demodata/{userId}` exist in the code but nothing opens their screens. Auth uses the header `X-Scoutible-Access-Token`, but several calls, including event upload, send no token.
- **Event format** (`EventLogger`): `{user_id, message_id, events:[{event_type, scene, timestamp, value, aux}]}`, queued and retried. `PositionTracker2D` logs player position.
- **Content bundles:** downloaded from `https://storage.googleapis.com/scoutible/game/enterprise/2.0.3/<Platform>/`. That folder holds the manifest plus `castle_scenes`, `minefield_scenes` and `localization`. Other bundle names in the code (Audio, AvatarBuilder, LavaPattern, Common) aren't requested by 2.0.3.
- **Web links:** `hire.scoutible.com` (sign-in, forgot password), `www.scoutible.com` (terms, privacy, feedback, data use), and team share images at `storage.googleapis.com/scoutible/share/team_detail_images/team_{n}.png`.
- **Third parties:** Firebase project `scoutible-app` (Auth, Analytics, Crashlytics), Google, Apple and Facebook sign-in, Mixpanel analytics and Google Play Games.
- The APK embeds client keys: the Firebase API key, the Mixpanel token and the Google OAuth client ID. Treat them as public client identifiers, but rotate them if the projects are still live.

## 5. What could NOT be recovered

- ~~Method bodies~~: **recovered with Ghidra.** All 2,645 game methods, including coroutine and lambda bodies, are in `extracted/decompiled/`. The write-up is in `DECOMPILED_FINDINGS.md`, which covers the event stream, the Castle flow, the Minefield rules, the outfit test and how results arrive. The event list is in `data/event_catalog.md`.
- **The scoring and team-assignment model.** It lives server-side.
- **The remote bundles** (probably just updated copies of scenes the APK already has). Checked 2026-11-27, including the exact `game/enterprise/2.0.3/Android/` paths, which all return 403. The bucket `scoutible` still serves public files (`share/team_detail_images/team_{1..8}.png` return 200), but listing is denied. About 165 likely bundle paths under `game/` (by platform, version folder and bundle name) all returned 403, meaning the files are private or deleted. They can only be recovered by someone with access to the Google Cloud project, using `gsutil ls gs://scoutible/game/`, or from an old device that still has the bundles cached in the app's data folder.

## 6. Re-running the extraction

Every step is scripted in `tools/`. See `tools/README.md`, and run `1_unzip_and_dump.ps1` through `4_decompile.ps1` in order. The tools (OpenJDK 25, Ghidra 12.2, the PyGhidra venv, Il2CppDumper and AssetRipper) are installed in `C:\Users\cerbu\Tools`.
