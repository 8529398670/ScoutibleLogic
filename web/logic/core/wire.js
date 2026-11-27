// SimpleJSON wire encoding, as the original client sent it: every scalar leaf
// becomes a JSON *string* ("6", "0.5", "true"). Objects/arrays keep shape.
// Numbers marked as floats use C#'s float.ToString() (7 significant digits).

/** Wrap a number so it is formatted like a C# float (single precision). */
export class Float { constructor(v) { this.v = v; } }
export const float = (v) => new Float(v);

/** C# float.ToString() under InvariantCulture: shortest of G7. */
export function formatFloat(v) {
  const f = Math.fround(v);
  if (Number.isNaN(f)) return 'NaN';
  if (f === Infinity) return 'Infinity';
  if (f === -Infinity) return '-Infinity';
  if (f === 0) return '0';
  let s = f.toPrecision(7);
  if (s.includes('e')) {
    let [m, e] = s.split('e');
    if (m.includes('.')) m = m.replace(/0+$/, '').replace(/\.$/, '');
    const n = parseInt(e, 10);
    // .NET uses E notation only for exponents < -5 or >= 7 (G7)
    if (n < -5 || n >= 7) return `${m}E${n < 0 ? '-' : '+'}${String(Math.abs(n)).padStart(2, '0')}`;
    s = Number(`${m}e${n}`).toFixed(Math.max(0, 6 - n));
  }
  if (s.includes('.')) s = s.replace(/0+$/, '').replace(/\.$/, '');
  return s;
}

/** Convert a logical JS value to the wire tree (all scalars stringified). null/undefined -> undefined. */
export function toWire(v) {
  if (v === null || v === undefined) return undefined;
  if (v instanceof Float) return formatFloat(v.v);
  if (typeof v === 'string') return v;
  if (typeof v === 'boolean') return v ? 'true' : 'false';
  if (typeof v === 'number') return Number.isInteger(v) ? String(v) : formatFloat(v);
  if (Array.isArray(v)) return v.map((x) => toWire(x) ?? '');
  if (typeof v === 'object') {
    const o = {};
    for (const [k, x] of Object.entries(v)) { const w = toWire(x); if (w !== undefined) o[k] = w; }
    return o;
  }
  return String(v);
}
