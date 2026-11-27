import { test } from 'node:test';
import assert from 'node:assert/strict';
import { createContext } from '../logic/core/context.js';
import { Scheduler, flush } from '../logic/core/scheduler.js';
import { FixedClock, timestampString } from '../logic/core/clock.js';
import { formatFloat, toWire, float } from '../logic/core/wire.js';
import { FakeHttp } from '../logic/core/http.js';
import { MemoryPrefs } from '../logic/core/storage.js';

test('float formatting matches C# float.ToString()', () => {
  assert.equal(formatFloat(0.5), '0.5');
  assert.equal(formatFloat(1), '1');
  assert.equal(formatFloat(2 / 7), '0.2857143');
  assert.equal(formatFloat(-35.25), '-35.25');
  assert.equal(formatFloat(1e-7), '1E-07');
  assert.deepEqual(toWire({ a: 6, b: true, c: float(0.5), d: null, e: [1, 'x'] }),
    { a: '6', b: 'true', c: '0.5', e: ['1', 'x'] });
});

test('timestamp format', () => {
  const c = new FixedClock(new Date('2019-06-04T14:15:22.481Z'), -240);
  assert.equal(timestampString(c), '2019-06-04T10:15:22.481-04:00');
});

test('scheduler coroutines: seconds, frames, predicates, promises', async () => {
  const s = new Scheduler();
  const log = [];
  let flag = false;
  s.start(function* () {
    log.push('a'); yield 1; log.push('b'); yield null; log.push('c');
    yield () => flag; log.push('d');
    const v = yield Promise.resolve(42); log.push(v);
  });
  assert.deepEqual(log, ['a']);
  s.tick(0.5); assert.deepEqual(log, ['a']);
  s.tick(0.5); assert.deepEqual(log, ['a', 'b']);
  s.tick(0.016); assert.deepEqual(log, ['a', 'b', 'c']);
  flag = true; s.tick(0.016); assert.deepEqual(log, ['a', 'b', 'c', 'd']);
  await flush(s); assert.deepEqual(log, ['a', 'b', 'c', 'd', 42]);
});

test('event logger: user gate, transactions, batching, ack', async () => {
  const http = new FakeHttp((req) => ({ status: 200, text: JSON.stringify({ message_id: JSON.parse(req.body).message_id }) }));
  const ctx = createContext({ http, clock: new FixedClock(), prefs: new MemoryPrefs() });
  ctx.scenes.current = 'Minefield';
  assert.equal(ctx.logger.log('x', 1), null); // no user yet
  ctx.logger.start();
  ctx.logger.startGame('u1', 0);
  assert.equal(ctx.logger.buffer.length, 4);
  ctx.logger.log('tap_position', { x: 1, y: 2 });
  const msg = ctx.logger.send();
  assert.equal(msg.message_id, '0');
  assert.deepEqual(msg.events[4], { event_type: 'tap_position', scene: 'Minefield', value: { x: '1', y: '2' }, timestamp: msg.events[4].timestamp });
  ctx.scheduler.tick(5); // the loop was idle-waiting 5 s when the message arrived
  await flush(ctx.scheduler);
  assert.equal(http.log.length, 1);
  assert.equal(ctx.logger.messageQueue.length, 0);
  assert.equal(ctx.prefs.getInt('nextMessageID'), 1);
});

test('progression logs progress_game only when the castle+minefield level changes', () => {
  const ctx = createContext({ clock: new FixedClock() });
  ctx.saveCache.initializeUser('u1');
  ctx.logger.startGame('u1');
  ctx.logger.buffer = [];
  ctx.progression.completedAvatar = true;
  assert.equal(ctx.logger.buffer.length, 0);
  assert.equal(ctx.progression.needsUnlockNotification, true);
  ctx.progression.completedCastle = true;
  assert.deepEqual(ctx.logger.buffer.map((e) => e.value), ['0.5']);
  ctx.progression.completedMinefield = true;
  assert.deepEqual(ctx.logger.buffer.map((e) => e.value), ['0.5', '1']);
  assert.equal(ctx.prefs.getInt('u1_castle_complete'), 1);
  assert.equal(ctx.progression.addRecipient('C1', 'Acme', 'Dev'), true);
  assert.equal(ctx.progression.addRecipient('C1', 'Acme', 'Dev'), false);
});
