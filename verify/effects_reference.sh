#!/bin/bash
# effects_reference.sh SNAPSHOT.bin OUT.bin: see effects_reference.c. Needs clang (Linux) and U0081_RECOMP, the static recomp's folder.
set -e; R=${U0081_RECOMP:?}; P=${U0081_SPU:-$R/project/spu102}/spu_0013_at_00B1CB80; D=$(cd "$(dirname "$0")"; pwd); W=/tmp/u0081effects; mkdir -p $W
for f in c h; do sed 's/..\/..\/runtime\/spu\///' "$P/spu_recomp.$f" > $W/spu_recomp.$f; done; cp "$D/effects_reference.c" $W/rig.c
C="clang -O1 -msse4.1 -fwrapv -fno-strict-aliasing -w -I$W -I$R/ps3recomp-ce/runtime/spu -DSPU_USE_DISPATCH_MT"
[ $W/p.o -nt $W/spu_recomp.c ] || $C -c $W/spu_recomp.c -o $W/p.o; $C $W/rig.c $W/p.o -lm -o $W/rig; $W/rig "$1" "$2"
