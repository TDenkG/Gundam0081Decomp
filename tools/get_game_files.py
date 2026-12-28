"""Takes files out of the disc's game.arb for a mod's files folder, with their real names.

    get_game_files.py GAME_ARB OUT_DIR WORD       every file with WORD in its path
    get_game_files.py GAME_ARB OUT_DIR --list     writes OUT_DIR/all files.txt

An entry's offset and size in the package are those of the next file (include/u0081/port/mods_archive.h)."""
import os, struct, sys

def index(f):
    f.seek(0); h = f.read(0x18)
    if h[:4] != b"BfPk": sys.exit("That is not the game's game.arb.")
    base = struct.unpack(">H", h[6:8])[0] * 0x800; f.seek(0); d = f.read(base); f.seek(0, 2); end = f.tell()
    p, field, out = 0x18, 0x10, []
    while p + 8 <= base and d[p:p + 4] == b"\xff" * 4:
        size, n = struct.unpack(">HH", d[p + 4:p + 8])
        if size < 17 + n or p + size > base: break
        name = d[p + 9:p + 9 + n].decode("ascii", "replace")
        while "//" in name: name = name.replace("//", "/")
        at, length = struct.unpack(">II", d[field:field + 8])
        if at != 0xFFFFFFFF and base + at + length <= end: out.append((name, base + at, length))
        field = p + size - 8; p += size
    return out

def main():
    if len(sys.argv) != 4: sys.exit(__doc__)
    arb, out, word = sys.argv[1:]
    with open(arb, "rb") as f:
        files = index(f)
        if word == "--list":
            os.makedirs(out, exist_ok=True)
            with open(os.path.join(out, "all files.txt"), "w") as t: t.writelines(f"{n:<70} {s:>10}\n" for n, _, s in files)
            print(f"{len(files)} files listed in {os.path.join(out, 'all files.txt')}"); return
        hit = [x for x in files if word.lower() in x[0].lower()]
        if not hit: print(f"No file has \"{word}\" in its path. Look in \"all files.txt\"."); return
        for name, at, size in hit:
            parts = name.split("/")
            if any(p in ("", ".", "..") or ":" in p or "\\" in p for p in parts): continue
            to = os.path.join(out, "files", *parts); os.makedirs(os.path.dirname(to), exist_ok=True)
            f.seek(at); left = size
            with open(to, "wb") as o:
                while left: b = f.read(min(left, 1 << 20)); o.write(b); left -= len(b)
        print(f"{len(hit)} files, {sum(x[2] for x in hit) / 1e6:.1f} MB, are in {os.path.join(out, 'files')}")
if __name__ == "__main__": main()
