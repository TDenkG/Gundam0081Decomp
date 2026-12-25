#!/bin/sh
# Runs the whole program twice, original and decomp, on the same random calls with
# the real functions being called (deep_test.cpp). Needs g++, about 6 GB of disk and
# an hour of building the first time.
#   IMAGE=... TOCS=... sh verify/deep_test.sh LIST [SEED]
# IMAGE  the 1.02 program laid out from guest address 0x10000
# TOCS   "function toc" a line
# LIST   "function toc r3-low r3-high f1" a line: what to call and which results count
set -e
cd "$(dirname "$0")/.."
R="${U0081_RECOMP:?the recomp folder}"; W="${WORK:-/tmp/u0081deep}"; LIST="$1"; export SEED="${2:-0}" IMAGE TOCS
F="-std=c++20 -O1 -fno-inline -fwrapv -fno-strict-aliasing -ffp-contract=off -msse4.1 -w -DU0081_SWITCH_ALL=1 -Iinclude -I$R/project/recompiled102 -I$R/ps3recomp-ce/runtime/ppu"
mkdir -p "$W/orig" "$W/conv"
if [ ! -f "$W/orig/done" ]; then
  python3 verify/deep_split.py "$R/project/recompiled102" "$W/orig" 24 "$TOCS"
  ls "$W"/orig/*.cpp | xargs -P2 -I{} g++ $F -c {} -o {}.o; touch "$W/orig/done"
fi
rm -f "$W"/conv/*.o
for f in src/auto/*.cpp src/game/*.cpp src/runtime/*.cpp; do echo "$f"; done | xargs -P2 -I{} sh -c 'g++ '"$F"' -c {} -o '"$W"'/conv/$(basename {}).o'
g++ $F -c verify/deep_test.cpp -o "$W/deep.o"; g++ $F -c verify/runtime_stubs.cpp -o "$W/stubs.o"; echo 'extern "C" { int g_u0081_fps60 = 1; }' > "$W/v.cpp"; g++ -c "$W/v.cpp" -o "$W/v.o"
L="-no-pie -Wl,--unresolved-symbols=ignore-all"
g++ "$W/deep.o" "$W/stubs.o" "$W/v.o" "$W"/orig/*.o $L -o "$W/run_orig"
g++ "$W/deep.o" "$W/stubs.o" "$W/v.o" "$W"/conv/*.o "$W"/orig/*.o $L -o "$W/run_conv"
ulimit -s unlimited; ulimit -c 0
"$W/run_orig" "$LIST" "$W/out" 0 1 2>/dev/null
"$W/run_conv" "$LIST" "$W/out2" 0 1 "$W/out" 2>/dev/null | tee "$W/differences.txt"
echo "$(wc -l < "$W/differences.txt") differ (listed in $W/differences.txt)"
