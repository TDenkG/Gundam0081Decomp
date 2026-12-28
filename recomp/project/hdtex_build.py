"""HD texture pack: makes the 2x replacements the game loads (project/hdtex.cpp).

Reads every texture of the mobile suits, weapons, aircraft, projectiles, maps,
battery (turrets/buildings), hangar and in-engine cutscene scenery straight
from game.arb, plus the 1.02 update's suits (hdtex/src_update), and writes one
DDS per distinct texture to hdtex/pack:

  colour textures  -> AI upscale (Real-ESRGAN x4plus on the GPU), scaled to 2x
  data textures    -> plain smooth 2x resize (normal, bump, specular,
                      reflection, ramp and mask maps: AI would invent detail
                      in data that is not a picture)
  soft effects     -> plain smooth 2x resize (lens flares, glows, sun, stars)

The alpha channel is always resized plainly (cut-out edges stay where they
were). Each result is compressed back to the original's DXT format with a full
mip chain (texconv). A replacement is named by what the game will look it up
by: format, size and a hash of the original's top mip level.

Safe to stop and run again: finished textures are skipped. It also writes
hdtex/index.csv (every texture in the game with its lookup key) so textures
the game uses without a replacement can be named from a run's misses list.

usage: hdtex_build.py <game.arb> <hdtex dir> <tools dir> [--no-ai] [--only N]
"""
import csv
import os
import re
import shutil
import struct
import subprocess
import sys
import time

import numpy as np
from PIL import Image

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import hdtex_inventory as H   # noqa: E402
import hdtex_dxt as X         # noqa: E402

KIND = {0x86: "dxt1", 0x87: "dxt3", 0x88: "dxt5"}
BLOCK = {0x86: 8, 0x87: 16, 0x88: 16}
DXT = {0x86: "DXT1", 0x87: "DXT3", 0x88: "DXT5"}
TEXCONV_FMT = {0x86: "BC1_UNORM", 0x87: "BC2_UNORM", 0x88: "BC3_UNORM"}

SCOPE = ("unit/", "fly_unit/", "bullet/", "map/", "battery/", "env_effect/", "evc/")
# Cutscene folders also hold their TV-screen frames, icons, captions, smoke
# and light effects: those are not scenery and stay as they are.
EVC_EXCLUDE = re.compile(
    r"^(TV_|LOST|snipe_|Map_image$|Deth$|Line$|line|gaw_line|hight|fadeoutgrade$|aaaa|w_test|"
    r"effect\d*$|Smok|smork|.*kemuri|.*icon|.*[Ll]ight|hizasi|suji_|.*siro$|all_nuki|pm$|g_pic$|"
    r"kinsei$|kumo|evc03_spk$)")

# Data textures, by the name's last part: normal/bump maps (nor, nol, n, bump,
# b000, srt, normal), specular (spe, spc, sp, s, sro), reflection (ref, r),
# ramps (rec), masks (alph, i, mat).
# Building sheets add a page letter first (buil_001an, m20_buil_002er, _001bi,
# _001sro, _013lodr).
DATA = re.compile(r"(_|^|\d)(nor|nol|n|bump|b\d{3}|srt|spe|spc|sp|ref|r|rec|alph|i|mat)$|normal|_nor_|_ref\d*$"
                  r"|\d[a-hnrt]?(n|r|i|s|sro)$|\dlod(r|sro)$", re.IGNORECASE)
SOFT = re.compile(r"^LF_|glow|_sun\d*$|^sun\d*$|star\d*$|circle|ring|_ray|flare|_g$", re.IGNORECASE)


# The Prototype Gouf's: the port has them repainted (translation/game/unit/pgf_00/textures), and an HD copy of
# the unfinished originals would go over that. (The pack made for the port itself has the paint in HD.)
REPAINTED = {"dxt1_1024x1024_97e58c03ee679b80", "dxt1_1024x1024_9bfc5f1de4637973", "dxt1_512x512_dd0b5acc6684c42e"}


def hdtex_hash(data):
    """Same as hdtex.cpp's hdtex_hash."""
    n = len(data)
    w = np.frombuffer(data, dtype="<u8")
    i = np.arange(len(w), dtype=np.uint64)
    with np.errstate(over="ignore"):
        k = w ^ (i * np.uint64(0x9E3779B97F4A7C15) + np.uint64(0x632BE59BD9B4E019))
        k ^= k >> np.uint64(33); k *= np.uint64(0xFF51AFD7ED558CCD)
        k ^= k >> np.uint64(33); k *= np.uint64(0xC4CEB9FE1A85EC53)
        k ^= k >> np.uint64(33)
        acc = np.uint64((n * 0x9E3779B97F4A7C15) & 0xFFFFFFFFFFFFFFFF) + k.sum(dtype=np.uint64)
        acc = np.uint64(acc)
        acc ^= acc >> np.uint64(33); acc *= np.uint64(0xFF51AFD7ED558CCD)
        acc ^= acc >> np.uint64(33); acc *= np.uint64(0xC4CEB9FE1A85EC53)
        acc ^= acc >> np.uint64(33)
    return int(acc)


def key_name(kind, w, h, hsh):
    return "%s_%dx%d_%016x" % (KIND[kind], w, h, hsh)


def in_scope(entry, tex):
    if not entry.startswith(SCOPE):
        return False
    return not (entry.startswith("evc/") and EVC_EXCLUDE.match(tex))


def textures_of(data, entry, src, rows, todo):
    for tname, blob in H.tex_containers(data):
        for fmt, w, h, d, mips, cube, toff, tsize in H.gtf_textures(blob):
            kind = fmt & 0x9F
            scope = in_scope(entry, tname)
            if kind not in KIND or cube or d > 1 or w < 4 or h < 4:
                rows.append([src, entry, tname, "%02X" % kind, w, h, "", "yes" if scope else "no",
                             "cube" if cube else "not DXT" if kind not in KIND else "too small"])
                continue
            top = ((w + 3) // 4) * ((h + 3) // 4) * BLOCK[kind]
            raw = bytes(blob[toff:toff + top])
            if len(raw) != top:
                rows.append([src, entry, tname, "%02X" % kind, w, h, "", "no", "truncated"])
                continue
            name = key_name(kind, w, h, hdtex_hash(raw))
            rows.append([src, entry, tname, KIND[kind], w, h, name, "yes" if scope else "no", ""])
            if scope and not (name in REPAINTED and os.environ.get("HDTEX_PACK")):
                t = todo.setdefault(name, {"kind": kind, "w": w, "h": h, "raw": raw, "names": set()})
                t["names"].add(tname)


def collect(arb, hdtex):
    rows, todo = [], {}
    t0 = time.time()
    with open(arb, "rb") as f:
        entries = list(H.walk_index(f))
        for n, (name, pos, size) in enumerate(entries):
            f.seek(pos)
            data = f.read(size)
            textures_of(data, H.short_name(name), "game.arb", rows, todo)
            if n % 500 == 0:
                print("  reading game.arb: %d/%d entries" % (n, len(entries)), flush=True)
    upd = os.path.join(hdtex, "src_update")
    for root, _, files in os.walk(upd):
        for fn in files:
            p = os.path.join(root, fn)
            rel = os.path.relpath(p, upd).replace("\\", "/")
            src, entry = rel.split("/", 1)
            with open(p, "rb") as f:
                textures_of(f.read(), entry, src, rows, todo)
    with open(os.path.join(hdtex, "index.csv"), "w", newline="") as o:
        w = csv.writer(o)
        w.writerow(["archive", "entry", "texture", "format", "width", "height", "key", "in_scope", "note"])
        w.writerows(rows)
    print("  %d textures in the game, %d in the pack's scope, %d distinct (%.0f s)"
          % (len(rows), sum(1 for r in rows if r[7] == "yes"), len(todo), time.time() - t0), flush=True)
    return todo


def classify(t, rgb):
    names = t["names"]
    if any(DATA.search(n) for n in names):
        return "data"
    if any(SOFT.search(n) for n in names):
        return "soft"
    # A normal map whose name does not say so: mostly blue, red/green round 128.
    m = rgb.reshape(-1, 3).mean(0)
    if m[2] > 190 and 90 < m[0] < 170 and 90 < m[1] < 170 and m[2] > m[0] + 40 and m[2] > m[1] + 40:
        return "data"
    return "colour"


def dds_rgba(path, img):
    """Uncompressed 32-bit DDS (R8G8B8A8_UNORM), texconv's input."""
    h, w = img.shape[:2]
    hdr = struct.pack("<4s7I44s8I5I", b"DDS ", 124, 0x100F, h, w, w * 4, 0, 1, b"\0" * 44,
                      32, 0x41, 0, 32, 0x000000FF, 0x0000FF00, 0x00FF0000, 0xFF000000,
                      0x1000, 0, 0, 0, 0)
    with open(path, "wb") as f:
        f.write(hdr)
        f.write(np.ascontiguousarray(img, dtype=np.uint8).tobytes())


def resize(a, w, h, filt):
    return np.asarray(Image.fromarray(a).resize((w, h), filt))


ESRGAN_URL = ("https://github.com/xinntao/Real-ESRGAN/releases/download/v0.2.5.0/"
              "realesrgan-ncnn-vulkan-20220424-windows.zip")
TEXCONV_URL = "https://github.com/microsoft/DirectXTex/releases/latest/download/texconv.exe"


def fetch(url, dest):
    import urllib.request
    print("  downloading " + url, flush=True)
    tmp = dest + ".part"
    urllib.request.urlretrieve(url, tmp)
    os.replace(tmp, dest)


def ensure_tools(tools, want_ai):
    """texconv (Microsoft's DirectXTex) and Real-ESRGAN's Vulkan build, once."""
    os.makedirs(tools, exist_ok=True)
    texconv = os.path.join(tools, "texconv.exe")
    if not os.path.exists(texconv):
        fetch(TEXCONV_URL, texconv)
    esr_dir = os.path.join(tools, "realesrgan")
    esrgan = os.path.join(esr_dir, "realesrgan-ncnn-vulkan.exe")
    if want_ai and not os.path.exists(esrgan):
        import zipfile
        z = os.path.join(tools, "realesrgan.zip")
        fetch(ESRGAN_URL, z)
        with zipfile.ZipFile(z) as zf:
            for info in zf.infolist():
                parts = info.filename.replace("\\", "/").split("/")
                # flatten a top folder if the zip has one
                if len(parts) > 1 and not any(p.lower().endswith(".exe") for p in parts[:1]) and \
                        any(n.startswith(parts[0] + "/realesrgan-ncnn-vulkan.exe") for n in zf.namelist()):
                    parts = parts[1:]
                if not parts or info.is_dir() or not parts[-1]:
                    continue
                out = os.path.join(esr_dir, *parts)
                os.makedirs(os.path.dirname(out), exist_ok=True)
                with zf.open(info) as src, open(out, "wb") as dst:
                    shutil.copyfileobj(src, dst)
        os.remove(z)
    return texconv, esrgan


def run(cmd, what):
    r = subprocess.run(cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, errors="replace")
    if r.returncode != 0:
        print(r.stdout[-3000:])
        raise SystemExit("%s failed (exit code %d)" % (what, r.returncode))
    return r.stdout


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    no_ai = "--no-ai" in sys.argv
    only = None
    if "--only" in sys.argv:
        only = int(sys.argv[sys.argv.index("--only") + 1])
        args = [a for a in args if a != str(only)]
    if len(args) != 3:
        raise SystemExit(__doc__)
    arb, hdtex, tools = args
    pack = os.environ.get("HDTEX_PACK") or os.path.join(hdtex, "pack")     # a released copy keeps it in recompdata\hdtex
    work = os.path.join(hdtex, "work")
    os.makedirs(pack, exist_ok=True)
    texconv, esrgan = ensure_tools(tools, not no_ai)
    for p in ([texconv] if no_ai else [texconv, esrgan]):
        if not os.path.exists(p):
            raise SystemExit("missing tool: " + p)

    print("Finding the textures...", flush=True)
    todo = collect(arb, hdtex)
    keys = sorted(todo, key=lambda k: (todo[k]["w"] * todo[k]["h"], k))
    left = [k for k in keys if not os.path.exists(os.path.join(pack, k + ".dds"))]
    if only:
        left = left[:only]
    print("%d already done, %d to make" % (len(keys) - len(left), len(left)), flush=True)

    counts = {"colour": 0, "data": 0, "soft": 0}
    t0 = time.time()
    done_px, total_px = 0, sum(todo[k]["w"] * todo[k]["h"] for k in left) or 1
    BATCH_PX = 6 << 20   # source pixels per batch: bounds the AI's temporary files
    i = 0
    while i < len(left):
        batch, px = [], 0
        while i < len(left) and (not batch or px + todo[left[i]]["w"] * todo[left[i]]["h"] <= BATCH_PX):
            batch.append(left[i]); px += todo[left[i]]["w"] * todo[left[i]]["h"]; i += 1
        shutil.rmtree(work, ignore_errors=True)
        ai_in, ai_out, dds_in = (os.path.join(work, d) for d in ("ai_in", "ai_out", "dds_in"))
        for d in (ai_in, ai_out, dds_in):
            os.makedirs(d)
        items = {}
        for k in batch:
            t = todo[k]
            img = X.decode(t["raw"], t["w"], t["h"], DXT[t["kind"]])
            cls = classify(t, img[..., :3])
            if no_ai and cls == "colour":
                cls = "soft"
            items[k] = (img, cls)
            counts[cls] += 1
            if cls == "colour":
                # Wrap-around border so tiling textures stay seamless.
                pad = max(2, min(16, t["w"] // 8, t["h"] // 8))
                padded = np.pad(img[..., :3], ((pad, pad), (pad, pad), (0, 0)), mode="wrap")
                Image.fromarray(padded).save(os.path.join(ai_in, k + ".png"), compress_level=1)
        if any(c == "colour" for _, c in items.values()):
            run([esrgan, "-i", ai_in, "-o", ai_out, "-n", "realesrgan-x4plus", "-s", "4", "-f", "png",
                 "-m", os.path.join(tools, "realesrgan", "models")], "Real-ESRGAN")
        groups = {}
        for k in batch:
            t = todo[k]
            img, cls = items[k]
            w2, h2 = t["w"] * 2, t["h"] * 2
            if cls == "colour":
                pad = max(2, min(16, t["w"] // 8, t["h"] // 8))
                out = os.path.join(ai_out, k + ".png")
                if not os.path.exists(out):
                    raise SystemExit("Real-ESRGAN made no output for " + k)
                up = np.asarray(Image.open(out).convert("RGB"))
                big = resize(up, (t["w"] + 2 * pad) * 2, (t["h"] + 2 * pad) * 2, Image.LANCZOS)
                rgb = big[2 * pad:2 * pad + h2, 2 * pad:2 * pad + w2]
            else:
                rgb = resize(np.ascontiguousarray(img[..., :3]), w2, h2, Image.BICUBIC)
            a = img[..., 3]
            punch = t["kind"] == 0x86 and a.min() < 128
            if a.min() == 255:
                alpha = np.full((h2, w2), 255, np.uint8)
            else:
                alpha = resize(np.ascontiguousarray(a), w2, h2, Image.BICUBIC)
                if punch:
                    alpha = np.where(alpha >= 128, 255, 0).astype(np.uint8)
            dds_rgba(os.path.join(dds_in, k + ".dds"), np.dstack([rgb, alpha]))
            groups.setdefault((t["kind"], punch), []).append(os.path.join(dds_in, k + ".dds"))
        for (kind, punch), files in groups.items():
            lst = os.path.join(work, "list.txt")
            with open(lst, "w") as f:
                f.write("\n".join(files) + "\n")
            cmd = [texconv, "-nologo", "-y", "-dx9", "-m", "0", "-f", TEXCONV_FMT[kind], "-o", pack, "-flist", lst]
            if kind != 0x86:
                cmd += ["-sepalpha"]
            if punch:
                cmd += ["-at", "0.5", "-keepcoverage", "0.5"]
            run(cmd, "texconv")
        for k in batch:
            if not os.path.exists(os.path.join(pack, k + ".dds")):
                raise SystemExit("texconv made no output for " + k)
        done_px += px
        el = time.time() - t0
        eta = el / done_px * (total_px - done_px)
        print("  %d/%d done  (%.0f%% of the work, about %d min left)"
              % (i, len(left), 100.0 * done_px / total_px, eta / 60 + 0.5), flush=True)
    shutil.rmtree(work, ignore_errors=True)
    print("Made %d: %d AI-upscaled colour, %d data maps resized, %d soft effects resized"
          % (len(left), counts["colour"], counts["data"], counts["soft"]))
    print("The pack has %d textures in %s" % (len([f for f in os.listdir(pack) if f.endswith(".dds")]), pack))


if __name__ == "__main__":
    main()
