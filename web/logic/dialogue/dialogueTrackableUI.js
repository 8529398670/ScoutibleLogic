// Scoutible.Game.Common.Dialogue.DialogueTrackableUI (UnityUIDialogueUI subclass)
// and DialogueTrackableBarkUI (UnityUIBarkUI subclass): the analytics part of
// the dialogue / bark UIs. Sources:
//   extracted/decompiled/Scoutible.Game.Common.Dialogue.DialogueTrackableUI.c
//   extracted/decompiled/Scoutible.Game.Common.Dialogue.DialogueTrackableBarkUI.c
// Spec: specs/EVENTS.md CMN-01 dialogue_convo, CMN-02 interact_dialogue, CMN-03 dialogue_bark.
//
// The visual dialogue panel is the UI's; it listens to the DialogueSystem
// events. These classes only log and keep the response timer.
//
// DialogueTrackableUI emits:
//   'responseTutorial' {visible}   the "respond" tutorial panel (_responseTutorial)
//   'sound'            {id}        one-shots ('click2' on a response click)

import { Emitter } from '../core/emitter.js';
import { float } from '../core/wire.js';
import { BasicDialogueUI } from './dialogueSystem.js';

export const KEY_ACK_RESPOND = 'castle_tutorial_ack_respond';

export class DialogueTrackableUI extends BasicDialogueUI {
  /**
   * @param {object} deps
   * @param {object} deps.ctx                     game context (logger, scheduler, saveCache, currentSceneName)
   * @param {object} [deps.analytics]             {logEvent(id, props)} (AnalyticsWrapper)
   * @param {boolean} [deps.hasResponseTutorial]  the prefab's _responseTutorial is assigned (true in Castle Quest)
   */
  constructor({ ctx, analytics, hasResponseTutorial = true }) {
    super();
    this.ctx = ctx;
    this.analytics = analytics ?? ctx.progression?.analytics ?? { logEvent() {} };
    this.hasResponseTutorial = hasResponseTutorial;
    this.events = new Emitter();
    this._responseTime = 0;
    this._responseTimeTotal = 0;
    this._openTimestamp = 0;
    this._subtitleCount = 0;
    this._responseCount = 0;
    this._off = ctx.scheduler.onUpdate((dt) => this.update(dt));
  }
  dispose() { this._off?.(); }

  get responseTime() { return this._responseTime; }

  /** Update: _responseTime += Time.deltaTime (scaled game time). */
  update(dt) { this._responseTime += dt; }

  open() {
    this._openTimestamp = this.ctx.scheduler.time;
    this._responseTimeTotal = 0;
    this._subtitleCount = 0;
    this._responseCount = 0; // the original clears both ints with one 8-byte store
  }

  /** Close: AnalyticsWrapper "Game_Dialogue_Convo" with the average line / response durations. */
  close() {
    const elapsed = this.ctx.scheduler.time - this._openTimestamp;
    this.analytics.logEvent('Game_Dialogue_Convo', {
      Average_Line_Duration: elapsed / this._subtitleCount,
      Average_Response_Duration: this._responseTimeTotal / this._responseCount,
    });
  }

  /** ShowSubtitle: logs dialogue_convo "<Title>_<entryID>" (CMN-01). */
  showSubtitle(subtitle) {
    const title = subtitle.conversationTitle;
    this.ctx.logger.log('dialogue_convo', `${title}_${subtitle.entryId}`);
    this._subtitleCount++;
  }

  /** ShowResponses: shows the response tutorial until acknowledged, resets the response timer. */
  showResponses() {
    if (!this.acknowledgedTutorialRespond && this.hasResponseTutorial) this.events.emit('responseTutorial', { visible: true });
    this._responseTime = 0;
  }

  /** OnClick(response): logs interact_dialogue "<Title>_<destinationEntry.id>", aux = response time (CMN-02). */
  onClick(response) {
    const conv = this.dialogue?.db.getConversation(response.conversationId);
    if (this.hasResponseTutorial) {
      this.acknowledgedTutorialRespond = true;
      this.events.emit('responseTutorial', { visible: false });
    }
    if (conv) {
      this.ctx.logger.log('interact_dialogue', `${conv.title}_${response.destinationEntry.id}`, float(this._responseTime));
      this._responseTimeTotal += this._responseTime;
      this._responseCount++;
      this.events.emit('sound', { id: 'click2' });
      super.onClick(response);
    }
  }

  // CastleProgress.acknowledgedTutorialRespond (castle_tutorial_ack_respond)
  get acknowledgedTutorialRespond() { return this.ctx.saveCache.getInt(KEY_ACK_RESPOND, 0) !== 0; }
  set acknowledgedTutorialRespond(v) { this.ctx.saveCache.setInt(KEY_ACK_RESPOND, v ? 1 : 0); }
}

export class DialogueTrackableBarkUI {
  constructor({ ctx }) { this.ctx = ctx; this.duration = 4; }
  /** Bark(subtitle): logs dialogue_bark "<Title>_<entryID>" (CMN-03), then the base UI shows it. */
  bark(subtitle) {
    this.ctx.logger.log('dialogue_bark', `${subtitle.conversationTitle}_${subtitle.entryId}`);
  }
  hide() {}
}
