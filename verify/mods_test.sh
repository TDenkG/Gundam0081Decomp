#!/bin/bash
# The mods folder against the game's real tables and packages.
#   mods_test.sh RECOMP_PROJECT TOOLKIT boot_param.bpk caption0318.cap patch0100.arb patch0200.arb   (the last two decrypted)
set -e
HERE="$(cd "$(dirname "$0")/.." && pwd)"; W=$(mktemp -d); CXX="${CXX:-g++}"; OPT="-std=c++20 -O1 -g -fsanitize=address,undefined -I$HERE/include"
$CXX $OPT "$HERE/verify/mods_test.cpp" "$HERE/src/port/mods.cpp" -o "$W/t"; "$W/t" "$3" "$4" "$W/lists"
python3 "$HERE/tools/patch_port.py" "$1" "$W/view" "$2/libs/video" >/dev/null
$CXX $OPT -w -I"$1" -D_fseeki64=fseeko -D_ftelli64=ftello "$HERE/verify/mods_archive_test.cpp" "$HERE/src/port/mods.cpp" "$W/view/translation.cpp" "$1/port_extension.cpp" -o "$W/a"
D="$W/game"; P="$D/hdd0/game/BLJS10050/USRDIR/patch"; mkdir -p "$P" "$D/disc/PS3_GAME/USRDIR" "$D/mods" "$D/want"; touch "$D/added"
cp "$5" "$P/patch0100_arb.sdat"; cp "$6" "$P/patch0200_arb.sdat"
python3 - "$D" "$3" <<'PY'
import struct, sys, os, random
d, tables = sys.argv[1:3]; random.seed(3)
# a game.arb of the same make: names one entry before their offsets
names = ["game/a.csv", "game/language/lang_file_jp00.xmb", "game/language/lang_file_kr00.xmb", "game/language/lang_file_kr01.xmb", "game/language/lang_file_us00.xmb", "game/language/lang_sys_ps3.bin",
         "game/unit//guf_00/guf_00.fpk", "game/unit//guf_00/guf_00.tsb", "game/unit//guf_00/guf_00_low.fpk"]
data = [random.randbytes(n) for n in (500, 9001, 30001, 20003, 40007, 5918, 100003, 70001, 3333)]
ents = bytearray(); base = 0x800; at = 0; off = []; body = bytearray()
for x in data: off.append((len(body), len(x))); body += x; body += b"\x95" * (-len(body) % 16)
for i, n in enumerate(names):
    e = 9 + len(n) + 1; e += -e % 4; o = off[i + 1] if i + 1 < len(off) else (0xFFFFFFFF, 0)
    ents += struct.pack(">IHHB", 0xFFFFFFFF, e + 8, len(n), 0) + n.encode() + b"\0" * (e - 9 - len(n)) + struct.pack(">II", *o)
head = b"BfPk\xfe\xff" + struct.pack(">HIII", 1, 0, 0x100000, 0)[:10] ; head = head.ljust(0x10, b"\0") + struct.pack(">II", *off[0])
open(d + "/disc/PS3_GAME/USRDIR/game.arb", "wb").write((head + ents).ljust(base, b"\0") + body)
def put(p, b): os.makedirs(os.path.dirname(p), exist_ok=True); open(p, "wb").write(b)
new = {"game/unit/guf_00/guf_00.tsb": random.randbytes(70010), "game/unit/guf_00/guf_00.fpk": random.randbytes(90000), "game/a.csv": random.randbytes(3000), "game/unit/guf_00/guf_00_low.fpk": random.randbytes(80000),
       "patch/patch0100/unit/ric_01/ric_01_in.fpk": random.randbytes(25000)}
for n, b in new.items(): put(d + "/mods/01 Gouf \u00fc/files/" + (n.upper() if n.endswith("a.csv") else n), b); put(d + "/want/" + n, b)
put(d + "/mods/02/files/game/unit/guf_00/guf_00_low.fpk", b"x" * 100000)              # too big for what is left (it wins, and is then left out)
put(d + "/mods/02/files/game/nothing.fpk", b"x"); put(d + "/mods/02/files/patch/patch0200/boot_param/boot_param.bpk", b"x"); put(d + "/mods/02/files/game/language/lang_file_us00.xmb", b"x")
put(d + "/mods/01 Gouf \u00fc/stats.txt", b"[suit Gouf]\narmour = 1200\n[suit guf_00]\narmour = 1201\n"); put(d + "/mods/03/mod.txt", b"name=Off by itself\nstart=off\n"); put(d + "/mods/03/stats.txt", b"[suit *]\narmour = 1\n")
PY
cp "$D/disc/PS3_GAME/USRDIR/game.arb" "$D/cache.arb"
TW="$D/want/patch/patch0200/boot_param/boot_param.bpk"; mkdir -p "$(dirname "$TW")"
python3 - "$6" "$TW" <<'PY'
import sys, struct
b = open(sys.argv[1], "rb").read(); base = struct.unpack(">H", b[6:8])[0] * 0x800; o, s = struct.unpack(">II", b[16:24]); t = bytearray(b[base + o:base + o + s]); i = t.index(b"guf_00\0\0", 54064) - 12
t[i + 0x4C:i + 0x50] = struct.pack(">I", 1201); open(sys.argv[2], "wb").write(t)
PY
rm "$D/mods/02/files/game/unit/guf_00/guf_00_low.fpk"
echo "--- first start, mods on"; "$W/a" "$D" install
echo "--- mods gone, the hard disk's copy still has them"; mv "$D/mods" "$D/mods_"; "$W/a" "$D" check
mkdir "$D/mods"; echo "--- an empty mods folder"; "$W/a" "$D" check; ls "$D/mods"
mv "$D/hdd0/u0081_replaced.txt" "$D/"; echo "--- (without the record of what was replaced, that copy would be wrong)"; "$W/a" "$D" check | tail -1 || true
echo "--- a new suit"; rm -rf "$D"/mods "$D"/want "$D/hdd0/u0081_replaced.txt"; mkdir -p "$D/want" "$D/translation/patch/patch0200/caption" "$D/translation/patch/patch0200/boot_param" "$W/on" "$W/off" "$W/none"; cp -r "$HERE/mods" "$D/mods"; mkdir -p "$D/mods/Own model/files/game/unit/hzy_00" "$D/mods/No files"
printf 'based on = Zaku II\nname = Hizack test\nmodel = hzy_00\nslot = 170\n' > "$D/mods/Own model/suit.txt"; printf 'based on = Zaku II\nmodel = hzx_00\nslot = 171\n' > "$D/mods/No files/suit.txt"
head -c 817152 /dev/urandom > "$D/mods/Own model/files/game/unit/hzy_00/hzy_00.fpk"; head -c 3148033 /dev/urandom > "$D/mods/Own model/files/game/unit/hzy_00/hzy_00.tsb"; for i in $(seq 10 30); do echo $i > "$D/mods/Own model/files/game/unit/hzy_00/z$i.bin"; done; cp -r "$D/mods/Own model/files" "$W/own"; cp -r "$D/mods/Hizack/files/game/unit/hzk_00" "$W/own/game/unit/"
cp "$3" "$D/translation/patch/patch0200/boot_param/"; cp "$4" "$D/translation/patch/patch0200/caption/"; cp "$D/disc/PS3_GAME/USRDIR/game.arb" "$D/cache.arb"
DUMP="$W/none" U0081_MODS=0 "$W/a" "$D" x > /dev/null || true; DUMP="$W/on" "$W/a" "$D" x | grep "suit\|online\|174\|hz\|model\|Hizack" ; cat "$D/u0081_suits.txt"; mv "$D/mods" "$D/mods_"; DUMP="$W/off" "$W/a" "$D" x | grep "suit slot\|online"
python3 - "$W" <<'PY'
import struct, sys
w = sys.argv[1]; bad = 0
def files(p):
    b = open(p, "rb").read(); base = struct.unpack(">H", b[6:8])[0] * 0x800; q, f, m = 0x18, 0x10, {}; spans = []
    while b[q:q + 4] == b"\xff" * 4:
        e, n = struct.unpack(">HH", b[q + 4:q + 8])
        if e < 17 + n: break
        o, s = struct.unpack(">II", b[f:f + 8]); name = b[q + 9:q + 9 + n].decode()
        if o != 0xFFFFFFFF: m[name] = b[base + o:base + o + s]; spans.append((o, o + s, name))
        f = q + e - 8; q += e
    return m, spans, len(b)
def suits(t):
    n, tab, d = struct.unpack(">III", t[4:16]); F = {}
    for i in range(n): e = t[tab + i * 80:tab + i * 80 + 80]; o, s = struct.unpack(">II", e[64:72]); F[e[:64].split(b"\0")[0].decode()] = t[d + o:d + o + s]
    p = F["ms_base.prm"]; z, c = struct.unpack(">I", p[0x18:0x1C])[0], struct.unpack(">H", p[0x1E:0x20])[0]; return [p[32 + i * z:32 + i * z + z] for i in range(c)], F
none = files(w + "/none/patch0200_arb.sdat")
for k in ("on", "off"):
    m, spans, size = files(w + "/" + k + "/patch0200_arb.sdat"); new = {n: m.pop(n) for n in list(m) if n not in none[0]}; diff = [n for n in m if m[n] != none[0][n]]; print(k, "files that differ:", [d[-24:] for d in diff], "package", none[2], "->", size); bad += (size != none[2]) != (k == "on")
    raw = open(w + "/" + k + "/patch0200_arb.sdat", "rb").read(); cnt = struct.unpack(">H", raw[8:10])[0]; q = 0x10
    for i in range(cnt): q += struct.unpack(">H", raw[q + 12:q + 14])[0]
    order = [struct.unpack(">II", raw[q + 8 * i:q + 8 * i + 8]) == (0xFFFFFFFF, i) for i in range(cnt)]; right = all(new[n] == open(w + "/own/game/unit/" + "/".join(n.split("/")[-2:]), "rb").read() for n in new)
    print("   new files:", len(new), "right:", right, "the index: files", cnt, "its order", all(order), "ends", hex(q + 8 * cnt), "of", hex(struct.unpack(">H", raw[6:8])[0] * 0x800), [n for n in new][:2]); bad += not right or not all(order) or cnt != 64 + len(new) or len(new) != (12 if k == "on" else 0)
    live = sorted(s for s in spans if "lang_file_kr" not in s[2] and "lang_file_us" not in s[2]); over = [(a[2][-20:], b[2][-20:]) for a, b in zip(live, live[1:]) if a[1] > b[0]]; print("   files lying over each other:", over); bad += bool(over)
    boot = next(m[n] for n in m if n.endswith("boot_param.bpk")); s, F = suits(boot); x = s[167]; rows = {r.split(b",")[2]: r.split(b",") for r in F["unit_info.csv"].split(b"\r\n") if r.count(b",") > 9}; z = rows[s[168][12:20].strip(b"\0")]; y = rows[s[170][12:20].strip(b"\0")]; v = rows[s[169][12:20].strip(b"\0")]; print("   169:", z[2:9], "170:", v[2:7], "171:", y[2:9]); bad += v[5:7] != ([b"hzy_00"] * 2 if k == "on" else [b"zk2_00"] * 2); bad += z[5:8] != ([b"hzk_00"] * 2 if k == "on" else [b"zk2_00"] * 2) + [b"zk2_00_low"] or y[5] != b"zk2_00"; print("   suits:", len(s), x[12:20], x[0x14:0x24].split(b"\0")[0], "sold", struct.unpack(">I", x[0x24:0x28])[0], "price", struct.unpack(">i", x[0x28:0x2C])[0], "armour", struct.unpack(">i", x[0x4C:0x50])[0], "shooting melee", struct.unpack(">2i", x[0x6C:0x74]), "generator", struct.unpack(">i", x[0x74:0x78])[0], "speed boost", struct.unpack(">2f", x[0x78:0x80]), "radar capacity", struct.unpack(">2i", x[0x80:0x88])); sides = [struct.unpack(">I", s[i][0x2C:0x30])[0] for i in (103, 167, 168, 169)]; print("   sides: Zaku II, Gundam Gundam, Hizack, Hizack test", sides); bad += sides != [1, 0, 0 if k == "on" else 1, 1]; bad += len(s) != 171
    old = suits(next(none[0][n] for n in none[0] if n.endswith("boot_param.bpk")))[0]; bad += s[:167] != old; print("   the game's own 167 as before:", s[:167] == old)
    for n in m:
        for text in (b"Gundam Gundam 174!?:", b"RX-78-1 with everything"):
            if text in m[n]: print("   ", n[-20:], "has", text.decode())
print("all as it should be" if not bad else f"{bad} WRONG"); sys.exit(bad != 0)
PY
rm -r "$W"
