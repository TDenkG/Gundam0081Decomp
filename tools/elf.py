"""Load the decrypted 1.02 EBOOT.elf and read guest memory as the game sees it at boot."""
import struct, os
def _default_elf():
    if os.environ.get('U0081_ELF'):
        return os.environ['U0081_ELF']
    here = os.path.dirname(os.path.abspath(__file__))
    for p in (os.path.join(here, '..', '..', '0081 Battlefield Record', 'update102', 'EBOOT.elf'),   # on the PC
              "/mnt/user-data/uploads/0081 Battlefield Record/update102/EBOOT.elf"):                  # Claude's workspace
        if os.path.exists(p):
            return p
    raise SystemExit("Set U0081_ELF to the decrypted 1.02 EBOOT.elf")
ELF = _default_elf()
class Image:
    def __init__(self, path=ELF):
        d = open(path, 'rb').read(); self.d = d
        self.entry = struct.unpack('>Q', d[24:32])[0]
        phoff = struct.unpack('>Q', d[32:40])[0]; phnum = struct.unpack('>H', d[56:58])[0]
        self.segs = []
        for i in range(phnum):
            o = phoff + i*56
            t, f, off, va, pa, fs, ms, al = struct.unpack('>IIQQQQQQ', d[o:o+56])
            if t == 1 and ms: self.segs.append((va, ms, off, fs, f))
        fn, toc = struct.unpack('>II', self.read(self.entry, 8))
        self.entry_fn, self.toc = fn, toc
    def read(self, va, n):
        for v, ms, off, fs, f in self.segs:
            if v <= va < v + ms:
                k = va - v; out = self.d[off+k: off+min(fs, k+n)]
                return out + b'\0' * (n - len(out))
        raise KeyError(hex(va))
    def u32(self, va): return struct.unpack('>I', self.read(va, 4))[0]
    def u16(self, va): return struct.unpack('>H', self.read(va, 2))[0]
    def s16(self, va): return struct.unpack('>h', self.read(va, 2))[0]
    def cstr(self, va, mx=256):
        b = self.read(va, mx); return b.split(b'\0')[0]
