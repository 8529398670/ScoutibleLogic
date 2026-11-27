// Dialogue System display settings, from the Dialogue Manager serialized in
// extracted/unity/ExportedProject/Assets/Resources/castlequest/prefabs/GameController.prefab
// (DialogueSystemController.displaySettings; conversationOverrideSettings.useOverrides = 0,
// so the plain subtitle/camera/input settings apply).

export const DIALOGUE_CONFIG = Object.freeze({
  // displaySettings.subtitleSettings
  showNPCSubtitlesDuringLine: true,
  showNPCSubtitlesWithResponses: true,
  showPCSubtitlesDuringLine: true,
  skipPCSubtitleAfterResponseMenu: false,
  subtitleCharsPerSecond: 15,
  minSubtitleSeconds: 2,
  /** continueButton: 3 = ContinueButtonMode.OptionalBeforeResponseMenu (lines still auto-advance). */
  continueButton: 3,
  // displaySettings.cameraSettings
  defaultSequence: 'Delay({{end}}); LookAt(speaker,listener,1)',
  defaultPlayerSequence: 'Delay({{end}})',
  defaultResponseMenuSequence: '',
  // displaySettings.inputSettings
  alwaysForceResponseMenu: false,
  includeInvalidEntries: false,
  responseTimeout: 0,
  // displaySettings.barkSettings
  allowBarksDuringConversations: true,
  // DialogueSystemController
  allowSimultaneousConversations: false,
  // DialogueTrackableBarkUI ctor: duration = 4.0 (UnityUIBarkUI.duration)
  barkDuration: 4,
  /**
   * Port option (not in the original): when true a subtitle only ends on
   * continue() instead of after its sequence. The UI may also implement
   * view.playSubtitle(subtitle) returning a promise to control pacing.
   */
  waitForContinue: false,
});
