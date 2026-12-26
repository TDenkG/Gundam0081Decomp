"""Reads lan_motion_<port>.bin (include/u0081/port/lan_motion.h): python3 tools/lan_motion.py HOST.bin JOINER.bin"""
import struct, sys
import numpy as np
H = struct.Struct('<4sId4fIffIf4x'); U = struct.Struct('<3I12f4I6f16I')
def load(p):
    d = open(p, 'rb').read(); o = 0; out = []
    while o + H.size <= len(d):
        h = H.unpack_from(d, o)
        if h[0] != b'LANm' or o + H.size + h[1] * U.size > len(d): break
        o += H.size; us = {}
        for _ in range(h[1]):
            u = U.unpack_from(d, o); o += U.size; us[u[0]] = u
        out.append((h, us))
    return out
