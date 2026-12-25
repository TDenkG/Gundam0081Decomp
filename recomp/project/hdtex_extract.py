"""Step 1 of the HD texture pack: copy the texture sets of the mobile suits,
weapons and maps out of the disc's game.arb, unchanged, into hdtex\\src.

game.arb is a BfPk package: a 0x18-byte header, then index entries
  ffffffff, u16 entry size, u16 name length, 0, name..., u32 off, u32 size
(off/size in the entry's last 8 bytes, off 0xFFFFFFFF = absent), and the data
from (u16 at header+6) * 0x800, which is where off counts from. Same reader as
project\\translation.cpp.

usage: hdtex_extract.py <dump folder (contains PS3_GAME)> <output folder>
"""
import os
import struct
import sys

# What the pack covers: mobile suits and their weapons (unit), the aircraft
# and vehicles (fly_unit), the projectiles (bullet) and the maps (map).
PREFIXES = ("game/unit/", "game/fly_unit/", "game/bullet/", "game/map/")
# .tsb holds a model's textures; the matching .fpk holds its meshes. Both are
# copied for now so the texture format can be checked against the models.
KEEP_EXT = (".tsb", ".fpk")


def walk_index(f):
    h = f.read(0x18)
    if len(h) != 0x18 or h[:4] != b"BfPk":
        raise SystemExit("not a BfPk package: " + f.name)
    base = struct.unpack(">H", h[6:8])[0] * 0x800
    f.seek(0)
    idx = f.read(base)
    p = 0x18
    while p + 8 <= base and idx[p:p + 4] == b"\xff\xff\xff\xff":
        esz, nl = struct.unpack(">HH", idx[p + 4:p + 8])
        if not esz:
            break
        name = idx[p + 9:p + 9 + nl].decode("ascii", "replace")
        off, size = struct.unpack(">II", idx[p + esz - 8:p + esz])
        p += esz
        while "//" in name:
            name = name.replace("//", "/")
        if off != 0xFFFFFFFF:
            yield name, base + off, size


def main():
    if len(sys.argv) != 3:
        raise SystemExit(__doc__)
    arb = os.path.join(sys.argv[1], "PS3_GAME", "USRDIR", "game.arb")
    out = sys.argv[2]
    if not os.path.isfile(arb):
        raise SystemExit("can't find " + arb)
    n = total = 0
    with open(arb, "rb") as f:
        entries = [e for e in walk_index(f)
                   if e[0].startswith(PREFIXES) and e[0].endswith(KEEP_EXT)]
        for name, pos, size in entries:
            dst = os.path.join(out, *name.split("/"))
            if os.path.isfile(dst) and os.path.getsize(dst) == size:
                n += 1
                total += size
                continue
            os.makedirs(os.path.dirname(dst), exist_ok=True)
            f.seek(pos)
            data = f.read(size)
            if len(data) != size:
                raise SystemExit("short read: " + name)
            with open(dst + ".part", "wb") as o:
                o.write(data)
            os.replace(dst + ".part", dst)
            n += 1
            total += size
            if n % 200 == 0:
                print(f"  {n} of {len(entries)} files...")
    print(f"copied {n} files, {total / 1e6:.0f} MB, into {out}")


if __name__ == "__main__":
    main()
