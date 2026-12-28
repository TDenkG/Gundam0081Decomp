#!/bin/sh
# jets_test.cpp: jets_test.sh SNAPSHOT ZAKU_II_MODEL.fpk MODEL_ADDRESS...      (U0081_PPU: where ppu_recomp.h is, U0081_RECOMP: the toolkit)
set -e
H="$(cd "$(dirname "$0")/.." && pwd)"; W=$(mktemp -d); S="$1"; F="$2"; shift 2; D="$W/mods/Z/files/game/unit/zzz_00"; mkdir -p "$D"; cp "$F" "$D/zzz_00.fpk"; echo > "$D/zzz_00.tsb"
cat > "$W/mods/Z/suit.txt" <<'T'
based on = zk2_00
model = zzz_00
jet = backpack_left  on nozzle_left at 0.6088 12.6364 -2.0117 blows 0 -1 0
jet = backpack_right on nozzle_right at -0.6088 12.6364 -2.0117 blows 0 -1 0 size 1 ; words
jet = sole_left on foot_left at 1.37 0 0.14 blows 0 -1 0 size 1 1
jet = sole_right on foot_right at -1.34 0 0.12 blows 0 -1 0
T
g++ -std=c++20 -w -O1 -fwrapv -msse4.1 -I"$H/include" -I"$U0081_PPU" -I"$U0081_RECOMP/runtime/ppu" "$H/verify/jets_test.cpp" "$H/verify/runtime_stubs.cpp" "$H/src/runtime/decomp_runtime.cpp" "$H/src/port/jets.cpp" "$H/src/game/gi_clump.cpp" "$H/src/port/mods.cpp" -Wl,--unresolved-symbols=ignore-all -Wl,--allow-multiple-definition -no-pie -o "$W/t"
cd "$W" && ./t "$S" "$@"
