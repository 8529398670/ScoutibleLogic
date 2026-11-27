// World.State.ConditionalExistence / RequireQuestState. Sources:
// extracted/decompiled/World.State.ConditionalExistence.c, World.State.RequireQuestState.c.
// No Castle scene uses them (all gating is in the scene controllers); ported
// for completeness.

export class ConditionalExistence {
  constructor({ id, objects } = {}) { this.id = id; this.objects = objects; }
  /** Awake: deactivates the GameObject when Evaluate() is false. */
  awake() { if (!this.evaluate()) this.objects?.setActive(this.id, false); }
  evaluate() { return true; }
}

export class RequireQuestState extends ConditionalExistence {
  /**
   * @param {object} opts
   * @param {import('../dialogue/questLog.js').QuestLog} opts.questLog
   * ctor defaults: canBeUnassigned = canBeActive = canBeCompleted = true
   */
  constructor({ id, objects, questLog, questName = '', canBeUnassigned = true, canBeActive = true, canBeCompleted = true } = {}) {
    super({ id, objects });
    Object.assign(this, { questLog, questName, canBeUnassigned, canBeActive, canBeCompleted });
  }
  evaluate() {
    if (!this.questName) return false;
    if (this.canBeUnassigned && this.questLog.isQuestUnassigned(this.questName)) return true;
    if (this.canBeActive && this.questLog.isQuestActive(this.questName)) return true;
    if (this.canBeCompleted && this.questLog.isQuestDone(this.questName)) return true;
    return false;
  }
}
