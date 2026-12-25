"""DXT1/3/5 (BC1/2/3) block decoding with numpy, for the HD texture pack.

PS3 GTF files store compressed textures as ordinary DXT blocks: 4x4 texels per
block, the two 16-bit colours little-endian, the same layout PC DDS files use.
"""
import numpy as np


def _rgb565(c):
    r = ((c >> 11) & 31).astype(np.uint32)
    g = ((c >> 5) & 63).astype(np.uint32)
    b = (c & 31).astype(np.uint32)
    return np.stack([(r * 255 + 15) // 31, (g * 255 + 31) // 63, (b * 255 + 15) // 31], -1)


def _color_blocks(blk, force4):
    """blk: (n, 8) uint8 colour part -> (n, 16, 4) RGBA."""
    c0 = blk[:, 0].astype(np.uint16) | (blk[:, 1].astype(np.uint16) << 8)
    c1 = blk[:, 2].astype(np.uint16) | (blk[:, 3].astype(np.uint16) << 8)
    p0, p1 = _rgb565(c0), _rgb565(c1)
    four = (c0 > c1) | force4
    pal = np.zeros((len(blk), 4, 4), np.uint32)
    pal[:, 0, :3], pal[:, 1, :3] = p0, p1
    pal[:, :, 3] = 255
    pal[:, 2, :3] = np.where(four[:, None], (2 * p0 + p1) // 3, (p0 + p1) // 2)
    pal[:, 3, :3] = np.where(four[:, None], (p0 + 2 * p1) // 3, 0)
    pal[:, 3, 3] = np.where(four, 255, 0)
    bits = blk[:, 4].astype(np.uint32) | (blk[:, 5].astype(np.uint32) << 8) | \
        (blk[:, 6].astype(np.uint32) << 16) | (blk[:, 7].astype(np.uint32) << 24)
    idx = (bits[:, None] >> (2 * np.arange(16, dtype=np.uint32))) & 3
    return np.take_along_axis(pal, idx[:, :, None].astype(np.int64).repeat(4, 2), 1)


def _alpha5(blk):
    a0 = blk[:, 0].astype(np.int32)
    a1 = blk[:, 1].astype(np.int32)
    pal = np.zeros((len(blk), 8), np.int32)
    pal[:, 0], pal[:, 1] = a0, a1
    big = a0 > a1
    for i in range(1, 7):
        pal[:, i + 1] = np.where(big, ((7 - i) * a0 + i * a1) // 7, 0)
    for i in range(1, 5):
        pal[:, i + 1] = np.where(big, pal[:, i + 1], ((5 - i) * a0 + i * a1) // 5)
    pal[:, 6] = np.where(big, pal[:, 6], 0)
    pal[:, 7] = np.where(big, pal[:, 7], 255)
    bits = np.zeros(len(blk), np.uint64)
    for k in range(6):
        bits |= blk[:, 2 + k].astype(np.uint64) << np.uint64(8 * k)
    idx = (bits[:, None] >> (np.uint64(3) * np.arange(16, dtype=np.uint64))) & np.uint64(7)
    return np.take_along_axis(pal, idx.astype(np.int64), 1)


def decode(data, w, h, kind):
    """kind 'DXT1' / 'DXT3' / 'DXT5'; returns (h, w, 4) uint8 RGBA."""
    bw, bh = max(1, (w + 3) // 4), max(1, (h + 3) // 4)
    bs = 8 if kind == "DXT1" else 16
    raw = np.frombuffer(data[:bw * bh * bs], np.uint8).reshape(bw * bh, bs)
    if kind == "DXT1":
        px = _color_blocks(raw, np.zeros(len(raw), bool))
    else:
        px = _color_blocks(raw[:, 8:], np.ones(len(raw), bool))
        if kind == "DXT3":
            a = raw[:, :8]
            lo, hi = a & 15, a >> 4
            al = np.stack([lo, hi], -1).reshape(len(raw), 16).astype(np.uint32) * 17
        else:
            al = _alpha5(raw[:, :8]).astype(np.uint32)
        px[:, :, 3] = al
    img = px.reshape(bh, bw, 4, 4, 4).transpose(0, 2, 1, 3, 4).reshape(bh * 4, bw * 4, 4)
    return img[:h, :w].astype(np.uint8)
