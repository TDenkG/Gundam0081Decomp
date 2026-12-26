#!/bin/bash
# effects_test.sh SNAPSHOT.bin... : src/game/effects.cpp against the PS3's own program (effects_reference.c), on saved battles as they are
# and with their cards changed at random. Needs clang (Linux) and U0081_RECOMP, the static recomp's folder.
set -e; D=$(cd "$(dirname "$0")/.."; pwd); R=${U0081_RECOMP:?}/ps3recomp-ce/runtime/spu; W=/tmp/u0081effects
F="-O2 -msse4.1 -fwrapv -fno-strict-aliasing -w -I$W -I$R -DSPU_USE_DISPATCH_MT"
bash $D/verify/effects_reference.sh "$1" $W/out.bin 2> /dev/null; clang -O1 -DMANY $F -c $W/rig.c -o $W/many.o
clang++ -std=c++20 $F -I$D/include $D/verify/effects_test.cpp $D/src/game/effects.cpp -o $W/test
clang++ -std=c++20 $F -mavx2 -mfma -ffp-contract=off -I$D/include $D/verify/effects_test.cpp $D/src/game/effects.cpp -o $W/test_fast
clang++ -std=c++20 $F -I$D/include $D/verify/effects_alter.cpp $D/src/game/effects.cpp $W/many.o $W/p.o -lm -o $W/alter
for s in "$@"; do echo "== $(basename "$s")"; bash $D/verify/effects_reference.sh "$s" $W/out.bin 2> /dev/null; $W/test "$s" $W/out.bin; $W/test_fast "$s" $W/out.bin; $W/alter "$s" 1 ${ROUNDS:-200} 10; $W/alter "$s" 2 ${ROUNDS:-200} 40; done
