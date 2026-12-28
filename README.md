# Gundam 0081 Decomp

A native Windows port of *Kidou Senshi Gundam Senki Record U.C. 0081* (*Mobile Suit Gundam: Battlefield Record U.C. 0081*, PS3), built on a decompilation of the game into readable C++.

> **[Download the latest version](https://github.com/TDenkG/Gundam0081Decomp/releases/latest)** for Windows. You need your own copy of the game.

The aim is a proper, modern PC version: a renderer of its own, improved performance, ultrawide availability, English text and subtitle translation, and readable code.

[![Watch the gameplay video](https://img.youtube.com/vi/mOpVrNrhCG0/hqdefault.jpg)](https://www.youtube.com/watch?v=mOpVrNrhCG0)

The video below explains how to install the decomp.

[![Watch the tutorial video](https://img.youtube.com/vi/2VxpvIzJHXk/hqdefault.jpg)](https://www.youtube.com/watch?v=2VxpvIzJHXk)

*Click the pictures to watch on YouTube.*

## What you need

No game files are included, and none ever will be. You need:

1. **Your own Japanese disc (BLJS10050)**, dumped and decrypted: the folder with `PS3_GAME` in it.
2. **The 1.02 update, installed**: the folder `dev_hdd0/game/BLJS10050`, with its `USRDIR/EBOOT.BIN` decrypted to `EBOOT.elf` beside it.
3. **A 64-bit Windows 10 or 11 PC** with a Direct3D 12 graphics card and a processor with AVX2.

DLC is optional and needs your own licences: put your `trans_key` folder, with the `.rifkey` of each file beside it, in the update's `USRDIR` before the first start.

## How to play

1. Download the zip from [Releases](https://github.com/TDenkG/Gundam0081Decomp/releases/latest) and extract all of it into a new folder.
2. Run `Play without a launcher.bat`. The first time, it asks for the two folders above. Your files are only read, and what the game needs of the update is copied.
3. Choose the resolution and frame rate in the window that opens, and press Play.

Windows may warn you because the program isn't signed. Saves, logs and the shader cache are kept in `recompdata`, in the game's folder.

While playing, **F1** opens the main options, **F2** the field of view and colour filter, and **Alt+Enter** switches between windowed and fullscreen.

**HD textures** are made from your own copy, on your own PC. After the game has started once, run `Make HD textures.bat`. It needs [Python 3](https://python.org), a graphics card with Vulkan and about 10 GB of free space, and it can take hours, but you can stop and carry on later. Then choose HD textures in the window that opens before the game.

**Mods** go in the `mods` folder, and `mods\README.txt` explains how to make one. A window beside the start window turns them on and off.

**Playing together** is in the LAN play window beside the start window: with Steam friends, or on your own network. Everyone needs the same version and the same mods.

## Not in this release

- Ready-made HD textures, because they are made from the game's art. You can make them from your own copy, as above. A pack somebody shares goes in `recompdata/hdtex`, with the `.dds` files directly in that folder. The suits that update 1.02 added keep their original textures.
- The mobile suits shown as mods in the video.

Found a problem? Open an issue and attach `recompdata/logs/game.log`.

## Progress

*Last updated: 28 December 2026*

| Part | Status |
|---|---|
| Game runs natively on Windows | Working |
| Update 1.02 | Working |
| 60, 120, 144 and 165 FPS | Working |
| Resolutions up to 4K with anti-aliasing | Working |
| Ultrawide and field of view options | Working |
| Longer draw and model detail distances | Working |
| Suit shadows and contact shadows | Working |
| English menus and dialogue | Working |
| Decompilation | About 39% of functions replaced |
| New PC renderer | Working |
| Mod support | Working: numbers, new suits, weapons, models and textures |
| Online play with Steam friends, and LAN | Working |

### The decompilation

About 14,728 of the game's roughly 37,751 functions now run as decompiled code. 160 of those are written by hand, covering suit, weapon and custom part data, shop and unlock checks, free mission setup and the damage rules. The rest are converted by machine and tested against the original. They are mostly the smaller functions, so the share of the whole code is lower than 39%.

### The renderer

The new renderer draws from the game's own scene instead of translating PS3 graphics commands.

- [x] Work out what a scene is made of
- [x] Build the scene list on the PC side
- [x] Shadow maps (made, being tested)
- [x] Solid scene
- [x] Mobile suits
- [x] Smoke, beams and effects
- [x] Display and menus

## Credits

Built with Claude, [ps3recomp-ce](https://github.com/dysasm/ps3recomp-ce), [SDL3](https://github.com/libsdl-org/SDL), [FFmpeg](https://ffmpeg.org) and [Ghidra](https://ghidra-sre.org).

This is an unofficial fan project. It isn't affiliated with or endorsed by Bandai Namco, Sotsu, Sunrise or Sony. The game and its names belong to their owners.
