#!/bin/bash
# PIECES=1: every piece on its own, nothing put together. NOALARM=1: see below.
# EXACT=1: the sound mixer with exact floats in both, or what comes out of not-a-number is up to the compiler.
# spu_fast_test.sh RUNTIME_SPU_DIR SPU_SOURCES_DIR IMAGES_DIR WORK_DIR PROGRAM TRIES [time]: see spu_fast_test.c. Needs clang, objcopy (Linux).
set -e; R=$1; P=$2; I=$3; W=$4; n=$5; D=$(cd "$(dirname "$0")/.."; pwd); mkdir -p $W/$n; cd $W/$n
sed 's/..\/..\/runtime\/spu\///' $P/$n/spu_recomp.c > was.c; sed 's/..\/..\/runtime\/spu\///' $P/$n/spu_recomp.h > spu_recomp.h
[ ! $NOALARM ] || sed -i '/HALT-ASSERT/d' was.c      # without the program's own alarms, which made-up values set off early: reaches more
python3 $D/tools/spu_fast.py was.c now.c $([ $PIECES ] && echo /dev/null || echo $D/tools/spu_hot.txt) $([[ $n == spu_0009_* && ! $EXACT ]] && echo --pc-floats)
C="clang -O2 -msse4.1 -fwrapv -fno-strict-aliasing -w -I. -I$R -I$D/include -DSPU_USE_DISPATCH_MT"; X=""; N=""; case $n in spu_0009_*) [ $EXACT ] || N="-DSPU_NATIVE_FLOAT"; X="-mavx2 -mfma";; esac
[ now.o -nt now.c ] || $C $N -mavx2 -mfma -ffp-contract=off -c now.c -o now.o & [ was.o -nt was.c ] && [ "$OLD" = "" ] || $C $N $X -c was.c -o was.o; wait
objcopy --redefine-sym ${n}_spu_recomp_register=now_register --keep-global-symbol=now_register now.o now_.o; objcopy --redefine-sym ${n}_spu_recomp_register=was_register --keep-global-symbol=was_register was.o was_.o
clang -O2 -w -msse4.1 ${N:+-DNATIVE} -I$R $D/verify/spu_fast_test.c now_.o was_.o -lm -o t
if [ "$7" ]; then ./t $I/$n.elf 0 time $D/tools/spu_hot.txt; else ./t $I/$n.elf $6; fi
