#!/bin/sh
# Builds and runs map_edge_test.cpp. U0081_RECOMP: the recomp folder.
set -e
cd "$(dirname "$0")/.."
R="${U0081_RECOMP:?the recomp folder}"; W=/tmp/u0081edge; rm -rf "$W"; mkdir -p "$W/src" "$W/view"; cp src/port/map_edge.cpp "$W/src/"
python3 tools/patch_lifted.py --lifted "$R/project/recompiled102" --src "$W/src" --view "$W/view" --no-auto
python3 - "$W" <<'P'
import re, sys, glob
w = sys.argv[1]
for f in glob.glob(w + '/view/*.cpp'):
    s = open(f).read(); i = s.find('void func_008D67DC__lifted(ppu_context* ctx) {')
    if i < 0: continue
    e = s.find('\n}\n', i) + 3; first = re.search(r'^void func_', s, re.M).start()
    pre = s[:first]
    open(w + '/one.cpp', 'w').write(pre + s[i:e]); break
P
F="-std=c++20 -w -fwrapv -msse4.1 -Iinclude -I$W/view -I$R/ps3recomp-ce/runtime/ppu"
for f in "$W/one.cpp" verify/map_edge_test.cpp src/port/map_edge.cpp src/port/console.cpp src/runtime/decomp_runtime.cpp verify/runtime_stubs.cpp; do g++ $F -c "$f" -o "$W/$(basename "$f").o"; done
g++ "$W"/*.o -Wl,--unresolved-symbols=ignore-all -no-pie -o "$W/test"; "$W/test"
