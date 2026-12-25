#!/usr/bin/env python3
"""look_check.py SNAPSHOT.bin...: is include/u0081/render/look.h right about a stage's look? Works out the shaders' numbers
from the record in a running game's memory and compares them with those the engine had worked out."""
import os, subprocess, sys, tempfile
here = os.path.dirname(os.path.abspath(__file__)); root = os.path.dirname(here); sys.path.insert(0, root + '/tools')
import shader_names as sn
VIEW, LOOK = 0x1725648, 0xD89530
w = tempfile.mkdtemp(); os.makedirs(w + '/u0081')
open(w + '/u0081/guest.h', 'w').write('''#pragma once
#include <cstdint>
#include <cstring>
#include <algorithm>
namespace u0081 { template<class T> struct be { uint8_t raw[sizeof(T)]; operator T() const { uint8_t b[sizeof(T)]; std::reverse_copy(raw, raw + sizeof(T), b); T v; memcpy(&v, b, sizeof v); return v; } }; }''')
open(w + '/t.cpp', 'w').write('''#include <u0081/guest.h>
#include "u0081/render/look.h"
#include <cstdio>
#include <cstring>
int main(int, char** v) { static unsigned char b[0x170]; FILE* f = fopen(v[1], "rb"); fread(b, 1, sizeof b, f); u0081::render::Look l; memcpy(&l, b, sizeof l);
  auto n = u0081::render::numbers(l, 0); for (float x : n.haze) printf("%.6g ", x); for (float x : n.sky) printf("%.6g ", x); for (float x : n.focus) printf("%.6g ", x); printf("%.6g %.6g %.6g", n.blur, n.shadow[0], n.shadow[1]); }''')
subprocess.check_call(['g++', '-std=c++20', '-w', '-I' + w, '-I' + root + '/include', w + '/t.cpp', '-o', w + '/t'])
bad = 0
for p in sys.argv[1:]:
    m = sn.Snapshot(p); look = m.u32(LOOK); open(w + '/l', 'wb').write(m.rd(look, 0x170))
    n = [float(x) for x in subprocess.check_output([w + '/t', w + '/l'], text=True).split()]
    has = list(m.f(VIEW + 0x2B18, 4)) + list(m.f(VIEW + 0x2B08, 4))
    # (the battle's camera keeps its own copy of the lens, with the far limit a little nearer: 15.984 for 16)
    ok = all(abs(a - b) <= 2e-3 * max(1, abs(b)) for a, b in zip(n, has)) and m.u32(VIEW + 0x1308) == look
    shadow = m.f(VIEW + 0x2B58, 4); ok &= shadow[3] == m.f(look + 0x10C, 1)[0] and shadow[0] == m.f(look + 0x100, 1)[0]
    bad += not ok; print(os.path.basename(p), 'as worked out' if ok else 'DIFFERS', [round(x, 6) for x in n[:12]], [round(x, 6) for x in has])
sys.exit(bad)
