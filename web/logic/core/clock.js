// Wall-clock source. Injected so tests are deterministic.
// timestampString() reproduces C# DateTime.Now.ToString("yyyy-MM-ddTHH:mm:ss.fffzzz").
export class SystemClock {
  now() { return new Date(); }
}

export class FixedClock {
  constructor(date = new Date('2026-01-01T12:00:00.000Z'), offsetMinutes = 0) {
    this.ms = date.getTime();
    this.offsetMinutes = offsetMinutes; // minutes EAST of UTC (e.g. -240 for EDT)
  }
  now() { return new Date(this.ms); }
  advance(seconds) { this.ms += Math.round(seconds * 1000); }
}

const pad = (n, w = 2) => String(Math.abs(n)).padStart(w, '0');

/** Local time with ms and UTC offset, e.g. 2019-06-04T10:15:22.481-04:00 */
export function timestampString(clock) {
  const d = clock.now();
  // FixedClock carries its own offset; a real Date uses the browser's zone.
  const offset = clock.offsetMinutes ?? -d.getTimezoneOffset();
  const local = new Date(d.getTime() + offset * 60000);
  const sign = offset < 0 ? '-' : '+';
  return `${local.getUTCFullYear()}-${pad(local.getUTCMonth() + 1)}-${pad(local.getUTCDate())}` +
    `T${pad(local.getUTCHours())}:${pad(local.getUTCMinutes())}:${pad(local.getUTCSeconds())}` +
    `.${pad(local.getUTCMilliseconds(), 3)}${sign}${pad(Math.trunc(offset / 60))}:${pad(offset % 60)}`;
}
