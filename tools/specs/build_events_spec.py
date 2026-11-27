"""Build extracted/specs/events.json and extracted/specs/EVENTS.md (the Scoutible 2.0.3 analytics event spec).

All facts below were read from the decompiled bodies (extracted/decompiled/*.c, the nested/compiler-generated
methods decompiled with Ghidra, and disassembly where the decompiler merged tail calls). Helper scripts used to
get them: tools/specs/extract_call_sites.py, log_callers.py, xrefs_to.py, disasm_calls.py, read_ptr_table.py.

Each call site has "confidence": "recovered" (read directly from code) or "inferred" (reasoned, see notes).

Usage: python tools/specs/build_events_spec.py
"""
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT / "extracted/specs"
INDEX = ROOT / "extracted/decompiled/index.tsv"

# compiler-generated methods are not in index.tsv; addresses from the Ghidra project
NESTED = {
    "Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass103_0$$<ShowItemPanel>b__0": "008d7d30",
    "Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass107_0$$<ShowFacePanel>b__0": "008d7d64",
    "Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass132_0$$<RefreshPoseOptions>b__0": "008d7d98",
    "Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass134_0$$<RefreshEyesOptions>b__0": "008d7dcc",
    "Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass135_0$$<RefreshMouthOptions>b__0": "008d7e00",
    "Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass137_0$$<RefreshItemOptions>b__0": "008d7e34",
    "Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass138_0$$<RefreshColorOptions>b__0": "008d7e68",
    "Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom.<>c__DisplayClass12_0$$<OnEnable>b__0": "008dda10",
    "Scoutible.Game.Common.Net.EventLogger.<ProcessQueueRoutine>d__61$$MoveNext": "0097c104",
    "Scoutible.Game.Common.Net.EventLogger.<WebRequestRoutine>d__62$$MoveNext": "0097c2b8",
}

TS = "2019-06-04T10:15:22.481-04:00"  # example timestamp (format yyyy-MM-ddTHH:mm:ss.fffzzz, device-local time)

# ---------------------------------------------------------------------------------------------------------------
ENVELOPE = {
    "event_object": {
        "builder": "EventLogger.GetEventBase(category, sceneName) adds event_type and scene; LogEvent then sets value "
                   "(if primaryArg != null), aux (if secondaryArg != null) and finally timestamp.",
        "key_order_on_wire": ["event_type", "scene", "value", "aux", "timestamp"],
        "fields": {
            "event_type": "string. The category argument (KEY_EVENT_CATEGORY const = \"event_type\").",
            "scene": "string. Passed by the sender (see scene_determination).",
            "value": "optional; any JSON. KEY omitted entirely when the sender passes null (e.g. end_round).",
            "aux": "optional; any JSON. Omitted when null. LogTypedEvent always sets aux = {\"type\": <eventType>}; "
                   "LogObjectEvent would set aux = {\"object_id\": <id>} (LogObjectEvent has no callers in 2.0.3).",
            "timestamp": "string, DateTime.Now.ToString(\"yyyy-MM-ddTHH:mm:ss.fffzzz\") = device local time with "
                         "millisecond precision and UTC offset, e.g. \"" + TS + "\". Inside a transaction it is the "
                         "timestamp cached when the transaction started.",
        },
        "scalar_encoding": "The bundled SimpleJSON (Scoutible.Engine.Serialization.SimpleJSON) serializes EVERY scalar "
                           "leaf as a JSON string: JSONData.ToString() = '\"' + Escape(m_Data) + '\"'. ints and floats "
                           "are formatted with CultureInfo.InvariantCulture (float uses float.ToString => e.g. "
                           "\"0.5\", \"1\", \"0\", \"-35.25\"), bools become \"true\"/\"false\". So on the wire "
                           "message_id, coordinates, floats etc. are all quoted strings. A rebuilt server should parse "
                           "numbers from strings. Types in this spec are the LOGICAL types.",
        "object_to_json": {
            "JSONNode": "used as is",
            "string": "string",
            "float/double/int/bool (boxed)": "string-encoded scalar (see scalar_encoding)",
            "IDictionary": "object; keys and values both ToString()'d (strings) - not used by any call site",
            "IList": "object with keys \"0\",\"1\",... and ToString()'d values - not used by any call site",
            "anything else": "null node (no call site does this)",
        },
    },
    "scene_determination": {
        "AppStateController.currentSceneName": "Name of the active Unity scene as tracked by AppStateController "
            "(_currentSceneName, set in SceneUnloadComplete). Values seen: Login, Launcher_MainMenu, "
            "AvatarBuilder_ClothingSelect, Castle_City, Castle_Bar, Castle_Courtyard, Castle_WaitingRoom, "
            "Castle_WaitingRoom2, Castle_ChangingRoom, Castle_ThroneRoom, Castle_Ending, Minefield, LavaPattern, "
            "Fishing.",
        "MinigameController.GetSceneName (virtual slot 14)": "Minefield/Lava: AppStateController._currentSceneName, or "
            "\"UNKNOWN_SCENE\" if no AppStateController exists. FishingGame.GetSceneName is the same code.",
        "ClothingSelectController.GetSceneName": "currentSceneName + step suffix from table 0x1968200: "
            "[\"_Intro\",\"_Gender\",\"_Items\",\"_Pose\",\"_Face\",\"_Confirm\",\"_Complete\"] indexed by "
            "AvatarProgress.currentStepIndex (0..6), \"\" otherwise. e.g. \"AvatarBuilder_ClothingSelect_Pose\".",
        "literal \"Login\"": "app_start/app_version/app_condition/app_device_specs from EventLogger.StartGame and "
            "app_stop log_out from EventLogger.Logout always use scene \"Login\".",
        "change_scene (AppStateController.SceneUnloadComplete)": "scene = the scene being left (_previousSceneName), "
            "value = the scene being entered.",
    },
    "user_gate": "Every LogEvent* checks EventLogger.username; if it is \"\" (before EventLogger.StartGame, or after "
                 "Logout) the event is DROPPED with a Unity warning \"Event logged without a user! Category: <type>\".",
    "transactions": {
        "StartTransaction": "caches GetTimestampString() in _transactionTimestampStr",
        "EndTransaction": "clears it (several senders clear the field directly at EventLogger+0x68 - same effect)",
        "effect": "every event logged in between gets the identical timestamp string; there is no transaction id and "
                  "no nesting (an inner End clears the outer). Grouping is therefore only visible as equal "
                  "timestamps. EventLogger.StartGame also uses this mechanism for its four app_* events.",
    },
    "batching": {
        "buffer": "List<JSONNode> _buffer; each logged event is appended. When _buffer.Count >= _bufferLength (100, set "
                  "in Launcher_Initialization.unity and the ctor) Send() is called.",
        "Send()": "no-op if buffer empty; else builds message {\"user_id\": username, \"message_id\": _nextMessageID, "
                  "\"events\": [ ...buffer ]}, clears the buffer, increments _nextMessageID, appends the message to "
                  "_messageQueue and persists the queue.",
        "message_key_order": ["user_id", "message_id", "events"],
        "user_id": "string: ScoutibleUser.id passed to EventLogger.StartGame by AppStateController.StartGame",
        "message_id": "int (string-encoded on the wire), per-install counter persisted in PlayerPrefs "
                      "\"nextMessageID\"; NOT reset per user or session",
    },
    "flush_triggers": [
        "buffer reaches 100 events (inside LogEvent)",
        "ProcessQueueRoutine: whenever the upload queue is empty it waits messageCheckInterval (5 s) and calls "
        "Send() -> in practice the buffer is flushed about every 5 s",
        "AppStateController.OnApplicationPause(true) (after logging app_stop pause)",
        "AppStateController.OnApplicationQuit (after app_stop exit)",
        "EventLogger.Logout (after app_stop log_out)",
        "Castle Quest WorldController.OnLeavingScene (every Castle scene exit)",
        "LoginSceneController.StartSendData (the 'send data' screen before results)",
    ],
    "persistence": {
        "queue": "PlayerPrefs string \"queuedMessages\" = JSON array of all unsent messages; rewritten after every "
                 "enqueue/dequeue (SaveQueue) followed by an indirect call that is very likely PlayerPrefs.Save() "
                 "(inferred). Loaded in EventLogger.Start (LoadQueue).",
        "next_id": "PlayerPrefs int \"nextMessageID\"",
        "not_persisted": "the unbatched _buffer (up to 99 events) lives only in memory; a crash/kill loses it.",
        "queue_survives_logout": "yes - queued messages keep their original user_id and are still sent later.",
    },
    "upload": {
        "loop": "EventLogger.Start -> ProcessQueueRoutine: if queue non-empty: run WebRequestRoutine for queue[0], "
                "then wait messageCooldown (2 s); else wait 5 s and Send(). One request in flight, strict FIFO.",
        "endpoint": "URLManager.eventsURL = urlPrefix + string.Format(\"/games/{0}/events\", _gameApiIdentifier) = "
                    "https://main-api-dot-scoutible-app.appspot.com/api/v1/games/launcher/events "
                    "(_urlPrefixPublic, chosen in URLManager.Awake; the dev InternalOptionsCtrl can switch it to "
                    "lab-api.scoutible.com or the staging appspot host).",
        "method": "UnityWebRequest.Put(url, messageJson) then method overwritten to \"POST\" -> POST with the raw "
                  "JSON (UTF-8) as body",
        "headers": {"Content-Type": "application/json"},
        "auth": "none on this request (no X-Scoutible-Access-Token); identity is only user_id in the body",
        "localhost": "if eventsURL == \"localhost\" (no URLManager) the message is dequeued and discarded",
        "response_contract": {
            "2xx with JSON body whose message_id equals queue[0].message_id (string compare)": "acknowledged -> "
                "dequeued, previousMessageSucceeded = true",
            "2xx with empty body or different message_id": "warning, message kept -> resent after 2 s",
            "HTTP 400": "\"Message {0} was rejected by the server and will be destroyed\" -> dequeued",
            "network error or any other non-2xx": "kept, retried indefinitely; body field \"error\" is logged if "
                "present; previousMessageSucceeded = false",
        },
        "RotateMessageQueue": "exists but has no callers",
    },
}

# ---------------------------------------------------------------------------------------------------------------
# call sites. value/aux use logical types; "lit" lists enumerated literal values.
S = []


def site(id_, module, et, sender, trigger, scene, value, aux=None, txn=None, conf="recovered", notes=None,
         extra_senders=None):
    S.append({"id": id_, "module": module, "event_type": et, "sender": sender,
              "extra_senders": extra_senders or [], "trigger": trigger, "scene": scene, "value": value,
              "aux": aux, "transaction": txn, "confidence": conf, "notes": notes})


CUR = "AppStateController.currentSceneName"
MGS = "MinigameController.GetSceneName() (= current scene, e.g. \"Minefield\")"
AVS = "ClothingSelectController.GetSceneName() (\"AvatarBuilder_ClothingSelect\" + step suffix)"

# --- app shell / login -----------------------------------------------------------------------------------------
M = "app"
site("APP-01", M, "app_start", "Scoutible.Game.Common.Net.EventLogger$$StartGame",
     "AppStateController.StartGame after sign-in calls EventLogger.StartGame(ScoutibleUser.id, appVariant); sets "
     "username first, so this is the first event of every session.", "\"Login\"",
     {"type": "string", "lit": ["log_in"]}, txn="StartGame-internal (shared timestamp with APP-02..04)",
     extra_senders=["Scoutible.Game.Common.Controllers.AppStateController$$StartGame"])
site("APP-02", M, "app_version", "Scoutible.Game.Common.Net.EventLogger$$StartGame", "same call, second event",
     "\"Login\"", {"type": "string", "lit": ["2.0.3"]}, txn="StartGame-internal")
site("APP-03", M, "app_condition", "Scoutible.Game.Common.Net.EventLogger$$StartGame", "same call, third event",
     "\"Login\"", {"type": "int", "desc": "ScoutibleUser.appVariant (experimental condition / app variant id, "
                   "server supplied; 0 default)"}, txn="StartGame-internal")
site("APP-04", M, "app_device_specs", "Scoutible.Game.Common.Net.EventLogger$$StartGame", "same call, fourth event",
     "\"Login\"", {"type": "object", "shape": {"device_type": "int UnityEngine.DeviceType (0 Unknown, 1 Handheld, "
                   "2 Console, 3 Desktop)", "device_model": "string SystemInfo.deviceModel",
                   "os": "string SystemInfo.operatingSystem", "sys_mem": "int SystemInfo.systemMemorySize (MB)"}},
     txn="StartGame-internal")
site("APP-05", M, "app_stop", "Scoutible.Game.Common.Net.EventLogger$$Logout",
     "AppStateController.OnLogoutComplete -> EventLogger.Logout; logged only if a user is set; then Send() and "
     "username := \"\" (all later events are dropped until the next sign-in).", "\"Login\"",
     {"type": "string", "lit": ["log_out"]},
     extra_senders=["Scoutible.Game.Common.Controllers.AppStateController$$OnLogoutComplete"])
site("APP-06", M, "app_stop", "Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationPause",
     "OS pauses the app (backgrounded). Followed immediately by Send().", CUR, {"type": "string", "lit": ["pause"]})
site("APP-07", M, "app_start", "Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationPause",
     "OS resumes the app (OnApplicationPause(false); Unity also calls this once at startup, before sign-in, "
     "when it is dropped by the user gate).", CUR, {"type": "string", "lit": ["unpause"]})
site("APP-08", M, "app_stop", "Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationQuit",
     "application quit. Followed by Send() (the HTTP upload itself will normally not complete).", CUR,
     {"type": "string", "lit": ["exit"]})
site("APP-09", M, "change_scene", "Scoutible.Game.Common.Controllers.AppStateController$$SceneUnloadComplete",
     "every scene transition through AppStateController (GoToScene / ShowStartScene / module start), after the old "
     "scene is unloaded.", "_previousSceneName (scene being left)",
     {"type": "string", "desc": "_nextSceneName (scene being entered)", "lit": [
         "Login", "Launcher_MainMenu", "AvatarBuilder_ClothingSelect", "Castle_City", "Castle_Bar", "Castle_Courtyard",
         "Castle_WaitingRoom", "Castle_WaitingRoom2", "Castle_ChangingRoom", "Castle_ThroneRoom", "Castle_Ending",
         "Minefield", "LavaPattern", "Fishing"]},
     notes="Module scenes are entered with GoToScene(<name>); the list is the scene names found in the APK/strings.")
site("APP-10", M, "progress_game", "Scoutible.Game.Launcher.MainMenuController$$ShowMenu",
     "main menu shown while Castle Quest is not yet completed (every time).", CUR,
     {"type": "float", "lit": ["0"]})
site("APP-11", M, "interact_ui", "Scoutible.Game.Common.Controllers.LoginSceneController$$ResetProgressButton_OnClick",
     "Reset-progress button (after Progression.ClearSaveProgress).", CUR,
     {"type": "string", "lit": ["button_reset_progress"]}, txn="TXN with APP-12")
site("APP-12", M, "progress_game", "Scoutible.Game.Common.Controllers.LoginSceneController$$ResetProgressButton_OnClick",
     "same click, second event", CUR, {"type": "float", "lit": ["0"]}, txn="TXN with APP-11")
site("APP-13", M, "interact_ui", "Scoutible.Game.Common.Controllers.LoginSceneController$$SendDataContinueButton_OnClick",
     "Continue button on the 'send data' screen (shown after StartSendData flushed the buffer and the queue "
     "drained). Afterwards the server results (finalResultsInfo.progress > 99 / > 49) may set completedMinefield / "
     "completedCastle -> PROG sites.", CUR, {"type": "string", "lit": ["button_send_data_complete"]})
site("APP-14", M, "interact_ui", "Scoutible.Game.Common.Controllers.LoginSceneController$$TermsUpdateLogoutButton_OnClick",
     "log-out button on the 'terms updated' panel", CUR, {"type": "string", "lit": ["button_terms_logout"]})
site("APP-15", M, "interact_ui", "Scoutible.Game.Common.Controllers.LoginSceneController$$FeedbackButton_OnClick",
     "Feedback button (then opens the feedback URL)", CUR, {"type": "string", "lit": ["button_feedback"]})
site("APP-16", M, "interact_ui", "Scoutible.Game.Common.Controllers.LoginSceneController$$LogoutButton_OnClick",
     "Log-out button on the home panel", CUR, {"type": "string", "lit": ["button_logout"]})

# progression (shared)
PG = ("Progression.<key> setter: reads level = number of {castle_complete, minefield_complete} that are true, "
      "writes the key, recomputes the level, and logs ONLY if the level changed. value = level * 0.5.")
PGV = {"type": "float", "lit": ["0", "0.5", "1"], "desc": "(completedCastle + completedMinefield) / 2 after the change"}
site("PROG-01", M, "progress_game", "Progression$$set_completedCastle",
     PG + " Called from ThroneRoom.OnConversationEnd (end of Castle Quest) and SendDataContinue (server progress > 49).",
     CUR, PGV)
site("PROG-02", M, "progress_game", "Progression$$set_completedMinefield",
     PG + " Called from MinefieldGame.WinZone_OnEnter (final zone reached) and SendDataContinue (server progress > 99).",
     CUR, PGV)
site("PROG-03", M, "progress_game", "Scoutible.Game.CastleQuest.CastleProgress$$set_completedGame",
     PG + " (same castle_complete key)", CUR, PGV)
site("PROG-04", M, "progress_game", "Progression$$SetInt", PG + " Generic SetInt(key, value, notify): only when "
     "notify is true.", CUR, PGV)
site("PROG-05", M, "progress_game", "Progression$$SetBool", PG + " Generic SetBool(key, value, notify): only when "
     "notify is true.", CUR, PGV)
site("PROG-06", M, "progress_game", "Progression$$set_completedAvatar",
     PG + " The avatar key does not change the level, so this site can never fire (dead).", CUR, PGV,
     notes="Avatar Booth completion is therefore NOT reported via progress_game.")
site("PROG-07", M, "progress_game", "Progression$$set_sentDemographics",
     PG + " Same as PROG-06: cannot fire.", CUR, PGV)
site("PROG-08", M, "progress_game", "Scoutible.Game.Common.Controllers.LoginSceneController$$SubmitDemographics_OnSuccess",
     "Demographics request succeeded (response JSON success == true): sets launcher_sent_demographics (inlined "
     "setter). Same level-change rule -> effectively never fires.", CUR, PGV)

# --- common world / dialogue / minigame base -----------------------------------------------------------------------
M = "common"
DLG = ("\"<ConversationTitle>_<dialogueEntryID>\" e.g. \"BarTalk_12\". Title from the Dialogue System master "
       "database (37 conversations, see data/dialogue.json), entry id = DialogueEntry.id.")
site("CMN-01", M, "dialogue_convo", "Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$ShowSubtitle",
     "each conversation line shown in the Castle Quest dialogue UI (NPC and player lines).", CUR,
     {"type": "string", "desc": DLG})
site("CMN-02", M, "interact_dialogue", "Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$OnClick",
     "player clicks a response button in a dialogue menu.", CUR,
     {"type": "string", "desc": "\"<ConversationTitle>_<response.destinationEntry.id>\" - identifies the chosen "
      "response by the entry it leads to (look it up in dialogue.json to get the text/choice)."},
     aux={"type": "float", "desc": "_responseTime in seconds: reset to 0 in ShowResponses, += Time.deltaTime every "
          "frame -> decision latency from menu shown to click (scaled game time)."})
site("CMN-03", M, "dialogue_bark", "Scoutible.Game.Common.Dialogue.DialogueTrackableBarkUI$$Bark",
     "a bark (one-line speech bubble, e.g. object descriptions, ambient NPC lines) is shown.", CUR,
     {"type": "string", "desc": DLG})
site("CMN-04", M, "interact_object", "World.Interactions.LookInteraction$$Interact",
     "player investigates an interactible object (if interactible); then the object's bark plays (CMN-03).", CUR,
     {"type": "string", "desc": "LookInteraction.objectID", "lit": [
         "CastleBar_Fireplace", "CastleBar_Stag", "CastleBar_Stairs", "CastleCity_Blood", "CastleCity_Carts",
         "CastleCity_CastleDoor", "CastleCity_Library", "CastleCity_Pub", "ThroneRoom_Dog", "ThroneRoom_Key",
         "WaitingRoom_BedroomDoor", "WaitingRoom_BedroomDoor_Open", "WaitingRoom_Books", "WaitingRoom_DoorToKing",
         "WaitingRoom_LockedDoor", "WaitingRoom_LockedDoor_Open", "WaitingRoom_Note", "WaitingRoom_Picture1",
         "WaitingRoom_Picture2", "WaitingRoom_Picture3", "WaitingRoom_Picture4", "WaitingRoom_Vase",
         "WaitingRoom_Window"]},
     notes="Literal list = objectID values serialized in the Castle scenes of the APK.")
site("CMN-05", M, "interact_npc", "World.Interactions.TalkInteraction$$Interact",
     "player talks to an NPC (if interactible); then the conversation TalkInteraction.title starts.", CUR,
     {"type": "string", "desc": "npc.GameCharacter._actorName", "lit": [
         "NPC_Attendant", "NPC_AttendantFriend", "NPC_BarGuard", "NPC_BarPatron1", "NPC_BarPatron2",
         "NPC_BarPatron3", "NPC_BarPatron4", "NPC_BarPatron5", "NPC_BarPatron6", "NPC_BarPatron8",
         "NPC_BarPatron9", "NPC_BarPatron10", "NPC_Beggar", "NPC_CastleGuard", "NPC_Child", "NPC_Clerk",
         "NPC_KING", "NPC_LibraryPatron1"]})
site("CMN-06", M, "player_position", "Scoutible.Game.Common.Net.PositionTracker2D$$LateUpdate",
     "every frame the tracked target's cell is computed; logged only when the cell changes. Component is present in "
     "Castle_City, Castle_Courtyard, Castle_ThroneRoom, Castle_WaitingRoom, Castle_WaitingRoom2 and Minefield.",
     CUR, {"type": "object", "shape": {"x": "int floor(local.x)", "y": "int floor(local.z)"},
           "desc": "target position in the tracker transform's local space (tracker scale = cell size); "
                   "x/z axes confirmed in disassembly"})
site("CMN-07", M, "progress_scene", "MinigameController$$LogEventStart",
     "MinigameController.StartGame -> virtual LogEventStart. Minefield and Lava overrides call this base inside "
     "their own transaction (MF-01, LAVA-01).", MGS, {"type": "float", "lit": ["0"]})
site("CMN-08", M, "progress_scene", "MinigameController$$LogEventEnd",
     "EndGame(complete) -> virtual LogEventEnd(complete); logs only when complete == true (win). Minefield uses "
     "the base directly; Lava calls it after end_round. Abort -> EndGame(false) -> nothing logged.", MGS,
     {"type": "float", "lit": ["1"]})
site("CMN-09", M, "item_acquire", "Minigames.Common.CurrencyPickup$$NotifyHit",
     "a currency pickup (Lava coins, _coinLocations) is collected: OnTriggerEnter (if FilterHit) or Collect(); "
     "Collect tail-calls NotifyHit, OnTriggerEnter has the same code inlined.", CUR,
     {"type": "string", "desc": "CurrencyPickup.id (serialized in the Lava prefabs, not in the APK)"},
     extra_senders=["Minigames.Common.CurrencyPickup$$Collect", "Minigames.Common.CurrencyPickup$$OnTriggerEnter"],
     conf="inferred", notes="Code recovered; which scenes spawn CurrencyPickup is inferred (no APK scene uses it; "
     "LavaPattern has _coinLocations).")

# --- Avatar Booth ----------------------------------------------------------------------------------------------
M = "avatar"
GEN = "AvatarContent.Gender.ToString().ToLower(): female | male (none | both possible but not selectable)"
CAT = ["hair", "shirt", "pants", "shoes"]
site("AV-01", M, "change_scene", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$InitProgressState",
     "Avatar Booth controller initialises (scene start / resume at saved step).", CUR,
     {"type": "string", "desc": "GetSceneName() for the restored step, e.g. \"AvatarBuilder_ClothingSelect_Intro\""})
site("AV-02", M, "progress_scene", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$InitProgressState",
     "same init, only if the saved step is 0 (intro) and no gender selected yet = first visit", AVS,
     {"type": "float", "lit": ["0"]})
site("AV-03", M, "change_scene", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$ChangeSection",
     "every step change (Next/Previous buttons, gender buttons auto-advance, Complete -> step 6, Cancel -> step 5).",
     "GetSceneName() BEFORE the change (old step)",
     {"type": "string", "desc": "GetSceneName() AFTER the change", "lit": [
         "AvatarBuilder_ClothingSelect_Intro", "AvatarBuilder_ClothingSelect_Gender", "AvatarBuilder_ClothingSelect_Items",
         "AvatarBuilder_ClothingSelect_Pose", "AvatarBuilder_ClothingSelect_Face", "AvatarBuilder_ClothingSelect_Confirm",
         "AvatarBuilder_ClothingSelect_Complete"]})
site("AV-04", M, "interact_ui", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogInteraction",
     "helper called by the selection handlers below; elementID tells which control was used.", AVS,
     {"type": "string", "lit": ["gender_female", "gender_male", "item_select", "color_<index>", "pose_select",
                                "eyes_select", "mouth_select", "category_hair", "category_shirt", "category_pants",
                                "category_shoes", "face_category_eyes", "face_category_mouth", "face_category_gaze"],
      "desc": "category_* when a clothing category tab is switched on (lambda <ShowItemPanel>b__0); face_category_* "
              "when a face tab is switched on (<ShowFacePanel>b__0); color_<index> uses the 0-based colour index"},
     extra_senders=[
         "Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass103_0$$<ShowItemPanel>b__0",
         "Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass107_0$$<ShowFacePanel>b__0"])
site("AV-05", M, "player_appearance_body", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogGenderSelection",
     "gender chosen (in the gender transaction, AV-13).", AVS, {"type": "string", "desc": GEN},
     aux={"type": "object", "shape": {"type": "body_gender"}})
site("AV-06", M, "player_appearance_body", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogPoseSelection",
     "pose chosen (pose toggle) and as part of LogAllItemSelections after a gender choice", AVS,
     {"type": "string", "desc": "pose id (AvatarContent.Pose id, see data/avatar_content.json)"},
     aux={"type": "object", "shape": {"type": "body_pose"}})
site("AV-07", M, "player_appearance_body", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogEyesSelection",
     "eyes chosen, and in LogAllItemSelections", AVS, {"type": "string", "desc": "eyes id"},
     aux={"type": "object", "shape": {"type": "body_eyes"}})
site("AV-08", M, "player_appearance_body", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogMouthSelection",
     "mouth chosen, and in LogAllItemSelections", AVS, {"type": "string", "desc": "mouth id"},
     aux={"type": "object", "shape": {"type": "body_mouth"}})
site("AV-09", M, "player_appearance_body", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$EyeLookUI_OnValueChanged",
     "gaze control (LookAngleCtrl) value changed by the user (no transaction). LogEyeRotation (same payload) is used "
     "inside LogAllItemSelections.", AVS,
     {"type": "object", "shape": {"x": "float", "y": "float"},
      "desc": "LookAngleCtrl._value (gaze direction vector of the drag control; range probably -1..1, not verified)"},
     aux={"type": "object", "shape": {"type": "gaze_direction"}},
     extra_senders=["Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogEyeRotation"])
site("AV-10", M, "player_appearance_apparel", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogItemSelection",
     "clothing item chosen (item toggle), and per category in LogAllItemSelections", AVS,
     {"type": "string", "desc": "item id (AvatarContent.Item id)"},
     aux={"type": "object", "shape": {"type": "category: " + " | ".join(CAT)}})
site("AV-11", M, "player_appearance_apparel", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogColorSelection",
     "colour chosen; also right after every item choice (colour of the new item) and in LogAllItemSelections", AVS,
     {"type": "object", "shape": {"r": "string", "g": "string", "b": "string"},
      "desc": "the item's colour[index] (or white if none) with each channel formatted float.ToString(\"#.###\") "
              "-> 0..1 with up to 3 decimals; NOTE 0 formats as \"\" (empty string) and 1 as \"1\""},
     aux={"type": "object", "shape": {"type": "<category>_color (hair_color|shirt_color|pants_color|shoes_color)",
                                      "object_id": "item id"}})
site("AV-12", M, "camera_angle", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$Update",
     "user drags to rotate the avatar/camera: while dragging, logged when pitch changed >= 1 deg (and <= 359) or yaw "
     ">= 5 deg (<= 355) since the last report (then the RotateCamera tutorial hides); on release, always logged.",
     AVS, {"type": "object", "shape": {"x": "float _lastReportedRotation = avatar yaw in degrees [-180,180)",
                                       "y": "float _lastReportedVerticalAngle = camera pitch in degrees"}})
site("AV-13", M, "camera_angle", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$OnGenderButtonSelected",
     "gender button clicked (ButtonMale_OnClick / ButtonFemale_OnClick inline the same code with elementID "
     "gender_male/gender_female and Gender 2/1). Transaction: interact_ui(gender_*), body_gender, then "
     "LogAllItemSelections (pose, eyes, mouth, gaze, and item + colour for every category of the saved/default "
     "selection), then this camera_angle (rotation reset; ResetAngleRoutine starts). After EndTransaction the "
     "gender handler continues straight into ButtonSectionNext (AV-15: interact_ui button_next_phase + change_scene)"
     ".", AVS, {"type": "object", "shape": {"x": "float", "y": "float"},
                "desc": "GetRotationJSON(?, ?) - float arguments not recovered by the decompiler; most likely the "
                        "reset angle (0,0)"},
     txn="TXN (whole gender selection)", conf="inferred",
     extra_senders=["Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonMale_OnClick",
                    "Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonFemale_OnClick"],
     notes="Event sequence recovered; only the x/y values are inferred.")
site("AV-14", M, "interact_ui", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonSectionPrev_OnClick",
     "Back button on steps 1-5; then ChangeSection(step-1) (AV-03).", AVS,
     {"type": "string", "lit": ["button_previous_phase"]})
site("AV-15", M, "interact_ui", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonSectionNext_OnClick",
     "Next button on steps 0-4 (and automatically after a gender choice); then ChangeSection(step+1).", AVS,
     {"type": "string", "lit": ["button_next_phase"]})
site("AV-16", M, "interact_ui", "Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass137_0$$<RefreshItemOptions>b__0",
     "clothing item toggle switched on. TXN: interact_ui item_select, apparel item (AV-10), apparel colour of the "
     "item's current colour index (AV-11).", AVS, {"type": "string", "lit": ["item_select"]}, txn="TXN",
     extra_senders=["Scoutible.Game.AvatarBuilder.ClothingSelectController$$ItemToggle_OnSelect"],
     notes="The named *_OnSelect handlers contain identical code; the UI wires the lambdas.")
site("AV-17", M, "interact_ui", "Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass138_0$$<RefreshColorOptions>b__0",
     "colour swatch switched on. TXN: interact_ui color_<index>, apparel colour (AV-11).", AVS,
     {"type": "string", "desc": "\"color_\" + 0-based colour index"}, txn="TXN",
     extra_senders=["Scoutible.Game.AvatarBuilder.ClothingSelectController$$ColorToggle_OnSelect"])
site("AV-18", M, "camera_angle", "Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass132_0$$<RefreshPoseOptions>b__0",
     "pose toggle switched on. TXN: interact_ui pose_select, body_pose (AV-06), camera_angle (reset), then "
     "ResetAngleRoutine.", AVS, {"type": "object", "shape": {"x": "float", "y": "float"},
                                 "desc": "same unrecovered reset arguments as AV-13"}, txn="TXN", conf="inferred",
     extra_senders=["Scoutible.Game.AvatarBuilder.ClothingSelectController$$PoseToggle_OnSelect"])
site("AV-19", M, "interact_ui", "Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass134_0$$<RefreshEyesOptions>b__0",
     "eyes toggle switched on. TXN: interact_ui eyes_select, body_eyes (AV-07).", AVS,
     {"type": "string", "lit": ["eyes_select"]}, txn="TXN",
     extra_senders=["Scoutible.Game.AvatarBuilder.ClothingSelectController$$EyesToggle_OnSelect"])
site("AV-20", M, "interact_ui", "Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass135_0$$<RefreshMouthOptions>b__0",
     "mouth toggle switched on. TXN: interact_ui mouth_select, body_mouth (AV-08).", AVS,
     {"type": "string", "lit": ["mouth_select"]}, txn="TXN",
     extra_senders=["Scoutible.Game.AvatarBuilder.ClothingSelectController$$MouthToggle_OnSelect"])
site("AV-21", M, "interact_ui", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonComplete_OnClick",
     "'take photo' (complete) on the confirm step; sets Progression.completedAvatar (no event, PROG-06) and "
     "ChangeSection(6) (AV-03).", AVS, {"type": "string", "lit": ["button_complete"]})
site("AV-22", M, "interact_ui", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteCancel_OnClick",
     "cancel on the completed panel -> back to step 5 (ChangeSection(5)).", AVS,
     {"type": "string", "lit": ["button_complete_cancel"]})
site("AV-23", M, "interact_ui", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteConfirm_OnClick",
     "confirm on the completed panel; TXN interact_ui, progress_scene 1, change_scene; then the module exits.", AVS,
     {"type": "string", "lit": ["button_complete_confirm"]}, txn="TXN with AV-24, AV-25")
site("AV-24", M, "progress_scene", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteConfirm_OnClick",
     "same click", AVS, {"type": "float", "lit": ["1"]}, txn="TXN")
site("AV-25", M, "change_scene", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteConfirm_OnClick",
     "same click", AVS, {"type": "string", "desc": "AppStateController.currentSceneName (\"AvatarBuilder_ClothingSelect\")"},
     txn="TXN", notes="value is the bare scene name, not the next scene; the real transition is logged by APP-09.")
site("AV-26", M, "interact_ui", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonRestart_OnClick",
     "Restart button (completed panel): clears AvatarProgress and reloads the scene.", AVS,
     {"type": "string", "lit": ["button_restart"]})
site("AV-27", M, "change_scene", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonRestart_OnClick",
     "same click, after AV-26", AVS, {"type": "string", "desc": "currentSceneName (\"AvatarBuilder_ClothingSelect\")"})
site("AV-28", M, "interact_ui", "Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonExit_OnClick",
     "Exit button (completed panel) -> back to the start scene (module abort).", AVS,
     {"type": "string", "lit": ["button_module_exit"]})

# --- Castle Quest ----------------------------------------------------------------------------------------------
M = "castle"
site("CQ-01", M, "parameters_scene", "Scoutible.Game.CastleQuest.WorldController$$LogEventEnter",
     "end of WorldController.Start (virtual slot 20) = every Castle scene entered (City, Bar, Courtyard, "
     "WaitingRoom(2), ChangingRoom, ThroneRoom, Ending - all controllers derive from WorldController; no override).",
     CUR, {"type": "object", "shape": {}, "desc": "always an empty object {}"})
site("CQ-02", M, "progress_scene", "Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$Start",
     "Castle_City entered while none of the quests BarTalk, GetGuardRequest, GetGirlMessage is done (= start of the "
     "quest); begins quest GetGirlMessage and the intro cinematic.", CUR, {"type": "float", "lit": ["0"]})
site("CQ-03", M, "interact_ui", "Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom.<>c__DisplayClass12_0$$<OnEnable>b__0",
     "an outfit option button clicked in Castle_ChangingRoom. TXN: this, then CQ-04; then the confirmation panel "
     "opens.", CUR, {"type": "string", "desc": "\"clothing_button_\" + option index", "lit": [
         "clothing_button_0", "clothing_button_1", "clothing_button_2"]}, txn="TXN with CQ-04",
     extra_senders=["Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$OptionButton_OnClick"])
site("CQ-04", M, "player_appearance_apparel", "Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom.<>c__DisplayClass12_0$$<OnEnable>b__0",
     "same click", CUR, {"type": "string", "desc": "GetEventColorName(index), table 0x19480c0",
                         "lit": ["black", "red", "flamboyant", "unknown"]},
     aux={"type": "object", "shape": {"type": "outfit_color", "object_id": "castle_outfit"}}, txn="TXN",
     extra_senders=["Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$OptionButton_OnClick"],
     notes="index 0 = black, 1 = red, 2 = flamboyant; anything else \"unknown\".")
site("CQ-05", M, "interact_ui", "Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$CancelButton_OnClick",
     "cancel on the outfit confirmation panel (re-enables the options)", CUR,
     {"type": "string", "lit": ["clothing_cancel"]})
site("CQ-06", M, "interact_ui", "Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$ConfirmButton_OnClick",
     "confirm outfit: stores the selected index, completes quest ChangeClothes, goes to Castle_ThroneRoom", CUR,
     {"type": "string", "lit": ["clothing_confirm"]})
site("CQ-07", M, "progress_scene", "Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom$$OnConversationEnd",
     "any conversation in the throne room ends (in practice King_DeliverMessage): then completedCastle = true "
     "(PROG-01), quest WarnKing completed, go to Castle_Ending.", CUR, {"type": "float", "lit": ["1"]})
site("CQ-08", M, "interact_ui", "Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Ending$$ExitButton_OnClick",
     "exit button on the ending screen", CUR, {"type": "string", "lit": ["button_exit"]})
site("CQ-09", M, "interact_ui", "Scoutible.Game.CastleQuest.GameController$$ExitButton_OnClick",
     "in-game exit button (module abort)", CUR, {"type": "string", "lit": ["button_module_exit"]})
site("CQ-10", M, "animation_event", "Scoutible.Game.CastleQuest.GameController$$LogEventDisplayQuest",
     "UNKNOWN - no code reference to this method in 2.0.3 (no calls, no delegate/MethodInfo use). Would log the "
     "quest panel being shown.", CUR, {"type": "string", "desc": "questID (e.g. GetGirlMessage, BarTalk, ...)"},
     aux={"type": "object", "shape": {"type": "quest_panel"}}, conf="inferred",
     notes="Probably dead code; could only be wired by a serialized UnityEvent in an asset bundle.")

# --- Minefield -------------------------------------------------------------------------------------------------
M = "minefield"
site("MF-01", M, "parameters_scene", "Scoutible.Game.Minefield.MinefieldGame$$LogEventStart",
     "game start (MinigameController.StartGame -> virtual LogEventStart). TXN: this, then progress_scene 0 (CMN-07). "
     "MinefieldGame.StartGame then starts round 0 (MF-02).", MGS,
     {"type": "object", "shape": {"num_rounds": "int _rounds.Count"}, "desc": "6 rounds in 2.0.3"}, txn="TXN")
site("MF-02", M, "change_phase", "Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundStart",
     "each round starts (StartRound for round 0, ToNextRound after CompleteRoundRoutine). TXN with MF-03.", MGS,
     {"type": "int", "desc": "_currentRoundIndex (0-based)"}, aux={"type": "object", "shape": {"type": "minefield_phase"}},
     txn="TXN with MF-03")
site("MF-03", M, "parameters_phase", "Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundStart",
     "same", MGS, {"type": "object", "shape": {
         "start": "{x:int,y:int} round 0: (_startX,_startY); round n: previous round's finish",
         "finish": "{x:int,y:int} this round's target cell",
         "hazards": "[ {x:int,y:int}, ... ] trap cells"},
         "desc": "GetRoundConfigJSON(round); domain in data/minefield_rounds.json (6x6 grid, start (3,0))"},
     txn="TXN")
site("MF-04", M, "animation_event", "Scoutible.Game.Minefield.MinefieldGame$$LogEventReveal",
     "traps are revealed (RevealTraps): at every round start (inlined in StartRound/ToNextRound), after a hint "
     "(HintRoutine) and after reviving from a death (ReviveRoutine).", MGS,
     {"type": "string", "lit": ["show"]}, aux={"type": "object", "shape": {"type": "minefield_hint"}},
     extra_senders=["Scoutible.Game.Minefield.MinefieldGame$$RevealTraps", "Scoutible.Game.Minefield.MinefieldGame$$StartRound",
                    "Scoutible.Game.Minefield.MinefieldGame$$ToNextRound"])
site("MF-05", M, "tap_position", "Scoutible.Game.Minefield.MinefieldGame$$Input_OnMouseDownGround",
     "player taps/clicks the ground (tail-calls LogEventTarget).", MGS,
     {"type": "object", "shape": {"x": "float", "y": "float"},
      "desc": "hit point in the grid transform's local space (cell units, not rounded)"},
     extra_senders=["Scoutible.Game.Minefield.MinefieldGame$$LogEventTarget"], conf="inferred",
     notes="Which local axes form (x,y) is not verified (ground plane: likely local x and z).")
site("MF-06", M, "player_status", "Scoutible.Game.Minefield.MinefieldGame$$LogEventDeath",
     "player steps on a trap (Update -> inlined Die): _roundDeathCount++, then DieRoutine/ReviveRoutine.", MGS,
     {"type": "string", "lit": ["death"]},
     notes="LogEventDeath(int x, int y) ignores x/y (confirmed in disassembly); use the last player_position.")
site("MF-07", M, "end_round", "Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundComplete",
     "player reaches the round's target cell (Update / CompleteRound). TXN with MF-08; then CompleteRoundRoutine "
     "-> next round or CompleteLevel.", MGS, None, txn="TXN with MF-08",
     notes="no value/aux keys at all.")
site("MF-08", M, "progress_scene", "Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundComplete",
     "same", MGS, {"type": "float", "desc": "(roundIndex + 1) / (num_rounds + 1): 1/7 .. 6/7 for 6 rounds; the final "
                   "1.0 comes from CMN-08 when the win zone is entered"}, txn="TXN")
site("MF-09", M, "interact_ui", "Scoutible.Game.Minefield.MinefieldGame$$HintButton_OnClick",
     "Hint button: pauses input, _roundHintCount++, HintRoutine (-> MF-04).", CUR,
     {"type": "string", "lit": ["button_hint"]})
site("MF-10", M, "interact_ui", "Scoutible.Game.Minefield.MinefieldGame$$ExitButton_OnClick",
     "exit button (module abort)", CUR, {"type": "string", "lit": ["button_module_exit"]})

# --- Lava ------------------------------------------------------------------------------------------------------
M = "lava"
site("LAVA-01", M, "parameters_scene", "Scoutible.Game.LavaPattern.LavaPattern$$LogEventStart",
     "game start (virtual LogEventStart). TXN: progress_scene 0 (CMN-07) first, then this.", MGS,
     {"type": "object", "shape": {
         "width": "int _cellCountX", "height": "int _cellCountY",
         "period": "float _changeInterval (s between platform phases)",
         "move_dur": "float CharacterJumpController._jumpDuration (s)",
         "phases": "[ {\"0\":{x,y}, \"1\":{x,y}, ...}, ... ] one object per phase; keys are list indices as "
                   "strings, values the cells whose platform is active in that phase"}}, txn="TXN")
site("LAVA-02", M, "change_phase", "Scoutible.Game.LavaPattern.LavaPattern$$LogEventPhase",
     "platform pattern changes (Update -> ToNextPhase when the change timer expires; phases cycle 0..n-1).", MGS,
     {"type": "int", "desc": "new _phase index"}, aux={"type": "object", "shape": {"type": "lava_phase"}},
     extra_senders=["Scoutible.Game.LavaPattern.LavaPattern$$ToNextPhase"])
site("LAVA-03", M, "tap_position", "Scoutible.Game.LavaPattern.LavaPattern$$LogEventTarget",
     "player taps (HandleMouseDown, input enabled, not over UI) - logged before the jump target is validated.", MGS,
     {"type": "object", "shape": {"x": "float", "y": "float"},
      "desc": "tap projected on the input plane, in _cellMount local space (cell units; RoundToInt gives the cell)"},
     extra_senders=["Scoutible.Game.LavaPattern.LavaPattern$$HandleMouseDown"], conf="inferred",
     notes="axis pairing inferred as for MF-05.")
site("LAVA-04", M, "player_position", "Scoutible.Game.LavaPattern.LavaPattern$$LogEventLand",
     "jump completes on an active platform (Land / PlayerCharacter_OnJumpComplete), or reaches row >= height "
     "(goal; then Win()).", MGS, {"type": "object", "shape": {"x": "int _currentX", "y": "int _currentY"}},
     extra_senders=["Scoutible.Game.LavaPattern.LavaPattern$$Land",
                    "Scoutible.Game.LavaPattern.LavaPattern$$PlayerCharacter_OnJumpComplete"])
site("LAVA-05", M, "player_status", "Scoutible.Game.LavaPattern.LavaPattern$$LogEventDeath",
     "player lands on lava / outside the grid (Land), or the platform under the player disappears on a phase change "
     "(Update -> Die): _deathCount++, DieRoutine.", MGS, {"type": "string", "lit": ["death"]},
     extra_senders=["Scoutible.Game.LavaPattern.LavaPattern$$Land", "Scoutible.Game.LavaPattern.LavaPattern$$Update",
                    "Scoutible.Game.LavaPattern.LavaPattern$$Die"],
     notes="LogEventDeath(x, y, jumped) ignores all three arguments (disassembly); death cause (jumped vs. "
           "platform vanished) is not logged - infer it from whether a tap_position/jump preceded it.")
site("LAVA-06", M, "player_position", "Scoutible.Game.LavaPattern.LavaPattern$$LogEventSpawn",
     "respawn after death (DieRoutine -> DieComplete tail-calls LogEventSpawn).", MGS,
     {"type": "object", "shape": {"x": "int", "y": "int"}, "desc": "respawn cell (_currentX, _currentY)"},
     extra_senders=["Scoutible.Game.LavaPattern.LavaPattern$$DieComplete"],
     notes="fromDeath argument not logged.")
site("LAVA-07", M, "end_round", "Scoutible.Game.LavaPattern.LavaPattern$$LogEventEnd",
     "EndGame(complete) (win or abort). TXN: end_round (no value) then CMN-08 (progress_scene 1, only when "
     "complete).", MGS, None, txn="TXN")
site("LAVA-08", M, "interact_ui", "Scoutible.Game.LavaPattern.GameController$$ExitButton_OnClick",
     "exit button (module abort)", CUR, {"type": "string", "lit": ["button_module_exit"]})

# --- Fishing ---------------------------------------------------------------------------------------------------
M = "fishing"
site("FISH-01", M, "parameters_scene", "Scoutible.Game.Fishing.FishingGame$$LogEventStart",
     "FishingGame.Start (then LogEventStateChange).", CUR,
     {"type": "object", "shape": {"fish_rarity": "int Fish.Rarity: 0 COMMON, 1 RARE, 2 ULTRA_RARE"}})
site("FISH-02", M, "progress_scene", "Scoutible.Game.Fishing.FishingGame$$LogEventStart", "same", CUR,
     {"type": "float", "lit": ["0"]})
site("FISH-03", M, "change_phase", "Scoutible.Game.Fishing.FishingGame$$LogEventStateChange",
     "at Start and whenever the fish's fight timer flips isFighting (Update). TXN: this + FISH-04/05.", CUR,
     {"type": "string", "lit": ["swim", "rest"], "desc": "swim = fish fighting, rest = calm"},
     aux={"type": "object", "shape": {"type": "fish_phase"}}, txn="TXN")
site("FISH-04", M, "change_state", "Scoutible.Game.Fishing.FishingGame$$LogGameState",
     "snapshot logged after every phase change, reel and at the end", CUR,
     {"type": "float", "desc": "_winProgress (fish distance progress toward catch)"},
     aux={"type": "object", "shape": {"type": "fish_position"}})
site("FISH-05", M, "change_state", "Scoutible.Game.Fishing.FishingGame$$LogGameState", "same snapshot", CUR,
     {"type": "float", "desc": "_tension (line tension)"}, aux={"type": "object", "shape": {"type": "line_tension"}})
site("FISH-06", M, "interact_ui", "Scoutible.Game.Fishing.FishingGame$$LogEventReel",
     "a reel action executes (Reel, from the reel button / queued reel). TXN: this + FISH-04/05.", CUR,
     {"type": "string", "lit": ["fish_reel"]}, aux={"type": "object", "shape": {"phase": "swim | rest"}}, txn="TXN",
     extra_senders=["Scoutible.Game.Fishing.FishingGame$$Reel"])
site("FISH-07", M, "interact_ui", "Scoutible.Game.Fishing.FishingGame$$LogEventEnd",
     "LogEventEnd(\"abort\") from ExitButton. TXN: FISH-04/05, this, FISH-09.", CUR,
     {"type": "string", "lit": ["abort_button"]}, txn="TXN")
site("FISH-08", M, "progress_scene", "Scoutible.Game.Fishing.FishingGame$$LogEventEnd",
     "LogEventEnd(\"success\") from Win", CUR, {"type": "float", "lit": ["1"]}, txn="TXN")
site("FISH-09", M, "end_scene", "Scoutible.Game.Fishing.FishingGame$$LogEventEnd",
     "every end: Win -> \"success\", Lose (fish escaped or line broke) and set_tension (tension maxed -> line "
     "snapped) -> \"failure\", ExitButton -> \"abort\".", CUR,
     {"type": "object", "shape": {"outcome": "success | failure | abort"},
      "desc": "{outcome: reason}; the branch {outcome:\"failure\", reason:\"fish_escape\"|\"fish_break\"} exists but "
              "all callers pass \"failure\", so it is unreachable in 2.0.3"}, txn="TXN",
     extra_senders=["Scoutible.Game.Fishing.FishingGame$$Win", "Scoutible.Game.Fishing.FishingGame$$Lose",
                    "Scoutible.Game.Fishing.FishingGame$$set_tension"])
site("FISH-10", M, "item_acquire", "Scoutible.Game.Fishing.FishingGame$$LogEventEnd",
     "success only, after end_scene", CUR, {"type": "string", "lit": ["fish_0", "fish_1", "fish_2"],
                                           "desc": "\"fish_\" + rarity int"}, txn="TXN")
site("FISH-11", M, "interact_ui", "Scoutible.Game.Fishing.FishingGame$$ExitButton_OnClick",
     "exit button, logged after LogEventEnd(\"abort\")", CUR, {"type": "string", "lit": ["button_module_exit"]})

MODULES = {
    "app": "App shell, login/launcher and progression",
    "common": "Common: dialogue, world interactions, position tracking, minigame base",
    "avatar": "Avatar Booth (AvatarBuilder)",
    "castle": "Castle Quest",
    "minefield": "Minefield",
    "lava": "Lava (LavaPattern)",
    "fishing": "Fishing",
}

# ---------------------------------------------------------------------------------------------------------------
EXAMPLES = {
    "app_start": {"event_type": "app_start", "scene": "Login", "value": "log_in", "timestamp": TS},
    "app_version": {"event_type": "app_version", "scene": "Login", "value": "2.0.3", "timestamp": TS},
    "app_condition": {"event_type": "app_condition", "scene": "Login", "value": "0", "timestamp": TS},
    "app_device_specs": {"event_type": "app_device_specs", "scene": "Login",
                         "value": {"device_type": "1", "device_model": "samsung SM-G960U",
                                   "os": "Android OS 9 / API-28 (PPR1.180610.011/G960USQU3CSF9)", "sys_mem": "3680"},
                         "timestamp": TS},
    "app_stop": {"event_type": "app_stop", "scene": "Castle_Bar", "value": "pause", "timestamp": TS},
    "change_scene": {"event_type": "change_scene", "scene": "Launcher_MainMenu", "value": "Minefield", "timestamp": TS},
    "progress_game": {"event_type": "progress_game", "scene": "Castle_ThroneRoom", "value": "0.5", "timestamp": TS},
    "progress_scene": {"event_type": "progress_scene", "scene": "Minefield", "value": "0.2857143", "timestamp": TS},
    "interact_ui": {"event_type": "interact_ui", "scene": "Minefield", "value": "button_hint", "timestamp": TS},
    "interact_dialogue": {"event_type": "interact_dialogue", "scene": "Castle_Bar", "value": "BarTalk_37",
                          "aux": "4.316742", "timestamp": TS},
    "interact_npc": {"event_type": "interact_npc", "scene": "Castle_City", "value": "NPC_Beggar", "timestamp": TS},
    "interact_object": {"event_type": "interact_object", "scene": "Castle_City", "value": "CastleCity_Blood",
                        "timestamp": TS},
    "dialogue_convo": {"event_type": "dialogue_convo", "scene": "Castle_City", "value": "LittleGirl_Warning_1",
                       "timestamp": TS},
    "dialogue_bark": {"event_type": "dialogue_bark", "scene": "Castle_City", "value": "CastleCity_Blood_1",
                      "timestamp": TS},
    "player_appearance_apparel": {"event_type": "player_appearance_apparel", "scene": "AvatarBuilder_ClothingSelect_Items",
                                  "value": {"r": "0.204", "g": "", "b": "0.6"},
                                  "aux": {"type": "shirt_color", "object_id": "<item id>"}, "timestamp": TS},
    "player_appearance_body": {"event_type": "player_appearance_body", "scene": "AvatarBuilder_ClothingSelect_Gender",
                               "value": "female", "aux": {"type": "body_gender"}, "timestamp": TS},
    "camera_angle": {"event_type": "camera_angle", "scene": "AvatarBuilder_ClothingSelect_Pose",
                     "value": {"x": "-35.25", "y": "12.5"}, "timestamp": TS},
    "animation_event": {"event_type": "animation_event", "scene": "Minefield", "value": "show",
                        "aux": {"type": "minefield_hint"}, "timestamp": TS},
    "parameters_scene": {"event_type": "parameters_scene", "scene": "Minefield", "value": {"num_rounds": "6"},
                         "timestamp": TS},
    "parameters_phase": {"event_type": "parameters_phase", "scene": "Minefield",
                         "value": {"start": {"x": "2", "y": "5"}, "finish": {"x": "5", "y": "0"},
                                   "hazards": [{"x": "4", "y": "4"}, {"x": "3", "y": "3"}, {"x": "2", "y": "2"}]},
                         "timestamp": TS},
    "change_phase": {"event_type": "change_phase", "scene": "Minefield", "value": "1",
                     "aux": {"type": "minefield_phase"}, "timestamp": TS},
    "change_state": {"event_type": "change_state", "scene": "Fishing", "value": "0.42",
                     "aux": {"type": "line_tension"}, "timestamp": TS},
    "end_round": {"event_type": "end_round", "scene": "Minefield", "timestamp": TS},
    "end_scene": {"event_type": "end_scene", "scene": "Fishing", "value": {"outcome": "success"}, "timestamp": TS},
    "item_acquire": {"event_type": "item_acquire", "scene": "Fishing", "value": "fish_2", "timestamp": TS},
    "player_position": {"event_type": "player_position", "scene": "Castle_City", "value": {"x": "12", "y": "-3"},
                        "timestamp": TS},
    "player_status": {"event_type": "player_status", "scene": "LavaPattern", "value": "death", "timestamp": TS},
    "tap_position": {"event_type": "tap_position", "scene": "LavaPattern", "value": {"x": "2.137", "y": "3.902"},
                     "timestamp": TS},
}

TYPE_DESC = {
    "app_start": "session start (sign-in) or app resume",
    "app_version": "client version, once per sign-in",
    "app_condition": "experimental condition / app variant, once per sign-in",
    "app_device_specs": "device info, once per sign-in",
    "app_stop": "pause, quit or log-out",
    "change_scene": "scene / Avatar Booth step transitions",
    "progress_game": "overall progress level (castle + minefield done) / 2",
    "progress_scene": "module/scene progress 0..1",
    "interact_ui": "button / control used; value = element id",
    "interact_dialogue": "dialogue response chosen, with response latency",
    "interact_npc": "talked to an NPC",
    "interact_object": "investigated an object",
    "dialogue_convo": "conversation line displayed",
    "dialogue_bark": "bark (one-liner) displayed",
    "player_appearance_apparel": "clothing item / colour choice (Avatar Booth) or outfit colour (Castle)",
    "player_appearance_body": "gender, pose, eyes, mouth, gaze (Avatar Booth)",
    "camera_angle": "avatar rotation / camera pitch in the Avatar Booth",
    "animation_event": "a scripted reveal was shown (Minefield trap reveal; Castle quest panel - dead)",
    "parameters_scene": "module configuration at start",
    "parameters_phase": "Minefield round layout",
    "change_phase": "round / pattern / fish phase changed",
    "change_state": "Fishing continuous state snapshot",
    "end_round": "round/game finished (no payload)",
    "end_scene": "Fishing outcome",
    "item_acquire": "pickup collected / fish caught",
    "player_position": "player grid cell",
    "player_status": "player died",
    "tap_position": "raw tap location on the play field",
}

DERIVED = [
    ("Session structure", "Segment by app_start(log_in)...app_stop(log_out); app_stop(pause)/app_start(unpause) gaps "
     "give off-app time. Module time = change_scene into a module scene until change_scene out. Note timestamps are "
     "device-local with offset; normalise to UTC."),
    ("Hesitation / decision latency", "interact_dialogue.aux is the exact per-choice response time (s). Elsewhere use "
     "timestamp deltas: Avatar step dwell (change_scene to change_scene within AvatarBuilder_ClothingSelect_*), time "
     "from parameters_phase (round start) to the first tap_position/player_position change in Minefield, time "
     "between Lava change_phase and the next tap. Events inside a transaction share a timestamp - do not compute "
     "deltas between them."),
    ("Dialogue choices", "Map interact_dialogue.value (<Title>_<destinationEntryId>) to dialogue.json to recover the "
     "option picked (e.g. helping the beggar / girl vs. ignoring, honesty with guard/king). Count dialogue_convo lines "
     "read, barks triggered, interact_object (curiosity/exploration: 23 optional objects) and interact_npc "
     "(sociability: optional NPCs such as bar patrons)."),
    ("Exploration / navigation", "player_position cell sequences in Castle scenes: distinct cells visited, path "
     "length, revisits, time to reach quest targets."),
    ("Risk taking & learning (Minefield)", "Per round (MF-02..MF-08): deaths (player_status count), hint use "
     "(interact_ui button_hint), time to finish, path vs. hazards (player_position cells vs. parameters_phase "
     "hazards), taps per move; trend across rounds = learning. The app's own AnalyticsWrapper computed exactly "
     "'Round, Hint Count, Death Count, Duration' per round, a hint of what the original scorers looked at."),
    ("Pattern learning & impulsivity (Lava)", "deaths per phase cycle, deaths caused by standing still vs. jumping "
     "(death without a preceding tap since the last change_phase = platform vanished under the player), tap rate, "
     "taps rejected (tap_position not followed by player_position), time to reach the far edge, anticipation (taps "
     "shortly before change_phase)."),
    ("Persistence (Fishing)", "reel count and timing relative to fish_phase swim/rest (reeling during swim raises "
     "tension), tension at failure, success vs. abort vs. failure, time to outcome."),
    ("Self-presentation / conformity (Avatar Booth)", "final choices (last body_*/apparel per category before "
     "button_complete_confirm), number of changes per category, colour saturation/brightness from the r,g,b values, "
     "time spent per step, camera_angle use (inspecting the avatar), restarts (button_restart)."),
    ("Conformity in outfit choice (Castle)", "CQ-04 value black / red / flamboyant and cancels (clothing_cancel) "
     "before clothing_confirm: conservative vs. conspicuous choice, indecision."),
    ("Completion / persistence", "button_module_exit (abort) per module, progress_scene values reached, "
     "progress_game level, re-entries of a module."),
]

UNRESOLVED = [
    "Scenes for the Avatar Booth, Lava and Fishing are not in the APK (downloaded bundles), so which handler each "
    "button is wired to, prefab ids (CurrencyPickup.id, avatar item/pose ids actually offered) and whether Fishing "
    "was reachable at all in 2.0.3 could not be checked. The code paths themselves are recovered.",
    "AV-13 / AV-18: the float arguments of GetRotationJSON at the reset sites are passed in FP registers the "
    "decompiler did not show; (0,0) is assumed.",
    "MF-05 / LAVA-03 tap_position: the second coordinate is a local-space axis of the grid; whether it is local y "
    "or z was not verified (player_position was verified to be local x,z).",
    "AV-09 gaze value range (LookAngleCtrl._value) not verified; likely a -1..1 direction.",
    "CQ-10 LogEventDisplayQuest has no reference in code; could be dead or wired via a serialized UnityEvent in a "
    "bundle.",
    "PlayerPrefs.Save after SaveQueue is an indirect call through a resolved-at-runtime pointer (icall); inferred.",
    "Exact array/object whitespace of SimpleJSON output (', ' separators) is inferred from the SimpleJSON source "
    "pattern; it does not affect parsing. That every scalar is quoted IS recovered (JSONData.ToString).",
    "Fishing end_scene reason branch (fish_escape/fish_break) is unreachable with the 2.0.3 callers.",
    "Death events (MF-06, LAVA-05) carry no position or cause in this build although the method signatures take "
    "x, y (and jumped); confirmed in disassembly.",
    "Coverage: call sites were found by grepping all 2,342 decompiled methods plus all ~1,200 compiler-generated "
    "methods (lambdas/coroutines) decompiled separately, and by Ghidra call references. Code that Ghidra never "
    "disassembled and that is outside both sets could in principle hide another call; none is expected.",
    "Not EventLogger: AnalyticsWrapper (Mixpanel/Firebase) events such as Game_Module_Abort, Game_Minefield_Round "
    "(Round, Hint Count, Death Count, Duration), Game_Scene_Change, Game_Dialogue_Convo (Average Line/Response "
    "Duration) go to third-party analytics, not to the scoring server; they are out of scope but hint at the "
    "metrics the original team cared about.",
]


def load_index():
    m = {}
    for line in INDEX.read_text(encoding="utf8").splitlines()[1:]:
        a, n, _ = line.split("\t")
        m[n] = a
    return m


def addr(idx, name):
    return idx.get(name) or NESTED.get(name) or "?"


def fmt_spec(v):
    if v is None:
        return "none (key omitted)"
    parts = [f"{v['type']}"]
    if v.get("shape") is not None:
        parts.append("`" + json.dumps(v["shape"]) + "`" if v["shape"] else "`{}`")
    if v.get("lit"):
        parts.append("values: " + ", ".join(f"`{x}`" for x in v["lit"]))
    if v.get("desc"):
        parts.append(v["desc"])
    return " - ".join(parts)


def main():
    idx = load_index()
    for s in S:
        s["sender_address"] = addr(idx, s["sender"])
        s["extra_sender_addresses"] = [addr(idx, x) for x in s["extra_senders"]]
    types = {}
    for s in S:
        t = types.setdefault(s["event_type"], {"description": TYPE_DESC[s["event_type"]], "call_sites": [],
                                               "modules": [], "example": EXAMPLES[s["event_type"]]})
        t["call_sites"].append(s["id"])
        if s["module"] not in t["modules"]:
            t["modules"].append(s["module"])
    data = {"title": "Scoutible 2.0.3 analytics event specification", "envelope": ENVELOPE,
            "modules": MODULES, "event_types": types, "call_sites": S,
            "derived_measures_suggestions": [{"name": a, "suggestion": b} for a, b in DERIVED],
            "unresolved": UNRESOLVED}
    OUT.mkdir(parents=True, exist_ok=True)
    (OUT / "events.json").write_text(json.dumps(data, indent=1, ensure_ascii=False), encoding="utf8")
    (OUT / "EVENTS.md").write_text(render_md(data), encoding="utf8")
    print(f"{len(types)} event types, {len(S)} call sites -> {OUT}")


def render_md(d):
    e = d["envelope"]
    L = []
    w = L.append
    w("# Scoutible 2.0.3 - analytics event specification\n")
    w("Recovered from the IL2CPP build (Ghidra pseudo-C in `extracted/decompiled`, compiler-generated methods "
      "decompiled separately, disassembly where the decompiler merged tail calls). The scoring server is gone; "
      "this documents exactly what the client sends so a new scorer can be designed. Machine-readable twin: "
      "`events.json` (generated together with this file by `tools/specs/build_events_spec.py`).\n")
    w("Conventions: **recovered** = read from code; **inferred** = reasoned (explained in the item). Types are the "
      "logical types - on the wire every scalar is a JSON *string* (see 1.2). Call-site ids (e.g. `MF-06`) are "
      "stable keys shared with `events.json`. Addresses are Ghidra addresses (image base 0x100000; dump.cs RVA = "
      "address - 0x100000).\n")
    w(f"**{len(d['event_types'])} event types, {len(d['call_sites'])} call sites.**\n")
    w("## 1. Envelope and transport\n")
    w("### 1.1 Event object\n")
    w("Built by `EventLogger.GetEventBase(category, scene)` + `LogEvent(category, scene, value, aux)` "
      "(`LogTypedEvent(category, type, scene, value)` = LogEvent with aux `{\"type\": type}`; `LogObjectEvent` "
      "(aux `{\"object_id\": id}`) and `LogEvent(JSONNode)` exist but have no callers).\n")
    w("| key | type | content |\n|---|---|---|")
    for k, v in e["event_object"]["fields"].items():
        w(f"| `{k}` | {'string' if k in ('event_type', 'scene', 'timestamp') else 'any JSON, optional'} | {v} |")
    w("")
    w("Key order on the wire: `event_type, scene, value, aux, timestamp`. A null value/aux means the key is absent "
      "(not `null`).\n")
    w("### 1.2 Scalar encoding (important)\n")
    w(e["event_object"]["scalar_encoding"] + "\n")
    w("`ObjectToJSON(obj)` conversion of value/aux arguments:\n")
    for k, v in e["event_object"]["object_to_json"].items():
        w(f"- {k}: {v}")
    w("")
    w("### 1.3 Scene\n")
    for k, v in e["scene_determination"].items():
        w(f"- **{k}** - {v}")
    w("")
    w("### 1.4 User gate\n")
    w(e["user_gate"] + "\n")
    w("### 1.5 Transactions\n")
    for k, v in e["transactions"].items():
        w(f"- **{k}**: {v}")
    w("")
    w("### 1.6 Batching and messages\n")
    b = e["batching"]
    w(f"- {b['buffer']}")
    w(f"- `Send()`: {b['Send()']}")
    w(f"- `user_id`: {b['user_id']}")
    w(f"- `message_id`: {b['message_id']}")
    w("\nMessage (wire format):\n")
    w("```json\n" + json.dumps({"user_id": "5b2f...", "message_id": "41", "events": [
        EXAMPLES["change_scene"], EXAMPLES["parameters_scene"], EXAMPLES["progress_scene"]]}, indent=1) + "\n```\n")
    w("### 1.7 Flush triggers\n")
    for x in e["flush_triggers"]:
        w(f"- {x}")
    w("")
    w("### 1.8 Persistence\n")
    for k, v in e["persistence"].items():
        w(f"- **{k}**: {v}")
    w("")
    w("### 1.9 Upload, endpoint, retry\n")
    u = e["upload"]
    w(f"- **Loop**: {u['loop']}")
    w(f"- **Endpoint**: {u['endpoint']}")
    w(f"- **Method**: {u['method']}")
    w("- **Headers**: " + ", ".join(f"`{k}: {v}`" for k, v in u["headers"].items()))
    w(f"- **Auth**: {u['auth']}")
    w(f"- **No URLManager**: {u['localhost']}")
    w("- **Response handling** (`HandleMessageResponse`):")
    for k, v in u["response_contract"].items():
        w(f"  - {k}: {v}")
    w(f"- `RotateMessageQueue`: {u['RotateMessageQueue']}")
    w("\nServer contract for a rebuild: accept POST JSON, reply 2xx with `{\"message_id\": <same id>}` to "
      "acknowledge, 400 to make the client drop a bad message; de-duplicate on (user_id, message_id) because "
      "unacknowledged messages are resent.\n")
    w("## 2. Call sites by module\n")
    w("Each entry: event type, sender method (address), trigger, `scene`, `value`, `aux`, transaction, "
      "confidence. TXN = all events of the group share one timestamp.\n")
    for mod, title in d["modules"].items():
        w(f"### 2.{list(d['modules']).index(mod) + 1} {title}\n")
        for s in [x for x in d["call_sites"] if x["module"] == mod]:
            w(f"#### {s['id']} `{s['event_type']}`")
            snd = f"`{s['sender']}` ({s['sender_address']})"
            if s["extra_senders"]:
                snd += "; also " + ", ".join(f"`{a}` ({b})" for a, b in zip(s["extra_senders"],
                                                                          s["extra_sender_addresses"]))
            w(f"- **Sender**: {snd}")
            w(f"- **Trigger**: {s['trigger']}")
            w(f"- **scene**: {s['scene']}")
            w(f"- **value**: {fmt_spec(s['value'])}")
            w(f"- **aux**: {fmt_spec(s['aux'])}")
            if s["transaction"]:
                w(f"- **Transaction**: {s['transaction']}")
            w(f"- **Confidence**: {s['confidence']}" + (f" - {s['notes']}" if s["notes"] else ""))
            w("")
    w("## 3. Event type reference\n")
    w("| event_type | meaning | call sites |\n|---|---|---|")
    for t, v in sorted(d["event_types"].items()):
        w(f"| `{t}` | {v['description']} | {', '.join(v['call_sites'])} |")
    w("")
    for t, v in sorted(d["event_types"].items()):
        w(f"### `{t}`\n")
        w(f"{v['description']}. Modules: {', '.join(v['modules'])}. Call sites: {', '.join(v['call_sites'])}.\n")
        w("```json\n" + json.dumps(v["example"]) + "\n```\n")
    w("Examples are in wire format (quoted scalars); ids and timestamps are illustrative.\n")
    w("## 4. Derived measures (SUGGESTIONS - not recovered logic)\n")
    w("Nothing in the client scores anything; the server logic is lost. These are ideas for what a new scorer could "
      "compute from the events above.\n")
    for x in d["derived_measures_suggestions"]:
        w(f"- **{x['name']}**: {x['suggestion']}")
    w("")
    w("## 5. Unresolved / uncertain\n")
    for x in d["unresolved"]:
        w(f"- {x}")
    w("")
    return "\n".join(L)


if __name__ == "__main__":
    main()
