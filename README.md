# Gundam 0081 Decomp

A native Windows port of *Kidou Senshi Gundam Senki Record U.C. 0081* (*Mobile Suit Gundam: Battlefield Record U.C. 0081*, PS3), built on a decompilation of the game into readable C++.

> **In development. There is no download yet.** Progress is posted here.

The aim is a proper, modern PC version: a renderer of its own, improved performance, ultrawide availability, English text and subtitle translation, and readable code.

[![Watch the gameplay video](https://img.youtube.com/vi/Va6aGxhO6sw/hqdefault.jpg)](https://www.youtube.com/watch?v=Va6aGxhO6sw)

*Click the picture to watch on YouTube. Work in progress.*

## Progress

*Last updated: 26 December 2026*

| Part | Status |
|---|---|
| Game runs natively on Windows | Working |
| Update 1.02 | Working |
| 60, 120, 144 and 165 FPS | Working, being polished |
| Resolutions up to 4K with anti-aliasing | Working |
| Ultrawide and field of view options | Working |
| Longer draw and model detail distances | Working |
| Suit shadows and contact shadows | Working |
| English menus and dialogue | Working |
| Decompilation | About 39% of functions replaced |
| New PC renderer | Working, being polished |
| Mod support | Planned |
| Online play with Steam friends, and LAN | In testing |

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

## Will I need the game?

Yes. No game files are or will be included. You'll need your own copy of the Japanese disc (BLJS10050) and its 1.02 update. You'll need your own DLC keys to access DLC content, too.

## When is it out?

There's no date, but likely soon. It will be released here, [RecompLauncher](https://recomplauncher.com), and [QuiverLauncher](https://quiverlauncher.com) when it's ready. To hear about it, press **Watch**, then **Custom**, then **Releases** at the top of this page.

## Credits

Built with Claude, [ps3recomp-ce](https://github.com/dysasm/ps3recomp-ce), [SDL3](https://github.com/libsdl-org/SDL), [FFmpeg](https://ffmpeg.org) and [Ghidra](https://ghidra-sre.org).

This is an unofficial fan project. It isn't affiliated with or endorsed by Bandai Namco, Sotsu, Sunrise or Sony. The game and its names belong to their owners.
