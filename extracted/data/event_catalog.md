# Analytics event catalog

Generated from `extracted/decompiled` by `tools/event_catalog.py`. Every game event goes through
`EventLogger` as `{event_type, scene, timestamp, value, aux}`. Values below are the string literals
used in the same method (keys, enum-like values, object IDs), so treat them as hints, not exact payloads.

## By event type

### `animation_event`
- Scoutible.Game.CastleQuest.GameController$$LogEventDisplayQuest: `Event_logged_without_a_user__Category__`, `quest_panel`
- Scoutible.Game.Minefield.MinefieldGame$$LogEventReveal: `Event_logged_without_a_user__Category__`, `minefield_hint`, `show`

### `app_stop`
- Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationPause: `pause`, `unpause`
- Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationQuit: `Game_Exit`, `exit`

### `camera_angle`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonFemale_OnClick: `AvatarBuilder_Audio_TutorialOpen`, `ResetAngleRoutine`, `RotateCamera`, `SelectItem`, `button_next_phase`, `click2`, `gender_female`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonMale_OnClick: `AvatarBuilder_Audio_TutorialOpen`, `ResetAngleRoutine`, `RotateCamera`, `SelectItem`, `button_next_phase`, `click2`, `gender_male`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$OnGenderButtonSelected: `AvatarBuilder_Audio_TutorialOpen`, `ResetAngleRoutine`, `RotateCamera`, `SelectItem`, `button_next_phase`, `click2`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$PoseToggle_OnSelect: `Coroutines_can_only_be_stopped_on_a_MonoBehaviour`, `ResetAngleRoutine`, `click`, `methodName_is_null_or_empty`, `pose_select`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$Update: `BlockRotation`, `ResetAngleRoutine`, `RotateCamera`
- Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass132_0$$<RefreshPoseOptions>b__0: `Coroutines_can_only_be_stopped_on_a_MonoBehaviour`, `ResetAngleRoutine`, `click`, `methodName_is_null_or_empty`, `pose_select`

### `change_phase`
- Scoutible.Game.Fishing.FishingGame$$LogEventStateChange: `fish_phase`
- Scoutible.Game.LavaPattern.LavaPattern$$LogEventPhase: `lava_phase`
- Scoutible.Game.LavaPattern.LavaPattern$$ToNextPhase: `lava_phase`
- Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundStart: `minefield_phase`

### `change_scene`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteConfirm_OnClick: `button_complete_confirm`, `click2`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonRestart_OnClick: `Game_Reset_AvatarBuilder`, `button_restart`, `click2`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ChangeSection: `Event_logged_without_a_user__Category__`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$InitProgressState

### `change_state`
- Scoutible.Game.Fishing.FishingGame$$LogGameState: `fish_position`, `line_tension`

### `dialogue_bark`
- Scoutible.Game.Common.Dialogue.DialogueTrackableBarkUI$$Bark: `_`

### `dialogue_convo`
- Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$ShowSubtitle: `_`

### `end_round`
- Scoutible.Game.LavaPattern.LavaPattern$$LogEventEnd
- Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundComplete

### `end_scene`
- Scoutible.Game.Fishing.FishingGame$$LogEventEnd: `abort`, `abort_button`, `failure`, `fish_`, `fish_break`, `fish_escape`, `interact_ui`, `outcome`, `success`

### `interact_dialogue`
- Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$OnClick: `_`, `click2`

### `interact_npc`
- World.Interactions.TalkInteraction$$Interact

### `interact_object`
- World.Interactions.LookInteraction$$Interact

### `interact_ui`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteCancel_OnClick: `button_complete_cancel`, `click2`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteConfirm_OnClick: `button_complete_confirm`, `click2`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonComplete_OnClick: `AvatarBuilder_Audio_TakePhoto`, `button_complete`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonExit_OnClick: `AvatarBuilder`, `Game_Module_Abort`, `button_module_exit`, `click2`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonFemale_OnClick: `AvatarBuilder_Audio_TutorialOpen`, `ResetAngleRoutine`, `RotateCamera`, `SelectItem`, `button_next_phase`, `click2`, `gender_female`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonMale_OnClick: `AvatarBuilder_Audio_TutorialOpen`, `ResetAngleRoutine`, `RotateCamera`, `SelectItem`, `button_next_phase`, `click2`, `gender_male`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonRestart_OnClick: `Game_Reset_AvatarBuilder`, `button_restart`, `click2`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonSectionNext_OnClick: `AvatarBuilder_Audio_TutorialOpen`, `RotateCamera`, `SelectItem`, `button_next_phase`, `click2`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonSectionPrev_OnClick: `AvatarBuilder_Audio_TutorialOpen`, `RotateCamera`, `SelectItem`, `button_previous_phase`, `click2`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogInteraction: `Event_logged_without_a_user__Category__`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$OnGenderButtonSelected: `AvatarBuilder_Audio_TutorialOpen`, `ResetAngleRoutine`, `RotateCamera`, `SelectItem`, `button_next_phase`, `click2`
- Scoutible.Game.CastleQuest.GameController$$ExitButton_OnClick: `CastleQuest`, `Game_Module_Abort`, `Variable__LostDagger__`, `button_module_exit`, `click`
- Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$CancelButton_OnClick: `click`, `clothing_cancel`
- Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$ConfirmButton_OnClick: `Castle_ThroneRoom`, `ChangeClothes`, `click2`, `clothing_confirm`
- Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$OptionButton_OnClick: `castle_outfit`, `click`, `clothing_button_`, `object_id`, `outfit_color`
- Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom.<>c__DisplayClass12_0$$<OnEnable>b__0: `castle_outfit`, `click`, `clothing_button_`, `object_id`, `outfit_color`
- Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Ending$$ExitButton_OnClick: `Variable__LostDagger__`, `button_exit`
- Scoutible.Game.Common.Controllers.LoginSceneController$$FeedbackButton_OnClick: `button_feedback`, `click`
- Scoutible.Game.Common.Controllers.LoginSceneController$$LogoutButton_OnClick: `Coroutines_can_only_be_stopped_on_a_MonoBehaviour`, `button_logout`, `click`, `login_startup_spinner_logout`, `routine_is_null`
- Scoutible.Game.Common.Controllers.LoginSceneController$$ResetProgressButton_OnClick: `Game_Reset_All_Confirm`, `button_reset_progress`, `click`
- Scoutible.Game.Common.Controllers.LoginSceneController$$SendDataContinueButton_OnClick: `Game_View_Home`, `button_send_data_complete`, `click`, `progress`, `team`
- Scoutible.Game.Common.Controllers.LoginSceneController$$TermsUpdateLogoutButton_OnClick: `Coroutines_can_only_be_stopped_on_a_MonoBehaviour`, `button_terms_logout`, `click`, `login_startup_spinner_logout`, `routine_is_null`
- Scoutible.Game.Fishing.FishingGame$$ExitButton_OnClick: `Fishing`, `Game_Module_Abort`, `abort`, `button_module_exit`, `click`
- Scoutible.Game.Fishing.FishingGame$$LogEventReel: `fish_reel`, `phase`
- Scoutible.Game.LavaPattern.GameController$$ExitButton_OnClick: `Game_Module_Abort`, `LavaPattern`, `button_module_exit`, `click`
- Scoutible.Game.Minefield.MinefieldGame$$ExitButton_OnClick: `Game_Module_Abort`, `Minefield`, `button_module_exit`, `click`
- Scoutible.Game.Minefield.MinefieldGame$$HintButton_OnClick: `HintRoutine`, `SetLightIntensityRoutine`, `button_hint`, `click2`

### `item_acquire`
- Minigames.Common.CurrencyPickup$$Collect: `Base_Layer`, `Dead`, `Event_logged_without_a_user__Category__`, `Pickup`
- Minigames.Common.CurrencyPickup$$NotifyHit: `Event_logged_without_a_user__Category__`
- Minigames.Common.CurrencyPickup$$OnTriggerEnter: `Base_Layer`, `Dead`, `Event_logged_without_a_user__Category__`, `Pickup`
- Scoutible.Game.Fishing.FishingGame$$LogEventEnd: `abort`, `abort_button`, `failure`, `fish_`, `fish_break`, `fish_escape`, `interact_ui`, `outcome`, `success`

### `parameters_phase`
- Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundStart: `minefield_phase`

### `parameters_scene`
- Scoutible.Game.CastleQuest.WorldController$$LogEventEnter: `Event_logged_without_a_user__Category__`
- Scoutible.Game.Fishing.FishingGame$$LogEventStart: `fish_rarity`
- Scoutible.Game.LavaPattern.LavaPattern$$LogEventStart: `height`, `move_dur`, `period`, `phases`, `width`
- Scoutible.Game.Minefield.MinefieldGame$$LogEventStart: `num_rounds`

### `player_appearance_apparel`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogColorSelection: `_color`, `object_id`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogItemSelection
- Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$OptionButton_OnClick: `castle_outfit`, `click`, `clothing_button_`, `object_id`, `outfit_color`
- Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom.<>c__DisplayClass12_0$$<OnEnable>b__0: `castle_outfit`, `click`, `clothing_button_`, `object_id`, `outfit_color`

### `player_appearance_body`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$EyeLookUI_OnValueChanged: `Event_logged_without_a_user__Category__`, `SelectGaze`, `gaze_direction`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogEyeRotation: `Event_logged_without_a_user__Category__`, `gaze_direction`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogEyesSelection: `Event_logged_without_a_user__Category__`, `body_eyes`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogGenderSelection: `body_gender`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogMouthSelection: `Event_logged_without_a_user__Category__`, `body_mouth`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogPoseSelection: `Event_logged_without_a_user__Category__`, `body_pose`

### `player_position`
- Scoutible.Game.Common.Net.PositionTracker2D$$LateUpdate
- Scoutible.Game.LavaPattern.LavaPattern$$Land: `Coroutines_can_only_be_stopped_on_a_MonoBehaviour`, `DieRoutine`, `Event_logged_without_a_user__Category__`, `methodName_is_null_or_empty`
- Scoutible.Game.LavaPattern.LavaPattern$$PlayerCharacter_OnJumpComplete: `Coroutines_can_only_be_stopped_on_a_MonoBehaviour`, `DieRoutine`, `Event_logged_without_a_user__Category__`, `methodName_is_null_or_empty`

### `player_status`
- Scoutible.Game.LavaPattern.LavaPattern$$LogEventDeath: `Event_logged_without_a_user__Category__`, `death`
- Scoutible.Game.Minefield.MinefieldGame$$LogEventDeath: `Event_logged_without_a_user__Category__`, `death`

### `progress_game`
- Progression$$SetBool
- Progression$$SetInt
- Progression$$set_completedAvatar: `avatar_complete`
- Progression$$set_completedCastle: `castle_complete`
- Progression$$set_completedMinefield: `minefield_complete`
- Progression$$set_sentDemographics: `launcher_sent_demographics`
- Scoutible.Game.CastleQuest.CastleProgress$$set_completedGame: `castle_complete`
- Scoutible.Game.Common.Controllers.LoginSceneController$$ResetProgressButton_OnClick: `Game_Reset_All_Confirm`, `button_reset_progress`, `click`
- Scoutible.Game.Common.Controllers.LoginSceneController$$SubmitDemographics_OnSuccess: `launcher_sent_demographics`, `success`
- Scoutible.Game.Launcher.MainMenuController$$ShowMenu: `The_app_should_not_return_to_MainMenu_in_this_state_`

### `progress_scene`
- MinigameController$$LogEventEnd
- MinigameController$$LogEventStart
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteConfirm_OnClick: `button_complete_confirm`, `click2`
- Scoutible.Game.AvatarBuilder.ClothingSelectController$$InitProgressState
- Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$Start: `BarTalk`, `GetGirlMessage`, `GetGuardRequest`
- Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom$$OnConversationEnd: `Castle_Ending`, `WarnKing`
- Scoutible.Game.Fishing.FishingGame$$LogEventEnd: `abort`, `abort_button`, `failure`, `fish_`, `fish_break`, `fish_escape`, `interact_ui`, `outcome`, `success`
- Scoutible.Game.Fishing.FishingGame$$LogEventStart: `fish_rarity`
- Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundComplete

## By method

- **MinigameController$$LogEventEnd**: progress_scene
- **MinigameController$$LogEventStart**: progress_scene
- **Minigames.Common.CurrencyPickup$$Collect**: item_acquire
- **Minigames.Common.CurrencyPickup$$NotifyHit**: item_acquire
- **Minigames.Common.CurrencyPickup$$OnTriggerEnter**: item_acquire
- **Progression$$SetBool**: progress_game
- **Progression$$SetInt**: progress_game
- **Progression$$set_completedAvatar**: progress_game
- **Progression$$set_completedCastle**: progress_game
- **Progression$$set_completedMinefield**: progress_game
- **Progression$$set_sentDemographics**: progress_game
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteCancel_OnClick**: interact_ui
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteConfirm_OnClick**: change_scene, interact_ui, progress_scene
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonComplete_OnClick**: interact_ui
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonExit_OnClick**: interact_ui
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonFemale_OnClick**: camera_angle, interact_ui
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonMale_OnClick**: camera_angle, interact_ui
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonRestart_OnClick**: change_scene, interact_ui
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonSectionNext_OnClick**: interact_ui
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonSectionPrev_OnClick**: interact_ui
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$ChangeSection**: change_scene
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$EyeLookUI_OnValueChanged**: player_appearance_body
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$InitProgressState**: change_scene, progress_scene
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogColorSelection**: player_appearance_apparel
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogEyeRotation**: player_appearance_body
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogEyesSelection**: player_appearance_body
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogGenderSelection**: player_appearance_body
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogInteraction**: interact_ui
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogItemSelection**: player_appearance_apparel
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogMouthSelection**: player_appearance_body
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogPoseSelection**: player_appearance_body
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$OnGenderButtonSelected**: camera_angle, interact_ui
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$PoseToggle_OnSelect**: camera_angle
- **Scoutible.Game.AvatarBuilder.ClothingSelectController$$Update**: camera_angle
- **Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass132_0$$<RefreshPoseOptions>b__0**: camera_angle
- **Scoutible.Game.CastleQuest.CastleProgress$$set_completedGame**: progress_game
- **Scoutible.Game.CastleQuest.GameController$$ExitButton_OnClick**: interact_ui
- **Scoutible.Game.CastleQuest.GameController$$LogEventDisplayQuest**: animation_event
- **Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$CancelButton_OnClick**: interact_ui
- **Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$ConfirmButton_OnClick**: interact_ui
- **Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$OptionButton_OnClick**: interact_ui, player_appearance_apparel
- **Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom.<>c__DisplayClass12_0$$<OnEnable>b__0**: interact_ui, player_appearance_apparel
- **Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$Start**: progress_scene
- **Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Ending$$ExitButton_OnClick**: interact_ui
- **Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom$$OnConversationEnd**: progress_scene
- **Scoutible.Game.CastleQuest.WorldController$$LogEventEnter**: parameters_scene
- **Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationPause**: app_stop
- **Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationQuit**: app_stop
- **Scoutible.Game.Common.Controllers.LoginSceneController$$FeedbackButton_OnClick**: interact_ui
- **Scoutible.Game.Common.Controllers.LoginSceneController$$LogoutButton_OnClick**: interact_ui
- **Scoutible.Game.Common.Controllers.LoginSceneController$$ResetProgressButton_OnClick**: interact_ui, progress_game
- **Scoutible.Game.Common.Controllers.LoginSceneController$$SendDataContinueButton_OnClick**: interact_ui
- **Scoutible.Game.Common.Controllers.LoginSceneController$$SubmitDemographics_OnSuccess**: progress_game
- **Scoutible.Game.Common.Controllers.LoginSceneController$$TermsUpdateLogoutButton_OnClick**: interact_ui
- **Scoutible.Game.Common.Dialogue.DialogueTrackableBarkUI$$Bark**: dialogue_bark
- **Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$OnClick**: interact_dialogue
- **Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$ShowSubtitle**: dialogue_convo
- **Scoutible.Game.Common.Net.PositionTracker2D$$LateUpdate**: player_position
- **Scoutible.Game.Fishing.FishingGame$$ExitButton_OnClick**: interact_ui
- **Scoutible.Game.Fishing.FishingGame$$LogEventEnd**: end_scene, item_acquire, progress_scene
- **Scoutible.Game.Fishing.FishingGame$$LogEventReel**: interact_ui
- **Scoutible.Game.Fishing.FishingGame$$LogEventStart**: parameters_scene, progress_scene
- **Scoutible.Game.Fishing.FishingGame$$LogEventStateChange**: change_phase
- **Scoutible.Game.Fishing.FishingGame$$LogGameState**: change_state
- **Scoutible.Game.Launcher.MainMenuController$$ShowMenu**: progress_game
- **Scoutible.Game.LavaPattern.GameController$$ExitButton_OnClick**: interact_ui
- **Scoutible.Game.LavaPattern.LavaPattern$$Land**: player_position
- **Scoutible.Game.LavaPattern.LavaPattern$$LogEventDeath**: player_status
- **Scoutible.Game.LavaPattern.LavaPattern$$LogEventEnd**: end_round
- **Scoutible.Game.LavaPattern.LavaPattern$$LogEventPhase**: change_phase
- **Scoutible.Game.LavaPattern.LavaPattern$$LogEventStart**: parameters_scene
- **Scoutible.Game.LavaPattern.LavaPattern$$PlayerCharacter_OnJumpComplete**: player_position
- **Scoutible.Game.LavaPattern.LavaPattern$$ToNextPhase**: change_phase
- **Scoutible.Game.Minefield.MinefieldGame$$ExitButton_OnClick**: interact_ui
- **Scoutible.Game.Minefield.MinefieldGame$$HintButton_OnClick**: interact_ui
- **Scoutible.Game.Minefield.MinefieldGame$$LogEventDeath**: player_status
- **Scoutible.Game.Minefield.MinefieldGame$$LogEventReveal**: animation_event
- **Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundComplete**: end_round, progress_scene
- **Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundStart**: change_phase, parameters_phase
- **Scoutible.Game.Minefield.MinefieldGame$$LogEventStart**: parameters_scene
- **World.Interactions.LookInteraction$$Interact**: interact_object
- **World.Interactions.TalkInteraction$$Interact**: interact_npc
