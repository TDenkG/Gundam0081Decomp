"""toc.py -- which TOC (global table, r2) each function runs with.

The 1.02 program has two: 0xD7BE28 and 0xD8BD64. A function's own descriptors
say which it uses. One without a descriptor gets the table of its neighbours,
if the nearest function with a descriptor on each side agrees; None (unknown)
otherwise, or if its descriptors disagree."""
import bisect
TOC1, TOC2 = 0x00D7BE28, 0x00D8BD64
class TocMap:
    def __init__(self, img, funcs):
        fs, of = set(funcs), {}
        b = img.read(0xD10000, 0x79C790); w = [int.from_bytes(b[i:i + 4], 'big') for i in range(0, len(b) - 3, 4)]
        for i in range(len(w) - 1):
            if w[i + 1] in (TOC1, TOC2) and w[i] in fs: of.setdefault(w[i], set()).add(w[i + 1])
        self.of, self.known = of, sorted(of)
    def get(self, a):
        if a in self.of: return next(iter(self.of[a])) if len(self.of[a]) == 1 else None
        i = bisect.bisect_right(self.known, a)
        l = self.of[self.known[i - 1]] if i else None; r = self.of[self.known[i]] if i < len(self.known) else None
        if l is None or r is None or l != r or len(l) != 1: return None
        return next(iter(l))
def r2_refs(img, s, e):
    """{offset: opcode} of every access relative to r2"""
    out = {}
    for a in range(s, e, 4):
        w = img.u32(a); op = w >> 26
        if ((w >> 16) & 31) == 2 and (op == 14 or 32 <= op <= 55 or op in (58, 62)):
            o = w & (0xFFFC if op in (58, 62) else 0xFFFF); out[o - 0x10000 if o & 0x8000 else o] = op
        elif op == 15 and ((w >> 16) & 31) == 2 or (op == 31 and (((w >> 16) & 31) == 2 or ((w >> 11) & 31) == 2)): out.setdefault('other', op)
    return out
