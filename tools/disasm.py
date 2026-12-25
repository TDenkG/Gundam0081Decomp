"""Disassemble a guest function: python3 tools/disasm.py 0x1B9AC [count]
Stops at the first blr when no count is given. Annotates r2 (TOC) loads with the address."""
import os, sys, capstone
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from elf import Image
def dis(img, start, count=None, maxn=4000):
    md = capstone.Cs(capstone.CS_ARCH_PPC, capstone.CS_MODE_64 | capstone.CS_MODE_BIG_ENDIAN)
    out = []; a = start; n = 0
    while n < (count or maxn):
        code = img.read(a, 4); ins = list(md.disasm(code, a))
        txt = f"{ins[0].mnemonic} {ins[0].op_str}" if ins else f".long 0x{img.u32(a):08x}"
        w = img.u32(a)
        if (w >> 26) in (32, 34, 40, 36, 38, 44, 48, 50, 58) and ((w >> 16) & 31) == 2:   # loads/stores off r2
            d = (w & 0xffff) - (0x10000 if w & 0x8000 else 0)
            txt += f"    ; toc+{d:#x} = [{(img.toc + d) & 0xffffffff:#x}]"
        out.append(f"{a:08X}:  {w:08x}  {txt}"); n += 1; a += 4
        if count is None and w == 0x4e800020: break
    return out
if __name__ == '__main__':
    img = Image(); s = int(sys.argv[1], 16); c = int(sys.argv[2]) if len(sys.argv) > 2 else None
    print(f"; toc = {img.toc:#x}"); print("\n".join(dis(img, s, c)))
