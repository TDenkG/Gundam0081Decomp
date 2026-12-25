#!/bin/sh
# src/game/damage.cpp against the original, with random hits on the suits of a real battle.
# Needs what verify/deep_test.sh has built (WORK), and a snapshot (F11 in a battle).
#   TOCS=... sh verify/damage_test.sh snapshot_N.bin [RUNS]
set -e
cd "$(dirname "$0")/.."
R="${U0081_RECOMP:?the recomp folder}"; W="${WORK:-/tmp/u0081deep}"; S="$1"; N="${2:-100000}"; export TOCS
F="-std=c++20 -O1 -fwrapv -fno-strict-aliasing -ffp-contract=off -msse4.1 -w -Iinclude -I$R/project/recompiled102 -I$R/ps3recomp-ce/runtime/ppu"
for f in src/game/damage.cpp src/port/console.cpp verify/damage_test.cpp; do g++ $F -DU0081_SWITCH_ALL=1 -c $f -o "$W/$(basename $f).o"; done
mv "$W/damage.cpp.o" "$W/console.cpp.o" "$W/conv/"
# (the original's program has no decomp in it to define this)
printf '#include "u0081/guest.h"\nnamespace u0081 { PPU_THREAD_LOCAL ppu_context* g_ctx = nullptr; }\n' > "$W/ctx.cpp"; g++ $F -c "$W/ctx.cpp" -o "$W/ctx.o"
L="-no-pie -Wl,--unresolved-symbols=ignore-all -Wl,--allow-multiple-definition"
g++ "$W/damage_test.cpp.o" "$W/ctx.o" "$W/stubs.o" "$W/v.o" "$W"/orig/*.o $L -o "$W/damage_orig"
g++ "$W/damage_test.cpp.o" "$W/stubs.o" "$W/v.o" "$W"/conv/*.o "$W"/orig/*.o $L -o "$W/damage_conv"
ulimit -s unlimited
"$W/damage_orig" "$S" "$N" "$W/damage.out"
"$W/damage_conv" "$S" "$N" "$W/damage.out2" "$W/damage.out"
