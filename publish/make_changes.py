"""Writes publish/changes: what the port changes in the game's own data files, without those files.

    python make_changes.py <translation folder> <folder of originals>

The originals are the game's files under the same names (from game.arb and the unpacked 1.02
packages). Each result holds only instructions, "take these bytes of the player's own file", and
the bytes that are new. src/port/release_mode.cpp makes the changed file from the player's copy
when the game starts, and checks that it came out right.

  "U81CHG1\\n", u32 size and u64 FNV-1a of the original, the same of the result, then
  u8 1, u32 from, u32 length: copy from the original    u8 2, u32 length, bytes: new    u8 0: end
  (little endian)

"U81CHG2\\n" has the name of the game's file it is made from after that (u16 length, the name), when that
isn't its own name, and can hold a repainted DXT1 texture: u8 3, u32 from, u32 blocks, a byte for each
block and then the new bytes: 1 two new colours with the original's shading, 2 the same the other way
round, 3 a new block, 4 one colour. The Prototype Gouf's paint (REPAINTED) is made like that."""
import os, struct, sys

FILES = ("game/language/font_g24_sd.tsb", "patch/patch0100/content_info/save_data/ci_savedata_system.arb", "patch/patch0200/caption/caption0318.cap",
         "game/lua_data/mission_condition.xmb", "game/lua_data/model_pos_setting2.xmb", "game/lua_data/turn_event_free_eff.xmb",
         "game/lua_data/turn_event_free_mars.xmb", "patch/patch0100/boot_param/boot_param.bpk", "patch/patch0200/boot_param/boot_param.bpk")
REPAINTED = tuple("game/unit/pgf_00/textures/%s.dds" % k for k in ("dxt1_1024x1024_97e58c03ee679b80", "dxt1_1024x1024_9bfc5f1de4637973", "dxt1_512x512_dd0b5acc6684c42e"))
SAME = ("game/lua_data/model_pos_supply.xmb",)      # in the translation folder, but no different from the game's
W = 8


def fnv(d):
    h = 0xcbf29ce484222325
    for b in d:
        h = (h ^ b) * 0x100000001b3 & 0xFFFFFFFFFFFFFFFF
    return h


def same(o, c, n, i):
    """How many bytes from o[c] and n[i] on are the same."""
    k, step = 0, 4096
    while step:
        a, b = o[c + k:c + k + step], n[i + k:i + k + step]
        if a and a == b:
            k += len(a)
        else:
            step //= 2
    return k


def changes(o, n):
    where = {}
    for i in range(len(o) - W + 1):
        where.setdefault(o[i:i + W], []).append(i)
    ops, new, i, last = [], bytearray(), 0, 0
    while i < len(n):
        best, at = 0, 0
        cands = where.get(n[i:i + W], ())
        # where the last copy ended comes first: long unchanged stretches need no search
        for c in [last] + list(cands[:32]):
            k = same(o, c, n, i)
            if k > best:
                best, at = k, c
            if best >= 64:
                break
        if best >= W:
            if new:
                ops.append(bytes([2]) + struct.pack("<I", len(new)) + bytes(new)); new = bytearray()
            ops.append(bytes([1]) + struct.pack("<II", at, best)); i += best; last = at + best
        else:
            new.append(n[i]); i += 1; last += 1
    if new:
        ops.append(bytes([2]) + struct.pack("<I", len(new)) + bytes(new))
    return b"U81CHG1\n" + struct.pack("<IQIQ", len(o), fnv(o), len(n), fnv(n)) + b"".join(ops) + b"\0"


def apply(o, c):
    assert c[:8] in (b"U81CHG1\n", b"U81CHG2\n")
    lo, ho, ln, hn = struct.unpack("<IQIQ", c[8:32]); out = bytearray()
    p = 32 if c[6:7] == b"1" else 34 + struct.unpack("<H", c[32:34])[0]
    assert len(o) == lo and fnv(o) == ho
    while c[p]:
        if c[p] == 3:
            a, n = struct.unpack("<II", c[p + 1:p + 9]); how = c[p + 9:p + 9 + n]; p += 9 + n
            for i, m in enumerate(how):
                k = {1: 4, 2: 4, 3: 8, 4: 2}[m]; new = c[p:p + k]; p += k
                shade = o[a + i * 8 + 4:a + i * 8 + 8]
                out += new + (shade if m == 1 else bytes(b ^ 0x55 for b in shade) if m == 2 else new + bytes(4) if m == 4 else b"")
        elif c[p] == 1:
            a, k = struct.unpack("<II", c[p + 1:p + 9]); out += o[a:a + k]; p += 9
        else:
            k, = struct.unpack("<I", c[p + 1:p + 5]); out += c[p + 5:p + 5 + k]; p += 5 + k
    assert len(out) == ln and fnv(out) == hn
    return bytes(out)


def result_id(c):
    """(size, hash) of what a changes file makes: make_release.py compares it with the translation of today."""
    return struct.unpack("<IQ", c[20:32])


if __name__ == "__main__":
    here = os.path.dirname(os.path.abspath(__file__))
    for f in FILES:
        o, n = (open(os.path.join(d, f), "rb").read() for d in (sys.argv[2], sys.argv[1]))
        c = changes(o, n)
        assert apply(o, c) == n
        to = os.path.join(here, "changes", f + ".chg")
        os.makedirs(os.path.dirname(to), exist_ok=True)
        open(to, "wb").write(c)
        print("%-66s %7d bytes, changes %6d" % (f, len(n), len(c)))
