#!/bin/sh
# Builds and runs the differential test in this (Linux) workspace.
set -e
cd "$(dirname "$0")/.."
R="${U0081_RECOMP:-/mnt/user-data/uploads/0081 Battlefield Record}"
export U0081_RECOMP="$R"
python3 verify/extract_lifted.py
F="-std=c++20 -O1 -fwrapv -fno-strict-aliasing -ffp-contract=off"
mkdir -p /tmp/u0081v
g++ $F -w -Iinclude -Iverify -msse4.1 -I"$R/project/recompiled102" -I"$R/ps3recomp-ce/runtime/ppu" -c verify/harness.cpp -o /tmp/u0081v/harness.o
rm -f /tmp/u0081v/damage.cpp.o /tmp/u0081v/console.cpp.o
for f in src/game/*.cpp src/port/frame_clock.cpp src/port/lan_motion.cpp src/port/lan_view.cpp src/runtime/*.cpp; do
  case "$f" in */damage.cpp) continue;; esac   # it calls much of the game: damage_test.sh
  g++ $F -Wall -Wextra -Wno-unused-parameter -Werror -Iinclude -msse4.1 -I"$R/project/recompiled102" -I"$R/ps3recomp-ce/runtime/ppu" -c "$f" -o "/tmp/u0081v/$(basename "$f").o"
done
g++ $F -c verify/runtime_stubs.cpp -o /tmp/u0081v/runtime_stubs.o
g++ /tmp/u0081v/*.o -o /tmp/u0081v/harness
# (the frame clock is changed on purpose; with this off it must match the original)
U0081_STEADY_CLOCK=0 /tmp/u0081v/harness "$@"
