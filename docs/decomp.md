# Gundam 0081 Battlefield Record — readable decomp

A decompilation of *Mobile Suit Gundam Battlefield Record U.C. 0081* (PS3, BLJS10050,
update 1.02) into readable C++: real names, real data structures, code a person
can follow and change.

It is built on the static recomp in `..\0081 Battlefield Record`, which turned the
game's 53,320 functions into machine-generated C++ (`func_XXXXXXXX`). That recomp
runs the game, but its code is unreadable. Here the game is rewritten one
subsystem at a time, and **the game stays playable the whole way**. Each
decompiled function takes the place of the generated one at the same address,
and everything not yet decompiled keeps running as the recomp.

Nothing in the recomp folder is changed. This folder uses its toolkit,
generated code, SPU code and data.

## Using it

1. **`1 - build decomp.bat`** builds `build\game\GundamSenki0081.exe`. The first
   build compiles the whole game into this folder's own `build` folder, so it
   takes as long as the recomp's first build did (30–90 minutes). After that, a
   change to the decomp rebuilds in minutes.
2. **`2 - run decomp.bat`** runs it, with the same settings as the recomp's
   `3b - run 1.02.bat`. It uses **its own copy of your saves** (`saves\`, made on
   the first run), so your real saves are never touched by decomp testing.
   Translations and HD textures come from the recomp folder through folder links.
3. After playing, **`decomp_verify_summary.txt`** shows the verify check (below):
   how many calls of each decompiled function were checked in game, and whether
   any result differed from the original code.

## How a decompiled function replaces a generated one

```cpp
// 0x1EC18. The price; 0 if not found.
int32_t MsBase_GetPrice(G<MsBaseTable> table, int32_t id) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    return rec ? rec->price.get() : 0;
}
DECOMP_EXPORT(0001EC18, MsBase_GetPrice, DECOMP_PURE)
```

- `DECOMP_EXPORT` defines `func_0001EC18`, so generated callers, the game's
  indirect-call table and other decomp code all reach the readable version. It
  converts between PS3 registers (arguments in r3.., f1..; result in r3/f1) and
  normal C++ arguments.
- At configure time, `tools/patch_lifted.py` builds a "view" of the generated
  code for the build. Untouched files are hard links to the recomp's own files.
  Files with decompiled functions are copies with each original renamed to
  `func_XXXXXXXX__lifted`, so the original stays available for checking.
- Guest memory is big-endian. Structs that describe it use `be<T>` fields and
  mirror the PS3 layout exactly (`static_assert`s check every offset), and
  `G<T>` is a typed 32-bit guest pointer. Loads and stores go through the same
  paths as the generated code's, so special addresses (the null page, GPU
  control words, SPU reservations) behave identically.
- `call<R>(return_address, func_XXXXXXXX, args...)` calls a function that isn't
  decompiled yet. `Frame` makes a guest stack frame when a function passes the
  address of a local to the game.

## How it is checked

Every decompiled function must do **exactly** what the original machine code
does, including its quirks. Callers may depend on them, so a quirk is kept and
documented, never "fixed". Two checks:

1. **Before delivery: a differential test** (`verify/`, run in Claude's Linux
   workspace). The real 1.02 program is loaded into a fake PS3 address space,
   filled with random suit tables, loadout tables, progress flags and
   registers. Each function is run both as the original generated code and as
   the readable version from the same state. Compared after each run:
   - the result;
   - every register the PS3 calling convention preserves;
   - all memory except the scratch stack;
   - every call made to another game function, with its arguments.

   The test is itself tested: deliberately planted bugs (a wrong default, an
   off-by-one "fixed", a missing register restore, a wrong stack layout, a
   one-value change) are each caught.
2. **In game: the verify check** (`DECOMP_VERIFY=1`, on in `2 - run decomp.bat`).
   For functions marked `DECOMP_PURE` (they only read memory), every call also
   runs the original and compares the results. Differences go to
   `decomp_verify.txt` with the arguments, and a summary goes to
   `decomp_verify_summary.txt`.

## Deliberate changes (`src/port/`)

Everything in `src/game/` and `src/auto/` behaves exactly like the original. `src/port/` is where it doesn't, on purpose:

- `frame_clock.cpp`: an even game clock. The original measures frames with a number that loses precision the longer
  Windows has been running, then cuts it to whole steps, so at 60 fps the battle can advance 0 steps on one frame and 2 on
  the next. `set U0081_STEADY_CLOCK=0` before running gives the original back. `run_log.txt` gets a `[game clock]`
  report every 5 seconds comparing the two.
- Side-processor (SPU) programs: the 15 that cost most (`tools/spu_programs.txt`) go through `tools/spu_fast.py`, which
  puts their pieces together, keeps their registers in the PC's own and does their arithmetic with the PC's own
  instructions in a mode that gives the PS3's bits (`include/u0081/port/sf_float.h`, `sf_shuffle.h`). Same results:
  `verify/spu_fast_test.sh`, `spu_fast_windows.sh` and `sf_float_test.c` compare. `-DU0081_FAST_SPU=OFF` builds them as
  they were. `tools/spu_hot.txt` says which pieces run in battle.
- `page_watch.cpp`: tells the graphics engine which textures and models have not changed, so they are not read again
  every frame. Checks itself and switches itself off if it is ever wrong (`[page-watch]` in the log); `RSX_TEX_WATCH=0`
  turns it off. `verify/page_watch_test.cpp` hammers it.
- `cost.cpp`: measures who uses the processor in battle (`6 - measure speed.bat`); `tools/cost.py` reads the result.
- `draw_distance.cpp`: how far the scenery is drawn. The stage's record is at the address in 0xD74780 (+0x20 far, +0x24 near);
  0x2E66C and 0x2C6DC hand it on. `verify/distance_test.cpp` runs it with the game's own functions on a saved battle.
- `camera.cpp`, `display_settings.cpp`: a wider view in battle, and battles that fill screens wider than 16:9.
  **F1**, Main Options (`src/port/settings_window.cpp`): the startup window's settings while playing, except Graphics, which
  only works from the start. **F2**, Secondary Options (`src/port/options_window.cpp`): the FOV (86 as the original, up to 110), the
  stage's colour filter. **-**: the debug window (below). The window beside the startup window, or "Keys..." in
  Main Options, changes these keys (`src/port/keys.cpp`). Kept in `decomp_settings.ini` and `launcher_settings.ini` beside the .exe. Without these files everything starts as the original (720p, 30 frames, its own textures and
  shadows, no added shadows or anti-aliasing), in a borderless window that fills the screen, with the new renderer. The
  filter is a sheet hung in front of the camera; it is brought in as the view widens, so it always covers the screen. F9 no longer switches HD textures; Main Options does. Cutscenes and zoomed-in
  scopes keep their framing. Ultrawide does nothing on a 16:9 window. `verify/camera_test.sh` tests these.

- The toolkit's `rsx_d3d12_engine.c` is compiled from a corrected copy (`tools/patch_port.py`). The shadows' polygon offset
  changes nearly every frame here, and the toolkit made three new pipeline states for each value and never freed them past
  512: 3.6 GB of the PC's memory a minute in battle. The slope is now rounded (at most 1.6% off) and the states are limited.
  Found with `src/port/mem_trace.cpp` (`-DU0081_TRACE_MEMORY=ON`), which is off otherwise.
- `gpu_watch.cpp`: when Windows takes the graphics card away (a driver crash, a hang, its memory running out), a message says
  so and the game closes, instead of playing on without a picture. The reason goes to `run_log.txt` and to
  `graphics_error.txt` beside the .exe. A `[memory]` line goes to `run_log.txt` every minute.

The startup window has the other two: battles filling an ultrawide screen, and the distance at which models switch to
simpler versions (original, 2x, 4x, always the best).

## Progress

| Subsystem | Functions | Status |
|---|---|---|
| Suit table (`ms_base.prm`): construct, load, find, all field getters, names | 0x1E80C–0x1EDE8 (25 addresses) | decompiled, verified (1.2 million test runs, 0 differences) |
| Loadout table (`ms_wpn_set.prm`): construct, find, fill a loadout | 0x1EF3C–0x1EFF8 (4 addresses) | decompiled, verified |
| Suit unlock check | 0x1B9AC | decompiled, verified |
| Free mission: the shop's "can this suit be bought" check (disc unlocks and DLC licences) | 0x15038 | decompiled, verified |
| Free mission: unit slots and team positions (reset, store, read, pack) | 0x12C24–0x131C8 (6) | decompiled, verified |
| Free mission: state bytes, flags, mission number checks, once-only latch | 0x12BF8–0x12F3C (20) | decompiled, verified |
| Free mission: the 0x20-byte "Block20" (reset, start modes, idle check) | 0x129B4–0x12BC8 (7) | decompiled, verified |
| Free mission: team unit unpack, 0x5C-byte records, player records (0x360 bytes) and their fields, mission lookups | 0x1329C–0x139D8 (26) | decompiled, verified |
| Shop checks for weapons and custom parts | 0x16060, 0x1618C | decompiled, verified |
| Custom parts table (`cparts_base.prm`): construct, load, find, all field getters, names | 0x1CFDC–0x1D3F0 (18) | decompiled, verified |
| Damage: armour points and wear, shots, melee, shields, repair, the queue of hits | 0x1AA428–0x1B4E3C, 0x1990D0–0x199F60 (40) | decompiled, verified (300,000 random hits on real battles, 0 differences; 22 of 22 planted bugs caught) |

**14,710 functions** are now replaced by decomp code: about 39% of the program's roughly 37,750 real ones
(the recomp generated 53,320, but some 15,500 of those are data it took for code):

- **160 hand-written** (`src/game/`, `src/port/`): named, documented, tested one by one. `src/game/damage.cpp` has the rules of
  damage at its top, and a test of its own (`verify/damage_test.sh`).
- **6,712 machine-converted that call nothing else** (`src/auto/auto_*.cpp`): exact, but still with Ghidra's names (`param_1`, `uVar2`). They
  weren't checked by hand. Each passed two independent runs of the batch test (g++ -O1 and
  clang -O2, different random seeds) in which every branch had to run at least once. With a bug planted in each of
  248 of them, the test caught 247, so expect it to have let a few subtle mistakes through.

- **7,838 machine-converted that call others** (`src/auto/calls_*.cpp`): `tools/callbatch.py`, tested twice by
  `verify/call_harness.cpp`, which also compares every call made: its order, everything the called function really
  reads, and memory at that moment. `tools/liveness.cpp` works out what each function reads and returns from the
  machine code of the whole program. Of about 200 planted bugs it missed 2. These can't be checked in the game.
  If something misbehaves, `set U0081_CALLS=0` before running puts all of them back to the original code without a
  rebuild, and `set U0081_CALLS=200000-240000` just that range.

  The first version of this batch had a fault that the one-at-a-time test couldn't see: missing mission text and a
  hang on loading. About 460 functions were taken back out, for three reasons now covered by the tools:
  - *Middles of functions*: about 3,400 "functions" are really the middle of a bigger one and use its registers and
    stack frame. Nothing that hands over to one can be converted alone (`tools/fit_rules.py`).
  - *More than eight arguments*: the rest go through the stack, and the drafts leave them out (`tools/fit_rules.py`).
  - *Blocks on the stack handed to another function*: drafts can leave out stores that look unused, such as clearing
    the block first. `call_harness.cpp` now starts with rubbish on the stack and compares the block.

  The second version lost effects (thrusters, beams, sabers): 0x41CC7C cut a 64-bit effect handle down to 32 bits. The
  stand-in functions of the test only ever returned 32-bit values. They now return 64-bit ones and full-precision
  decimals too, which took out about 90 more. About 100 that couldn't be checked on real data went back as well.

  In a battle F11 saves the game's memory and the arguments of every converted function (`snapshot_N.bin`), and
  `verify/snap_test.cpp` runs original and converted code on them.

  `tools/leftovers.py` checks that nobody reads what a hand-written function without a result leaves in the result
  registers.

  `verify/deep_test.sh` runs the original program and the decomp side by side with the real functions being called.

How the conversion works: `tools/convert.py` rewrites a Ghidra draft, `tools/autobatch.py` converts and tests a
range of addresses (`verify/auto_harness.cpp`), `tools/automerge.py` keeps what passed twice. Refused on purpose:
anything with synchronisation or vector instructions, and anything whose draft has parts Ghidra couldn't resolve.

Two things the first conversion got wrong, now built into the tools:
- The program has two global tables (TOC, r2): 0xD7BE28 and 0xD8BD64 (`tools/toc.py`). The drafts were made with
  only the first, so `convert.py` corrects the addresses, and the test runs each function with its real one.
- Ghidra sometimes misses that a function returns something, so the test always compares both result registers.

With DECOMP_VERIFY=1 (as `2 - run decomp.bat` sets it) the converted functions that only read memory are also checked
in game, for their first 20,000 calls each. If one disagrees with the original, the original's result is used and
the difference is logged in decomp_verify.txt.

To build without them: `set AUTO=0`, then `1 - build decomp.bat`.

Ghidra drafts of every function (`4 - ghidra drafts.bat`, output in `ghidra\drafts\`) are the starting point for new work; `tools/draft.py LO HI` prints them by address. Nothing from a draft goes in without being rewritten and passing the test.

**Free-mission save layout found so far** (USERDATA.BIN of a FREEMISSIONDAT2 save):

| Offset | Contents |
|---|---|
| 0x000C | points (float) |
| 0x0784 | the player's units: LoadoutDesc records of 0x54 bytes; an empty slot is team_pos 0xFFFF and all else 0 |
| 0x6E28 | one "done" byte per unlock-event table entry (2 = fired) |
| 0x7328 | suit unlock flags, one byte per suit index |
| 0x7428 | weapon unlock flags, one byte per weapon index (weapon_base.prm order) | `docs/symbols.csv` lists
every named function and global, with its status and what is and isn't
confirmed. Names are given only where the meaning is established. Unknown
fields are called `field_XX` until something shows what they are.

Planned next, in the game-logic and rendering areas:
- **Game logic:** the rest of the free-mission object, the unlock event tables
  (`*.xmb` turn events) and how the shop reads prices.
- **Rendering:** the model format (`.bob`) and the texture archives (`BfPk`).

## Folders

| | |
|---|---|
| `src/` | the decomp: `game/` (hand-written game logic), `auto/` (machine-converted), `runtime/` (the verify check) |
| `include/u0081/` | `guest.h` (the bridge to the running game), `game/` (data structures) |
| `docs/symbols.csv` | every named function and global |
| `tools/` | `patch_lifted.py` (build step), `disasm.py` / `xref.py` / `elf.py` (reading the 1.02 program) |
| `verify/` | the differential test (Linux; `verify/build.sh [runs-per-function] [seed]`) |
| `build/` | build output, made by `1 - build decomp.bat` |

The analysis tools read the decrypted program at
`..\0081 Battlefield Record\update102\EBOOT.elf` (or `U0081_ELF`), and need
Python with `capstone` for disassembly:
`python tools\disasm.py 0x1EC18` disassembles a function, and
`python tools\xref.py 0x1E864` lists its callers.

## Above 60 frames a second

"Frame rate" at the start offers 120, 144 and 165. The game goes on in its 1/60 s steps; the pictures between are drawn
again from what the game last drew, with everything moved part of the way from the frame before.

- `src/port/smooth.cpp`: remembers each frame's drawing, finds each thing's older self, draws the pictures between.
- `src/port/smooth_plan.h`: which pictures, and when each is due. They run one frame behind the game.
- `include/u0081/port/smooth_d3d12.h`: finishes each picture aside and shows it at its time, from a thread of its own.
- At 60 none of it is switched on. A `[smooth]` line in the log every 30 s says how it went.
- Less work for the graphics card: a target's old contents are copied for the in-between pictures only when something
  reads them before they are painted over (`find_wanted`). That is about 10-13 MB a picture instead of 49 at 1x.
- Less work for the processor: only the shader constants a program reads are kept and blended.
- The toolkit's packing thread (it writes the graphics card's command lists) is on by default with four or more logical
  processors, at any resolution and any frame rate. `RSX_ENCODE_THREAD=0` turns it off. `tools/patch_port.py` does this.

## The debug window (the - key)

`src/port/debug_window.cpp`, commands in `src/port/console.cpp`; nothing in it is saved. Besides damage and god mode it switches off
the edge of the map (`src/port/map_edge.cpp`): the four walls round a mission's area are collision group 10, and the player's
steps leave that group out. `verify/map_edge_battle.sh` tries it with the game's own code on a saved battle, `verify/map_edge_test.sh` tests it.

## Settings that change while playing

- Resolution: the toolkit makes its targets again at the new size but leaves them empty, and this game draws some only when a
  battle loads (the light on the ground). `include/u0081/port/rescale_d3d12.h` carries what they hold over.
- Frame rate: `src/port/smooth.cpp` always stands between the draw engine and the graphics engine, and remembers the drawing
  only above 60. It changes over between two frames.
- Display and window size go the way of Alt+Enter.
- Anti-aliasing: the toolkit's own multisampling (`RSX_AA`). A third of a suit's triangles are strips along its edges, thinner than a
  pixel from most places; without it they come out as dotted lines, as on the PS3.
  Two things were needed besides: suits are lit at every sample (`src/render/shaders.cpp`), and the samples are cut at white before
  they are averaged (`include/u0081/port/resolve_d3d12.h`), or sunlit armour drowns the strips and the dots stay.

## The shading, readable (24 December 2026)

Contact shadows and suit shadows are switched in the startup window and Main Options (`look=`, `suit_shadows=` in
decomp_settings.ini). There was a "richer colour" too; it was taken out on 25 December: the colours are the game's own.
`docs/drawing.md` explains a frame. `include/u0081/render/scene.hlsl.h` is the game's shading and is what the game draws with;
`U0081_SHADERS=0` goes back to the translated programs. `include/u0081/render/look.h` is a stage's settings.
Tools: `shader_names.py` (finds the programs and their inputs' names), `shader_text.py` (prints one), `frame_graph.py` (a recorded
frame's passes), `shader_programs.py` (makes `src/render/programs.inc`). Checks: `verify/shading_test.py`, `verify/look_check.py`.

## How the scene is drawn (found 23 December 2026)

- Everything in the scene is a **`CGiClump`** (the graphics library's own name; `include/u0081/game/gi_clump.h`): a tree of
  parts with a matrix each in the world and one in relation to its parent. A battle has about 900; the desert is one, of 359 parts.
- **The graphics library draws it with ordinary code** (found 24 December): for each view `DrawView_Begin` (0x846140) goes through
  the models and makes a `GiDrawItem` for every piece that can be seen, in lists by kind (`include/u0081/game/gi_draw.h`): solid,
  nearest first; with holes; see-through, farthest first; shadow only; sky, water, flares; lamps. Then `DrawView_Solid`,
  `DrawView_SeeThrough`, `DrawView_Shadows` and others walk them, and `Piece_Draw` (0x8496C8) writes each piece's commands.
  A piece's shape is a `GiPiece` (`gi_mesh.h`). The battle's display comes the same way, as a view of its own.
- `src/port/objects.cpp` tells each draw which piece of that list it is, by where its commands lie in the game's memory (`objects.h`).
- `src/port/scene_list.cpp` makes the port's own list of each view from these, and checks every draw against it while playing
  ("[scene]" in `run_log.txt`; only with `U0081_SCENE=1`). `verify/scene_test.sh` does it here on saved battles, with the
  game's own code. See `docs/renderer.md`.
- **`ZSort2`** (`BfThread_ZSort2`, 0x403000-0x40C000; `include/u0081/game/zsort.h`) sorts see-through cards by distance; its
  side-processor programs write their own commands at 0x40100000 and 0x40200000. (It doesn't draw the scene, as this once said.)
- A part's matrix goes from the clump into the draw's vertex constants unchanged, so a draw can be told by it.
- What bends (a suit) hangs on **joints**: its parts of kind 2, in their order (true of all 78 models with joints in a battle).
  The model file has a rest matrix for each; a draw gets rest * world, 4 constants a joint, from 264, 268 or 272 on. These
  draws have the camera apart: 256-259 from the world to the camera, 260-263 the lens, and where it is at 465 or 466.
  `verify/track_test.cpp` checks it on a saved battle (`snapshot_N.bin`): 35,334 joints in the game's own commands, none wrong.
- `src/port/track.cpp` lists at the end of each frame which parts moved, and from where; `smooth.cpp` uses it before guessing.
  Every 30 s `run_log.txt` has a `[track]` line on how much of the picture is known that way.
- Trees are SpeedTree's: a few draws of many trees each, the trees' places in fixed streams, the list of those in view made anew each
  frame in one of two index buffers. Their leaves are quads with places within their own tree (96 bytes a corner). Until 24 December
  `smooth.cpp` took them for smoke and paired them by place: trees blinked between frames, and 1,000 leaves at the same few places
  made for stalls of 60 to 140 ms. They are left out now (`quads_of`), and a list that has changed is not blended corner by corner
  (`same_corners.h`). That was not the end of it: their programs have the camera as four rows, not four columns, which `smooth.cpp`
  did not know. So most tree draws stayed where the newest frame has them (or had one row of four blended, and leaves showed through
  the ground) while everything else was in between: whole trees jumped to and fro by a frame's turn of the camera. Now
  `rows_camera.h` tells such programs from their text, and `find_tree_cameras` gives trees their camera's older self, never another
  draw's numbers; smoke and beams without an older self are placed likewise (`rows_back`). `verify/rows_camera_test.cpp` checks it. What is paired (smoke, sparks) goes through `quad_pairs.h`: the same pairs as sorting every two, without it.
- The ground's shadow went away for a frame while jumping (120/144/165 only, fixed 25 December). As the view rises the game gives all the
  ground in the shadow map another drawing state, and `match_shadows` took it for new things; what was left to tell how the map had moved
  was the trees, whose matrix lies in rows. Now pieces are known by shape and program, trees are left out of the count, and their matrix,
  read the right way, says how the map moved when nothing else does. Seen and checked in the replay of a recorded jump.
- In a fast jump the suit's own shadow stood still for a frame (fixed 25 December): once the map's own move is taken off, a thing that
  moves by itself is followed too, when there is no doubt which it is.
- A beam saber's blade is three meshes made anew each frame, round its length, spinning. The two of the glow have a picture that slides, and
  were taken for another picture and left where the newest frame has them: in a jump the glow and the core came apart.
  `scrolled_mesh.h` knows a sliding picture, and turns, spins and moves a long mesh part of the way (corners sent straight made it
  thin). `verify/scrolled_mesh_test.cpp` checks it.
- The game draws its smoke, flames, beams and haze into a picture of half the size (640x360) or of the full one, and changes over
  whenever it likes, often in a jump. Frame smoothing took that size for part of what a thing is, so on such a frame none of them had
  an older self, and the haze over the ground, which hangs from the camera, was left behind: a dark bar along the bottom for one or two
  pictures. What finds no older self is now looked for once more by what it is (`recipe.h`): its programs, the settings that are
  switched on, and the pictures it reads. Beams only among those of as many corners; cards only when about as big and of about the same
  colour (`CardPairs::alike`). `verify/recipe_test.cpp` and `verify/quad_pairs_test.cpp` check them.
- On such a change the picture the effects go into, and its depth, also come into use anew. The pictures between start from what was
  in them before the frame, which is kept only for what was needed in the last 240 frames: the first time, they started from whatever
  the card's memory held, and for a frame effects were gone or cut out, at the top or all over. What comes into use is now kept just
  before the game first draws on it (`about_to_draw`), and if there still is nothing to start from, the game's own frame is shown.
  To test such a thing here, fill the twins with junk first: a fresh one is all zeros and hides it.
- The game fades a scene in and out with a black box hung around the camera. Going by the camera's move the box was too far off to be
  the same as in the frame before, so while the camera turned it slid aside in the pictures between, and the lit hangar behind the main
  menu showed beside it (after a save is chosen). What is at the same place on the screen in both frames is now the same thing, however
  the camera moved (`carried.h`, `match_carried`). `verify/carried_test.cpp` checks it.
- Suit shadows find the camera from the first solid thing with a place. What bends keeps the camera itself in those rows; when it was
  drawn first, all suit shadows fell wrong (fixed 24 December, `sun_place` in `include/u0081/port/sun_d3d12.h`).
- One slow picture (100 ms, held up by something else) used to keep the pictures between frames away for seconds; `Cost` in
  `src/port/smooth_plan.h` goes by the middle one of nine now. `6 - measure speed.bat` also writes `stalls.txt`: what every thread was
  doing 30 and 60 ms into each stall (`src/port/cost.cpp`; addresses are looked up in `build/game.map`).
