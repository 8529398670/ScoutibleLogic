// The game context: one object holding the services that were Unity
// singletons/statics in the original (SaveCache, EventLogger, Progression,
// AppStateController's scene names, timing, RNG). Every module receives it.
//
//   const ctx = createContext({ prefs: new LocalStoragePrefs(), http: new FetchHttp() });
//   each animation frame: ctx.scheduler.tick(dtSeconds)
import { Emitter } from './emitter.js';
import { Scheduler } from './scheduler.js';
import { SystemClock } from './clock.js';
import { MemoryPrefs, SaveCache } from './storage.js';
import { FakeHttp } from './http.js';
import { EventLogger } from './eventLogger.js';
import { Progression } from './progression.js';

export const DEFAULT_EVENTS_URL = 'https://main-api-dot-scoutible-app.appspot.com/api/v1/games/launcher/events';

export function createContext({
  prefs = new MemoryPrefs(),
  http = new FakeHttp(),
  clock = new SystemClock(),
  scheduler = new Scheduler(),
  device = {},
  analytics,
  rng = Math.random,
  warn = () => {},
  eventsURL,
} = {}) {
  const ctx = {
    prefs, http, clock, scheduler, device, rng, warn,
    bus: new Emitter(), // app-wide notifications for the UI
    // AppStateController's scene bookkeeping. The app shell (app/appState.js)
    // owns transitions; everything else only reads these.
    scenes: { current: '', previous: '', next: '', entryPoint: '' },
    urls: { events: eventsURL ?? DEFAULT_EVENTS_URL },
  };
  ctx.currentSceneName = () => ctx.scenes.current;
  ctx.saveCache = new SaveCache(prefs);
  ctx.logger = new EventLogger({
    prefs, clock, scheduler, http, device, warn,
    eventsURL: () => ctx.urls.events,
    currentSceneName: ctx.currentSceneName,
  });
  ctx.progression = new Progression({
    saveCache: ctx.saveCache, logger: ctx.logger, currentSceneName: ctx.currentSceneName, analytics,
  });
  return ctx;
}
