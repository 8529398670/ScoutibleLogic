// Tunable values for the app shell, from the scenes. Constructors take overrides.

export const APP_CONFIG = {
  // Launcher_Initialization.unity, AppStateController._loginSceneName / _startSceneName
  loginSceneName: 'Login',
  startSceneName: 'Launcher_MainMenu',
  // Launcher_Initialization.unity, SceneLoader._loadingSceneName
  loadingSceneName: 'Loading',
};

export const LOCALIZATION_CONFIG = {
  // Launcher_Initialization.unity, LocalizationManager._defaultLanguage / _textTableBundleName
  defaultLanguage: 'en',
  textTableBundleName: 'localization',
};

export const MAIN_MENU_CONFIG = {
  // Launcher_MainMenu.unity, MainMenuController list sizes
  backgroundUnlockDisplayCount: 4, // _backgroundUnlockDisplays
  backgroundModuleDisplayCount: 3, // _backgroundModuleDisplays
  introTooltipCount: 3,            // _introTooltips (Step1..Step3 bubbles)
  introIconCount: 3,               // _introIconAnims (Thumb_Avatar, Thumb_Castle, Thumb_Temple)
  introUnlockDisplayCount: 2,      // _introUnlockDisplays (Unlock_Castle, Unlock_Temple)
};

export const CONSTELLATION_CONFIG = {
  // ConstellationDisplay..ctor: PHASE_POINT_COUNTS (global-metadata.dat @0x28EC05)
  phasePointCounts: [3, 5, 7, 9],
  // Login.unity / Launcher_MainMenu.unity ConstellationDisplay
  lineAnimDuration: 1,
  initialActiveCount: 8,
  pointCount: 9,
  // ConstellationLine _start/_end as indices into _points (same in all three scenes)
  lines: [[0, 1], [0, 2], [1, 2], [1, 3], [2, 3], [2, 4], [3, 4], [0, 5], [3, 5], [0, 6], [2, 6], [4, 7], [6, 7], [5, 8], [6, 8]],
};
