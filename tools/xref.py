"""Find direct callers (bl) of a guest address: python3 tools/xref.py 0x1E864"""
import os, sys, struct
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from elf import Image
def callers(img, target, lo=0x10230, hi=0x99b6d0):
    code = img.read(lo, hi - lo); out = []
    for k in range(0, len(code), 4):
        w = struct.unpack_from('>I', code, k)[0]
        if (w >> 26) == 18 and (w & 3) == 1:          # bl
            li = w & 0x03fffffc
            if li & 0x02000000: li -= 0x04000000
            if lo + k + li == target: out.append(lo + k)
    return out
import bisect
_FUNCS = None
def func_start(img, a):
    """The function containing address a, from the recomp's function table
    (tools/func_addrs.txt: every function start the lifter found)."""
    global _FUNCS
    if _FUNCS is None:
        here = os.path.dirname(os.path.abspath(__file__))
        _FUNCS = [int(l, 16) for l in open(os.path.join(here, 'func_addrs.txt'))]
    i = bisect.bisect_right(_FUNCS, a) - 1
    return _FUNCS[i] if i >= 0 else 0
if __name__ == '__main__':
    img = Image(); t = int(sys.argv[1], 16)
    for c in callers(img, t): print(f"{c:08X}  in func_{func_start(img, c):08X}")
