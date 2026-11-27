// Scoutible.Game.Launcher.ConstellationDisplay / ConstellationLine / ConstellationPoint
// (extracted/decompiled/Scoutible.Game.Launcher.Constellation*.c). Logic only: which
// points are lit and how full each line is. Point wobble and line placement are UI.
//
// Emits:
//   'changed' {activePointCount, points: bool[], lines: number[] (fillAmount 0..1), animating}
//   'pointOn' {index}   a point lit during AnimateToPhase (ConstellationPoint.TransitionOn)
import { Emitter } from '../core/emitter.js';
import { CONSTELLATION_CONFIG } from './config.js';

export class ConstellationDisplay extends Emitter {
  constructor({ scheduler, config = {} } = {}) {
    super();
    this.scheduler = scheduler;
    const c = { ...CONSTELLATION_CONFIG, ...config };
    this.PHASE_POINT_COUNTS = c.phasePointCounts;
    this.lineAnimDuration = c.lineAnimDuration;
    this.initialActiveCount = c.initialActiveCount;
    this.points = new Array(c.pointCount).fill(false);
    // ConstellationLine: { start, end, fillAmount } (fillAmount defaults to 1 in .ctor)
    this.lines = c.lines.map(([start, end]) => ({ start, end, fillAmount: 1 }));
    this.activePointCount = -1;
    this.animating = false;
    this._routine = null;
  }

  /** Start: apply _initialActiveCount unless something already set a count. */
  start() {
    if (this.activePointCount !== -1) return;
    this.setActivePointCount(this.initialActiveCount);
  }

  _stopAnimation() { this._routine?.stop(); this._routine = null; this.animating = false; }

  _emit() {
    this.emit('changed', {
      activePointCount: this.activePointCount, points: [...this.points],
      lines: this.lines.map((l) => l.fillAmount), animating: this.animating,
    });
  }

  /** SetActivePointCount: points [0, value) on; a line is full iff its END point is on. */
  setActivePointCount(value) {
    if (this.activePointCount === value && !this.animating) return;
    this._stopAnimation();
    for (let i = 0; i < this.points.length; i++) {
      this.points[i] = i < value;
      for (const l of this.lines) if (l.end === i) l.fillAmount = i < value ? 1 : 0;
    }
    this.activePointCount = value;
    this._emit();
  }

  _phaseCount(phase) {
    if (phase < 0) return 0;
    if (phase >= this.PHASE_POINT_COUNTS.length) throw new RangeError(`phase ${phase} out of range`);
    return this.PHASE_POINT_COUNTS[phase];
  }

  /** SetPhase(phase): PHASE_POINT_COUNTS[phase] points (phase < 0 -> 0). */
  setPhase(phase) { this.setActivePointCount(this._phaseCount(phase)); }

  /** AnimateToPhase(phase): snap to phase-1, then animate up to phase. */
  animateToPhase(phase) {
    this.setPhase(phase - 1);
    if (phase < 0) return;
    this.animateActivePointCountTo(this._phaseCount(phase));
  }

  /** AnimateActivePointCountTo: animate only when growing, else set at once. */
  animateActivePointCountTo(value) {
    if (this.activePointCount < value) {
      this._routine?.stop();
      this._routine = this.scheduler.start(this._animationRoutine.bind(this), value);
      return;
    }
    this.setActivePointCount(value);
  }

  /** AnimationRoutine: per new point, grow every line ending on it over _lineAnimDuration, then light the point. */
  * _animationRoutine(newActiveCount) {
    const old = this.activePointCount;
    this.activePointCount = newActiveCount;
    this.animating = true;
    this._emit();
    yield null;
    for (let i = old; i < newActiveCount; i++) {
      const animLines = this.lines.filter((l) => l.end === i);
      if (animLines.length > 0) {
        // interpolant += Time.deltaTime / _lineAnimDuration each frame (Mathf.Clamp01)
        let t = 0;
        let last = this.scheduler.time;
        do {
          yield null;
          const now = this.scheduler.time;
          t = Math.min(1, Math.max(0, t + (now - last) / this.lineAnimDuration));
          last = now;
          for (const l of animLines) l.fillAmount = t;
          this._emit();
        } while (t < 1);
      }
      this.points[i] = true;
      this.emit('pointOn', { index: i });
      this._emit();
    }
    this.animating = false;
    this._emit();
  }
}
