// Scoutible.Game.CastleQuest.WorldController: base of the Castle world scene
// controllers (City, Bar, Courtyard, WaitingRoom, WaitingRoom2, ThroneRoom).
// Source: extracted/decompiled/Scoutible.Game.CastleQuest.WorldController.c
// Spec: specs/EVENTS.md CQ-01 parameters_scene; CASTLE_SCENES.md section 0.
//
// Lifecycle (the app shell drives it):
//   const c = createCastleSceneController(name, { game })   // OnEnable: hooks conversation events
//   c.start()                                            // Start (after ctx.scenes.current = name)
//   ...player input: c.world.input.tap(...), nav.arrived() ...
//   c.onLeavingScene(nextScene)  // AppStateController.onSceneTransitionStart (also fired by
//                                // ctx.bus 'sceneTransitionStart' if the app shell emits it)
//   c.dispose()                                          // OnDisable / scene unload
//
// Emits:
//   'questDestination'  {from, to}     PathFollowEffect target (to = object path or null)
//   'cameraEnabled'     boolean        WorldCamera.enabled
//   'overlayCamera'     boolean        overlay camera GameObject active
//   'warp'              {characterId, position, rotation, entryPoint}
// plus everything the World emits is reachable through c.world.

import { Emitter } from '../core/emitter.js';
import { World } from '../world/world.js';

export class WorldController extends Emitter {
  /** Unity scene name this controller runs in (subclasses set it). */
  static SCENE = '';

  /**
   * @param {object} opts
   * @param {import('./gameController.js').GameController} opts.game
   * @param {object} [opts.ctx]        defaults to game.ctx
   * @param {object} [opts.sceneData]  castle.json scene record (defaults to game.castleData.scenes[SCENE])
   * @param {object} [opts.view]
   * @param {object} [opts.config]     CASTLE_CONFIG overrides (defaults to game.config)
   */
  constructor({ game, ctx = game.ctx, sceneData, view = game.view, config = game.config, sceneName } = {}) {
    super();
    this.game = game;
    this.ctx = ctx;
    this.view = view;
    this.config = config;
    this.sceneName = sceneName ?? this.constructor.SCENE;
    this.world = new World({
      sceneName: this.sceneName,
      sceneData: sceneData ?? game.castleData?.scenes?.[this.sceneName],
      dialogue: game.dialogue,
      logger: ctx.logger,
      goToScene: (s, e) => game.goToScene(s, e),
      warn: ctx.warn,
    });
    this.cameraEnabled = true;
    this.entryPointUsed = null;
    this.questDestination = null;
    this._left = false;
    this._disposed = false;
    this.onEnable();
  }

  get music() { return ''; }
  get ambience() { return ''; }
  get input() { return this.world.input; }
  get playerCharacter() { return this.world.player; }

  awake() {}

  /** OnEnable: GameController.onConversationStart/End and AppStateController.onSceneTransitionStart. */
  onEnable() {
    this._offs = [
      this.game.on('conversationStart', (t) => this.onConversationStart(t)),
      this.game.on('conversationEnd', (t) => this.onConversationEnd(t)),
      this.ctx.bus.on('sceneTransitionStart', (next) => this.onLeavingScene(typeof next === 'string' ? next : next?.scene ?? next?.next ?? '')),
    ];
  }
  /** OnDisable. */
  onDisable() { for (const off of this._offs ?? []) off(); this._offs = []; }

  /** Start: warp to the entry point, enable agent/camera/input, show the quest panel, log parameters_scene. */
  start() {
    const entry = this.ctx.scenes.entryPoint;
    const player = this.world.player;
    if (entry && player) {
      const ep = this.world.entryPoint(entry);
      if (ep) {
        this.entryPointUsed = ep.name;
        player.nav.warp(ep.transform?.position ?? null, ep.transform?.euler ?? null, entry);
        this.emit('warp', { characterId: player.id, position: ep.transform?.position ?? null, rotation: ep.transform?.euler ?? null, entryPoint: entry });
      }
    }
    if (player) player.nav.enabled = true;
    this._setCamera(true);
    this.world.input.inputEnabled = true;
    this.game.questDisplay.panel.showImmediate();
    this.logEventEnter();
  }

  update() {}

  _setCamera(on) { this.cameraEnabled = on; this.emit('cameraEnabled', on); }

  /** OnConversationStart: input off, player stopped, world camera off, overlay camera off, quest panel hidden. */
  onConversationStart() {
    this.world.input.inputEnabled = false;
    this.world.player?.nav.stop(false);
    this._setCamera(false);
    this.emit('overlayCamera', false);
    this.game.questDisplay.panel.hide();
  }

  /** OnConversationEnd: input, camera, overlay camera and quest panel back. Subclasses add their handling. */
  onConversationEnd() {
    this.world.input.inputEnabled = true;
    this._setCamera(true);
    this.emit('overlayCamera', true);
    this.game.questDisplay.panel.show();
  }

  /** OnLeavingScene(next): input off and EventLogger.Send() (flush). Runs once. */
  onLeavingScene(nextSceneName) {
    if (this._left) return false;
    this._left = true;
    this.world.input.inputEnabled = false;
    this.ctx.logger.send();
    return true;
  }

  dispose() {
    if (this._disposed) return;
    this._disposed = true;
    this.onDisable();
    this.world.dispose();
  }

  /** SetQuestDestination(transform path): PathFollowEffect from the player to it; null clears. */
  setQuestDestination(destination) {
    this.questDestination = destination ?? null;
    this.emit('questDestination', { from: this.world.player?.id ?? null, to: this.questDestination });
  }
  clearQuestDestination() { this.setQuestDestination(null); }

  showNewQuest(questText) { this.game.questDisplay.showNewQuest(questText); }
  /** ClearQuest: hides the primary quest holder and plays QuestComplete. */
  clearQuest() {
    this.game.questDisplay.primaryQuestHolder.hide();
    this.game.playOneshot('CastleQuest/Audio/QuestComplete');
  }

  /** FadeInMusic: music (and ambience) from volume 0 up to 1.0 over 0.8 s on the persistent SoundManager. */
  fadeInMusic() {
    const music = this.music;
    if (music) {
      this.game.audio({ type: 'playMusic', resource: music, volume: 0 });
      this.game.audio({ type: 'fadeMusic', target: this.config.musicFadeInTarget, duration: this.config.musicFadeInDuration });
    }
    const amb = this.ambience;
    if (amb) {
      this.game.audio({ type: 'playAmbience', resource: amb, volume: 0 });
      this.game.audio({ type: 'fadeAmbience', target: this.config.ambienceFadeInTarget, duration: this.config.ambienceFadeInDuration });
    }
  }
  fadeOutMusic() {
    this.game.audio({ type: 'fadeMusic', target: 0, duration: this.config.musicFadeOutDuration });
    this.game.audio({ type: 'fadeAmbience', target: 0, duration: this.config.ambienceFadeOutDuration });
  }

  /** LogEventEnter: parameters_scene {} (CQ-01). */
  logEventEnter() { this.ctx.logger.log('parameters_scene', {}); }
  logEventConversationStart() {}
  logEventConversationEnd() {}

  // helpers for subclasses
  /** Interaction component referenced by a serialized controller field. */
  fi(name) { return this.world.fieldInteraction(name); }
  /** GameObject.SetActive on the object a controller field points to. */
  setFieldActive(name, active) {
    const p = this.world.field(name);
    if (typeof p === 'string') this.world.objects.setActive(p, active);
  }
}
