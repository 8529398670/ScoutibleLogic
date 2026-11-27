# Game logic recovered with Ghidra

All 2,645 methods of the game's own classes were decompiled from `libil2cpp.so` (arm64) with Ghidra 12.2. That includes the compiler-generated coroutine (`<X>d__N$$MoveNext`) and lambda (`<>c...`) bodies, which are placed in their outer class's file. Ghidra was given Il2CppDumper's names and, for 2,442 methods, their real parameter lists. The output is in `extracted/decompiled/`: one `<Class>.c` per class, with field names added inline as `this + 0x48 /*_roundDeathCount*/`, and `index.tsv` mapping addresses to methods. To rerun it, use `tools/4_decompile.ps1`.

The output is Ghidra pseudo-C, not the original C#. Engine and runtime calls appear as named functions (`UnityEngine_GameObject__SetActive`, `Quest_QuestManager__CompleteQuest`), and the `func_0x00876ab4(...)` / `FUN_00876b84()` noise is IL2CPP runtime plumbing (metadata init and null-reference throws). Virtual calls show up as `(**(code **)(*obj + 0x1b0))(...)`. On JSON nodes, `+0x1a0` is the indexer get and `+0x1b0` is the indexer set.

## 1. What the game measures: the event stream

Every behavior goes through `EventLogger`. Each event is a JSON object:

```json
{ "event_type": "...", "scene": "<current scene>", "timestamp": "...", "value": <any>, "aux": <any> }
```

Every scalar is serialized as a JSON *string*, including numbers. Events are buffered, and when the buffer fills (100 events, or about every 5 s when idle) they are wrapped as `{ "user_id", "message_id": n, "events": [...] }`. That batch is queued, saved to disk (so it survives restarts) and POSTed to `/games/{id}/events` with retries. Related events are grouped with `StartTransaction`/`EndTransaction`. On sign-in the logger sends `app_start`, `app_version` (`"2.0.3"`), `app_condition` and `app_device_specs` (device type, model, OS and system memory).

**The exact spec (every call site, value and aux shape, batching, and acknowledgement) is `specs/EVENTS.md`.** It supersedes the quick list in `data/event_catalog.md`. The main event types are:

| Event type | Sent by | Value / aux |
|---|---|---|
| `player_position` | `PositionTracker2D.LateUpdate` | the player's 2D grid position, sent continuously while walking |
| `tap_position` | Minefield taps | x,y where the player tapped |
| `interact_npc` / `interact_object` | `TalkInteraction` / `LookInteraction` | the NPC or object ID clicked in Castle Quest |
| `dialogue_convo` / `interact_dialogue` / `dialogue_bark` | `DialogueTrackableUI` / `...BarkUI` | each subtitle shown, and **each response the player picks** |
| `interact_ui` | every button | button ID: `button_hint`, `button_module_exit`, `clothing_button_N`, `clothing_confirm`/`cancel`, `button_next_phase`, and so on |
| `player_appearance_apparel` | Avatar Booth; Castle changing room | item ID or color; `castle_outfit` + `outfit_color` |
| `player_appearance_body` | Avatar Booth | `body_gender`, `body_eyes`, `body_mouth`, `body_pose`, `gaze_direction` |
| `camera_angle` | Avatar Booth | the player rotating the avatar camera |
| `change_phase` / `parameters_phase` | Minefield, Lava, Fishing | round index, plus the round layout as JSON |
| `parameters_scene` | module start | configuration, e.g. `num_rounds`; Lava sends `width`, `height`, `period`, `move_dur`, `phases` |
| `player_status` | Minefield, Lava | `death` |
| `animation_event` | Minefield hint, quest panel | `minefield_hint` / `show`, `quest_panel` |
| `end_round` / `end_scene` | minigames | Fishing sends `outcome` (`success`/`failure`/`abort`) |
| `progress_scene` | module start and end, round end, quest steps | a fraction of completion |
| `progress_game` | `Progression` setters | `avatar_complete`, `castle_complete`, `minefield_complete`, `launcher_sent_demographics` |
| `app_stop` | `AppStateController` | `pause`, `unpause`, `exit` |
| `item_acquire` | `CurrencyPickup` | coins collected in minigames |

Taken together, the assessment data is a timestamped log of every click, tap, walk path, dialogue choice, hesitation and retry. The server turns this into traits. **No scoring happens on the device.**

## 2. Results and teams

`LoginSceneController.RequestFinalResults` calls the API. The response JSON has `team.id`, a number from 1 to 8. `InitTeamInfo` shows `team_{id}_title`, `team_{id}_description` and the three tags from the localization table, and enables icon number `id-1`. So the only result the app ever receives is a team number. The mapping from gameplay to team lives entirely on the server.

## 3. Castle Quest flow (confirmed from the scene controllers)

```
City  --(leave toward pub: GoToBar)-->  Bar  --(BarTalk done: GainCourtyardAccess)-->  City
City  --(guard conversation: CastleGuard_Entry)-->  Courtyard  --(TraverseCourtyard)-->  WaitingRoom
WaitingRoom  --(InterruptAttendant convo ends)-->  WaitingRoom2
WaitingRoom2 --(TalkToClerk convo ends)-->  ChangingRoom  --(confirm outfit: ChangeClothes)-->  ThroneRoom
ThroneRoom   --(WarnKing convo ends)-->  Ending
```

Each `Controller_Castle_*` script uses `Start` to begin its quest with `QuestManager.BeginQuest`. Its `OnConversationEnd` completes the quest and calls `AppStateController.GoToScene(next)`. Progress is saved through `CastleProgress` under `castle_*` keys (`castle_bar_complete`, `castle_interact_beggar`, `castle_interact_vase`, `castle_throne_clothing_index`, plus the dialogue variables and quest states as JSON).

Measurement details found in the code:
- **Clerk wait (`JustWait`):** a **60-second** countdown (`_timeRemaining = 60.0`). The clerk returns when it runs out. Whether the player waits patiently or interrupts the attendant is captured by the dialogue and UI events.
- **Outfit choice (changing room):** the player picks an outfit button, which logs `interact_ui clothing_button_N` and `player_appearance_apparel` with the color. The **first** pick shows that option's discouraging prompt (`castle_clothing_prompt_0/1/2`, for example "The King's not fond of red these days"). If the player changes their mind, the confirmation becomes `castle_clothing_prompt_final` ("Is that what you're wearing then?"). Confirming saves the outfit index and loads the Throne Room. The test is whether the player conforms to social pressure.
- **Exit:** exiting the module logs `button_module_exit` and records whether the dagger was lost (`Variable["LostDagger"]`).

## 4. Dungeon Escape (Minefield)

`MinefieldGame` uses a 6×6 grid, starts the player at (3,0), and runs 6 rounds from `data/minefield_rounds.json`.
- **Round start:** logs `change_phase` (`minefield_phase` = round index) and `parameters_phase` (that round's layout as JSON).
- **Each tap:** logs `tap_position` (x,y). The player then walks to the tapped cell.
- **Trap** (`IsCellBad` reads the cell's trap flag): logs `player_status: death` with the cell, then plays a revive animation. The round continues and `_roundDeathCount` goes up.
- **Hint button:** logs `interact_ui button_hint`, increments `_roundHintCount`, dims the light to `_lightDimIntensity`, and replays the trap reveal (`animation_event minefield_hint show`). A hint also shows automatically after `_idleHintDelay` (5 s, set in the scene) of no input. The hint light multiplier is 3 and the revive takes 0.5 s.
- **Reaching the orb goal:** logs `end_round` and `progress_scene` = (round+1)/(rounds+1), then moves to the next round.

## 5. Other modules in the code

- **Avatar Booth** (`ClothingSelectController`): this is the most heavily logged module. Its UI isn't in this build (see `specs/UI_SCREENS.md`). Every gender, item, color, eye, mouth, pose and gaze choice is logged, as are camera rotation, back and next navigation, restart and the final confirm. Selections are saved per gender under `avatar_selections_male/female`.
- **Lava Pattern** (`LavaPattern`): a grid of tiles that turn to lava with a period. The configuration it logs includes `width`, `height`, `period`, `move_dur` and `phases`. It logs deaths, phases and positions, and saves progress under `lava_level` and `lava_complete`. **Its scene isn't in this APK.**
- **Fishing** (`FishingGame`): it logs fish rarity (common, rare, ultra-rare), line tension, reel actions and outcomes (catch, escape, break, abort). **Its scene isn't in this APK.**
- The progress keys also mention **`digits_complete`**, a "Digits" module with no code in this build.

## 6. App shell

`LoginSceneController` drives every launcher screen: `Game_View_Home`, `Code_Input`/`Confirm`, `Account_Creation_1-4`, `Verify_Email`, `Phone_Input`, `Verify_Phone`, `Link_Account`, `Demographics`, `About` and the reset/terms dialogs. `MainMenuController` unlocks the modules in order (Avatar → Castle → Minefield) from the `Progression` flags. `AppStateController` handles scene loading, pause and exit events, and the current scene name stamped on every event.

## How to dig further

- **A specific method:** open `extracted/decompiled/<Class>.c` and search for `$$MethodName`.
- **Who calls what:** open the Ghidra project `C:\Users\cerbu\Tools\ghidra_projects\Scoutible` in the Ghidra GUI (`ghidraRun.bat`). All names and the never-returning helpers are already applied there, so cross-references work.
- **Tunable values** (timers, speeds, grid sizes): these are usually serialized in the scene YAML under `extracted/unity/ExportedProject/Assets/**/Scenes/*.unity`, not in the code. Search for the field name, such as `_idleHintDelay`.
