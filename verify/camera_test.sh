#!/bin/sh
# Builds and runs camera_test.cpp: src/port/camera.cpp with the game's own camera maths.
# IMAGE is the 1.02 program laid out from guest address 0x10000.
set -e
cd "$(dirname "$0")/.."
R="${U0081_RECOMP:?the recomp folder}"; IMAGE="${1:?program image}"; W=/tmp/u0081cam
rm -rf "$W/src" "$W/view"; mkdir -p "$W/src/port"; cp src/port/camera.cpp "$W/src/port/"
python3 tools/patch_lifted.py --lifted "$R/project/recompiled102" --src "$W/src" --view "$W/view" --no-auto
python3 verify/camera_closure.py "$W/view" "$W/closure.cpp"
F="-std=c++20 -fwrapv -fno-strict-aliasing -ffp-contract=off -msse4.1 -Iinclude -I$W/view"
for f in "$W/closure.cpp" verify/camera_test.cpp verify/runtime_stubs.cpp src/port/camera.cpp src/port/display_settings.cpp src/port/keys.cpp src/runtime/decomp_runtime.cpp; do
  g++ $F -w -O0 -I"$R/ps3recomp-ce/runtime/ppu" -c "$f" -o "$W/$(basename "$f").o"
done
g++ "$W"/*.o -Wl,--unresolved-symbols=ignore-all -no-pie -o "$W/test"
"$W/test" "$IMAGE" 2>/dev/null
