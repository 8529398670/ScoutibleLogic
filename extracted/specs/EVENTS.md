# Scoutible 2.0.3 - analytics event specification

Recovered from the IL2CPP build (Ghidra pseudo-C in `extracted/decompiled`, compiler-generated methods decompiled separately, disassembly where the decompiler merged tail calls). The scoring server is gone; this documents exactly what the client sends so a new scorer can be designed. Machine-readable twin: `events.json` (generated together with this file by `tools/specs/build_events_spec.py`).

Conventions: **recovered** = read from code; **inferred** = reasoned (explained in the item). Types are the logical types - on the wire every scalar is a JSON *string* (see 1.2). Call-site ids (e.g. `MF-06`) are stable keys shared with `events.json`. Addresses are Ghidra addresses (image base 0x100000; dump.cs RVA = address - 0x100000).

**28 event types, 100 call sites.**

## 1. Envelope and transport

### 1.1 Event object

Built by `EventLogger.GetEventBase(category, scene)` + `LogEvent(category, scene, value, aux)` (`LogTypedEvent(category, type, scene, value)` = LogEvent with aux `{"type": type}`; `LogObjectEvent` (aux `{"object_id": id}`) and `LogEvent(JSONNode)` exist but have no callers).

| key | type | content |
|---|---|---|
| `event_type` | string | string. The category argument (KEY_EVENT_CATEGORY const = "event_type"). |
| `scene` | string | string. Passed by the sender (see scene_determination). |
| `value` | any JSON, optional | optional; any JSON. KEY omitted entirely when the sender passes null (e.g. end_round). |
| `aux` | any JSON, optional | optional; any JSON. Omitted when null. LogTypedEvent always sets aux = {"type": <eventType>}; LogObjectEvent would set aux = {"object_id": <id>} (LogObjectEvent has no callers in 2.0.3). |
| `timestamp` | string | string, DateTime.Now.ToString("yyyy-MM-ddTHH:mm:ss.fffzzz") = device local time with millisecond precision and UTC offset, e.g. "2019-06-04T10:15:22.481-04:00". Inside a transaction it is the timestamp cached when the transaction started. |

Key order on the wire: `event_type, scene, value, aux, timestamp`. A null value/aux means the key is absent (not `null`).

### 1.2 Scalar encoding (important)

The bundled SimpleJSON (Scoutible.Engine.Serialization.SimpleJSON) serializes EVERY scalar leaf as a JSON string: JSONData.ToString() = '"' + Escape(m_Data) + '"'. ints and floats are formatted with CultureInfo.InvariantCulture (float uses float.ToString => e.g. "0.5", "1", "0", "-35.25"), bools become "true"/"false". So on the wire message_id, coordinates, floats etc. are all quoted strings. A rebuilt server should parse numbers from strings. Types in this spec are the LOGICAL types.

`ObjectToJSON(obj)` conversion of value/aux arguments:

- JSONNode: used as is
- string: string
- float/double/int/bool (boxed): string-encoded scalar (see scalar_encoding)
- IDictionary: object; keys and values both ToString()'d (strings) - not used by any call site
- IList: object with keys "0","1",... and ToString()'d values - not used by any call site
- anything else: null node (no call site does this)

### 1.3 Scene

- **AppStateController.currentSceneName** - Name of the active Unity scene as tracked by AppStateController (_currentSceneName, set in SceneUnloadComplete). Values seen: Login, Launcher_MainMenu, AvatarBuilder_ClothingSelect, Castle_City, Castle_Bar, Castle_Courtyard, Castle_WaitingRoom, Castle_WaitingRoom2, Castle_ChangingRoom, Castle_ThroneRoom, Castle_Ending, Minefield, LavaPattern, Fishing.
- **MinigameController.GetSceneName (virtual slot 14)** - Minefield/Lava: AppStateController._currentSceneName, or "UNKNOWN_SCENE" if no AppStateController exists. FishingGame.GetSceneName is the same code.
- **ClothingSelectController.GetSceneName** - currentSceneName + step suffix from table 0x1968200: ["_Intro","_Gender","_Items","_Pose","_Face","_Confirm","_Complete"] indexed by AvatarProgress.currentStepIndex (0..6), "" otherwise. e.g. "AvatarBuilder_ClothingSelect_Pose".
- **literal "Login"** - app_start/app_version/app_condition/app_device_specs from EventLogger.StartGame and app_stop log_out from EventLogger.Logout always use scene "Login".
- **change_scene (AppStateController.SceneUnloadComplete)** - scene = the scene being left (_previousSceneName), value = the scene being entered.

### 1.4 User gate

Every LogEvent* checks EventLogger.username; if it is "" (before EventLogger.StartGame, or after Logout) the event is DROPPED with a Unity warning "Event logged without a user! Category: <type>".

### 1.5 Transactions

- **StartTransaction**: caches GetTimestampString() in _transactionTimestampStr
- **EndTransaction**: clears it (several senders clear the field directly at EventLogger+0x68 - same effect)
- **effect**: every event logged in between gets the identical timestamp string; there is no transaction id and no nesting (an inner End clears the outer). Grouping is therefore only visible as equal timestamps. EventLogger.StartGame also uses this mechanism for its four app_* events.

### 1.6 Batching and messages

- List<JSONNode> _buffer; each logged event is appended. When _buffer.Count >= _bufferLength (100, set in Launcher_Initialization.unity and the ctor) Send() is called.
- `Send()`: no-op if buffer empty; else builds message {"user_id": username, "message_id": _nextMessageID, "events": [ ...buffer ]}, clears the buffer, increments _nextMessageID, appends the message to _messageQueue and persists the queue.
- `user_id`: string: ScoutibleUser.id passed to EventLogger.StartGame by AppStateController.StartGame
- `message_id`: int (string-encoded on the wire), per-install counter persisted in PlayerPrefs "nextMessageID"; NOT reset per user or session

Message (wire format):

```json
{
 "user_id": "5b2f...",
 "message_id": "41",
 "events": [
  {
   "event_type": "change_scene",
   "scene": "Launcher_MainMenu",
   "value": "Minefield",
   "timestamp": "2019-06-04T10:15:22.481-04:00"
  },
  {
   "event_type": "parameters_scene",
   "scene": "Minefield",
   "value": {
    "num_rounds": "6"
   },
   "timestamp": "2019-06-04T10:15:22.481-04:00"
  },
  {
   "event_type": "progress_scene",
   "scene": "Minefield",
   "value": "0.2857143",
   "timestamp": "2019-06-04T10:15:22.481-04:00"
  }
 ]
}
```

### 1.7 Flush triggers

- buffer reaches 100 events (inside LogEvent)
- ProcessQueueRoutine: whenever the upload queue is empty it waits messageCheckInterval (5 s) and calls Send() -> in practice the buffer is flushed about every 5 s
- AppStateController.OnApplicationPause(true) (after logging app_stop pause)
- AppStateController.OnApplicationQuit (after app_stop exit)
- EventLogger.Logout (after app_stop log_out)
- Castle Quest WorldController.OnLeavingScene (every Castle scene exit)
- LoginSceneController.StartSendData (the 'send data' screen before results)

### 1.8 Persistence

- **queue**: PlayerPrefs string "queuedMessages" = JSON array of all unsent messages; rewritten after every enqueue/dequeue (SaveQueue) followed by an indirect call that is very likely PlayerPrefs.Save() (inferred). Loaded in EventLogger.Start (LoadQueue).
- **next_id**: PlayerPrefs int "nextMessageID"
- **not_persisted**: the unbatched _buffer (up to 99 events) lives only in memory; a crash/kill loses it.
- **queue_survives_logout**: yes - queued messages keep their original user_id and are still sent later.

### 1.9 Upload, endpoint, retry

- **Loop**: EventLogger.Start -> ProcessQueueRoutine: if queue non-empty: run WebRequestRoutine for queue[0], then wait messageCooldown (2 s); else wait 5 s and Send(). One request in flight, strict FIFO.
- **Endpoint**: URLManager.eventsURL = urlPrefix + string.Format("/games/{0}/events", _gameApiIdentifier) = https://main-api-dot-scoutible-app.appspot.com/api/v1/games/launcher/events (_urlPrefixPublic, chosen in URLManager.Awake; the dev InternalOptionsCtrl can switch it to lab-api.scoutible.com or the staging appspot host).
- **Method**: UnityWebRequest.Put(url, messageJson) then method overwritten to "POST" -> POST with the raw JSON (UTF-8) as body
- **Headers**: `Content-Type: application/json`
- **Auth**: none on this request (no X-Scoutible-Access-Token); identity is only user_id in the body
- **No URLManager**: if eventsURL == "localhost" (no URLManager) the message is dequeued and discarded
- **Response handling** (`HandleMessageResponse`):
  - 2xx with JSON body whose message_id equals queue[0].message_id (string compare): acknowledged -> dequeued, previousMessageSucceeded = true
  - 2xx with empty body or different message_id: warning, message kept -> resent after 2 s
  - HTTP 400: "Message {0} was rejected by the server and will be destroyed" -> dequeued
  - network error or any other non-2xx: kept, retried indefinitely; body field "error" is logged if present; previousMessageSucceeded = false
- `RotateMessageQueue`: exists but has no callers

Server contract for a rebuild: accept POST JSON, reply 2xx with `{"message_id": <same id>}` to acknowledge, 400 to make the client drop a bad message; de-duplicate on (user_id, message_id) because unacknowledged messages are resent.

## 2. Call sites by module

Each entry: event type, sender method (address), trigger, `scene`, `value`, `aux`, transaction, confidence. TXN = all events of the group share one timestamp.

### 2.1 App shell, login/launcher and progression

#### APP-01 `app_start`
- **Sender**: `Scoutible.Game.Common.Net.EventLogger$$StartGame` (0097a6c4); also `Scoutible.Game.Common.Controllers.AppStateController$$StartGame` (008e1970)
- **Trigger**: AppStateController.StartGame after sign-in calls EventLogger.StartGame(ScoutibleUser.id, appVariant); sets username first, so this is the first event of every session.
- **scene**: "Login"
- **value**: string - values: `log_in`
- **aux**: none (key omitted)
- **Transaction**: StartGame-internal (shared timestamp with APP-02..04)
- **Confidence**: recovered

#### APP-02 `app_version`
- **Sender**: `Scoutible.Game.Common.Net.EventLogger$$StartGame` (0097a6c4)
- **Trigger**: same call, second event
- **scene**: "Login"
- **value**: string - values: `2.0.3`
- **aux**: none (key omitted)
- **Transaction**: StartGame-internal
- **Confidence**: recovered

#### APP-03 `app_condition`
- **Sender**: `Scoutible.Game.Common.Net.EventLogger$$StartGame` (0097a6c4)
- **Trigger**: same call, third event
- **scene**: "Login"
- **value**: int - ScoutibleUser.appVariant (experimental condition / app variant id, server supplied; 0 default)
- **aux**: none (key omitted)
- **Transaction**: StartGame-internal
- **Confidence**: recovered

#### APP-04 `app_device_specs`
- **Sender**: `Scoutible.Game.Common.Net.EventLogger$$StartGame` (0097a6c4)
- **Trigger**: same call, fourth event
- **scene**: "Login"
- **value**: object - `{"device_type": "int UnityEngine.DeviceType (0 Unknown, 1 Handheld, 2 Console, 3 Desktop)", "device_model": "string SystemInfo.deviceModel", "os": "string SystemInfo.operatingSystem", "sys_mem": "int SystemInfo.systemMemorySize (MB)"}`
- **aux**: none (key omitted)
- **Transaction**: StartGame-internal
- **Confidence**: recovered

#### APP-05 `app_stop`
- **Sender**: `Scoutible.Game.Common.Net.EventLogger$$Logout` (0097a93c); also `Scoutible.Game.Common.Controllers.AppStateController$$OnLogoutComplete` (008e25a0)
- **Trigger**: AppStateController.OnLogoutComplete -> EventLogger.Logout; logged only if a user is set; then Send() and username := "" (all later events are dropped until the next sign-in).
- **scene**: "Login"
- **value**: string - values: `log_out`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### APP-06 `app_stop`
- **Sender**: `Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationPause` (008e1f64)
- **Trigger**: OS pauses the app (backgrounded). Followed immediately by Send().
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `pause`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### APP-07 `app_start`
- **Sender**: `Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationPause` (008e1f64)
- **Trigger**: OS resumes the app (OnApplicationPause(false); Unity also calls this once at startup, before sign-in, when it is dropped by the user gate).
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `unpause`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### APP-08 `app_stop`
- **Sender**: `Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationQuit` (008e20dc)
- **Trigger**: application quit. Followed by Send() (the HTTP upload itself will normally not complete).
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `exit`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### APP-09 `change_scene`
- **Sender**: `Scoutible.Game.Common.Controllers.AppStateController$$SceneUnloadComplete` (008e2650)
- **Trigger**: every scene transition through AppStateController (GoToScene / ShowStartScene / module start), after the old scene is unloaded.
- **scene**: _previousSceneName (scene being left)
- **value**: string - values: `Login`, `Launcher_MainMenu`, `AvatarBuilder_ClothingSelect`, `Castle_City`, `Castle_Bar`, `Castle_Courtyard`, `Castle_WaitingRoom`, `Castle_WaitingRoom2`, `Castle_ChangingRoom`, `Castle_ThroneRoom`, `Castle_Ending`, `Minefield`, `LavaPattern`, `Fishing` - _nextSceneName (scene being entered)
- **aux**: none (key omitted)
- **Confidence**: recovered - Module scenes are entered with GoToScene(<name>); the list is the scene names found in the APK/strings.

#### APP-10 `progress_game`
- **Sender**: `Scoutible.Game.Launcher.MainMenuController$$ShowMenu` (0098593c)
- **Trigger**: main menu shown while Castle Quest is not yet completed (every time).
- **scene**: AppStateController.currentSceneName
- **value**: float - values: `0`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### APP-11 `interact_ui`
- **Sender**: `Scoutible.Game.Common.Controllers.LoginSceneController$$ResetProgressButton_OnClick` (008f3034)
- **Trigger**: Reset-progress button (after Progression.ClearSaveProgress).
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `button_reset_progress`
- **aux**: none (key omitted)
- **Transaction**: TXN with APP-12
- **Confidence**: recovered

#### APP-12 `progress_game`
- **Sender**: `Scoutible.Game.Common.Controllers.LoginSceneController$$ResetProgressButton_OnClick` (008f3034)
- **Trigger**: same click, second event
- **scene**: AppStateController.currentSceneName
- **value**: float - values: `0`
- **aux**: none (key omitted)
- **Transaction**: TXN with APP-11
- **Confidence**: recovered

#### APP-13 `interact_ui`
- **Sender**: `Scoutible.Game.Common.Controllers.LoginSceneController$$SendDataContinueButton_OnClick` (008f1e6c)
- **Trigger**: Continue button on the 'send data' screen (shown after StartSendData flushed the buffer and the queue drained). Afterwards the server results (finalResultsInfo.progress > 99 / > 49) may set completedMinefield / completedCastle -> PROG sites.
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `button_send_data_complete`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### APP-14 `interact_ui`
- **Sender**: `Scoutible.Game.Common.Controllers.LoginSceneController$$TermsUpdateLogoutButton_OnClick` (008f2434)
- **Trigger**: log-out button on the 'terms updated' panel
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `button_terms_logout`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### APP-15 `interact_ui`
- **Sender**: `Scoutible.Game.Common.Controllers.LoginSceneController$$FeedbackButton_OnClick` (008f2d9c)
- **Trigger**: Feedback button (then opens the feedback URL)
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `button_feedback`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### APP-16 `interact_ui`
- **Sender**: `Scoutible.Game.Common.Controllers.LoginSceneController$$LogoutButton_OnClick` (008f32cc)
- **Trigger**: Log-out button on the home panel
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `button_logout`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### PROG-01 `progress_game`
- **Sender**: `Progression$$set_completedCastle` (00b22520)
- **Trigger**: Progression.<key> setter: reads level = number of {castle_complete, minefield_complete} that are true, writes the key, recomputes the level, and logs ONLY if the level changed. value = level * 0.5. Called from ThroneRoom.OnConversationEnd (end of Castle Quest) and SendDataContinue (server progress > 49).
- **scene**: AppStateController.currentSceneName
- **value**: float - values: `0`, `0.5`, `1` - (completedCastle + completedMinefield) / 2 after the change
- **aux**: none (key omitted)
- **Confidence**: recovered

#### PROG-02 `progress_game`
- **Sender**: `Progression$$set_completedMinefield` (00b226cc)
- **Trigger**: Progression.<key> setter: reads level = number of {castle_complete, minefield_complete} that are true, writes the key, recomputes the level, and logs ONLY if the level changed. value = level * 0.5. Called from MinefieldGame.WinZone_OnEnter (final zone reached) and SendDataContinue (server progress > 99).
- **scene**: AppStateController.currentSceneName
- **value**: float - values: `0`, `0.5`, `1` - (completedCastle + completedMinefield) / 2 after the change
- **aux**: none (key omitted)
- **Confidence**: recovered

#### PROG-03 `progress_game`
- **Sender**: `Scoutible.Game.CastleQuest.CastleProgress$$set_completedGame` (008d9cdc)
- **Trigger**: Progression.<key> setter: reads level = number of {castle_complete, minefield_complete} that are true, writes the key, recomputes the level, and logs ONLY if the level changed. value = level * 0.5. (same castle_complete key)
- **scene**: AppStateController.currentSceneName
- **value**: float - values: `0`, `0.5`, `1` - (completedCastle + completedMinefield) / 2 after the change
- **aux**: none (key omitted)
- **Confidence**: recovered

#### PROG-04 `progress_game`
- **Sender**: `Progression$$SetInt` (00b21e00)
- **Trigger**: Progression.<key> setter: reads level = number of {castle_complete, minefield_complete} that are true, writes the key, recomputes the level, and logs ONLY if the level changed. value = level * 0.5. Generic SetInt(key, value, notify): only when notify is true.
- **scene**: AppStateController.currentSceneName
- **value**: float - values: `0`, `0.5`, `1` - (completedCastle + completedMinefield) / 2 after the change
- **aux**: none (key omitted)
- **Confidence**: recovered

#### PROG-05 `progress_game`
- **Sender**: `Progression$$SetBool` (00b22370)
- **Trigger**: Progression.<key> setter: reads level = number of {castle_complete, minefield_complete} that are true, writes the key, recomputes the level, and logs ONLY if the level changed. value = level * 0.5. Generic SetBool(key, value, notify): only when notify is true.
- **scene**: AppStateController.currentSceneName
- **value**: float - values: `0`, `0.5`, `1` - (completedCastle + completedMinefield) / 2 after the change
- **aux**: none (key omitted)
- **Confidence**: recovered

#### PROG-06 `progress_game`
- **Sender**: `Progression$$set_completedAvatar` (00b224cc)
- **Trigger**: Progression.<key> setter: reads level = number of {castle_complete, minefield_complete} that are true, writes the key, recomputes the level, and logs ONLY if the level changed. value = level * 0.5. The avatar key does not change the level, so this site can never fire (dead).
- **scene**: AppStateController.currentSceneName
- **value**: float - values: `0`, `0.5`, `1` - (completedCastle + completedMinefield) / 2 after the change
- **aux**: none (key omitted)
- **Confidence**: recovered - Avatar Booth completion is therefore NOT reported via progress_game.

#### PROG-07 `progress_game`
- **Sender**: `Progression$$set_sentDemographics` (00b22858)
- **Trigger**: Progression.<key> setter: reads level = number of {castle_complete, minefield_complete} that are true, writes the key, recomputes the level, and logs ONLY if the level changed. value = level * 0.5. Same as PROG-06: cannot fire.
- **scene**: AppStateController.currentSceneName
- **value**: float - values: `0`, `0.5`, `1` - (completedCastle + completedMinefield) / 2 after the change
- **aux**: none (key omitted)
- **Confidence**: recovered

#### PROG-08 `progress_game`
- **Sender**: `Scoutible.Game.Common.Controllers.LoginSceneController$$SubmitDemographics_OnSuccess` (008f0d88)
- **Trigger**: Demographics request succeeded (response JSON success == true): sets launcher_sent_demographics (inlined setter). Same level-change rule -> effectively never fires.
- **scene**: AppStateController.currentSceneName
- **value**: float - values: `0`, `0.5`, `1` - (completedCastle + completedMinefield) / 2 after the change
- **aux**: none (key omitted)
- **Confidence**: recovered

### 2.2 Common: dialogue, world interactions, position tracking, minigame base

#### CMN-01 `dialogue_convo`
- **Sender**: `Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$ShowSubtitle` (00978f08)
- **Trigger**: each conversation line shown in the Castle Quest dialogue UI (NPC and player lines).
- **scene**: AppStateController.currentSceneName
- **value**: string - "<ConversationTitle>_<dialogueEntryID>" e.g. "BarTalk_12". Title from the Dialogue System master database (37 conversations, see data/dialogue.json), entry id = DialogueEntry.id.
- **aux**: none (key omitted)
- **Confidence**: recovered

#### CMN-02 `interact_dialogue`
- **Sender**: `Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$OnClick` (00979154)
- **Trigger**: player clicks a response button in a dialogue menu.
- **scene**: AppStateController.currentSceneName
- **value**: string - "<ConversationTitle>_<response.destinationEntry.id>" - identifies the chosen response by the entry it leads to (look it up in dialogue.json to get the text/choice).
- **aux**: float - _responseTime in seconds: reset to 0 in ShowResponses, += Time.deltaTime every frame -> decision latency from menu shown to click (scaled game time).
- **Confidence**: recovered

#### CMN-03 `dialogue_bark`
- **Sender**: `Scoutible.Game.Common.Dialogue.DialogueTrackableBarkUI$$Bark` (0097877c)
- **Trigger**: a bark (one-line speech bubble, e.g. object descriptions, ambient NPC lines) is shown.
- **scene**: AppStateController.currentSceneName
- **value**: string - "<ConversationTitle>_<dialogueEntryID>" e.g. "BarTalk_12". Title from the Dialogue System master database (37 conversations, see data/dialogue.json), entry id = DialogueEntry.id.
- **aux**: none (key omitted)
- **Confidence**: recovered

#### CMN-04 `interact_object`
- **Sender**: `World.Interactions.LookInteraction$$Interact` (012ed698)
- **Trigger**: player investigates an interactible object (if interactible); then the object's bark plays (CMN-03).
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `CastleBar_Fireplace`, `CastleBar_Stag`, `CastleBar_Stairs`, `CastleCity_Blood`, `CastleCity_Carts`, `CastleCity_CastleDoor`, `CastleCity_Library`, `CastleCity_Pub`, `ThroneRoom_Dog`, `ThroneRoom_Key`, `WaitingRoom_BedroomDoor`, `WaitingRoom_BedroomDoor_Open`, `WaitingRoom_Books`, `WaitingRoom_DoorToKing`, `WaitingRoom_LockedDoor`, `WaitingRoom_LockedDoor_Open`, `WaitingRoom_Note`, `WaitingRoom_Picture1`, `WaitingRoom_Picture2`, `WaitingRoom_Picture3`, `WaitingRoom_Picture4`, `WaitingRoom_Vase`, `WaitingRoom_Window` - LookInteraction.objectID
- **aux**: none (key omitted)
- **Confidence**: recovered - Literal list = objectID values serialized in the Castle scenes of the APK.

#### CMN-05 `interact_npc`
- **Sender**: `World.Interactions.TalkInteraction$$Interact` (012ed900)
- **Trigger**: player talks to an NPC (if interactible); then the conversation TalkInteraction.title starts.
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `NPC_Attendant`, `NPC_AttendantFriend`, `NPC_BarGuard`, `NPC_BarPatron1`, `NPC_BarPatron2`, `NPC_BarPatron3`, `NPC_BarPatron4`, `NPC_BarPatron5`, `NPC_BarPatron6`, `NPC_BarPatron8`, `NPC_BarPatron9`, `NPC_BarPatron10`, `NPC_Beggar`, `NPC_CastleGuard`, `NPC_Child`, `NPC_Clerk`, `NPC_KING`, `NPC_LibraryPatron1` - npc.GameCharacter._actorName
- **aux**: none (key omitted)
- **Confidence**: recovered

#### CMN-06 `player_position`
- **Sender**: `Scoutible.Game.Common.Net.PositionTracker2D$$LateUpdate` (0097c630)
- **Trigger**: every frame the tracked target's cell is computed; logged only when the cell changes. Component is present in Castle_City, Castle_Courtyard, Castle_ThroneRoom, Castle_WaitingRoom, Castle_WaitingRoom2 and Minefield.
- **scene**: AppStateController.currentSceneName
- **value**: object - `{"x": "int floor(local.x)", "y": "int floor(local.z)"}` - target position in the tracker transform's local space (tracker scale = cell size); x/z axes confirmed in disassembly
- **aux**: none (key omitted)
- **Confidence**: recovered

#### CMN-07 `progress_scene`
- **Sender**: `MinigameController$$LogEventStart` (00b20270)
- **Trigger**: MinigameController.StartGame -> virtual LogEventStart. Minefield and Lava overrides call this base inside their own transaction (MF-01, LAVA-01).
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: float - values: `0`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### CMN-08 `progress_scene`
- **Sender**: `MinigameController$$LogEventEnd` (00b2034c)
- **Trigger**: EndGame(complete) -> virtual LogEventEnd(complete); logs only when complete == true (win). Minefield uses the base directly; Lava calls it after end_round. Abort -> EndGame(false) -> nothing logged.
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: float - values: `1`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### CMN-09 `item_acquire`
- **Sender**: `Minigames.Common.CurrencyPickup$$NotifyHit` (00b207d8); also `Minigames.Common.CurrencyPickup$$Collect` (00b20880), `Minigames.Common.CurrencyPickup$$OnTriggerEnter` (00b20c74)
- **Trigger**: a currency pickup (Lava coins, _coinLocations) is collected: OnTriggerEnter (if FilterHit) or Collect(); Collect tail-calls NotifyHit, OnTriggerEnter has the same code inlined.
- **scene**: AppStateController.currentSceneName
- **value**: string - CurrencyPickup.id (serialized in the Lava prefabs, not in the APK)
- **aux**: none (key omitted)
- **Confidence**: inferred - Code recovered; which scenes spawn CurrencyPickup is inferred (no APK scene uses it; LavaPattern has _coinLocations).

### 2.3 Avatar Booth (AvatarBuilder)

#### AV-01 `change_scene`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$InitProgressState` (009f5fa4)
- **Trigger**: Avatar Booth controller initialises (scene start / resume at saved step).
- **scene**: AppStateController.currentSceneName
- **value**: string - GetSceneName() for the restored step, e.g. "AvatarBuilder_ClothingSelect_Intro"
- **aux**: none (key omitted)
- **Confidence**: recovered

#### AV-02 `progress_scene`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$InitProgressState` (009f5fa4)
- **Trigger**: same init, only if the saved step is 0 (intro) and no gender selected yet = first visit
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: float - values: `0`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### AV-03 `change_scene`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ChangeSection` (009faa84)
- **Trigger**: every step change (Next/Previous buttons, gender buttons auto-advance, Complete -> step 6, Cancel -> step 5).
- **scene**: GetSceneName() BEFORE the change (old step)
- **value**: string - values: `AvatarBuilder_ClothingSelect_Intro`, `AvatarBuilder_ClothingSelect_Gender`, `AvatarBuilder_ClothingSelect_Items`, `AvatarBuilder_ClothingSelect_Pose`, `AvatarBuilder_ClothingSelect_Face`, `AvatarBuilder_ClothingSelect_Confirm`, `AvatarBuilder_ClothingSelect_Complete` - GetSceneName() AFTER the change
- **aux**: none (key omitted)
- **Confidence**: recovered

#### AV-04 `interact_ui`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogInteraction` (009fad40); also `Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass103_0$$<ShowItemPanel>b__0` (008d7d30), `Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass107_0$$<ShowFacePanel>b__0` (008d7d64)
- **Trigger**: helper called by the selection handlers below; elementID tells which control was used.
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - values: `gender_female`, `gender_male`, `item_select`, `color_<index>`, `pose_select`, `eyes_select`, `mouth_select`, `category_hair`, `category_shirt`, `category_pants`, `category_shoes`, `face_category_eyes`, `face_category_mouth`, `face_category_gaze` - category_* when a clothing category tab is switched on (lambda <ShowItemPanel>b__0); face_category_* when a face tab is switched on (<ShowFacePanel>b__0); color_<index> uses the 0-based colour index
- **aux**: none (key omitted)
- **Confidence**: recovered

#### AV-05 `player_appearance_body`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogGenderSelection` (009fadf4)
- **Trigger**: gender chosen (in the gender transaction, AV-13).
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - AvatarContent.Gender.ToString().ToLower(): female | male (none | both possible but not selectable)
- **aux**: object - `{"type": "body_gender"}`
- **Confidence**: recovered

#### AV-06 `player_appearance_body`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogPoseSelection` (009faf10)
- **Trigger**: pose chosen (pose toggle) and as part of LogAllItemSelections after a gender choice
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - pose id (AvatarContent.Pose id, see data/avatar_content.json)
- **aux**: object - `{"type": "body_pose"}`
- **Confidence**: recovered

#### AV-07 `player_appearance_body`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogEyesSelection` (009fafcc)
- **Trigger**: eyes chosen, and in LogAllItemSelections
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - eyes id
- **aux**: object - `{"type": "body_eyes"}`
- **Confidence**: recovered

#### AV-08 `player_appearance_body`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogMouthSelection` (009fb088)
- **Trigger**: mouth chosen, and in LogAllItemSelections
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - mouth id
- **aux**: object - `{"type": "body_mouth"}`
- **Confidence**: recovered

#### AV-09 `player_appearance_body`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$EyeLookUI_OnValueChanged` (009fbd4c); also `Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogEyeRotation` (009fb144)
- **Trigger**: gaze control (LookAngleCtrl) value changed by the user (no transaction). LogEyeRotation (same payload) is used inside LogAllItemSelections.
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: object - `{"x": "float", "y": "float"}` - LookAngleCtrl._value (gaze direction vector of the drag control; range probably -1..1, not verified)
- **aux**: object - `{"type": "gaze_direction"}`
- **Confidence**: recovered

#### AV-10 `player_appearance_apparel`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogItemSelection` (009fb3f4)
- **Trigger**: clothing item chosen (item toggle), and per category in LogAllItemSelections
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - item id (AvatarContent.Item id)
- **aux**: object - `{"type": "category: hair | shirt | pants | shoes"}`
- **Confidence**: recovered

#### AV-11 `player_appearance_apparel`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogColorSelection` (009fb508)
- **Trigger**: colour chosen; also right after every item choice (colour of the new item) and in LogAllItemSelections
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: object - `{"r": "string", "g": "string", "b": "string"}` - the item's colour[index] (or white if none) with each channel formatted float.ToString("#.###") -> 0..1 with up to 3 decimals; NOTE 0 formats as "" (empty string) and 1 as "1"
- **aux**: object - `{"type": "<category>_color (hair_color|shirt_color|pants_color|shoes_color)", "object_id": "item id"}`
- **Confidence**: recovered

#### AV-12 `camera_angle`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$Update` (009f6eec)
- **Trigger**: user drags to rotate the avatar/camera: while dragging, logged when pitch changed >= 1 deg (and <= 359) or yaw >= 5 deg (<= 355) since the last report (then the RotateCamera tutorial hides); on release, always logged.
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: object - `{"x": "float _lastReportedRotation = avatar yaw in degrees [-180,180)", "y": "float _lastReportedVerticalAngle = camera pitch in degrees"}`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### AV-13 `camera_angle`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$OnGenderButtonSelected` (009fbaac); also `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonMale_OnClick` (009fbca4), `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonFemale_OnClick` (009fbcf8)
- **Trigger**: gender button clicked (ButtonMale_OnClick / ButtonFemale_OnClick inline the same code with elementID gender_male/gender_female and Gender 2/1). Transaction: interact_ui(gender_*), body_gender, then LogAllItemSelections (pose, eyes, mouth, gaze, and item + colour for every category of the saved/default selection), then this camera_angle (rotation reset; ResetAngleRoutine starts). After EndTransaction the gender handler continues straight into ButtonSectionNext (AV-15: interact_ui button_next_phase + change_scene).
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: object - `{"x": "float", "y": "float"}` - GetRotationJSON(?, ?) - float arguments not recovered by the decompiler; most likely the reset angle (0,0)
- **aux**: none (key omitted)
- **Transaction**: TXN (whole gender selection)
- **Confidence**: inferred - Event sequence recovered; only the x/y values are inferred.

#### AV-14 `interact_ui`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonSectionPrev_OnClick` (009fb6b8)
- **Trigger**: Back button on steps 1-5; then ChangeSection(step-1) (AV-03).
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - values: `button_previous_phase`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### AV-15 `interact_ui`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonSectionNext_OnClick` (009fb8cc)
- **Trigger**: Next button on steps 0-4 (and automatically after a gender choice); then ChangeSection(step+1).
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - values: `button_next_phase`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### AV-16 `interact_ui`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass137_0$$<RefreshItemOptions>b__0` (008d7e34); also `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ItemToggle_OnSelect` (009fbf98)
- **Trigger**: clothing item toggle switched on. TXN: interact_ui item_select, apparel item (AV-10), apparel colour of the item's current colour index (AV-11).
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - values: `item_select`
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered - The named *_OnSelect handlers contain identical code; the UI wires the lambdas.

#### AV-17 `interact_ui`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass138_0$$<RefreshColorOptions>b__0` (008d7e68); also `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ColorToggle_OnSelect` (009fc17c)
- **Trigger**: colour swatch switched on. TXN: interact_ui color_<index>, apparel colour (AV-11).
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - "color_" + 0-based colour index
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered

#### AV-18 `camera_angle`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass132_0$$<RefreshPoseOptions>b__0` (008d7d98); also `Scoutible.Game.AvatarBuilder.ClothingSelectController$$PoseToggle_OnSelect` (009fc354)
- **Trigger**: pose toggle switched on. TXN: interact_ui pose_select, body_pose (AV-06), camera_angle (reset), then ResetAngleRoutine.
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: object - `{"x": "float", "y": "float"}` - same unrecovered reset arguments as AV-13
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: inferred

#### AV-19 `interact_ui`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass134_0$$<RefreshEyesOptions>b__0` (008d7dcc); also `Scoutible.Game.AvatarBuilder.ClothingSelectController$$EyesToggle_OnSelect` (009fc620)
- **Trigger**: eyes toggle switched on. TXN: interact_ui eyes_select, body_eyes (AV-07).
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - values: `eyes_select`
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered

#### AV-20 `interact_ui`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass135_0$$<RefreshMouthOptions>b__0` (008d7e00); also `Scoutible.Game.AvatarBuilder.ClothingSelectController$$MouthToggle_OnSelect` (009fc76c)
- **Trigger**: mouth toggle switched on. TXN: interact_ui mouth_select, body_mouth (AV-08).
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - values: `mouth_select`
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered

#### AV-21 `interact_ui`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonComplete_OnClick` (009fc8b8)
- **Trigger**: 'take photo' (complete) on the confirm step; sets Progression.completedAvatar (no event, PROG-06) and ChangeSection(6) (AV-03).
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - values: `button_complete`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### AV-22 `interact_ui`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteCancel_OnClick` (009fc9bc)
- **Trigger**: cancel on the completed panel -> back to step 5 (ChangeSection(5)).
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - values: `button_complete_cancel`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### AV-23 `interact_ui`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteConfirm_OnClick` (009fcab8)
- **Trigger**: confirm on the completed panel; TXN interact_ui, progress_scene 1, change_scene; then the module exits.
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - values: `button_complete_confirm`
- **aux**: none (key omitted)
- **Transaction**: TXN with AV-24, AV-25
- **Confidence**: recovered

#### AV-24 `progress_scene`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteConfirm_OnClick` (009fcab8)
- **Trigger**: same click
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: float - values: `1`
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered

#### AV-25 `change_scene`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteConfirm_OnClick` (009fcab8)
- **Trigger**: same click
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - AppStateController.currentSceneName ("AvatarBuilder_ClothingSelect")
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered - value is the bare scene name, not the next scene; the real transition is logged by APP-09.

#### AV-26 `interact_ui`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonRestart_OnClick` (009fcd54)
- **Trigger**: Restart button (completed panel): clears AvatarProgress and reloads the scene.
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - values: `button_restart`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### AV-27 `change_scene`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonRestart_OnClick` (009fcd54)
- **Trigger**: same click, after AV-26
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - currentSceneName ("AvatarBuilder_ClothingSelect")
- **aux**: none (key omitted)
- **Confidence**: recovered

#### AV-28 `interact_ui`
- **Sender**: `Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonExit_OnClick` (009fcf28)
- **Trigger**: Exit button (completed panel) -> back to the start scene (module abort).
- **scene**: ClothingSelectController.GetSceneName() ("AvatarBuilder_ClothingSelect" + step suffix)
- **value**: string - values: `button_module_exit`
- **aux**: none (key omitted)
- **Confidence**: recovered

### 2.4 Castle Quest

#### CQ-01 `parameters_scene`
- **Sender**: `Scoutible.Game.CastleQuest.WorldController$$LogEventEnter` (008e1840)
- **Trigger**: end of WorldController.Start (virtual slot 20) = every Castle scene entered (City, Bar, Courtyard, WaitingRoom(2), ChangingRoom, ThroneRoom, Ending - all controllers derive from WorldController; no override).
- **scene**: AppStateController.currentSceneName
- **value**: object - `{}` - always an empty object {}
- **aux**: none (key omitted)
- **Confidence**: recovered

#### CQ-02 `progress_scene`
- **Sender**: `Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$Start` (008ddad8)
- **Trigger**: Castle_City entered while none of the quests BarTalk, GetGuardRequest, GetGirlMessage is done (= start of the quest); begins quest GetGirlMessage and the intro cinematic.
- **scene**: AppStateController.currentSceneName
- **value**: float - values: `0`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### CQ-03 `interact_ui`
- **Sender**: `Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom.<>c__DisplayClass12_0$$<OnEnable>b__0` (008dda10); also `Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$OptionButton_OnClick` (008dd494)
- **Trigger**: an outfit option button clicked in Castle_ChangingRoom. TXN: this, then CQ-04; then the confirmation panel opens.
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `clothing_button_0`, `clothing_button_1`, `clothing_button_2` - "clothing_button_" + option index
- **aux**: none (key omitted)
- **Transaction**: TXN with CQ-04
- **Confidence**: recovered

#### CQ-04 `player_appearance_apparel`
- **Sender**: `Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom.<>c__DisplayClass12_0$$<OnEnable>b__0` (008dda10); also `Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$OptionButton_OnClick` (008dd494)
- **Trigger**: same click
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `black`, `red`, `flamboyant`, `unknown` - GetEventColorName(index), table 0x19480c0
- **aux**: object - `{"type": "outfit_color", "object_id": "castle_outfit"}`
- **Transaction**: TXN
- **Confidence**: recovered - index 0 = black, 1 = red, 2 = flamboyant; anything else "unknown".

#### CQ-05 `interact_ui`
- **Sender**: `Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$CancelButton_OnClick` (008dd760)
- **Trigger**: cancel on the outfit confirmation panel (re-enables the options)
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `clothing_cancel`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### CQ-06 `interact_ui`
- **Sender**: `Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$ConfirmButton_OnClick` (008dd844)
- **Trigger**: confirm outfit: stores the selected index, completes quest ChangeClothes, goes to Castle_ThroneRoom
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `clothing_confirm`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### CQ-07 `progress_scene`
- **Sender**: `Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom$$OnConversationEnd` (008dfda4)
- **Trigger**: any conversation in the throne room ends (in practice King_DeliverMessage): then completedCastle = true (PROG-01), quest WarnKing completed, go to Castle_Ending.
- **scene**: AppStateController.currentSceneName
- **value**: float - values: `1`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### CQ-08 `interact_ui`
- **Sender**: `Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Ending$$ExitButton_OnClick` (008df9d0)
- **Trigger**: exit button on the ending screen
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `button_exit`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### CQ-09 `interact_ui`
- **Sender**: `Scoutible.Game.CastleQuest.GameController$$ExitButton_OnClick` (008db7f4)
- **Trigger**: in-game exit button (module abort)
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `button_module_exit`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### CQ-10 `animation_event`
- **Sender**: `Scoutible.Game.CastleQuest.GameController$$LogEventDisplayQuest` (008db5b4)
- **Trigger**: UNKNOWN - no code reference to this method in 2.0.3 (no calls, no delegate/MethodInfo use). Would log the quest panel being shown.
- **scene**: AppStateController.currentSceneName
- **value**: string - questID (e.g. GetGirlMessage, BarTalk, ...)
- **aux**: object - `{"type": "quest_panel"}`
- **Confidence**: inferred - Probably dead code; could only be wired by a serialized UnityEvent in an asset bundle.

### 2.5 Minefield

#### MF-01 `parameters_scene`
- **Sender**: `Scoutible.Game.Minefield.MinefieldGame$$LogEventStart` (009b03e0)
- **Trigger**: game start (MinigameController.StartGame -> virtual LogEventStart). TXN: this, then progress_scene 0 (CMN-07). MinefieldGame.StartGame then starts round 0 (MF-02).
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: object - `{"num_rounds": "int _rounds.Count"}` - 6 rounds in 2.0.3
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered

#### MF-02 `change_phase`
- **Sender**: `Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundStart` (009afbfc)
- **Trigger**: each round starts (StartRound for round 0, ToNextRound after CompleteRoundRoutine). TXN with MF-03.
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: int - _currentRoundIndex (0-based)
- **aux**: object - `{"type": "minefield_phase"}`
- **Transaction**: TXN with MF-03
- **Confidence**: recovered

#### MF-03 `parameters_phase`
- **Sender**: `Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundStart` (009afbfc)
- **Trigger**: same
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: object - `{"start": "{x:int,y:int} round 0: (_startX,_startY); round n: previous round's finish", "finish": "{x:int,y:int} this round's target cell", "hazards": "[ {x:int,y:int}, ... ] trap cells"}` - GetRoundConfigJSON(round); domain in data/minefield_rounds.json (6x6 grid, start (3,0))
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered

#### MF-04 `animation_event`
- **Sender**: `Scoutible.Game.Minefield.MinefieldGame$$LogEventReveal` (009af8f8); also `Scoutible.Game.Minefield.MinefieldGame$$RevealTraps` (009af770), `Scoutible.Game.Minefield.MinefieldGame$$StartRound` (009ae8f0), `Scoutible.Game.Minefield.MinefieldGame$$ToNextRound` (009b00fc)
- **Trigger**: traps are revealed (RevealTraps): at every round start (inlined in StartRound/ToNextRound), after a hint (HintRoutine) and after reviving from a death (ReviveRoutine).
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: string - values: `show`
- **aux**: object - `{"type": "minefield_hint"}`
- **Confidence**: recovered

#### MF-05 `tap_position`
- **Sender**: `Scoutible.Game.Minefield.MinefieldGame$$Input_OnMouseDownGround` (009b07cc); also `Scoutible.Game.Minefield.MinefieldGame$$LogEventTarget` (009b057c)
- **Trigger**: player taps/clicks the ground (tail-calls LogEventTarget).
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: object - `{"x": "float", "y": "float"}` - hit point in the grid transform's local space (cell units, not rounded)
- **aux**: none (key omitted)
- **Confidence**: inferred - Which local axes form (x,y) is not verified (ground plane: likely local x and z).

#### MF-06 `player_status`
- **Sender**: `Scoutible.Game.Minefield.MinefieldGame$$LogEventDeath` (009af1b0)
- **Trigger**: player steps on a trap (Update -> inlined Die): _roundDeathCount++, then DieRoutine/ReviveRoutine.
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: string - values: `death`
- **aux**: none (key omitted)
- **Confidence**: recovered - LogEventDeath(int x, int y) ignores x/y (confirmed in disassembly); use the last player_position.

#### MF-07 `end_round`
- **Sender**: `Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundComplete` (009afdd4)
- **Trigger**: player reaches the round's target cell (Update / CompleteRound). TXN with MF-08; then CompleteRoundRoutine -> next round or CompleteLevel.
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: none (key omitted)
- **aux**: none (key omitted)
- **Transaction**: TXN with MF-08
- **Confidence**: recovered - no value/aux keys at all.

#### MF-08 `progress_scene`
- **Sender**: `Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundComplete` (009afdd4)
- **Trigger**: same
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: float - (roundIndex + 1) / (num_rounds + 1): 1/7 .. 6/7 for 6 rounds; the final 1.0 comes from CMN-08 when the win zone is entered
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered

#### MF-09 `interact_ui`
- **Sender**: `Scoutible.Game.Minefield.MinefieldGame$$HintButton_OnClick` (009b06c0)
- **Trigger**: Hint button: pauses input, _roundHintCount++, HintRoutine (-> MF-04).
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `button_hint`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### MF-10 `interact_ui`
- **Sender**: `Scoutible.Game.Minefield.MinefieldGame$$ExitButton_OnClick` (009b0804)
- **Trigger**: exit button (module abort)
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `button_module_exit`
- **aux**: none (key omitted)
- **Confidence**: recovered

### 2.6 Lava (LavaPattern)

#### LAVA-01 `parameters_scene`
- **Sender**: `Scoutible.Game.LavaPattern.LavaPattern$$LogEventStart` (0098a060)
- **Trigger**: game start (virtual LogEventStart). TXN: progress_scene 0 (CMN-07) first, then this.
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: object - `{"width": "int _cellCountX", "height": "int _cellCountY", "period": "float _changeInterval (s between platform phases)", "move_dur": "float CharacterJumpController._jumpDuration (s)", "phases": "[ {\"0\":{x,y}, \"1\":{x,y}, ...}, ... ] one object per phase; keys are list indices as strings, values the cells whose platform is active in that phase"}`
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered

#### LAVA-02 `change_phase`
- **Sender**: `Scoutible.Game.LavaPattern.LavaPattern$$LogEventPhase` (00989cdc); also `Scoutible.Game.LavaPattern.LavaPattern$$ToNextPhase` (00988ab8)
- **Trigger**: platform pattern changes (Update -> ToNextPhase when the change timer expires; phases cycle 0..n-1).
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: int - new _phase index
- **aux**: object - `{"type": "lava_phase"}`
- **Confidence**: recovered

#### LAVA-03 `tap_position`
- **Sender**: `Scoutible.Game.LavaPattern.LavaPattern$$LogEventTarget` (00989a94); also `Scoutible.Game.LavaPattern.LavaPattern$$HandleMouseDown` (00988ebc)
- **Trigger**: player taps (HandleMouseDown, input enabled, not over UI) - logged before the jump target is validated.
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: object - `{"x": "float", "y": "float"}` - tap projected on the input plane, in _cellMount local space (cell units; RoundToInt gives the cell)
- **aux**: none (key omitted)
- **Confidence**: inferred - axis pairing inferred as for MF-05.

#### LAVA-04 `player_position`
- **Sender**: `Scoutible.Game.LavaPattern.LavaPattern$$LogEventLand` (0098969c); also `Scoutible.Game.LavaPattern.LavaPattern$$Land` (009895c4), `Scoutible.Game.LavaPattern.LavaPattern$$PlayerCharacter_OnJumpComplete` (00989e60)
- **Trigger**: jump completes on an active platform (Land / PlayerCharacter_OnJumpComplete), or reaches row >= height (goal; then Win()).
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: object - `{"x": "int _currentX", "y": "int _currentY"}`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### LAVA-05 `player_status`
- **Sender**: `Scoutible.Game.LavaPattern.LavaPattern$$LogEventDeath` (009897a4); also `Scoutible.Game.LavaPattern.LavaPattern$$Land` (009895c4), `Scoutible.Game.LavaPattern.LavaPattern$$Update` (009888f8), `Scoutible.Game.LavaPattern.LavaPattern$$Die` (00988dd8)
- **Trigger**: player lands on lava / outside the grid (Land), or the platform under the player disappears on a phase change (Update -> Die): _deathCount++, DieRoutine.
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: string - values: `death`
- **aux**: none (key omitted)
- **Confidence**: recovered - LogEventDeath(x, y, jumped) ignores all three arguments (disassembly); death cause (jumped vs. platform vanished) is not logged - infer it from whether a tap_position/jump preceded it.

#### LAVA-06 `player_position`
- **Sender**: `Scoutible.Game.LavaPattern.LavaPattern$$LogEventSpawn` (0098998c); also `Scoutible.Game.LavaPattern.LavaPattern$$DieComplete` (009898cc)
- **Trigger**: respawn after death (DieRoutine -> DieComplete tail-calls LogEventSpawn).
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: object - `{"x": "int", "y": "int"}` - respawn cell (_currentX, _currentY)
- **aux**: none (key omitted)
- **Confidence**: recovered - fromDeath argument not logged.

#### LAVA-07 `end_round`
- **Sender**: `Scoutible.Game.LavaPattern.LavaPattern$$LogEventEnd` (0098a2c0)
- **Trigger**: EndGame(complete) (win or abort). TXN: end_round (no value) then CMN-08 (progress_scene 1, only when complete).
- **scene**: MinigameController.GetSceneName() (= current scene, e.g. "Minefield")
- **value**: none (key omitted)
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered

#### LAVA-08 `interact_ui`
- **Sender**: `Scoutible.Game.LavaPattern.GameController$$ExitButton_OnClick` (00987b9c)
- **Trigger**: exit button (module abort)
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `button_module_exit`
- **aux**: none (key omitted)
- **Confidence**: recovered

### 2.7 Fishing

#### FISH-01 `parameters_scene`
- **Sender**: `Scoutible.Game.Fishing.FishingGame$$LogEventStart` (009821a0)
- **Trigger**: FishingGame.Start (then LogEventStateChange).
- **scene**: AppStateController.currentSceneName
- **value**: object - `{"fish_rarity": "int Fish.Rarity: 0 COMMON, 1 RARE, 2 ULTRA_RARE"}`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### FISH-02 `progress_scene`
- **Sender**: `Scoutible.Game.Fishing.FishingGame$$LogEventStart` (009821a0)
- **Trigger**: same
- **scene**: AppStateController.currentSceneName
- **value**: float - values: `0`
- **aux**: none (key omitted)
- **Confidence**: recovered

#### FISH-03 `change_phase`
- **Sender**: `Scoutible.Game.Fishing.FishingGame$$LogEventStateChange` (00982328)
- **Trigger**: at Start and whenever the fish's fight timer flips isFighting (Update). TXN: this + FISH-04/05.
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `swim`, `rest` - swim = fish fighting, rest = calm
- **aux**: object - `{"type": "fish_phase"}`
- **Transaction**: TXN
- **Confidence**: recovered

#### FISH-04 `change_state`
- **Sender**: `Scoutible.Game.Fishing.FishingGame$$LogGameState` (0098350c)
- **Trigger**: snapshot logged after every phase change, reel and at the end
- **scene**: AppStateController.currentSceneName
- **value**: float - _winProgress (fish distance progress toward catch)
- **aux**: object - `{"type": "fish_position"}`
- **Confidence**: recovered

#### FISH-05 `change_state`
- **Sender**: `Scoutible.Game.Fishing.FishingGame$$LogGameState` (0098350c)
- **Trigger**: same snapshot
- **scene**: AppStateController.currentSceneName
- **value**: float - _tension (line tension)
- **aux**: object - `{"type": "line_tension"}`
- **Confidence**: recovered

#### FISH-06 `interact_ui`
- **Sender**: `Scoutible.Game.Fishing.FishingGame$$LogEventReel` (00983048); also `Scoutible.Game.Fishing.FishingGame$$Reel` (009828b4)
- **Trigger**: a reel action executes (Reel, from the reel button / queued reel). TXN: this + FISH-04/05.
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `fish_reel`
- **aux**: object - `{"phase": "swim | rest"}`
- **Transaction**: TXN
- **Confidence**: recovered

#### FISH-07 `interact_ui`
- **Sender**: `Scoutible.Game.Fishing.FishingGame$$LogEventEnd` (00982b08)
- **Trigger**: LogEventEnd("abort") from ExitButton. TXN: FISH-04/05, this, FISH-09.
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `abort_button`
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered

#### FISH-08 `progress_scene`
- **Sender**: `Scoutible.Game.Fishing.FishingGame$$LogEventEnd` (00982b08)
- **Trigger**: LogEventEnd("success") from Win
- **scene**: AppStateController.currentSceneName
- **value**: float - values: `1`
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered

#### FISH-09 `end_scene`
- **Sender**: `Scoutible.Game.Fishing.FishingGame$$LogEventEnd` (00982b08); also `Scoutible.Game.Fishing.FishingGame$$Win` (00982764), `Scoutible.Game.Fishing.FishingGame$$Lose` (00981c50), `Scoutible.Game.Fishing.FishingGame$$set_tension` (00981ab4)
- **Trigger**: every end: Win -> "success", Lose (fish escaped or line broke) and set_tension (tension maxed -> line snapped) -> "failure", ExitButton -> "abort".
- **scene**: AppStateController.currentSceneName
- **value**: object - `{"outcome": "success | failure | abort"}` - {outcome: reason}; the branch {outcome:"failure", reason:"fish_escape"|"fish_break"} exists but all callers pass "failure", so it is unreachable in 2.0.3
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered

#### FISH-10 `item_acquire`
- **Sender**: `Scoutible.Game.Fishing.FishingGame$$LogEventEnd` (00982b08)
- **Trigger**: success only, after end_scene
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `fish_0`, `fish_1`, `fish_2` - "fish_" + rarity int
- **aux**: none (key omitted)
- **Transaction**: TXN
- **Confidence**: recovered

#### FISH-11 `interact_ui`
- **Sender**: `Scoutible.Game.Fishing.FishingGame$$ExitButton_OnClick` (009832b8)
- **Trigger**: exit button, logged after LogEventEnd("abort")
- **scene**: AppStateController.currentSceneName
- **value**: string - values: `button_module_exit`
- **aux**: none (key omitted)
- **Confidence**: recovered

## 3. Event type reference

| event_type | meaning | call sites |
|---|---|---|
| `animation_event` | a scripted reveal was shown (Minefield trap reveal; Castle quest panel - dead) | CQ-10, MF-04 |
| `app_condition` | experimental condition / app variant, once per sign-in | APP-03 |
| `app_device_specs` | device info, once per sign-in | APP-04 |
| `app_start` | session start (sign-in) or app resume | APP-01, APP-07 |
| `app_stop` | pause, quit or log-out | APP-05, APP-06, APP-08 |
| `app_version` | client version, once per sign-in | APP-02 |
| `camera_angle` | avatar rotation / camera pitch in the Avatar Booth | AV-12, AV-13, AV-18 |
| `change_phase` | round / pattern / fish phase changed | MF-02, LAVA-02, FISH-03 |
| `change_scene` | scene / Avatar Booth step transitions | APP-09, AV-01, AV-03, AV-25, AV-27 |
| `change_state` | Fishing continuous state snapshot | FISH-04, FISH-05 |
| `dialogue_bark` | bark (one-liner) displayed | CMN-03 |
| `dialogue_convo` | conversation line displayed | CMN-01 |
| `end_round` | round/game finished (no payload) | MF-07, LAVA-07 |
| `end_scene` | Fishing outcome | FISH-09 |
| `interact_dialogue` | dialogue response chosen, with response latency | CMN-02 |
| `interact_npc` | talked to an NPC | CMN-05 |
| `interact_object` | investigated an object | CMN-04 |
| `interact_ui` | button / control used; value = element id | APP-11, APP-13, APP-14, APP-15, APP-16, AV-04, AV-14, AV-15, AV-16, AV-17, AV-19, AV-20, AV-21, AV-22, AV-23, AV-26, AV-28, CQ-03, CQ-05, CQ-06, CQ-08, CQ-09, MF-09, MF-10, LAVA-08, FISH-06, FISH-07, FISH-11 |
| `item_acquire` | pickup collected / fish caught | CMN-09, FISH-10 |
| `parameters_phase` | Minefield round layout | MF-03 |
| `parameters_scene` | module configuration at start | CQ-01, MF-01, LAVA-01, FISH-01 |
| `player_appearance_apparel` | clothing item / colour choice (Avatar Booth) or outfit colour (Castle) | AV-10, AV-11, CQ-04 |
| `player_appearance_body` | gender, pose, eyes, mouth, gaze (Avatar Booth) | AV-05, AV-06, AV-07, AV-08, AV-09 |
| `player_position` | player grid cell | CMN-06, LAVA-04, LAVA-06 |
| `player_status` | player died | MF-06, LAVA-05 |
| `progress_game` | overall progress level (castle + minefield done) / 2 | APP-10, APP-12, PROG-01, PROG-02, PROG-03, PROG-04, PROG-05, PROG-06, PROG-07, PROG-08 |
| `progress_scene` | module/scene progress 0..1 | CMN-07, CMN-08, AV-02, AV-24, CQ-02, CQ-07, MF-08, FISH-02, FISH-08 |
| `tap_position` | raw tap location on the play field | MF-05, LAVA-03 |

### `animation_event`

a scripted reveal was shown (Minefield trap reveal; Castle quest panel - dead). Modules: castle, minefield. Call sites: CQ-10, MF-04.

```json
{"event_type": "animation_event", "scene": "Minefield", "value": "show", "aux": {"type": "minefield_hint"}, "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `app_condition`

experimental condition / app variant, once per sign-in. Modules: app. Call sites: APP-03.

```json
{"event_type": "app_condition", "scene": "Login", "value": "0", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `app_device_specs`

device info, once per sign-in. Modules: app. Call sites: APP-04.

```json
{"event_type": "app_device_specs", "scene": "Login", "value": {"device_type": "1", "device_model": "samsung SM-G960U", "os": "Android OS 9 / API-28 (PPR1.180610.011/G960USQU3CSF9)", "sys_mem": "3680"}, "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `app_start`

session start (sign-in) or app resume. Modules: app. Call sites: APP-01, APP-07.

```json
{"event_type": "app_start", "scene": "Login", "value": "log_in", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `app_stop`

pause, quit or log-out. Modules: app. Call sites: APP-05, APP-06, APP-08.

```json
{"event_type": "app_stop", "scene": "Castle_Bar", "value": "pause", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `app_version`

client version, once per sign-in. Modules: app. Call sites: APP-02.

```json
{"event_type": "app_version", "scene": "Login", "value": "2.0.3", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `camera_angle`

avatar rotation / camera pitch in the Avatar Booth. Modules: avatar. Call sites: AV-12, AV-13, AV-18.

```json
{"event_type": "camera_angle", "scene": "AvatarBuilder_ClothingSelect_Pose", "value": {"x": "-35.25", "y": "12.5"}, "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `change_phase`

round / pattern / fish phase changed. Modules: minefield, lava, fishing. Call sites: MF-02, LAVA-02, FISH-03.

```json
{"event_type": "change_phase", "scene": "Minefield", "value": "1", "aux": {"type": "minefield_phase"}, "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `change_scene`

scene / Avatar Booth step transitions. Modules: app, avatar. Call sites: APP-09, AV-01, AV-03, AV-25, AV-27.

```json
{"event_type": "change_scene", "scene": "Launcher_MainMenu", "value": "Minefield", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `change_state`

Fishing continuous state snapshot. Modules: fishing. Call sites: FISH-04, FISH-05.

```json
{"event_type": "change_state", "scene": "Fishing", "value": "0.42", "aux": {"type": "line_tension"}, "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `dialogue_bark`

bark (one-liner) displayed. Modules: common. Call sites: CMN-03.

```json
{"event_type": "dialogue_bark", "scene": "Castle_City", "value": "CastleCity_Blood_1", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `dialogue_convo`

conversation line displayed. Modules: common. Call sites: CMN-01.

```json
{"event_type": "dialogue_convo", "scene": "Castle_City", "value": "LittleGirl_Warning_1", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `end_round`

round/game finished (no payload). Modules: minefield, lava. Call sites: MF-07, LAVA-07.

```json
{"event_type": "end_round", "scene": "Minefield", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `end_scene`

Fishing outcome. Modules: fishing. Call sites: FISH-09.

```json
{"event_type": "end_scene", "scene": "Fishing", "value": {"outcome": "success"}, "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `interact_dialogue`

dialogue response chosen, with response latency. Modules: common. Call sites: CMN-02.

```json
{"event_type": "interact_dialogue", "scene": "Castle_Bar", "value": "BarTalk_37", "aux": "4.316742", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `interact_npc`

talked to an NPC. Modules: common. Call sites: CMN-05.

```json
{"event_type": "interact_npc", "scene": "Castle_City", "value": "NPC_Beggar", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `interact_object`

investigated an object. Modules: common. Call sites: CMN-04.

```json
{"event_type": "interact_object", "scene": "Castle_City", "value": "CastleCity_Blood", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `interact_ui`

button / control used; value = element id. Modules: app, avatar, castle, minefield, lava, fishing. Call sites: APP-11, APP-13, APP-14, APP-15, APP-16, AV-04, AV-14, AV-15, AV-16, AV-17, AV-19, AV-20, AV-21, AV-22, AV-23, AV-26, AV-28, CQ-03, CQ-05, CQ-06, CQ-08, CQ-09, MF-09, MF-10, LAVA-08, FISH-06, FISH-07, FISH-11.

```json
{"event_type": "interact_ui", "scene": "Minefield", "value": "button_hint", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `item_acquire`

pickup collected / fish caught. Modules: common, fishing. Call sites: CMN-09, FISH-10.

```json
{"event_type": "item_acquire", "scene": "Fishing", "value": "fish_2", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `parameters_phase`

Minefield round layout. Modules: minefield. Call sites: MF-03.

```json
{"event_type": "parameters_phase", "scene": "Minefield", "value": {"start": {"x": "2", "y": "5"}, "finish": {"x": "5", "y": "0"}, "hazards": [{"x": "4", "y": "4"}, {"x": "3", "y": "3"}, {"x": "2", "y": "2"}]}, "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `parameters_scene`

module configuration at start. Modules: castle, minefield, lava, fishing. Call sites: CQ-01, MF-01, LAVA-01, FISH-01.

```json
{"event_type": "parameters_scene", "scene": "Minefield", "value": {"num_rounds": "6"}, "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `player_appearance_apparel`

clothing item / colour choice (Avatar Booth) or outfit colour (Castle). Modules: avatar, castle. Call sites: AV-10, AV-11, CQ-04.

```json
{"event_type": "player_appearance_apparel", "scene": "AvatarBuilder_ClothingSelect_Items", "value": {"r": "0.204", "g": "", "b": "0.6"}, "aux": {"type": "shirt_color", "object_id": "<item id>"}, "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `player_appearance_body`

gender, pose, eyes, mouth, gaze (Avatar Booth). Modules: avatar. Call sites: AV-05, AV-06, AV-07, AV-08, AV-09.

```json
{"event_type": "player_appearance_body", "scene": "AvatarBuilder_ClothingSelect_Gender", "value": "female", "aux": {"type": "body_gender"}, "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `player_position`

player grid cell. Modules: common, lava. Call sites: CMN-06, LAVA-04, LAVA-06.

```json
{"event_type": "player_position", "scene": "Castle_City", "value": {"x": "12", "y": "-3"}, "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `player_status`

player died. Modules: minefield, lava. Call sites: MF-06, LAVA-05.

```json
{"event_type": "player_status", "scene": "LavaPattern", "value": "death", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `progress_game`

overall progress level (castle + minefield done) / 2. Modules: app. Call sites: APP-10, APP-12, PROG-01, PROG-02, PROG-03, PROG-04, PROG-05, PROG-06, PROG-07, PROG-08.

```json
{"event_type": "progress_game", "scene": "Castle_ThroneRoom", "value": "0.5", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `progress_scene`

module/scene progress 0..1. Modules: common, avatar, castle, minefield, fishing. Call sites: CMN-07, CMN-08, AV-02, AV-24, CQ-02, CQ-07, MF-08, FISH-02, FISH-08.

```json
{"event_type": "progress_scene", "scene": "Minefield", "value": "0.2857143", "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

### `tap_position`

raw tap location on the play field. Modules: minefield, lava. Call sites: MF-05, LAVA-03.

```json
{"event_type": "tap_position", "scene": "LavaPattern", "value": {"x": "2.137", "y": "3.902"}, "timestamp": "2019-06-04T10:15:22.481-04:00"}
```

Examples are in wire format (quoted scalars); ids and timestamps are illustrative.

## 4. Derived measures (SUGGESTIONS - not recovered logic)

Nothing in the client scores anything; the server logic is lost. These are ideas for what a new scorer could compute from the events above.

- **Session structure**: Segment by app_start(log_in)...app_stop(log_out); app_stop(pause)/app_start(unpause) gaps give off-app time. Module time = change_scene into a module scene until change_scene out. Note timestamps are device-local with offset; normalise to UTC.
- **Hesitation / decision latency**: interact_dialogue.aux is the exact per-choice response time (s). Elsewhere use timestamp deltas: Avatar step dwell (change_scene to change_scene within AvatarBuilder_ClothingSelect_*), time from parameters_phase (round start) to the first tap_position/player_position change in Minefield, time between Lava change_phase and the next tap. Events inside a transaction share a timestamp - do not compute deltas between them.
- **Dialogue choices**: Map interact_dialogue.value (<Title>_<destinationEntryId>) to dialogue.json to recover the option picked (e.g. helping the beggar / girl vs. ignoring, honesty with guard/king). Count dialogue_convo lines read, barks triggered, interact_object (curiosity/exploration: 23 optional objects) and interact_npc (sociability: optional NPCs such as bar patrons).
- **Exploration / navigation**: player_position cell sequences in Castle scenes: distinct cells visited, path length, revisits, time to reach quest targets.
- **Risk taking & learning (Minefield)**: Per round (MF-02..MF-08): deaths (player_status count), hint use (interact_ui button_hint), time to finish, path vs. hazards (player_position cells vs. parameters_phase hazards), taps per move; trend across rounds = learning. The app's own AnalyticsWrapper computed exactly 'Round, Hint Count, Death Count, Duration' per round, a hint of what the original scorers looked at.
- **Pattern learning & impulsivity (Lava)**: deaths per phase cycle, deaths caused by standing still vs. jumping (death without a preceding tap since the last change_phase = platform vanished under the player), tap rate, taps rejected (tap_position not followed by player_position), time to reach the far edge, anticipation (taps shortly before change_phase).
- **Persistence (Fishing)**: reel count and timing relative to fish_phase swim/rest (reeling during swim raises tension), tension at failure, success vs. abort vs. failure, time to outcome.
- **Self-presentation / conformity (Avatar Booth)**: final choices (last body_*/apparel per category before button_complete_confirm), number of changes per category, colour saturation/brightness from the r,g,b values, time spent per step, camera_angle use (inspecting the avatar), restarts (button_restart).
- **Conformity in outfit choice (Castle)**: CQ-04 value black / red / flamboyant and cancels (clothing_cancel) before clothing_confirm: conservative vs. conspicuous choice, indecision.
- **Completion / persistence**: button_module_exit (abort) per module, progress_scene values reached, progress_game level, re-entries of a module.

## 5. Unresolved / uncertain

- Scenes for the Avatar Booth, Lava and Fishing are not in the APK (downloaded bundles), so which handler each button is wired to, prefab ids (CurrencyPickup.id, avatar item/pose ids actually offered) and whether Fishing was reachable at all in 2.0.3 could not be checked. The code paths themselves are recovered.
- AV-13 / AV-18: the float arguments of GetRotationJSON at the reset sites are passed in FP registers the decompiler did not show; (0,0) is assumed.
- MF-05 / LAVA-03 tap_position: the second coordinate is a local-space axis of the grid; whether it is local y or z was not verified (player_position was verified to be local x,z).
- AV-09 gaze value range (LookAngleCtrl._value) not verified; likely a -1..1 direction.
- CQ-10 LogEventDisplayQuest has no reference in code; could be dead or wired via a serialized UnityEvent in a bundle.
- PlayerPrefs.Save after SaveQueue is an indirect call through a resolved-at-runtime pointer (icall); inferred.
- Exact array/object whitespace of SimpleJSON output (', ' separators) is inferred from the SimpleJSON source pattern; it does not affect parsing. That every scalar is quoted IS recovered (JSONData.ToString).
- Fishing end_scene reason branch (fish_escape/fish_break) is unreachable with the 2.0.3 callers.
- Death events (MF-06, LAVA-05) carry no position or cause in this build although the method signatures take x, y (and jumped); confirmed in disassembly.
- Coverage: call sites were found by grepping all 2,342 decompiled methods plus all ~1,200 compiler-generated methods (lambdas/coroutines) decompiled separately, and by Ghidra call references. Code that Ghidra never disassembled and that is outside both sets could in principle hide another call; none is expected.
- Not EventLogger: AnalyticsWrapper (Mixpanel/Firebase) events such as Game_Module_Abort, Game_Minefield_Round (Round, Hint Count, Death Count, Duration), Game_Scene_Change, Game_Dialogue_Convo (Average Line/Response Duration) go to third-party analytics, not to the scoring server; they are out of scope but hint at the metrics the original team cared about.
