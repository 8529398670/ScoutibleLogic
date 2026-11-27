"""Print methods from a Ghidra pseudo-C file with IL2CPP runtime noise stripped and
SimpleJSON virtual calls rewritten as JSON(x)["key"] / JSON(x).AsBool() etc.

usage: python denoise.py <file.c> <MethodSubstring> [...]
  substrings are matched against the '// <addr>  <Class$$Method>' header lines.
NOTE: the vtable rewrite is applied to every virtual call with a matching slot offset,
so non-JSON objects (BinaryWriter, Stream...) also get JSON(...) labels - read with care.
"""
import re
import sys

SLOTS = {
    0x160: '.ToString()', 0x170: 'AddKV', 0x180: 'getIdx', 0x190: 'setIdx', 0x1a0: 'get', 0x1b0: 'set',
    0x1c0: '.Value', 0x1d0: '.Value=', 0x1e0: '.Count', 0x1f0: '.Add', 0x200: '.Remove', 0x230: '.Children',
    0x240: '.ToString', 0x250: '.ToJSON', 0x280: '.AsInt', 0x290: '.AsInt=', 0x2a0: '.AsFloat',
    0x2b0: '.AsFloat=', 0x2c0: '.AsDouble', 0x2d0: '.AsDouble=', 0x2e0: '.AsBool', 0x2f0: '.AsBool=',
    0x300: '.AsArray', 0x310: '.AsObject',
}
CALL = re.compile(
    r'\(\*\*\(code \*\*\)\(\*(\w+) \+ (0x[0-9a-f]+)\)\)\s*\(\s*\1\s*,((?:[^()]|\([^()]*\))*?),?\s*'
    r'\*\(undefined8 \*\)\(\*\1 \+ 0x[0-9a-f]+\)\s*\)', re.S)
NOISE = [
    re.compile(r'^\s*if \(\(bRam[0-9a-f]+ & 1\) == 0\) \{\s*\n\s*(?:\w+ = )?func_0x00876ab4\([^\n]*\n\s*bRam[0-9a-f]+ = 1;\s*\n\s*\}\s*\n', re.M),
    re.compile(r'^\s*/\* WARNING: [^\n]*\*/\s*\n', re.M),
    re.compile(r'^\s*undefined\d? +[a-zA-Z0-9_]+(?: \[\d+\])?;\s*\n', re.M),
    re.compile(r'^\s*(?:long|ulong|int|uint|bool|char|byte|ushort|code \*|undefined8 \*) +\*?[a-zA-Z0-9_]+;\s*\n', re.M),
]
CLINIT = re.compile(r'\(\(\(\*\((?:byte|ushort) \*\)\(_\w+_TypeInfo \+ 0x12[ef]\) >> \d+ & 1\) != 0\)\s*&&\s*'
                    r'\(\*\(int \*\)\(_\w+_TypeInfo \+ 0xe0\) == 0\)\)', re.S)
CLINIT_IF = re.compile(r'^\s*if \(CLINIT\) \{\s*\n\s*func_0x00876b60\([^\n]*\n\s*\}\s*\n', re.M)
DELEGATE = re.compile(r'(?s)lStack_\w+ = (lVar\d+);\s*\n\s*lVar\d+ = \*\(long \*\)\(\1 \+ 0x68\);.*?\} while\( true \);')


def annotate(t):
    def rep(m):
        v, off, args = m.group(1), int(m.group(2), 16), m.group(3).strip().rstrip(',')
        nm = SLOTS.get(off)
        if not nm:
            return m.group(0)
        args = re.sub(r'\s+', ' ', args)
        if nm == 'get':
            return f'JSON({v})[{args}]'
        if nm == 'set':
            a = args.split(',', 1)
            return f'JSON({v})[{a[0]}] = ({a[1] if len(a) > 1 else ""})'
        if nm == 'getIdx':
            return f'JSON({v})[#{args}]'
        return f'JSON({v}){nm}({args})'
    for _ in range(4):
        t = CALL.sub(rep, t)
    return t


def clean(p):
    p = CLINIT.sub('(CLINIT)', p)
    p = CLINIT_IF.sub('', p)
    for n in NOISE:
        p = n.sub('', p)
    p = DELEGATE.sub(lambda m: f'<<INVOKE multicast delegate {m.group(1)}>>', p)
    p = annotate(p)
    p = re.sub(r'\n\s*\n', '\n', p)
    return p


def main():
    path, pats = sys.argv[1], sys.argv[2:]
    src = open(path, encoding='utf-8', errors='replace').read()
    parts = re.split(r'(?m)^(?=// [0-9a-f]{8}  )', src)
    for p in parts:
        head = p.split('\n', 1)[0]
        if any(s in head for s in pats):
            print(clean(p))


if __name__ == '__main__':
    main()
