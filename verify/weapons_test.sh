#!/bin/sh
# weapons_test.cpp: weapons_test.sh boot_param.bpk caption0318.cap      (U0081_PPU: where ppu_recomp.h is, U0081_RECOMP: the toolkit). Uses mods/ as it is here.
set -e
H="$(cd "$(dirname "$0")/.." && pwd)"; W=$(mktemp -d); B="$(readlink -f "$1")"; mkdir -p "$W/translation/patch/patch0200/caption"; cp "$2" "$W/translation/patch/patch0200/caption/"; cp -r "$H/mods" "$W/mods"
g++ -std=c++20 -w -O1 -fwrapv -msse4.1 -I"$H/include" -I"$U0081_PPU" -I"$U0081_RECOMP/runtime/ppu" "$H/verify/weapons_test.cpp" "$H/verify/runtime_stubs.cpp" "$H/src/runtime/decomp_runtime.cpp" "$H/src/game/ms_base.cpp" "$H/src/port/mods.cpp" -Wl,--unresolved-symbols=ignore-all -Wl,--allow-multiple-definition -no-pie -o "$W/t"
cd "$W"; ./t "$B" x "$W/tables.bpk"; cat u0081_weapons.txt
"${PYTHON:-python3}" - "$B" "$W/tables.bpk" <<'P'
import struct, sys
def files(p):
    t = open(p, 'rb').read(); n, tab, d = struct.unpack('>III', t[4:16]); F = {}
    for i in range(n): e = t[tab + i * 80:tab + i * 80 + 80]; o, s = struct.unpack('>II', e[64:72]); F[e[:64].split(b'\0')[0].decode()] = t[d + o:d + o + s]
    return F
def rows(p): z = struct.unpack('>I', p[0x18:0x1C])[0]; c = struct.unpack('>H', p[0x1E:0x20])[0]; return [p[32 + i * z:32 + i * z + z] for i in range(c)]
a, b = files(sys.argv[1]), files(sys.argv[2]); bad = 0
def check(w, ok):
    global bad; print('ok    ' if ok else 'WRONG', w); bad += not ok
W0, W1 = rows(a['weapon_base.prm']), rows(b['weapon_base.prm']); E0, E1 = rows(a['equip_base.prm']), rows(b['equip_base.prm']); n, m = len(W0), len(W1); k = len(E0[0]); name = lambda r: r[12:24].split(b'\0')[0].decode()
changed = [name(x) for x, y in zip(W0, W1) if x != y]; print('own weapons changed by the mods:', changed); check('numbers follow the places', [struct.unpack('>I', r[:4])[0] for r in W1] == list(range(m)))
check('who can carry what: the same for the own ones, in both halves', len(E1) == 2 * m and all(E1[i][:k] == E0[i] for i in range(n)) and all(E1[m + i][:k] == E0[n + i] for i in range(n)))
looks = lambda r: r[0x24:0x34] + r[0x58:0x8C] + r[0x94:0xC2]      # (all but the numbers weapons.txt can change)
by = {name(r): i for i, r in enumerate(W0)}
for i, base in ((323, 'wg_gmq_00_00'), (324, 'sh_gnd_00_00')):
    j = by[base]; check('%s = a copy of %s' % (name(W1[i]), base), looks(W1[i]) == looks(W0[j]) and W1[i][0x19:0x23] == W0[j][0x19:0x23] and W1[i][0x23] == 2); check('  carried by the same suits', E1[i] == E1[j] and E1[m + i] == E1[m + j]); print('   suits that can:', sum(1 for x in E1[i] if x), 'the GM II:', bool(E1[i][169]))
check('one more behind, never sold', m == 326 and W1[325][0x23] == 0)
C0, C1 = [[r.split(b',') for r in f['wpn_info.csv'].split(b'\r\n')] for f in (a, b)]; own = {r[2]: r for r in C1 if len(r) > 2}; check('the table of models: the own rows as before', all(own[r[2]] == r for r in C0 if len(r) > 2 and r[2]))
for i, base in ((323, b'wg_gmq_00_00'), (324, b'sh_gnd_00_00')): x, y = own[name(W1[i]).encode()], own[base]; check('  the new row is its base\'s but for the code and its own model', x[:2] == y[:2] and x[3:4] + x[6:] == y[3:4] + y[6:] and x[4:6] in (y[4:6], [b'sh_gm2_00'] * 2) and len(x) == len(y)); print('   ', x[4:7])
print('all as it should be' if not bad else '%d WRONG' % bad); sys.exit(bad != 0)
P
rm -r "$W"
