// Scoutible.Engine.Geometry.Coordinates2D: an integer grid cell (x, y).
export class Coordinates2D {
  constructor(x = 0, y = 0) { this.x = x | 0; this.y = y | 0; }
  equals(o) { return !!o && o.x === this.x && o.y === this.y; }
  toString() { return `(${this.x}, ${this.y})`; }
  toJSON() { return { x: this.x, y: this.y }; }
  static from(o) { return o instanceof Coordinates2D ? o : new Coordinates2D(o.x, o.y); }
}
