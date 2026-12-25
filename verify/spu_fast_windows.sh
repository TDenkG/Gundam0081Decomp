#!/bin/bash
# After spu_fast_test.sh with SAVE=file: the same cases in a Windows build of the new version (Wine, mingw).
# spu_fast_windows.sh RUNTIME_SPU_DIR IMAGES_DIR WORK_DIR PROGRAM SAVED
set -e; R=$1; I=$2; n=$4; D=$(cd "$(dirname "$0")/.."; pwd); S=$(realpath $5); cd $3/$n
W="clang --target=x86_64-w64-mingw32 -O2 -msse4.1 -fwrapv -fno-strict-aliasing -w -I. -I$R -I$D/include"; N=""; case $n in spu_0009_*) [ $EXACT ] || N="-DSPU_NATIVE_FLOAT";; esac
$W $N -DSPU_USE_DISPATCH_MT -mavx2 -mfma -ffp-contract=off -c now.c -o noww.o; $W -Dnow_register=${n}_spu_recomp_register -c $D/verify/spu_fast_test.c -o tw.o
x86_64-w64-mingw32-gcc noww.o tw.o -o t.exe -static -Wl,--stack,268435456; env -i HOME=/root PATH=$PATH WINEPREFIX=${WINEPREFIX:-/tmp/wp2} /usr/lib/wine/wine64 t.exe "Z:$(realpath $I/$n.elf | tr / '\\')" "Z:$(echo $S | tr / '\\')" 2>&1 | grep -E "WINDOWS|Windows build|fault"
