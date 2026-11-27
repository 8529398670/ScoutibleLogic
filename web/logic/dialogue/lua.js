// A tiny, safe Lua subset for Pixel Crushers Dialogue System conditions and
// scripts (replaces PixelCrushers.DialogueSystem.Lua / DialogueLua; the
// third-party runtime is not in the decompiled output).
//
// Everything that appears in data/dialogue.json (37 conversations) is covered:
//   conditions  Variable["X"] == 0 | ~= 3 | > 4 | == true | == false
//   scripts     Variable["X"] = Variable["X"] + 1 | Variable["X"] = true | = 13
// Supported grammar (a superset, so hand-edited content keeps working):
//   chunk      := { stat [';'] }
//   stat       := 'return' exp | target '=' exp | exp      (call-less, so a bare exp is ignored)
//   target     := Name { '[' exp ']' | '.' Name }
//   exp        := or-chain of and-chains of comparisons of '..' of +,- of *,/,% of unary of primary
//   unary      := 'not' unary | '-' unary | '#' unary | power
//   primary    := nil | true | false | Number | String | '(' exp ')' | target
// Semantics follow Lua 5.1: only nil and false are falsy; and/or return an
// operand; == never coerces; < on mismatched types is an error (caught: the
// condition is false, as Lua.IsTrue does on an error); arithmetic coerces
// numeric strings; .. concatenates numbers and strings.
// No eval / Function anywhere: a hand-written tokenizer + recursive descent parser
// produce a small AST that is interpreted.

export class LuaError extends Error {}

const KEYWORDS = new Set(['and', 'or', 'not', 'nil', 'true', 'false', 'return']);

/** Tokenize Lua source. Tokens: {t: 'num'|'str'|'name'|'kw'|'op'|'eof', v} */
export function tokenize(src) {
  const toks = [];
  let i = 0;
  const s = String(src ?? '');
  while (i < s.length) {
    const c = s[i];
    if (c === ' ' || c === '\t' || c === '\r' || c === '\n') { i++; continue; }
    if (c === '-' && s[i + 1] === '-') { // comment to end of line (long comments not needed)
      while (i < s.length && s[i] !== '\n') i++;
      continue;
    }
    if (/[0-9]/.test(c) || (c === '.' && /[0-9]/.test(s[i + 1] ?? ''))) {
      const m = /^(0[xX][0-9a-fA-F]+|[0-9]*\.?[0-9]+(?:[eE][+-]?[0-9]+)?)/.exec(s.slice(i));
      toks.push({ t: 'num', v: Number(m[1]) });
      i += m[1].length;
      continue;
    }
    if (/[A-Za-z_]/.test(c)) {
      const m = /^[A-Za-z_][A-Za-z0-9_]*/.exec(s.slice(i));
      toks.push(KEYWORDS.has(m[0]) ? { t: 'kw', v: m[0] } : { t: 'name', v: m[0] });
      i += m[0].length;
      continue;
    }
    if (c === '"' || c === "'") {
      let j = i + 1; let out = '';
      while (j < s.length && s[j] !== c) {
        if (s[j] === '\\') {
          const n = s[j + 1];
          out += n === 'n' ? '\n' : n === 't' ? '\t' : n === 'r' ? '\r' : n;
          j += 2;
        } else { out += s[j++]; }
      }
      if (j >= s.length) throw new LuaError(`unfinished string in: ${s}`);
      toks.push({ t: 'str', v: out });
      i = j + 1;
      continue;
    }
    const two = s.slice(i, i + 2);
    if (['==', '~=', '<=', '>=', '..'].includes(two)) { toks.push({ t: 'op', v: two }); i += 2; continue; }
    if ('+-*/%^#<>=()[].;,'.includes(c)) { toks.push({ t: 'op', v: c }); i++; continue; }
    throw new LuaError(`unexpected character '${c}' in: ${s}`);
  }
  toks.push({ t: 'eof' });
  return toks;
}

class Parser {
  constructor(src) { this.src = src; this.toks = tokenize(src); this.p = 0; }
  peek() { return this.toks[this.p]; }
  next() { return this.toks[this.p++]; }
  isOp(v) { const t = this.peek(); return t.t === 'op' && t.v === v; }
  isKw(v) { const t = this.peek(); return t.t === 'kw' && t.v === v; }
  expectOp(v) {
    if (!this.isOp(v)) throw new LuaError(`expected '${v}' in: ${this.src}`);
    return this.next();
  }

  chunk() {
    const stats = [];
    while (this.peek().t !== 'eof') {
      if (this.isOp(';')) { this.next(); continue; }
      stats.push(this.stat());
    }
    return { type: 'chunk', stats };
  }

  stat() {
    if (this.isKw('return')) { this.next(); return { type: 'return', exp: this.exp() }; }
    const start = this.p;
    if (this.peek().t === 'name') {
      const target = this.suffixed();
      if (this.isOp('=')) {
        this.next();
        if (target.type !== 'index' && target.type !== 'name') throw new LuaError(`cannot assign in: ${this.src}`);
        return { type: 'assign', target, exp: this.exp() };
      }
      this.p = start;
    }
    return { type: 'expstat', exp: this.exp() };
  }

  exp() { return this.orExp(); }
  orExp() {
    let l = this.andExp();
    while (this.isKw('or')) { this.next(); l = { type: 'or', l, r: this.andExp() }; }
    return l;
  }
  andExp() {
    let l = this.cmpExp();
    while (this.isKw('and')) { this.next(); l = { type: 'and', l, r: this.cmpExp() }; }
    return l;
  }
  cmpExp() {
    let l = this.concatExp();
    for (;;) {
      const t = this.peek();
      if (t.t === 'op' && ['==', '~=', '<', '>', '<=', '>='].includes(t.v)) {
        this.next(); l = { type: 'bin', op: t.v, l, r: this.concatExp() };
      } else return l;
    }
  }
  concatExp() { // right associative
    const l = this.addExp();
    if (this.isOp('..')) { this.next(); return { type: 'bin', op: '..', l, r: this.concatExp() }; }
    return l;
  }
  addExp() {
    let l = this.mulExp();
    for (;;) {
      const t = this.peek();
      if (t.t === 'op' && (t.v === '+' || t.v === '-')) { this.next(); l = { type: 'bin', op: t.v, l, r: this.mulExp() }; } else return l;
    }
  }
  mulExp() {
    let l = this.unary();
    for (;;) {
      const t = this.peek();
      if (t.t === 'op' && (t.v === '*' || t.v === '/' || t.v === '%')) { this.next(); l = { type: 'bin', op: t.v, l, r: this.unary() }; } else return l;
    }
  }
  unary() {
    if (this.isKw('not')) { this.next(); return { type: 'not', e: this.unary() }; }
    if (this.isOp('-')) { this.next(); return { type: 'neg', e: this.unary() }; }
    if (this.isOp('#')) { this.next(); return { type: 'len', e: this.unary() }; }
    return this.power();
  }
  power() {
    const b = this.primary();
    if (this.isOp('^')) { this.next(); return { type: 'bin', op: '^', l: b, r: this.unary() }; }
    return b;
  }
  primary() {
    const t = this.peek();
    if (t.t === 'num') { this.next(); return { type: 'lit', v: t.v }; }
    if (t.t === 'str') { this.next(); return { type: 'lit', v: t.v }; }
    if (t.t === 'kw' && t.v === 'nil') { this.next(); return { type: 'lit', v: null }; }
    if (t.t === 'kw' && t.v === 'true') { this.next(); return { type: 'lit', v: true }; }
    if (t.t === 'kw' && t.v === 'false') { this.next(); return { type: 'lit', v: false }; }
    if (this.isOp('(')) { this.next(); const e = this.exp(); this.expectOp(')'); return e; }
    if (t.t === 'name') return this.suffixed();
    throw new LuaError(`unexpected token in: ${this.src}`);
  }
  suffixed() {
    let e = { type: 'name', name: this.next().v };
    for (;;) {
      if (this.isOp('[')) { this.next(); const k = this.exp(); this.expectOp(']'); e = { type: 'index', obj: e, key: k }; } else if (this.isOp('.')) {
        this.next();
        const n = this.next();
        if (n.t !== 'name') throw new LuaError(`expected field name in: ${this.src}`);
        e = { type: 'index', obj: e, key: { type: 'lit', v: n.v } };
      } else if (this.isOp('(')) {
        throw new LuaError(`function calls are not supported: ${this.src}`);
      } else return e;
    }
  }
}

const cache = new Map();
/** Parse a chunk (cached). */
export function parse(src) {
  const key = String(src ?? '');
  let ast = cache.get(key);
  if (!ast) { ast = new Parser(key).chunk(); cache.set(key, ast); }
  return ast;
}
/** Parse a single expression (as for conditions). */
export function parseExpression(src) {
  const key = '\u0000exp:' + String(src ?? '');
  let ast = cache.get(key);
  if (!ast) {
    const p = new Parser(String(src ?? ''));
    ast = p.exp();
    if (p.peek().t !== 'eof') throw new LuaError(`trailing input in: ${src}`);
    cache.set(key, ast);
  }
  return ast;
}

export const truthy = (v) => v !== null && v !== undefined && v !== false;

function toNumber(v) {
  if (typeof v === 'number') return v;
  if (typeof v === 'string' && v.trim() !== '' && !Number.isNaN(Number(v))) return Number(v);
  return undefined;
}
function arith(op, a, b) {
  const x = toNumber(a); const y = toNumber(b);
  if (x === undefined || y === undefined) throw new LuaError(`attempt to perform arithmetic on ${typeName(x === undefined ? a : b)}`);
  switch (op) {
    case '+': return x + y;
    case '-': return x - y;
    case '*': return x * y;
    case '/': return x / y;
    case '%': return x - Math.floor(x / y) * y;
    case '^': return x ** y;
    default: throw new LuaError(op);
  }
}
export function typeName(v) {
  if (v === null || v === undefined) return 'nil';
  if (typeof v === 'boolean') return 'boolean';
  if (typeof v === 'number') return 'number';
  if (typeof v === 'string') return 'string';
  return 'table';
}
/** Lua tostring for scalars (Pixel Crushers Result.AsString). */
export function luaToString(v) {
  if (v === null || v === undefined) return 'nil';
  if (typeof v === 'boolean') return v ? 'true' : 'false';
  return String(v); // numbers: "4", "1.5" (double.ToString for the values used here)
}
function compare(op, a, b) {
  if (op === '==') return a === b || (a == null && b == null);
  if (op === '~=') return !(a === b || (a == null && b == null));
  const ta = typeName(a); const tb = typeName(b);
  if (ta !== tb || (ta !== 'number' && ta !== 'string')) throw new LuaError(`attempt to compare ${ta} with ${tb}`);
  switch (op) {
    case '<': return a < b;
    case '>': return a > b;
    case '<=': return a <= b;
    case '>=': return a >= b;
    default: throw new LuaError(op);
  }
}

/**
 * Evaluation environment. `globals` maps names to tables; a table is either a
 * plain object or {get(key), set(key, value)} (used for Variable[] so the
 * dialogue system sees writes).
 */
function getIndex(obj, key) {
  if (obj === null || obj === undefined) throw new LuaError(`attempt to index a nil value (key '${key}')`);
  if (typeof obj.get === 'function') return obj.get(key);
  if (typeof obj === 'object') return Object.prototype.hasOwnProperty.call(obj, key) ? obj[key] : null;
  throw new LuaError(`attempt to index a ${typeName(obj)} value`);
}
function setIndex(obj, key, v) {
  if (obj === null || obj === undefined) throw new LuaError(`attempt to index a nil value (key '${key}')`);
  if (typeof obj.set === 'function') { obj.set(key, v); return; }
  if (typeof obj === 'object') { obj[key] = v; return; }
  throw new LuaError(`attempt to index a ${typeName(obj)} value`);
}

function evalExp(e, env) {
  switch (e.type) {
    case 'lit': return e.v;
    case 'name': return Object.prototype.hasOwnProperty.call(env, e.name) ? env[e.name] : null;
    case 'index': return getIndex(evalExp(e.obj, env), evalExp(e.key, env));
    case 'or': { const l = evalExp(e.l, env); return truthy(l) ? l : evalExp(e.r, env); }
    case 'and': { const l = evalExp(e.l, env); return truthy(l) ? evalExp(e.r, env) : l; }
    case 'not': return !truthy(evalExp(e.e, env));
    case 'neg': return arith('-', 0, evalExp(e.e, env));
    case 'len': { const v = evalExp(e.e, env); if (typeof v === 'string') return v.length; throw new LuaError('attempt to get length'); }
    case 'bin': {
      const a = evalExp(e.l, env); const b = evalExp(e.r, env);
      if (e.op === '..') {
        const ok = (x) => typeof x === 'string' || typeof x === 'number';
        if (!ok(a) || !ok(b)) throw new LuaError('attempt to concatenate');
        return luaToString(a) + luaToString(b);
      }
      if (['==', '~=', '<', '>', '<=', '>='].includes(e.op)) return compare(e.op, a, b);
      return arith(e.op, a, b);
    }
    default: throw new LuaError(`bad node ${e.type}`);
  }
}

/** Run a chunk. Returns the value of a `return` statement (or undefined). Throws LuaError. */
export function run(src, env) {
  const ast = parse(src);
  for (const s of ast.stats) {
    if (s.type === 'return') return evalExp(s.exp, env);
    if (s.type === 'assign') {
      const v = evalExp(s.exp, env);
      if (s.target.type === 'name') env[s.target.name] = v;
      else setIndex(evalExp(s.target.obj, env), evalExp(s.target.key, env), v);
    } else evalExp(s.exp, env);
  }
  return undefined;
}

/** Evaluate an expression. Throws LuaError. */
export function evaluate(src, env) { return evalExp(parseExpression(src), env); }

/**
 * Lua.IsTrue(conditions): empty/whitespace -> true; otherwise "return (cond)" and
 * the result must be the boolean true. Errors -> false (Pixel Crushers logs a
 * warning and treats the condition as false).
 */
export function isTrue(conditions, env, onError) {
  if (conditions === null || conditions === undefined || String(conditions).trim() === '') return true;
  try { return evaluate(conditions, env) === true; } catch (e) { onError?.(e, conditions); return false; }
}

/** Lua.Run(script) for dialogue entry scripts: errors are reported, not thrown. */
export function runScript(script, env, onError) {
  if (script === null || script === undefined || String(script).trim() === '') return undefined;
  try { return run(script, env); } catch (e) { onError?.(e, script); return undefined; }
}
