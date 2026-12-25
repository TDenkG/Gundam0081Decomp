"""HD texture pack: list every texture in the game's archives.

Scans the whole of game.arb (and any other BfPk archive given), finds every
texture container inside every entry, and writes one line per texture to a
CSV: archive entry, texture name, format, size, mip count, and whether the
entry is in the pack's scope (mobile suits, weapons, aircraft, projectiles,
maps). Entries outside the scope are listed too, so nothing that belongs to
a suit or a map can hide in another folder.

Textures sit in "TEX " containers (u32 header size, a multiple of 0x80;
u32 count; u32 total size; then count offsets, count sizes, the names, and
one PS3 GTF file per texture at its offset). Containers can sit inside other packages, so each entry is
searched for the TEX magic rather than parsed by its own format.

usage: hdtex_inventory.py <out.csv> <archive> [<archive> ...]
  an archive is game.arb or a decrypted patchNNNN_arb file
"""
import csv
import os
import struct
import sys

SCOPE = ("unit/", "fly_unit/", "bullet/", "map/")

# PS3 GCM texture formats (without the LN/UN flags 0x20/0x40).
FORMATS = {
    0x81: "B8", 0x82: "A1R5G5B5", 0x83: "A4R4G4B4", 0x84: "R5G6B5",
    0x85: "A8R8G8B8", 0x86: "DXT1", 0x87: "DXT3", 0x88: "DXT5",
    0x8B: "G8B8", 0x8F: "R6G5B5", 0x90: "DEPTH24", 0x92: "DEPTH16",
    0x94: "X16", 0x95: "Y16_X16", 0x97: "R5G5B5A1", 0x9A: "W16Z16Y16X16F",
    0x9B: "W32Z32Y32X32F", 0x9C: "X32F", 0x9D: "D1R5G5B5", 0x9E: "D8R8G8B8",
    0x9F: "Y16_X16F",
}


def walk_index(f):
    f.seek(0)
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


def short_name(name):
    """game/unit/agg_00/x.fpk and the update's long paths -> unit/agg_00/x.fpk"""
    for key in ("/game/", "game/", "/patch0100/", "/patch0200/"):
        i = name.find(key)
        if i >= 0 and (key != "game/" or i == 0):
            return name[i + len(key):]
    return name


def gtf_textures(blob):
    """Yields the textures of one GTF file: (format, w, h, depth, mips, cube, data offset, data size)."""
    if len(blob) < 12:
        return
    ver, size, count = struct.unpack(">III", blob[:12])
    if count == 0 or count > 64:
        return
    for i in range(count):
        a = 12 + i * 36
        if a + 36 > len(blob):
            return
        tid, toff, tsize = struct.unpack(">III", blob[a:a + 12])
        fmt, mips, dim, cube = blob[a + 12:a + 16]
        w, h, d = struct.unpack(">HHH", blob[a + 20:a + 26])
        yield fmt, w, h, d, mips, cube, toff, tsize


def tex_containers(data):
    """Yields (name, gtf blob) for every texture in every TEX container in data."""
    pos = 0
    while True:
        i = data.find(b"TEX ", pos)
        if i < 0:
            return
        pos = i + 4
        if i + 16 > len(data):
            return
        hsize, count, total = struct.unpack(">III", data[i + 4:i + 16])
        if hsize == 0 or hsize % 0x80 or hsize > 0x4000 or not 0 < count < 4096 \
                or 16 + 8 * count > hsize or i + total > len(data):
            continue
        offs = struct.unpack(">%dI" % count, data[i + 16:i + 16 + 4 * count])
        sizes = struct.unpack(">%dI" % count, data[i + 16 + 4 * count:i + 16 + 8 * count])
        names = data[i + 16 + 8 * count:i + offs[0] if offs else i].split(b"\x00")
        names = [n.decode("ascii", "replace") for n in names if n][:count]
        for k in range(count):
            nm = names[k] if k < len(names) else "#%d" % k
            yield nm, data[i + offs[k]:i + offs[k] + sizes[k]]
        pos = i + total


def orphan_gtfs(data, spans):
    """Counts PS3 GTF headers outside the TEX containers: a texture stored some
    other way would show up here, so the scan cannot miss it silently."""
    n, p = 0, 0
    while True:
        i = data.find(b"\x01\x03\x00\x00", p)
        if i < 0 or i + 48 > len(data):
            return n
        p = i + 1
        if any(a <= i < b for a, b in spans):
            continue
        size, count = struct.unpack(">II", data[i + 4:i + 12])
        fmt = data[i + 24]
        w, h = struct.unpack(">HH", data[i + 32:i + 36])
        if 0 < count < 16 and size <= len(data) - i and (fmt & ~0x60) in FORMATS \
                and 0 < w <= 4096 and 0 < h <= 4096:
            n += 1


def tex_spans(data):
    spans, pos = [], 0
    while True:
        i = data.find(b"TEX ", pos)
        if i < 0 or i + 16 > len(data):
            return spans
        pos = i + 4
        hsize, count, total = struct.unpack(">III", data[i + 4:i + 16])
        if hsize and not hsize % 0x80 and hsize <= 0x4000 and 0 < count < 4096 and i + total <= len(data):
            spans.append((i, i + total))
            pos = i + total


def main():
    if len(sys.argv) < 3:
        raise SystemExit(__doc__)
    rows = []
    for arc in sys.argv[2:]:
        with open(arc, "rb") as f:
            entries = list(walk_index(f))
            for name, pos, size in entries:
                f.seek(pos)
                data = f.read(size)
                sn = short_name(name)
                scope = "yes" if sn.startswith(SCOPE) else "no"
                for tname, blob in tex_containers(data):
                    for fmt, w, h, d, mips, cube, toff, tsize in gtf_textures(blob):
                        rows.append([os.path.basename(arc), sn, tname,
                                     FORMATS.get(fmt & ~0x60, "0x%02X" % fmt), w, h, d, mips, cube, tsize, scope])
                orphans = orphan_gtfs(data, tex_spans(data)) if not sn.endswith(".gtf") else 0
                if orphans:
                    rows.append([os.path.basename(arc), sn, "(%d textures outside TEX containers)" % orphans,
                                 "?", 0, 0, 0, 0, 0, 0, scope])
                if sn.endswith(".gtf"):
                    for fmt, w, h, d, mips, cube, toff, tsize in gtf_textures(data):
                        rows.append([os.path.basename(arc), sn, os.path.basename(sn),
                                     FORMATS.get(fmt & ~0x60, "0x%02X" % fmt), w, h, d, mips, cube, tsize, scope])
        print(f"{arc}: {len(entries)} entries scanned, {len(rows)} textures so far")
    with open(sys.argv[1], "w", newline="") as o:
        w = csv.writer(o)
        w.writerow(["archive", "entry", "texture", "format", "width", "height", "depth", "mips", "cube", "bytes", "in_scope"])
        w.writerows(rows)
    print(f"wrote {len(rows)} textures to {sys.argv[1]}")


if __name__ == "__main__":
    main()
