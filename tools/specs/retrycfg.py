"""For each method (exact name) list RequestWrapper ids, maxAttempts (+0x3c), retryCooldown (+0x40) and AddFailureCode values.
usage: python retrycfg.py <file.c> Method [...]"""
import re, sys, struct
src = open(sys.argv[1], encoding='utf-8', errors='replace').read()
parts = re.split(r'(?m)^(?=// [0-9a-f]{8}  )', src)
for want in sys.argv[2:]:
    for p in parts:
        h = p.split('\n', 1)[0]
        if h.endswith('$$' + want):
            ids = re.findall(r'RequestWrapper___ctor\(\w+,_STR_(\w+)', p)
            mx = re.findall(r'\+ 0x3c\) = ([0-9a-fx]+);', p)
            cd = re.findall(r'\+ 0x40\) = ([0-9a-fx]+);', p)
            fc = re.findall(r'AddFailureCode\s*\(\s*[^,]+,([0-9a-fx]+)', p)
            def f(x):
                v = int(x, 16) if x.startswith('0x') else int(x)
                if v > 0xffffffff:  # 8-byte store covering maxAttempts + retryCooldown
                    return f"max={v & 0xffffffff} cooldown={struct.unpack('<f', struct.pack('<I', v >> 32))[0]}"
                return str(v)
            print(f"{want}: ids={sorted(set(ids))} maxAttempts={[f(x) for x in mx]} cooldown={[struct.unpack('<f', struct.pack('<I', int(x,16)))[0] if x.startswith('0x') else x for x in cd]} failureCodes={sorted(set(int(x,16) if x.startswith('0x') else int(x) for x in fc))}")
