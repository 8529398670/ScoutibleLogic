"""Castle Quest interaction spec extractor.

Reads the 8 Castle_*.unity scenes (AssetRipper export), the PixelCrushers dialogue
database export (extracted/data/dialogue.json) and the Launcher scene's SoundManager,
and writes extracted/specs/castle_interactions.json.

Everything under a scene's "interactables", "npcs", "spawn_points", "camera",
"navigation", "audio_sources", "ui_panels" and "controller.serialized_fields" is read
straight from the serialized scene data. Everything under "controller.runtime"
(quest calls, enable/disable rules, music) is transcribed by hand from the Ghidra
pseudo-C of Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_*.c and
WorldController/GameController.c; each rule cites the method it comes from.

Usage:  python tools/specs/castle_interactions.py
"""
import json
import os
import sys
from collections import OrderedDict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from castle_scene_lib import (ASSETS, ROOT, Scene, meta_index, quat_euler, r3,  # noqa: E402
                              ref_id)

SCENE_DIR = os.path.join(ASSETS, "CastleQuest", "Assets", "Scenes")
OUT = os.path.join(ROOT, "extracted", "specs", "castle_interactions.json")
DIALOGUE = os.path.join(ROOT, "extracted", "data", "dialogue.json")
GLB_DIR = os.path.join(ROOT, "extracted", "primary", "Assets", "SceneHierarchyObject")
LAUNCHER_SCENE = os.path.join(ASSETS, "Launcher", "Assets", "Scenes", "Launcher_Initialization.unity")
GC_PREFAB = os.path.join(ASSETS, "Resources", "castlequest", "prefabs", "GameController.prefab")

PLAY_ORDER = ["Castle_City", "Castle_Bar", "Castle_Courtyard", "Castle_WaitingRoom",
              "Castle_WaitingRoom2", "Castle_ChangingRoom", "Castle_ThroneRoom", "Castle_Ending"]

INTERACTION_TYPES = ("LookInteraction", "TalkInteraction", "SceneChangeInteraction", "InteractionTarget",
                     "ConversationTrigger", "DialogueSystemTrigger", "Usable", "Selector",
                     "ProximitySelector", "BarkTrigger", "UsableItem", "InventoryItem")
COLLIDERS = {64: "MeshCollider", 65: "BoxCollider", 135: "SphereCollider", 136: "CapsuleCollider"}
RESOURCE_AUDIO = "Resources/castlequest/audio/{}.ogg"
PRIMARY_AUDIO = "extracted/primary/Assets/Resources/castlequest/audio/{}.ogg"

# PixelCrushers DialogueTriggerEvent flags (ConversationTrigger.trigger)
TRIGGER_EVENTS = {1: "OnBarkEnd", 2: "OnConversationEnd", 4: "OnSequenceEnd", 8: "OnTriggerEnter",
                  16: "OnStart", 32: "OnUse", 64: "OnEnable", 128: "OnTriggerExit", 256: "OnDisable",
                  512: "OnDestroy"}
BARK_ORDER = {0: "Random", 1: "Sequential", 2: "FirstValid"}

# --------------------------------------------------------------------------------------
# Hand-transcribed runtime behaviour (from the decompiled controllers).
# --------------------------------------------------------------------------------------
SRC = "extracted/decompiled/Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_{}.c"


def audio(name):
    return {"resource_id": f"CastleQuest/Audio/{name}", "asset": RESOURCE_AUDIO.format(name),
            "file": PRIMARY_AUDIO.format(name)}


RUNTIME = {
    "Castle_City": {
        "source": SRC.format("City"),
        "music": {"default": audio("Castle_City_Music"),
                  "while_intro_popups_open": audio("Castle_ThroneRoom_Music"),
                  "intro_layer": dict(audio("Castle_Intro_Music"),
                                      note="assigned to the scene AudioSource Scene/IntroMusic and PlayDelayed(0.5) when the 3rd intro popup closes (IntroPopup3_OnInactive); stopped in OnLeavingScene"),
                  "rule": "get_music returns Castle_ThroneRoom_Music while _isInIntroPopup is true, else Castle_City_Music"},
        "ambience": None,
        "start_states": [
            {"when": "IsQuestDone(BarTalk)  (returning from the Bar)",
             "enable": ["guardCompleteInteraction (Talk_CastleGuard_Entry)"],
             "disable": ["girlWarningInteraction", "guardBeginInteraction", "barDoorInteraction (Portal_Pub)",
                         "librarianInteraction", "librarian GameObject", "cameraAnim animator"],
             "quest_destination": "guardLocation (NavPoint_CastleGuard)"},
            {"when": "else IsQuestDone(GetGuardRequest)",
             "enable": ["barDoorInteraction (Portal_Pub)", "librarianInteraction", "librarian GameObject"],
             "disable": ["girlWarningInteraction", "guardBeginInteraction", "guardCompleteInteraction",
                         "cameraAnim animator"],
             "quest_destination": "barDoorInteraction transform (Portal_Pub)"},
            {"when": "else IsQuestDone(GetGirlMessage)",
             "enable": ["guardBeginInteraction (Talk_CastleGuard_NoEntry)"],
             "disable": ["girlWarningInteraction", "guardCompleteInteraction", "barDoorInteraction",
                         "librarianInteraction", "librarian GameObject", "cameraAnim animator"],
             "extra": "movement tutorial (Tutorial_Tap) shown if castle_tutorial_ack not set",
             "quest_destination": "guardLocation (NavPoint_CastleGuard)"},
            {"when": "else (fresh start)",
             "quests": ["BeginQuest(GetGirlMessage)"],
             "enable": ["girlWarningInteraction (Talk_LittleGirl_Warning)"],
             "disable": ["guardBeginInteraction", "guardCompleteInteraction", "barDoorInteraction",
                         "librarianInteraction", "librarian GameObject"],
             "events": [{"event_type": "progress_scene", "value": 0.0}],
             "extra": "StartCinematicIntro: input off, WorldCamera disabled, _isInIntroPopup=true, FadeInMusic, show introPopup (Modal_KingQuest) -> introPopup2 (Onboarding/Message1) + dimmer -> introPopup3 (Onboarding/Message2); on close of #3: dimmer off, _isInIntroPopup=false, FadeOutMusic, intro layer PlayDelayed(0.5), sceneAnim & cameraAnim SetTrigger('Intro'), player MoveToPoint(playerIntroEndpoint), child SetDestination(childIntroEndpoint); when the child arrives (CinematicIntro_Child_OnDestinationReached) the controller calls girlWarningInteraction.Interact(player) -> LittleGirl_Warning starts automatically, then FadeInMusic"},
        ],
        "tutorials": [
            "Investigate tutorial (Tutorial_Investigate, key castle_tutorial_look): shown while the player is inside FixedCameraZone_InvestigateTutorial (PlayerHitTracker onEnter/onExit) until InvestigateIndicator_Carts is interacted with; then the trigger is disabled and PlayerPrefs castle_tutorial_ack_investigate=1. Entering the zone also cancels the current walk path.",
            "Talk tutorial (Tutorial_Talk, keys castle_tutorial_talk_1/2): shown while inside Trigger_GuardTutorial until Talk_CastleGuard_NoEntry is interacted with; then PlayerPrefs castle_tutorial_ack_start_convo=1.",
            "Movement tutorial (Tutorial_Tap, keys castle_tutorial_walk_1/2): shown after LittleGirl_Warning (or on resume with GetGirlMessage done) until the first path input; then castle_tutorial_ack=1.",
        ],
        "on_conversation_end": {
            "LittleGirl_Warning": ["CompleteQuest(GetGirlMessage)", "BeginQuest(GetGuardRequest)",
                                   "girlWarningInteraction off, guardBeginInteraction on",
                                   "movement tutorial if not acknowledged",
                                   "GameController._itemDisplayDagger.Show() (dagger HUD icon)",
                                   "ShowNewQuest(castle_quest_warn_king) -> 'Warn the King of danger.'",
                                   "SetQuestDestination(guardLocation)"],
            "CastleGuard_NoEntry": ["CompleteQuest(GetGuardRequest)", "BeginQuest(BarTalk)",
                                    "guardBeginInteraction off; barDoorInteraction, librarianInteraction, librarian on",
                                    "ShowNewQuest(castle_quest_gather_info) -> 'Discover the name of the woman in blue.'",
                                    "SetQuestDestination(Portal_Pub)"],
            "CastleGuard_Entry": ["CompleteQuest(GainCourtyardAccess)",
                                  "ShowNewQuest(castle_quest_warn_king)", "ClearQuestDestination",
                                  "GoToScene('Castle_Courtyard', '')"],
        },
        "on_leaving_scene": ["if next == Castle_Bar: CompleteQuest(GoToBar)  (note: GoToBar is never begun anywhere in the code; inferred no-op or completes an unassigned quest)",
                             "introMusicLayer.Stop(); FadeOutMusic"],
        "exit": "Portal_Pub (SceneChangeInteraction) -> Castle_Bar; after CastleGuard_Entry ends -> Castle_Courtyard",
    },
    "Castle_Bar": {
        "source": SRC.format("Bar"),
        "music": {"default": audio("Castle_Bar_Music")},
        "ambience": dict(audio("Castle_Bar_Ambience"),
                         note="Controller_Castle_Bar.FadeInMusic overrides the ambience fade: target volume 0.5 over 2.0 s (base: 1.0 over 0.8 s)"),
        "start_states": [
            {"when": "not IsQuestDone(BarTalk)",
             "disable": ["barGuardInteraction (DoorInteractionFake / BarGuard_BuyYourDrink)",
                         "doorInteraction (DoorInteractionReal)", "cornerGuyInteraction", "bartender GameObject"],
             "extra": "playerDrinkItem (mug in hand) active iff Variable['BarPatronTalkCount'] > 3"},
            {"when": "IsQuestDone(BarTalk)",
             "enable": ["barGuardInteraction", "cornerGuyInteraction", "playerDrinkItem", "bartender GameObject"],
             "disable": ["doorInteraction (DoorInteractionReal)"],
             "quest_destination": "doorInteraction transform"},
            {"when": "always",
             "extra": "every TalkInteraction in talkInteractions whose npc._actorName is listed in PlayerPrefs castle_dialogue_disabled_interacts is SetActive(false); a listener records the last talked-to patron (_lastHitTalkInteraction)"},
        ],
        "on_conversation_end": {
            "BarTalk": [
                "if ScoutibleUser.appVariant == 3: CompleteQuest(BarTalk), BeginQuest(GainCourtyardAccess), doorInteraction (real door) on",
                "else if BarPatronTalkCount == 5: CompleteQuest(BarTalk), BeginQuest(GainCourtyardAccess), barGuardInteraction + cornerGuyInteraction + bartender on, ShowNewQuest(castle_quest_deliver_info) -> 'Tell the castle guard about the woman.', SetQuestDestination(door)",
                "else if BarPatronTalkCount == 4: GameController._itemDisplayMug.Show(), playerDrinkItem on (the 4th patron bought you a drink)",
            ],
            "BarGuard_BuyYourDrink": ["CastleProgress.completedBar = true (castle_bar_complete)",
                                      "GameController._itemDisplayMug.Hide(); playerDrinkItem off",
                                      "GoToScene('Castle_City', 'EntryPoint_Bar')"],
            "*": ["after any conversation: if _lastHitTalkInteraction is set, its npc._actorName is appended (once) to castle_dialogue_disabled_interacts"],
        },
        "on_leaving_scene": ["ClearQuestDestination", "FadeOutMusic"],
        "exit": "Normal variant: after BarTalk completes, tapping the exit door starts BarGuard_BuyYourDrink (DoorInteractionFake); its end returns to Castle_City @ EntryPoint_Bar. appVariant 3: the real SceneChangeInteraction door is enabled instead.",
    },
    "Castle_Courtyard": {
        "source": SRC.format("Courtyard"),
        "music": {"default": audio("Castle_Courtyard_Music")},
        "ambience": None,
        "start_states": [{"when": "always",
                          "quests": ["BeginQuest(TraverseCourtyard)"],
                          "enable": ["doorInteraction (Castle_Courtyard/DoorInteraction)"],
                          "extra": "beggarInteraction active iff not CastleProgress.interactedBeggar (castle_interact_beggar); guard MoveToPoint(guardEndpoint) (guard walks ahead to the door)",
                          "quest_destination": "doorInteraction transform"}],
        "on_conversation_end": {"Beggar_Harass": ["beggarInteraction off", "PlayerPrefs castle_interact_beggar = 1"]},
        "on_leaving_scene": ["FadeOutMusic",
                             "if next == Castle_WaitingRoom: completedCourtyard=true (castle_courtyard_complete); complete TraverseCourtyard (primary/secondary); save all done quests to castle_dialogue_quests_complete"],
        "exit": "DoorInteraction (SceneChangeInteraction) -> Castle_WaitingRoom. The beggar is optional but sits on the path (inferred from positions).",
    },
    "Castle_WaitingRoom": {
        "source": SRC.format("WaitingRoom"),
        "music": {"default": audio("Castle_Interior_Music")},
        "ambience": None,
        "start_states": [{"when": "always",
                          "quests": ["BeginQuest(InterruptAttendant)"],
                          "extra": "DialogueManager.Bark('Attendant_Interruption_Barks', attendant -> attendantFriend); attendantCallback (DialogueSystemEvents onBarkEnd) re-barks after every bark until Attendant_Interrupted is true or a conversation is active (Attendant_OnBarkEnd). The bark conversation walks Attendant_Interrupt_BarkCount 0..16 then loops 13..16."}],
        "on_conversation_end": {"Attendant_Interruption": [
            "if Variable['Attendant_Interrupted'] == true: stop bark loop, CompleteQuest(InterruptAttendant), GoToScene('Castle_WaitingRoom2', '')",
            "otherwise nothing: the player may re-open the conversation (AttendantLoopPosition increments each time, unlocking [Tap Foot] at 2, [Cough] at 3, [Death Cough] at 4, [Puppy Dog Eyes] > 4)"]},
        "on_leaving_scene": ["base WorldController.OnLeavingScene only (no FadeOutMusic override)"],
        "exit": "Choosing [Interrupt] in Attendant_Interruption (sets Attendant_Interrupted) and finishing it -> Castle_WaitingRoom2.",
    },
    "Castle_WaitingRoom2": {
        "source": SRC.format("WaitingRoom2"),
        "music": {"default": audio("Castle_Interior_Music"),
                  "rule": "FadeInMusic only if SoundManager music layer is not already playing (continues from WaitingRoom)"},
        "ambience": None,
        "timers": {"_timeRemaining": {"initial_seconds": 60.0, "source": "ctor sets 0x42700000 (=60.0f)",
                                      "behaviour": "Update subtracts Time.deltaTime while _timerRunning; at <= 0: CompleteQuest(JustWait), _timerRunning=false, clerk GameObject on, clerkDoorInteraction off, clerkEndInteraction on, SetQuestDestination(clerkEndInteraction). Not persisted: a resumed session restarts the full 60 s."}},
        "start_states": [
            {"when": "not JustWait done and not TalkToClerk done (first entry)",
             "quests": ["BeginQuest(TalkToClerk)"],
             "enable": ["clerkStartInteraction (TalkStartInteraction / Clerk_StartWaiting)"],
             "disable": ["clerkEndInteraction", "clerkDoorInteraction (DoorToKing look)"],
             "quest_destination": "clerkStartInteraction"},
            {"when": "not JustWait done and TalkToClerk done (resumed mid-wait)",
             "disable": ["clerkStartInteraction", "clerkEndInteraction"], "enable": ["clerkDoorInteraction"],
             "extra": "StartWait()"},
            {"when": "JustWait done",
             "enable": ["clerkEndInteraction (TalkEndInteraction / Clerk_DoneWaiting)", "clerk GameObject"],
             "disable": ["clerkStartInteraction", "clerkDoorInteraction"],
             "quest_destination": "clerkEndInteraction"},
            {"when": "always",
             "extra": "vase: if CastleProgress.interactedVase (castle_interact_vase) -> BrokenVase on, UnbrokenVase off, vaseInteraction off; else the reverse. ExecuteOnStart on SideRoomContents hides the side room (books, vase, window) until WaitingRoom_BedroomDoor's [Open Door] sequence shows it."},
        ],
        "start_wait": "StartWait(): BeginQuest(JustWait), _timerRunning=true, ClearQuestDestination, clerkStartInteraction off, clerkDoorInteraction (DoorToKing bark) on, clerk GameObject hidden (inferred: tail call after get_gameObject, matches Update re-enabling it)",
        "on_conversation_end": {
            "Clerk_StartWaiting": ["CompleteQuest(TalkToClerk)", "StartWait()  -> 60 s timer"],
            "Clerk_DoneWaiting": ["clerkEndInteraction off", "completedWaiting = true (castle_waiting_complete)",
                                  "ClearQuestDestination",
                                  "if Variable['LostDagger']: GameController._itemDisplayDagger.Hide()",
                                  "GoToScene('Castle_ChangingRoom', '')"],
            "WaitingRoom_Vase": ["CastleProgress.interactedVase = true (castle_interact_vase)"],
        },
        "exit": "Talk to clerk -> wait 60 s (free to explore) -> clerk returns -> Clerk_DoneWaiting -> Castle_ChangingRoom.",
    },
    "Castle_ChangingRoom": {
        "source": SRC.format("ChangingRoom"),
        "music": {"default": audio("Castle_Interior_Music"),
                  "rule": "Start(): SoundManager.PlayMusic(Castle_Interior_Music) with target volume 1.0 / fade 1.0 (fields 0x48/0x50; inferred)"},
        "ambience": None,
        "ui_flow": {
            "quests": ["Start: BeginQuest(ChangeClothes)"],
            "option_click": "OptionButton_OnClick(i): oneshot 'click'; StartTransaction; interact_ui value 'clothing_button_<i>'; player_appearance_apparel value GetEventColorName(i) aux {type:'outfit_color', object_id:'castle_outfit'}; EndTransaction; ShowConfirmation(i, firstPick = (_selectedClothingIndex was -1)); _selectedClothingIndex = i",
            "color_names": {"0": "black", "1": "red", "2": "flamboyant",
                            "note": "array at 0x19480c0; order inferred from adjacent string literals 8252-8254 and from prompt texts"},
            "confirmation_text": "first pick: localized castle_clothing_prompt_<i>; any later pick: castle_clothing_prompt_final",
            "cancel": "interact_ui 'clothing_cancel', oneshot 'click', confirm panel hides, options interactable again (inferred)",
            "confirm": "interact_ui 'clothing_confirm', oneshot 'click2', CastleProgress.selectedClothingIndex = i (castle_throne_clothing_index), CompleteQuest(ChangeClothes), GoToScene('Castle_ThroneRoom', '')",
        },
        "exit": "Confirm an outfit -> Castle_ThroneRoom.",
    },
    "Castle_ThroneRoom": {
        "source": SRC.format("ThroneRoom"),
        "music": {"default": audio("Castle_ThroneRoom_Music")},
        "ambience": None,
        "start_states": [{"when": "always",
                          "extra": "clothingElements0/1/2: every GameObject in list i is SetActive(i == selectedClothingIndex)",
                          "quests": ["BeginQuest(WarnKing)"], "quest_destination": "kingLocation"}],
        "on_conversation_end": {"* (any conversation; no title check)": [
            "progress_scene value 1.0", "Progression.completedCastle = true (progress_game castle_complete)",
            "ClearQuestDestination", "CompleteQuest(WarnKing)", "QuestDisplay.CompleteQuest()",
            "GoToScene('Castle_Ending', '')"]},
        "on_leaving_scene": ["FadeOutMusic"],
        "exit": "Finish King_DeliverMessage -> Castle_Ending.",
    },
    "Castle_Ending": {
        "source": SRC.format("Ending"),
        "music": {"default": audio("Castle_Bar_Music"),
                  "rule": "Start(): hide quest display, dagger and mug HUD; SoundManager.PlayMusic(Castle_Bar_Music); FadeMusic(1.0, 0); music layer pitch set to 2.0 (indirect call, inferred AudioSource.set_pitch; ExitButton resets pitch to 1.0)"},
        "ambience": None,
        "ui_flow": {"exit_button": "ExitButton_OnClick: interact_ui 'button_exit'; removes LostDagger Lua observer, ClearQuestStates, pitch 1.0, destroys GameController (module ends; inferred returns to app menu)"},
        "exit": "Exit button (castle_ending_button_exit 'Nailed it! What's next?').",
    },
}

# Per-interactable runtime gating (who turns it on/off at runtime). Keys match either a
# controller field name (e.g. "girlWarningInteraction") or a substring of the GameObject path.
RUNTIME_GATES = {
    "Castle_City": [
        ("girlWarningInteraction", "Active only on a fresh start (GetGirlMessage not done). Not clicked by the player in practice: the intro cinematic calls Interact(player) when the child reaches NavPoint_Child_Intro. Its own onInteract also SetActive(false)s it."),
        ("guardBeginInteraction", "Active when GetGirlMessage is done and GetGuardRequest is not (after the girl, before the bar). Also talkTutorialInteraction."),
        ("guardCompleteInteraction", "Active only when BarTalk is done (returning from the Bar). Same NPC/position as the NoEntry talk."),
        ("librarianInteraction", "Active only while GetGuardRequest is done and BarTalk is not (with the librarian NPC)."),
        ("barDoorInteraction", "Active only while GetGuardRequest is done and BarTalk is not."),
        ("investigateTutorialInteraction", "Always active; first interaction acknowledges the investigate tutorial (castle_tutorial_ack_investigate)."),
        ("InvestigateIndicator_", "Always active (no controller gating). Optional flavour bark."),
    ],
    "Castle_Bar": [
        ("talkInteractions", "Active unless this NPC's actorName is in castle_dialogue_disabled_interacts; its onInteract SetActive(false)s it, so each patron can be talked to once. BarTalk content depends only on how many patrons were talked to (Variable BarPatronTalkCount), not on which patron."),
        ("barGuardInteraction", "Fake exit door. Active only after BarTalk is done; starts BarGuard_BuyYourDrink, whose end returns to the City."),
        ("doorInteraction", "Real door. Disabled by Start in both states; enabled only by BarTalk end when ScoutibleUser.appVariant == 3."),
        ("cornerGuyInteraction", "Active only after BarTalk is done. Self-disables on interact."),
        ("NPC_BarPatron7/TalkInteraction (1)", "Bartender. Lives under the bartender GameObject, which is hidden until BarTalk is done. Self-disables on interact. NOTE: its npc GameCharacter has _actorName 'NPC_BarPatron10', the same as patron 10, so interact_npc cannot tell them apart."),
        ("NPC_BarGuard/TalkInteraction (1)", "Always active ('*Hiccup*' conversation BarGuard). Self-disables on interact."),
        ("InvestigateIndicator_", "Always active. Optional flavour bark."),
    ],
    "Castle_Courtyard": [
        ("beggarInteraction", "Active iff castle_interact_beggar is not set; disabled after Beggar_Harass ends. onUntarget disables FixedCameraZone_Beggar."),
        ("doorInteraction", "Always active (Start enables it). Leads to Castle_WaitingRoom."),
    ],
    "Castle_WaitingRoom": [
        ("NPC_AttendantFriend/TalkInteraction", "Inactive in the scene and its npc reference is empty; never enabled by code (dead object)."),
        ("NPC_Attendant/TalkInteraction", "Always active. Repeatable until [Interrupt] is chosen."),
        ("InvestigateIndicator", "Always active. Bark WaitingRoom_Note; its onInteract TryStartConversation has a null target (no-op)."),
    ],
    "Castle_WaitingRoom2": [
        ("SideRoomContents", "Hidden at scene start by ExecuteOnStart (SideRoomContents.SetActive(false)); shown by WaitingRoom_BedroomDoor [Open Door] sequence and hidden again by WaitingRoom_BedroomDoor_Open [Close Door]."),
        ("BedroomDoor_Closed", "Active at start; hidden by the [Open Door] sequence and re-shown by [Close Door]. Choices [Open Door]/[Walk Away]."),
        ("BedroomDoor_Open", "Inactive until the [Open Door] sequence swaps BedroomDoor_Closed/BedroomDoor_Open."),
        ("LockedDoor_Open", "Inactive and never enabled; its conversation 'WaitingRoom_LockedDoor_Open' does not exist in the dialogue database."),
        ("vaseInteraction", "Active iff castle_interact_vase is not set; onInteract also SetActive(false)s the indicator. Breaking the vase sets WaitingRoom_BrokeVase, which changes Clerk_DoneWaiting."),
        ("clerkStartInteraction", "Active only on first entry (TalkToClerk not done)."),
        ("clerkEndInteraction", "Active only once the 60 s JustWait timer has finished."),
        ("clerkDoorInteraction", "Active only during the 60 s wait (StartWait); bark 'Should I wait until the clerk gets back?'."),
        ("Painting", "Always active flavour bark."),
        ("LockedDoor_Closed", "Always active. Choices [Pick Lock]/[Walk Away]; door never opens."),
    ],
    "Castle_ThroneRoom": [
        ("NPC_KING/TalkInteraction", "Always active. The end of any conversation in this scene finishes the module."),
        ("InvestigateIndicator", "Always active flavour bark."),
    ],
}

UI_BUTTON_LOGS = {
    "Castle_ChangingRoom": {
        "Option A": [{"event_type": "interact_ui", "value": "clothing_button_0"},
                     {"event_type": "player_appearance_apparel", "value": "black", "aux": {"type": "outfit_color", "object_id": "castle_outfit"}}],
        "Option B": [{"event_type": "interact_ui", "value": "clothing_button_1"},
                     {"event_type": "player_appearance_apparel", "value": "red", "aux": {"type": "outfit_color", "object_id": "castle_outfit"}}],
        "Option C": [{"event_type": "interact_ui", "value": "clothing_button_2"},
                     {"event_type": "player_appearance_apparel", "value": "flamboyant", "aux": {"type": "outfit_color", "object_id": "castle_outfit"}}],
        "ConfirmButton": [{"event_type": "interact_ui", "value": "clothing_confirm"}],
        "CancelButton": [{"event_type": "interact_ui", "value": "clothing_cancel"}],
    },
    "Castle_Ending": {"ExitButton": [{"event_type": "interact_ui", "value": "button_exit"}]},
}

GLOBAL_RUNTIME = {
    "interaction_model": {
        "tap_to_walk": "WorldInput: tap ground -> NavMesh path (line renderer + target indicator); tap an InteractionTarget collider -> walk until within interactRange (default 1.0) then Interact(). Path display PathFollowEffect points at the current quest destination.",
        "LookInteraction.Interact": "if interactible: EventLogger.LogEvent('interact_object', scene, value=objectID); if barkTitle non-empty: DialogueManager.Bark(barkTitle, character.transform, history[barkOrder]); then onInteract UnityEvent",
        "TalkInteraction.Interact": "if interactible: LogEvent('interact_npc', scene, value=npc._actorName (GameCharacter field 0x48)); DialogueManager.StartConversation(title, player.transform, npc.transform); then onInteract",
        "SceneChangeInteraction.Interact": "if interactible: AppStateController.GoToScene(sceneName, entryPointName); then onInteract (no event of its own; scene change logs come from the app shell)",
        "ConversationTrigger": "PixelCrushers trigger; here only invoked via LookInteraction.onInteract -> TryStartConversation(actor Transform)",
        "RequireQuestState": "World.State.RequireQuestState (questName, canBeUnassigned, canBeActive, canBeCompleted; ConditionalExistence.Awake sets the GameObject active by Evaluate()). Not used in any Castle scene: all quest gating is done by the scene controllers (see controller.runtime).",
        "conversation_hooks": "GameController.onConversationStart/End -> WorldController.OnConversationStart (input off, path stopped, camera off, quest path hidden) / OnConversationEnd (input/camera/path back on) -> scene override",
        "spawn": "WorldController.Start: if AppStateController.sceneEntryPointName is non-empty, GetTaggedObject('EntryPoint', name) (active objects tagged EntryPoint, exact name match); if found, player NavMeshAgent.Warp(position) + rotation. Otherwise the player keeps its scene placement.",
        "dialogue_events": "Every subtitle and response is logged by DialogueTrackableUI (dialogue_convo / interact_dialogue) and barks by DialogueTrackableBarkUI (dialogue_bark); see extracted/data/event_catalog.md",
        "scene_enter_event": "WorldController.LogEventEnter: parameters_scene with an empty JSON object",
    },
    "music_fades": {
        "FadeInMusic": "music layer volume 0, PlayMusic(get_music), FadeMusic(target 1.0, 0.8 s); if get_ambience non-empty: ambience volume 0, PlayAmbience, target 1.0 over 0.8 s",
        "FadeOutMusic": "FadeMusic(target 0, 0.8 s); ambience target 0 over 0.8 s",
        "QuestAccept/QuestComplete": "ShowNewQuest plays CastleQuest/Audio/QuestAccept (or QuestComplete when replacing a shown quest); ClearQuest plays QuestComplete",
    },
    "resume_logic": {
        "source": "extracted/decompiled/Scoutible.Game.CastleQuest.GameController.c (ToStartScene)",
        "order": [
            "WarnKing done -> Castle_Ending",
            "ChangeClothes done -> Castle_ThroneRoom",
            "castle_waiting_complete -> Castle_ChangingRoom",
            "InterruptAttendant done -> Castle_WaitingRoom2",
            "castle_courtyard_complete -> Castle_WaitingRoom",
            "GainCourtyardAccess done -> Castle_Courtyard",
            "castle_bar_complete -> Castle_City @ EntryPoint_Bar",
            "GoToBar done -> Castle_Bar",
            "GetGuardRequest done -> Castle_City @ NavPoint_CastleGuard",
            "GetGirlMessage done -> Castle_City @ NavPoint_Player_Intro",
            "else -> _startSceneName / _startEntryPoint from the GameController prefab",
        ],
        "spawn_name_mismatch": "NavPoint_CastleGuard is not tagged EntryPoint and the scene object is named 'NavPoint_Player_Intro ' (trailing space), so both resume entry points fail GetTaggedObject and the player keeps the default placement.",
    },
    "persistence_keys": ["castle_bar_complete", "castle_courtyard_complete", "castle_waiting_complete",
                         "castle_interact_beggar", "castle_interact_vase", "castle_throne_clothing_index",
                         "castle_tutorial_ack", "castle_tutorial_ack_investigate",
                         "castle_tutorial_ack_start_convo", "castle_tutorial_ack_respond",
                         "castle_dialogue_variables", "castle_dialogue_quests_complete",
                         "castle_dialogue_disabled_interacts"],
}


# --------------------------------------------------------------------------------------
def load_dialogue():
    with open(DIALOGUE, encoding="utf-8") as f:
        d = json.load(f)
    actors = {str(k): v.get("Name") for k, v in d["actors"].items()}
    convs = {}
    for c in d["conversations"]:
        scripts, conds, seqs, choices = [], [], [], 0
        speakers = set()
        for e in c["entries"]:
            if e.get("script"):
                scripts.append(e["script"].strip())
            if e.get("conditions"):
                conds.append(e["conditions"].strip())
            s = (e.get("sequence") or "").strip()
            if s and s != "None()":
                seqs.append({"entry": e["id"], "sequence": s})
            if e.get("text") or e.get("menuText"):
                speakers.add(actors.get(str(e.get("actor")), str(e.get("actor"))))
            if str(e.get("actor")) == "1" and e.get("title") != "START":
                choices += 1
        convs[c["title"]] = OrderedDict([
            ("id", c["id"]), ("actor", actors.get(str(c["actor"]))), ("conversant", actors.get(str(c["conversant"]))),
            ("speakers", sorted(speakers)), ("entries", len(c["entries"])), ("player_lines", choices),
            ("lua_scripts", sorted(set(scripts))), ("lua_conditions", sorted(set(conds))), ("sequences", seqs)])
    return d, convs


def calls_of(sc, ev):
    out = []
    for c in ((ev or {}).get("m_PersistentCalls") or {}).get("m_Calls") or []:
        a = c.get("m_Arguments") or {}
        mode = c.get("m_Mode")
        arg = {1: None, 2: sc.describe_ref(a.get("m_ObjectArgument")), 3: a.get("m_IntArgument"),
               4: a.get("m_FloatArgument"), 5: a.get("m_StringArgument"), 6: bool(a.get("m_BoolArgument"))}.get(mode)
        tid = ref_id(c.get("m_Target"))[0]
        out.append(OrderedDict([("target", sc.describe_ref(tid) if tid else None), ("method", c.get("m_MethodName")),
                                ("argument", arg), ("call_state", c.get("m_CallState"))]))
    return out


def colliders(sc, go):
    out = []
    for c in sc.components(go):
        d = sc.docs.get(c)
        if not d or d["cls"] not in COLLIDERS:
            continue
        x = d["data"]
        e = OrderedDict([("type", COLLIDERS[d["cls"]]), ("isTrigger", bool(x.get("m_IsTrigger"))),
                         ("enabled", bool(x.get("m_Enabled", 1)))])
        if "m_Center" in x:
            e["center"] = r3([x["m_Center"].get(k, 0) for k in "xyz"])
        if "m_Size" in x:
            e["size"] = r3([x["m_Size"].get(k, 0) for k in "xyz"])
        if "m_Radius" in x:
            e["radius"] = x["m_Radius"]
        if "m_Height" in x:
            e["height"] = x["m_Height"]
        out.append(e)
    return out


def xform(sc, go):
    p, q, s = sc.world(go)
    return OrderedDict([("position", r3(p)), ("euler", r3(quat_euler(q), 2)), ("scale", r3(s))])


def strip(d):
    return {k: v for k, v in d.items() if not k.startswith("m_")}


def ser_value(sc, v):
    if isinstance(v, dict) and "fileID" in v:
        return sc.describe_ref(v)
    if isinstance(v, list):
        return [ser_value(sc, x) for x in v]
    if isinstance(v, dict):
        return {k: ser_value(sc, x) for k, x in v.items()}
    return v


def find_animator_controller(sc, go, depth=0):
    for c in sc.components(go):
        d = sc.docs.get(c)
        if d and d["cls"] == 95:
            g = ref_id(d["data"].get("m_Controller"))[1]
            if g:
                return meta_index().get(g, g)
    if depth < 3:
        for ch in sc.children(go):
            r = find_animator_controller(sc, ch, depth + 1)
            if r:
                return r
    return None


def controller_refs(sc):
    """fileID of any component/GO referenced by a Controller_Castle_* field -> [field names]."""
    refs = {}
    for fid, cl, d in sc.iter_monos():
        if not (cl or "").startswith("Controller_Castle"):
            continue
        for k, v in strip(d).items():
            vals = v if isinstance(v, list) else [v]
            for x in vals:
                i = ref_id(x)[0]
                if i:
                    refs.setdefault(i, []).append(f"{cl}.{k}")
                    refs.setdefault(sc.go_of(i), []).append(f"{cl}.{k}")
    return refs


def build_scene(name, convs, convs_used):
    path = os.path.join(SCENE_DIR, name + ".unity")
    sc = Scene(path)
    refs = controller_refs(sc)
    out = OrderedDict()
    out["scene"] = name
    out["play_order"] = PLAY_ORDER.index(name) + 1
    out["unity_scene"] = os.path.relpath(path, ROOT).replace("\\", "/")
    glb = os.path.join(GLB_DIR, name + ".glb")
    out["glb"] = os.path.relpath(glb, ROOT).replace("\\", "/") if os.path.exists(glb) else None
    out["prefab_instances"] = len(sc.prefab_instances)

    # ---- controller
    ctrl = None
    for fid, cl, d in sc.iter_monos():
        if (cl or "").startswith("Controller_Castle"):
            ctrl = OrderedDict([("class", "Scoutible.Game.CastleQuest.SceneControllers." + cl),
                                ("gameObject", sc.path_of(sc.go_of(fid))),
                                ("serialized_fields", OrderedDict((k, ser_value(sc, v)) for k, v in strip(d).items()))])
    if ctrl is not None:
        ctrl["runtime"] = RUNTIME.get(name)
    out["controller"] = ctrl

    # ---- interactables
    inter = []
    for fid, cl, d in sc.iter_monos(INTERACTION_TYPES):
        go = sc.go_of(fid)
        e = OrderedDict()
        e["kind"] = cl
        e["fileID"] = fid
        e["gameObject"] = sc.path_of(go)
        e["transform"] = xform(sc, go)
        e["active_self"] = sc.active_self(go)
        e["active_by_default"] = sc.active_in_hierarchy(go)
        e["component_enabled"] = bool(d.get("m_Enabled", 1))
        if "interactible" in d:
            e["interactible"] = bool(d.get("interactible"))
            e["interactRange"] = d.get("interactRange")
        e["enabled_by_default"] = bool(e["active_by_default"] and e["component_enabled"] and d.get("interactible", 1))
        log = None
        if cl == "LookInteraction":
            log = {"event_type": "interact_object", "value": d.get("objectID")}
            e["objectID"] = d.get("objectID")
            bt = d.get("barkTitle") or None
            e["bark"] = {"title": bt, "order": BARK_ORDER.get(d.get("barkOrder"), d.get("barkOrder")),
                         "in_dialogue_db": bt in convs} if bt else None
            if bt:
                convs_used.setdefault(bt, []).append(f"{name}:{e['gameObject']} (bark)")
        elif cl == "TalkInteraction":
            nid = ref_id(d.get("npc"))[0]
            nd = sc.docs.get(nid, {}).get("data", {}) if nid else {}
            actor = nd.get("_actorName")
            log = {"event_type": "interact_npc", "value": actor}
            e["npc"] = {"gameObject": sc.path_of(sc.go_of(nid)), "actorName": actor} if nid else None
            t = d.get("title")
            e["conversation"] = t
            e["conversation_in_db"] = t in convs
            if t:
                convs_used.setdefault(t, []).append(f"{name}:{e['gameObject']}")
        elif cl == "SceneChangeInteraction":
            e["scene_change"] = {"sceneName": d.get("sceneName"), "entryPointName": d.get("entryPointName") or ""}
        elif cl == "ConversationTrigger":
            t = d.get("conversation")
            e["conversation"] = t
            e["conversation_in_db"] = t in convs
            trig = d.get("trigger") or 0
            e["trigger"] = [n for b, n in TRIGGER_EVENTS.items() if trig & b] or [trig]
            e["once"] = bool(d.get("once"))
            e["conversant"] = sc.describe_ref(d.get("conversant"))
            cond = d.get("condition") or {}
            e["condition"] = {k: cond.get(k) for k in ("luaConditions", "questConditions", "acceptedTags")}
            if t:
                convs_used.setdefault(t, []).append(f"{name}:{e['gameObject']} (ConversationTrigger)")
        e["logs"] = log
        ev = OrderedDict()
        for k in ("onTarget", "onUntarget", "onInteract"):
            c = calls_of(sc, d.get(k))
            if c:
                ev[k] = c
        e["unity_events"] = ev
        # resolve conversations started through onInteract -> ConversationTrigger.TryStartConversation
        started = []
        for x in (((d.get("onInteract") or {}).get("m_PersistentCalls") or {}).get("m_Calls") or []):
            if x.get("m_MethodName") == "TryStartConversation":
                td = sc.docs.get(ref_id(x.get("m_Target"))[0])
                # a null target (fileID 0) means the call does nothing at runtime
                started.append(td["data"].get("conversation") if td else None)
        if cl == "TalkInteraction":
            started = [d.get("title")]
        if started:
            e["starts_conversation"] = started
        e["requires_quest_state"] = None  # no RequireQuestState components in Castle scenes
        e["controller_fields"] = sorted(set(refs.get(fid, []) + refs.get(go, [])))
        e["colliders"] = colliders(sc, go)
        gates = []
        for key, note in RUNTIME_GATES.get(name, []):
            if any(f.endswith("." + key) for f in e["controller_fields"]) or key in e["gameObject"]:
                gates.append(note)
        e["runtime_gating"] = gates
        inter.append(e)
    inter.sort(key=lambda x: x["gameObject"])
    out["interactables"] = inter

    # ---- UI buttons (uGUI Button lives in UnityEngine.UI.dll; MD4 fileID 1392445389)
    btns = []
    for f, cl, d in sc.iter_monos(["UnityEngine.UI#1392445389"]):
        go = sc.go_of(f)
        p = sc.path_of(go)
        logs = next((v for k, v in UI_BUTTON_LOGS.get(name, {}).items() if p.endswith(k)), None)
        btns.append(OrderedDict([("gameObject", p), ("active_by_default", sc.active_in_hierarchy(go)),
                                 ("onClick_persistent", calls_of(sc, d.get("m_OnClick"))),
                                 ("controller_fields", sorted(set(refs.get(f, []) + refs.get(go, [])))),
                                 ("logs", logs)]))
    out["ui_buttons"] = sorted(btns, key=lambda x: x["gameObject"])

    # ---- characters
    npcs, player = [], None
    for fid, cl, d in sc.iter_monos(["GameCharacter"]):
        go = sc.go_of(fid)
        nav = next((sc.docs[c]["data"] for c in sc.components(go) if sc.docs.get(c, {}).get("cls") == 195), None)
        pc = next((strip(dd) for c, cl2, dd in [(c, sc.comp_class(c), sc.docs[c]["data"]) for c in sc.components(go) if c in sc.docs]
                   if cl2 == "CharacterPathingController"), None)
        ent = OrderedDict([("actorName", d.get("_actorName")), ("gameObject", sc.path_of(go)),
                           ("transform", xform(sc, go)), ("active_by_default", sc.active_in_hierarchy(go)),
                           ("tag", sc.tag(go)),
                           ("navMeshAgent", {k: nav.get(k) for k in ("m_Enabled", "m_Radius", "m_Height", "m_Speed", "m_Acceleration", "m_AngularSpeed", "m_StoppingDistance")} if nav else None),
                           ("pathing", {k: v for k, v in (pc or {}).items()}),
                           ("animator_controller", find_animator_controller(sc, go)),
                           ("controller_fields", sorted(set(refs.get(fid, []) + refs.get(go, []))))])
        if sc.tag(go) == "Player" or d.get("_actorName") == "Player":
            player = ent
        else:
            npcs.append(ent)
    npcs.sort(key=lambda x: x["gameObject"])
    out["player"] = player
    out["npcs"] = npcs

    # ---- spawn points
    spawns = []
    for g, gd in sc.gos.items():
        if gd.get("m_TagString") == "EntryPoint":
            spawns.append(OrderedDict([("name", gd.get("m_Name")), ("gameObject", sc.path_of(g)),
                                       ("tag", "EntryPoint"), ("active_by_default", sc.active_in_hierarchy(g)),
                                       ("transform", xform(sc, g))]))
    if player:
        spawns.insert(0, OrderedDict([("name", "<default player placement>"), ("gameObject", player["gameObject"]),
                                      ("tag", "Player"), ("transform", player["transform"])]))
    for g, gd in sc.gos.items():
        n = str(gd.get("m_Name", ""))
        if n.startswith("NavPoint") or n.endswith("Endpoint") or n in ("KingLocation", "GuardEndpoint"):
            if gd.get("m_TagString") != "EntryPoint":
                spawns.append(OrderedDict([("name", n), ("gameObject", sc.path_of(g)), ("tag", gd.get("m_TagString")),
                                           ("note", "navigation/destination point, not an EntryPoint"),
                                           ("transform", xform(sc, g))]))
    out["spawn_points"] = spawns

    # ---- camera
    cams = []
    for fid, d in sc.iter_cls(20):
        go = sc.go_of(fid)
        cams.append(OrderedDict([("gameObject", sc.path_of(go)), ("active_by_default", sc.active_in_hierarchy(go)),
                                 ("enabled", bool(d.get("m_Enabled", 1))), ("fov", d.get("field of view")),
                                 ("orthographic", bool(d.get("orthographic"))), ("near", d.get("near clip plane")),
                                 ("far", d.get("far clip plane")), ("depth", d.get("m_Depth")),
                                 ("cullingMask", (d.get("m_CullingMask") or {}).get("m_Bits")),
                                 ("transform", xform(sc, go))]))
    wcam = [OrderedDict([("gameObject", sc.path_of(sc.go_of(f)))] + [(k, ser_value(sc, v)) for k, v in strip(d).items()])
            for f, _, d in sc.iter_monos(["WorldCamera"])]
    zones = []
    for f, _, d in sc.iter_monos(["FixedCameraZone"]):
        go = sc.go_of(f)
        fv = ref_id(d.get("_fixedView"))[0]
        fvgo = sc.go_of(fv)
        zones.append(OrderedDict([("gameObject", sc.path_of(go)), ("active_by_default", sc.active_in_hierarchy(go)),
                                  ("transitionTime", d.get("_transitionTime")),
                                  ("fixedView", {"gameObject": sc.path_of(fvgo), "transform": xform(sc, fvgo)} if fv else None),
                                  ("trigger_colliders", colliders(sc, go)), ("transform", xform(sc, go))]))
    trackers = []
    for f, _, d in sc.iter_monos(["PlayerHitTracker"]):
        go = sc.go_of(f)
        trackers.append(OrderedDict([("gameObject", sc.path_of(go)), ("active_by_default", sc.active_in_hierarchy(go)),
                                     ("onEnter", calls_of(sc, d.get("onEnter"))), ("onExit", calls_of(sc, d.get("onExit"))),
                                     ("controller_fields", sorted(set(refs.get(f, []) + refs.get(go, [])))),
                                     ("colliders", colliders(sc, go)), ("transform", xform(sc, go))]))
    out["camera"] = OrderedDict([("world_camera", wcam), ("cameras", cams), ("fixed_camera_zones", zones),
                                 ("notes", "WorldCamera orbits _target at _distance with _verticalAngle/_horizontalAngle; FixedCameraZone swaps to the (inactive) fixedView camera transform while the player is inside its trigger, blending over transitionTime. The zone cameras are disabled GameObjects used only as pose references.")])
    out["trigger_zones"] = trackers

    # ---- navigation
    nms = next((d for _, d in sc.iter_cls(196)), {})
    nmd = ref_id(nms.get("m_NavMeshData"))[1]
    wi = [OrderedDict([("gameObject", sc.path_of(sc.go_of(f)))] + [(k, ser_value(sc, v)) for k, v in strip(d).items()])
          for f, _, d in sc.iter_monos(["WorldInput"])]
    pfe = [strip(d) for _, _, d in sc.iter_monos(["PathFollowEffect"])]
    for p in pfe:
        for k in list(p):
            if isinstance(p[k], dict):
                p[k] = ser_value(sc, p[k])
    out["navigation"] = OrderedDict([
        ("navmesh_data", meta_index().get(nmd, nmd) if nmd else None),
        ("navmesh_build_settings", nms.get("m_BuildSettings")),
        ("world_input", wi), ("quest_path_display", pfe),
        ("notes", "Point-and-click movement on a baked NavMesh (Unity NavMeshAgent + CharacterPathingController walk/run thresholds). For the web rebuild, the navmesh must be re-derived from the glb floor geometry (inferred); NavMeshData assets are binary-only in the export.")])

    # ---- audio
    auds = []
    for fid, d in sc.iter_cls(82):
        go = sc.go_of(fid)
        g = ref_id(d.get("m_audioClip"))[1]
        auds.append(OrderedDict([("gameObject", sc.path_of(go)), ("clip", meta_index().get(g, g) if g else None),
                                 ("volume", d.get("m_Volume")), ("pitch", d.get("m_Pitch")), ("loop", bool(d.get("Loop"))),
                                 ("playOnAwake", bool(d.get("m_PlayOnAwake"))), ("enabled", bool(d.get("m_Enabled", 1))),
                                 ("controller_fields", sorted(set(refs.get(fid, []))))]))
    out["audio_sources"] = auds
    rt = RUNTIME.get(name) or {}
    out["music"] = OrderedDict([("music", rt.get("music")), ("ambience", rt.get("ambience")),
                                ("note", "Music/ambience are not scene AudioSources: the controller's get_music/get_ambience resource IDs are played on the persistent SoundManager layers (global.sound_manager_layers, loop=true, volume 1) by FadeInMusic.")])

    # ---- ui panels (MessagePanel / TogglingElement + localization keys under them)
    keys = {}
    for f, cl, d in sc.iter_monos(["LocalizeTextMeshProUGUI", "LocalizeUnityText"]):
        keys[sc.path_of(sc.go_of(f))] = d.get("_fieldName")
    panels = []
    for f, cl, d in sc.iter_monos(["MessagePanel", "TogglingElement"]):
        p = sc.path_of(sc.go_of(f))
        panels.append(OrderedDict([("kind", cl), ("gameObject", p),
                                   ("localization_keys", OrderedDict(sorted((k[len(p) + 1:], v) for k, v in keys.items() if k.startswith(p + "/")))),
                                   ("controller_fields", sorted(set(refs.get(f, []) + refs.get(sc.go_of(f), []))))]))
    out["ui_panels"] = panels
    loose = {k: v for k, v in keys.items() if not any(k.startswith(p["gameObject"] + "/") for p in panels)}
    if loose:
        out["ui_text_keys"] = OrderedDict(sorted(loose.items()))
    return out


def main():
    d, convs = load_dialogue()
    convs_used = {}
    scenes = [build_scene(n, convs, convs_used) for n in PLAY_ORDER]

    # sound manager layers (persistent, Launcher scene)
    sm = None
    try:
        ls = Scene(LAUNCHER_SCENE)
        for f, _, dd in ls.iter_monos(["SoundManager"]):
            sm = {}
            for k in ("_musicLayer", "_ambienceLayer"):
                a = ref_id(dd.get(k))[0]
                ad = ls.docs[a]["data"]
                sm[k] = {"gameObject": ls.path_of(ls.go_of(a)), "volume": ad.get("m_Volume"),
                         "loop": bool(ad.get("Loop")), "playOnAwake": bool(ad.get("m_PlayOnAwake"))}
    except Exception as ex:  # pragma: no cover
        sm = {"error": str(ex)}

    gc = {}
    with open(GC_PREFAB, encoding="utf-8") as f:
        for line in f:
            s = line.strip()
            if s.startswith(("_startSceneName:", "_startEntryPoint:")):
                k, v = s.split(":", 1)
                gc[k] = v.strip()

    dialogue = OrderedDict()
    for t, c in convs.items():
        c = OrderedDict(c)
        c["started_by"] = convs_used.get(t, [])
        if not c["started_by"]:
            extra = {"Attendant_Interruption_Barks": ["Castle_WaitingRoom: Controller_Castle_WaitingRoom.Start / Attendant_OnBarkEnd (DialogueManager.Bark loop)"]}
            c["started_by"] = extra.get(t, [])
        dialogue[t] = c
    missing = sorted({t for t in convs_used if t not in convs})

    summary = OrderedDict()
    for s in scenes:
        kinds = {}
        for i in s["interactables"]:
            kinds[i["kind"]] = kinds.get(i["kind"], 0) + 1
        summary[s["scene"]] = {"interactables": len(s["interactables"]), "by_kind": kinds,
                               "enabled_by_default": sum(1 for i in s["interactables"] if i["enabled_by_default"])}

    doc = OrderedDict([
        ("generated_by", "tools/specs/castle_interactions.py"),
        ("sources", ["extracted/unity/ExportedProject/Assets/CastleQuest/Assets/Scenes/Castle_*.unity",
                     "extracted/data/dialogue.json",
                     "extracted/decompiled/World.Interactions.*.c, World.State.RequireQuestState.c",
                     "extracted/decompiled/Scoutible.Game.CastleQuest.{GameController,WorldController,CastleProgress}.c",
                     "extracted/decompiled/Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_*.c",
                     "extracted/il2cpp/dump.cs, stringliteral.json",
                     "Launcher/Assets/Scenes/Launcher_Initialization.unity (SoundManager)"]),
        ("field_notes", {
            "transform": "world-space position (Unity units, Y up), euler degrees (ZXY), lossy scale; computed through the serialized transform hierarchy",
            "enabled_by_default": "serialized state only (GameObject active in hierarchy AND component enabled AND interactible). Controllers override this in Start(); see runtime_gating and scenes[].controller.runtime.start_states",
            "logs": "event emitted on tap: LookInteraction -> interact_object/objectID, TalkInteraction -> interact_npc/npc._actorName",
            "starts_conversation": "TalkInteraction.title, or the ConversationTrigger.conversation reached through onInteract->TryStartConversation (null = target missing)",
            "requires_quest_state": "always null: no RequireQuestState components exist in Castle scenes; quest gating lives in the controllers",
            "controller_fields": "Controller_Castle_* serialized fields that reference this object",
        }),
        ("summary", summary),
        ("global", OrderedDict([("game_controller_prefab", dict(gc, asset="Resources/castlequest/prefabs/GameController.prefab")),
                                ("sound_manager_layers", sm),
                                ("quests", d.get("quests")), ("variables", d.get("variables")),
                                ("actors", {k: v.get("Name") for k, v in d["actors"].items()})]
                               + list(GLOBAL_RUNTIME.items()))),
        ("scenes", scenes),
        ("dialogue", dialogue),
        ("conversations_referenced_but_missing_from_db", missing),
        ("conversations_never_started_by_scene_objects", sorted(t for t, c in dialogue.items() if not c["started_by"])),
    ])
    os.makedirs(os.path.dirname(OUT), exist_ok=True)
    with open(OUT, "w", encoding="utf-8") as f:
        json.dump(doc, f, indent=1, ensure_ascii=False)
    print("wrote", OUT)
    for k, v in summary.items():
        print(f"  {k:22s} {v}")
    print("  missing conversations:", missing)


if __name__ == "__main__":
    main()
