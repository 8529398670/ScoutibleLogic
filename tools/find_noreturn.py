"""Find IL2CPP runtime helpers that never return (e.g. exception throwers) by scanning libil2cpp.so.

If the last instruction before the next known function start is a BL, the BL target cannot return
(otherwise execution would fall into the next function). Counts such targets.
Usage: python tools/find_noreturn.py <libil2cpp.so> <script.json> <out.json>
"""
import json
import struct
import sys
from collections import Counter


def load_segments(data):
    # ELF64 little-endian program headers: map vaddr -> file offset for PT_LOAD
    phoff, = struct.unpack_from("<Q", data, 0x20)
    phentsize, phnum = struct.unpack_from("<HH", data, 0x36)
    segs = []
    for i in range(phnum):
        p_type, _, p_offset, p_vaddr, _, p_filesz = struct.unpack_from("<IIQQQQ", data, phoff + i * phentsize)
        if p_type == 1:
            segs.append((p_vaddr, p_vaddr + p_filesz, p_offset))
    return segs


def main(so, script, out):
    data = open(so, "rb").read()
    segs = load_segments(data)

    def word(va):
        for lo, hi, off in segs:
            if lo <= va < hi:
                return struct.unpack_from("<I", data, off + va - lo)[0]
        return None

    starts = sorted(set(json.load(open(script, encoding="utf8"))["Addresses"]))
    hits = Counter()
    for nxt in starts[1:]:
        w = word(nxt - 4)
        if w is not None and (w >> 26) == 0b100101:  # BL imm26
            imm = w & 0x3FFFFFF
            if imm & 0x2000000:
                imm -= 1 << 26
            hits[nxt - 4 + imm * 4] += 1
    top = [{"address": hex(a), "count": c} for a, c in hits.most_common(40)]
    json.dump(top, open(out, "w"), indent=1)
    for t in top[:25]:
        print(t["address"], t["count"])


if __name__ == "__main__":
    main(*sys.argv[1:4])
