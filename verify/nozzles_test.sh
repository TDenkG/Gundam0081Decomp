#!/bin/sh
# nozzles_test.cpp: nozzles_test.sh SNAPSHOT MOD CODE BASE_MODEL_ADDRESS...      (U0081_PPU: the lifted game's folder, U0081_RECOMP: the toolkit)
set -e
H="$(cd "$(dirname "$0")/.." && pwd)"; W=$(mktemp -d); S="$1"; M="$2"; K="$3"; shift 3; mkdir "$W/mods"; cp -r "$H/mods/$M" "$W/mods/"
"${PYTHON:-python3}" - "$U0081_PPU" "$W" <<'P'
import sys,re,glob
want=['00826288','0082609C']; out=''; head=''
for f in sorted(glob.glob(sys.argv[1]+'/ppu_recomp_*.cpp')):
    s=open(f,encoding="latin1").read()
    for a in want:
        m=re.search(r'^void func_%s\(ppu_context\* ctx\) \{.*?^\}'%a,s,re.M|re.S)
        if m: head=s[:s.find('\nvoid func_')]; out+=m[0].replace('func_'+a,'func_'+a+'__lifted',1)+'\n'
open(sys.argv[2]+"/lifted.cpp","w",encoding="latin1").write(head+'\n'+out)
P
g++ -std=c++20 -w -O1 -fwrapv -msse4.1 -I"$H/include" -I"$U0081_PPU" -I"$U0081_RECOMP/runtime/ppu" "$W/lifted.cpp" "$H/verify/nozzles_test.cpp" "$H/verify/runtime_stubs.cpp" "$H/src/runtime/decomp_runtime.cpp" "$H/src/port/shield_mount.cpp" "$H/src/port/mods.cpp" -Wl,--unresolved-symbols=ignore-all -Wl,--allow-multiple-definition -no-pie -o "$W/t"
cd "$W" && ./t "$S" "$K" "$W/mods/$M/files/game/unit/$K/$K.fpk" "$@"; e=$?; rm -r "$W"; exit $e
