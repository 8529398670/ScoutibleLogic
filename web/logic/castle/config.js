// Castle Quest tunables: serialized values and constants from the code.
export const CASTLE_CONFIG = Object.freeze({
  // GameController.prefab (Resources/castlequest/prefabs/GameController.prefab)
  startSceneName: 'Castle_City',   // _startSceneName
  startEntryPoint: '',             // _startEntryPoint
  // QuestManager._uiVisibleScenes (same prefab)
  uiVisibleScenes: ['Castle_City', 'Castle_Bar', 'Castle_Courtyard', 'Castle_WaitingRoom',
    'Castle_WaitingRoom2', 'Castle_ChangingRoom', 'Castle_ThroneRoom'],
  // Controller_Castle_WaitingRoom2 ctor: _timeRemaining = 60.0 (not serialized)
  clerkWaitSeconds: 60,
  // WorldController.FadeInMusic / FadeOutMusic (SoundManager fade target / duration)
  musicFadeInTarget: 1.0, musicFadeInDuration: 0.8,
  ambienceFadeInTarget: 1.0, ambienceFadeInDuration: 0.8,
  musicFadeOutDuration: 0.8, ambienceFadeOutDuration: 0.8,
  // Controller_Castle_Bar.FadeInMusic: ambience to 0.5 over 2.0 s
  barAmbienceFadeTarget: 0.5, barAmbienceFadeDuration: 2.0,
  // Controller_Castle_City.IntroPopup3_OnInactive: introMusicLayer.PlayDelayed(0.5)
  introMusicDelay: 0.5,
  // Controller_Castle_Ending.Start: music pitch 2.0 (indirect call, inferred), FadeMusic(1.0, 0.0)
  endingMusicPitch: 2.0,
  // Controller_Castle_ChangingRoom.GetEventColorName table (0x19480c0; order inferred, see CASTLE_SCENES.md)
  clothingColorNames: ['black', 'red', 'flamboyant'],
  // QuestCompass ctor: _interpDistanceMin 0.01, _interpDistanceMax 5
  compassInterpDistanceMin: 0.01, compassInterpDistanceMax: 5,
});

/** Audio resource ids (SoundManager, Resources/castlequest/audio/<Name>.ogg). */
export const AUDIO = Object.freeze({
  cityMusic: 'CastleQuest/Audio/Castle_City_Music',
  throneRoomMusic: 'CastleQuest/Audio/Castle_ThroneRoom_Music',
  introMusic: 'CastleQuest/Audio/Castle_Intro_Music',
  barMusic: 'CastleQuest/Audio/Castle_Bar_Music',
  barAmbience: 'CastleQuest/Audio/Castle_Bar_Ambience',
  courtyardMusic: 'CastleQuest/Audio/Castle_Courtyard_Music',
  interiorMusic: 'CastleQuest/Audio/Castle_Interior_Music',
  questAccept: 'CastleQuest/Audio/QuestAccept',
  questComplete: 'CastleQuest/Audio/QuestComplete',
  daggerEquip: 'CastleQuest/Audio/DaggerEquip',
  click: 'click',
  click2: 'click2',
});

/** Localization keys used by Castle Quest logic. */
export const TEXT = Object.freeze({
  warnKing: 'castle_quest_warn_king',
  gatherInfo: 'castle_quest_gather_info',
  deliverInfo: 'castle_quest_deliver_info',
  clothingPrompt: 'castle_clothing_prompt_', // + 0/1/2 or "final"
});

export const CASTLE_SCENES = Object.freeze(['Castle_City', 'Castle_Bar', 'Castle_Courtyard', 'Castle_WaitingRoom',
  'Castle_WaitingRoom2', 'Castle_ChangingRoom', 'Castle_ThroneRoom', 'Castle_Ending']);
