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

## A copy for your own laptop

**`9 - make package for my laptop.bat`** makes `package\Gundam 0081 Decomp (mine)\`, a folder that runs by itself with its `Play.bat`
(`package_files\`): the program, your disc dump, update data, DLC with its licences, translation, HD textures and saves. It is for your
own PCs only, not for sharing, and `package\` doesn't go on GitHub.

## Mods

`mods\` holds one folder per mod: changed numbers as plain text (`stats.txt`), textures, whole game files. They are read when the game
starts; the start window lists them with a tick for on and off. `mods\README.txt` is the guide, `mods\lists\` (written by the game) has
every suit, weapon and part with its numbers, and **`10 - get game files for modding.bat`** takes original files out of the disc dump.

- `src/port/mods.cpp` reads them and changes the tables (`boot_param.bpk`) in memory, never their size; `mods_window.cpp` is the list;
  `include/u0081/port/mods_archive.h` hands files and tables to the game through the recomp's `translation.cpp`, over the translation's.
  Without mods the game gets the same bytes as before. `U0081_MODS=0`: none at all.
- What the columns mean is from the code that reads them; the list is at the top of `mods.cpp`.
- `suit.txt` adds a suit: `mods_add_suits` gives it a row in the suit table, the loadouts, the weapons that fit and the tables of models,
  moves and melee, `mods_add_texts` its name. The game takes the number of suits from its table and has unlock flags (and room in the
  save) for 256; only `SupplyGetNum` and the search by code had 167 in them (`src/game/ms_base.cpp`). Where the code itself matters
  (cutscenes, things only some suits do) `MsBase_GetCode` answers with its base's. The longer tables lie over the small files after them
  in the update's package, which move into the US and Korean texts. Slots are kept in `u0081_suits.txt` beside the saves.
- `weapons.txt` adds weapons: `mods_add_weapons` gives each a row in `weapon_base.prm`, two in `equip_base.prm` (its first half is who can carry a weapon, the second
  who as a second one) and one in `wpn_info.csv`. The save has flags for 512 (0x9C2C). `Weapon_GetCode` (0x24D54) answers with the base's code except for the table of
  models and the menus, because the names of effects are made from it; The number of weapons (0xD8C888) is a fixed 323 in the program: `WeaponTable_Load` sets it from the table now, and the shop's list, the table of
  models and the menus go by it. `Weapon_FindByCode`, `SupplyGetNum`, `CArmsGetNum`, `CArmsGetNumAll`, `CArmsSetNum` and `GameIDGetBeginEnd` had 322 or 323 in them
  (`src/game/ms_base.cpp`); how many are owned is a byte each at +8388 of the progress, with room for 512. `verify/shop_test.sh ... arms` asks what the shop's and the hangar's scripts ask. Slots are in
  `u0081_weapons.txt` beside the saves. Test: `verify/weapons_test.sh`.
- What a weapon fires is in a table of its own, `bullet_param.bin` in the update's package: a row for each weapon that does, under its code. The game makes a list of shots of it
  when a battle loads (`0xD73C8`, 0xA80 bytes each, room for 256, 247 used), with the numbers from `weapon_base.prm`, and a suit asks for the shot by its weapon's number
  (`0xD97D8`). Without one it never fires and uses no ammunition. `mods_add_shots` adds a copy of the base's row under the new weapon's code. Test: `verify/shots_test.sh`.
- `model = sh_gm2_00` in `weapons.txt` puts a name into columns 5 and 6 (textures, model) of the new weapon's row in `wpn_info.csv`; the files are added as a suit's are.
- A new suit can bring its own model (`model = hzk_00` in `suit.txt`): `mods_archive.h` puts its `.fpk` and `.tsb` into the last package
  as new files, with a line each in its index (room for twelve) and their bytes past its end, which `ps3_fs_size_hook` moves for the game
  only. In `unit_info.csv` columns 5 and 6 (textures, model) then name them; the moves stay the base's. Such a model has to have the same parts,
  in the same order and with the same ids, as its base: while aiming, guarding and grappling the game copies the pose of a second skeleton,
  from the base's motion files, onto it (`GiClump_BlendWith`), places as well as turns. All suits have one chest, arms and legs (thigh 3.694,
  shin 5.137, upper arm 2.042, forearm 2.534); only skirts, neck, eye and nozzles are a suit's own. The Hizack is the Zaku II's (zk2_00).
- Thruster flames are commands in the motions (`fcmd.xmb`: effect `lNzl_11b` at the part `vernier_backpack_left_00`, this big), all played by
  A jet on a leg goes out as the leg turns it up (`ModelEffect_Follow`, 0x31B00). To find a part, the scene library's own address table has to be in r2.
- Heat weapons' glow goes round three colours, twenty or ten times a second; `include/u0081/port/steady_glow.h` keeps that rhythm at a third of its strength (`kStrength`; 27 December: smooth wavering looked too much, one steady colour too dead) (`U0081_GLOW=0`: as the game has it).
- A model has room for 32 flames, fading ones too; a full list gives a new flame an old one's place, and the old one jumps to the new one's part. `make_room` in `src/port/jets.cpp` picks the same nozzle's (six flames don't go evenly into 32, four did).
- `src/port/shadow_map.cpp`: the sun's map stays put in the world instead of being laid out anew for each view, and nothing that throws a shadow into the picture is left out of it (`U0081_SHADOW_MAP=0`: the game's; `verify/shadow_map_test.sh`).
- What makes its own light (shader `gi_picture`, solid: the monoeyes, small lamps) is drawn once more after the contact shadows (`look_lights` in `include/u0081/port/look_d3d12.h`).
  0x37A84. `src/port/jets.cpp` puts a new suit's own there (`jet = ...` in `suit.txt`): each command once for every jet that burns with that
  flame, on the chest, a shin and so on. A model is known by its joints' rest matrices. The game keeps 32 running effects a suit. Test: `verify/jets_test.sh`.
- A suit's shield hangs on the part E2DC5B6E of its left forearm, and the motions say where on the arm that is, whatever the model says (every suit
  holds it along the forearm, to the degree). `shield = at x y z faces x y z` in `suit.txt` puts a new suit's where its own arm is, and flat against it: `src/port/shield_mount.cpp`,
  after 0x826288 and 0x82609C have placed the parts. Test: `verify/shield_mount_test.sh`.
- The backpack's nozzles are on two joints (parents of `vernier_backpack_left_00`/`_right_00`) that every motion turns, both alike, by up to 24 degrees on a GM and
  41 on a Zaku II, and never moves. A new suit's nozzle meshes go on those joints; `nozzles = at x y z` puts the joints where its own nozzles start
  (`shield_mount.cpp`) and `on nozzle_left` lets a jet turn along. Test: `verify/nozzles_test.sh`.
- A new suit on its base's skeleton has the very same rest matrices, so jets, shield and nozzles also look at the model's name (`model_named`: +4C of the model file).
- A sabre on the back never goes away when it is drawn: 0x13AD.. hides `joint_saber_backpack_right`/`_left` only for the weapon's "default user" (`wpn_info.csv`
  column 61, weapon +B0), and that is `none` for all 322 weapons.
- `side = Federation` or `Zeon` in `suit.txt` is the suit record's faction (+0x2C), the one number the shop, suit selection, battles and rooms go by.
- Weapons have `for_sale` (record byte 0x23, read by 0x1618C): 0 keeps one out of the shop, 2 (only from mods) puts it there from the start. Else an unlock list (`turn_event_*.xmb`, by points) has to have it;
  the Hizack's rifle, shields and heat hawk are finished but in none of them. A suit that is bought comes without weapons; `ms_wpn_set.prm` is for the others.
- In the game's packages an entry's name belongs to the offset and size **before** it. Mods go by the real names (`guf_00.tsb` is the
  Gouf's textures); the `translation\` folder goes by the names one further on.
- The game's own copy of `game.arb` on the PS3's hard disk can end up holding a mod's file. `hdd0\u0081_replaced.txt` notes what was ever
  replaced, and those are always read from the disc.
- Online, a number made from the changed tables and files is mixed into the version rooms are found by (`sceNpMatching2.c` in
  `tools/patch_port.py`), so only players with the same ones meet.
- Tests: `verify/mods_test.sh` (the real tables, and packages read as the game reads them), `verify/mods_online_test.c`, `verify/suit_test.sh` (new suits through
  the game's own loading code, in the memory of a real battle).
- `verify/shop_test.sh` opens the game's own suit shop (its script, by its own script engine) with a new suit in it: the whole list, buying
  and selling it, and everything the menus ask about an owned suit against the one it is made from.

## Playing over LAN

The startup window has a **LAN play** window beside it: Off, Host, Join or Steam, your name, your address to give away,
and the host's address to type in. Pressing Play checks everything first and says what is wrong if something is. Then, in
the game: FREE MISSION > ONLINE; the host makes a room, the others search for it. Over the internet, use **Steam** (below), or everyone
joins the same Radmin VPN or Hamachi network first.

- The host's game runs `lan\psnr.exe` (https://github.com/sp00nznet/psnr, MIT), which stands in for PSN, without a window; it
  ends with the game. **All the players' traffic goes through it** (`PS3_NET_RELAY=1`; `tools/patch_port.py`, `np_psnr.c`), so
  only that program has to get through a firewall, on the host's PC, port 36100. The window makes the Windows Firewall rule.
- `src/port/lan_window.cpp` is the window and the checks. The choices are kept in `build\game\lan_settings.ini`; the server
  writes `build\game\lan_server_log.txt`.
- **`7 - second copy for LAN test.bat`** starts a second copy with its own saves, to try it on one PC.
- `server/` is psnr with play among Steam friends added (`friends.go`, `-friends`). `lan\psnr.exe` is built from it. It can also run
  as a server on the internet (`public.go`, `-public`), which the game no longer has an option for.
- `verify/lan_test.sh` plays three players, each behind a firewall, with the real network code and server.
- `src/port/lan_view.cpp` shows the others sooner than the game does (it always waits 0.13 s; now as long as the connection
  needs), and stops a suit from running on for seconds when updates are late. `U0081_LAN_VIEW=0`: the original.
- Online battles go at the frame rate chosen in the startup window. The game slows them down on purpose, to a frame every 3 ticks
  of the screen (20 a second on the console); `App_SetRate` in `src/port/lan_view.cpp` leaves that out. `U0081_LAN_RATE=0`: the
  original. `verify/lan_history_test.sh` checks the game's own record of where a suit was, at 30 and 60 and mixed.
- **Steam** is for Steam friends: no host, VPN, address, router or firewall, and no server to rent. Everybody picks Steam and presses
  Play, in any order. Each PC runs its own `lan\psnr.exe -friends` (`server/friends.go`) for the rooms made on it, and
  `build\game\steam_link.exe` (`steam/steam_link.cpp`, started by `src/port/steam_side.cpp`) connects it to those of the Steam friends
  who have the game open (`include/u0081/port/steam_tunnel.h`). The game's room search shows everybody's rooms as one list. Two
  friends of whoever made a room can meet in it without being each other's friends. A room lasts as long as the PC it was made on;
  others go on. Nobody is let in who isn't on one's friends list. It uses Steam's number for trying things, 480, so Steam says
  "Spacewar"; friends are known by a word in their Steam status, not by that name, so the game can be started from a Steam library too; friends who are set to invisible there aren't seen. `lan\steam_api64.dll` is Valve's: it isn't part of this project's
  source. `build\game\steam_log.txt` tells what happened. Tests: `server/friends_test.go`, `verify/steam_tunnel_test.sh` (real servers
  and game network code, two rooms at once and a room of eight, with delay and loss), `verify/steam_api_check.cpp` (against Valve's
  headers), `verify/fake_steam.cpp` (stands in for Steam, for the window and the helper together).
- A room can wait for players as long as it likes. The game gives up a socket for good on any error but "nothing yet", and Windows
  says "timed out" after the 30 s the game sets, so whoever joined later was never heard: wrong rank, and the mission didn't start
  (`sysNet.c` in `tools/patch_port.py`; test: `verify/lan_quiet_test.c`). `run_log.txt` says "still listening" instead.
- `lan_motion_<port>.bin` records how the suits move while playing online; `tools/lan_motion.py` reads it.
- Players can run at different frame rates: online, the game goes by a clock the players share, and `src/port/frame_clock.cpp`
  keeps each PC's right however long Windows has been running.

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
- `ground_point.cpp`: the hot air and sand that go along with the player, evenly. Their place on the ground comes from a ray whose
  answer is there a frame later, and the original leaves them where they were until then: still in one frame, two steps in the
  next, at 30 fps as at 60, so the skyline shimmered while moving. `U0081_GROUND=0` gives the original back.
  `verify/ground_point_test.sh` runs the game's own functions on a saved battle both ways.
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
  shadows, no added shadows or anti-aliasing), in a borderless window that fills the screen. The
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
| 0x000C | seconds played (float) |
| 0x0018 | points to spend; in memory the free mission object +2834 |
| 0x001C | all points ever earned (+2838), which unlocking goes by |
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

`src/port/debug_window.cpp`, commands in `src/port/console.cpp`; nothing in it is saved but points for the shop (`src/port/points.cpp`). Besides damage and god mode it switches off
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
- The whole scene once more, smaller, in the top left corner, while many effects are on (fixed 27 December; recorded in a battle with v148): the
  game counts its effects (0x857D08) and from 2,000 on draws them into a picture of 640x360, from 4,000 on into only the top left 320x180 of it,
  then 256x144, then 160x90, and reads back just as much. The engine handed over the whole picture whatever size was asked for; now only that
  part (`color_snapshot` with `g_rsx_snap_w`, in `tools/patch_port.py`; the log says `only that part of it`). Recordings leave out the copying of
  the depth (0x2090000 to 0x5AF0000), so in a replay effects show through suits then; in the game they don't.
  Hot air has its own way there: it looks through a copy of the picture it is being drawn into, and that was still copied whole, so each patch of
  hot air near the camera (a suit boosting away over it) showed the scene half as big, and the game's own smear (0x846AC8) kept that on the screen for
  a dozen frames. That copy is only the part asked for as well since 28 December (`own_part` in `tools/patch_port.py`; the log says `drawn into, is
  read as`). Checked on a recording of it: the second flame is gone, and the explosion it stood in front of is there.
  Between two frames of different size the smoothing blended how the view lies on the picture (after the 512 numbers), so the ghost came back for
  one picture, at 480x270; that is always the newest frame's now (`as_now` in `src/port/smooth.cpp`).
- The same looks could come from another fault, never seen in a battle but shut out (25 and 27 December): when the game goes over to the
  small picture it tells the chip its place and rows first and its size last. Looked up in between, `eng_surface_get` made it at the size
  of the one before, 1280x720, and kept it from then on, being the larger; the effects then filled a quarter of it. A picture wider than
  its rows is no longer kept (`eng_wider_than_rows` in `tools/patch_port.py`); the log says `more than its rows ... hold` when it is
  asked for, and from where. Since 27 December only a draw or a clear settles a picture's size, never a passing look (`s_surface_peek`).
- The display's numbers are squares with a strip of digits moved behind them by a constant. That was blended between frames too, so while a countdown ran
  (taking in supplies) most pictures at 120 and up had half of one digit and half of the next. A picture that has gone on by 0.4 of what is seen of it
  is now one or the other; what slides goes on sliding (`src/port/picture_slide.h`, `verify/picture_slide_test.cpp`).
- With thousands of pieces of smoke the drawing thread has no time for all pictures between (10 to 13 ms a frame) and the game fell to 38 to 48 frames a second,
  unnoticed, as only waiting for the graphics card counted. `Share::late` goes down to one halfway (120 a second) when the game's own frames come late.
  The graphics card itself was up to 86% busy then at 1440p and 165; 62% of its work was smoke and flames.
- The game fades a scene in and out with a black box hung around the camera. Going by the camera's move the box was too far off to be
  the same as in the frame before, so while the camera turned it slid aside in the pictures between, and the lit hangar behind the main
  menu showed beside it (after a save is chosen). What is at the same place on the screen in both frames is now the same thing, however
  the camera moved (`carried.h`, `match_carried`). `verify/carried_test.cpp` checks it.
- Speed at 4K with 8x (25 December): 10 ms of the graphics card a picture, 5.8 of them drawing on the scene. Smoke, beams and haze, which
  come last and are soft, are now drawn with one sample a pixel (`look_effect` in `include/u0081/port/look_d3d12.h`; `U0081_EFFECTS_AA=1`: as
  before; `U0081_EFFECTS_TURNS=1`: turns of 20 seconds): measured, 9.1 ms to 7.9. The passes in `6 - measure speed.bat`'s log say x1 for the
  solid scene, x2 for effects, x3 for all else. When not all pictures between can be had there is now one halfway, 120 a second, before there are none, and
  either way they are evenly apart; and one step down as soon as the game's own frames have to wait for the graphics card (`Share` in `src/port/smooth_plan.h`, `verify/smooth_plan_test.cpp`).
- The surroundings that suits reflect, six pictures of 512x512, were drawn anew for every picture, though only the clouds in them move:
  0.7 of 5 ms at 720p. Every fourth frame does (`eng_face_rests` in `tools/patch_port.py`). Only the Windows replay has that cube.
- The haze is two sheets the game hangs right before the camera. Between frames cards were paired only if they had gone 4 units at most, so in
  a charged lunge the sheets stayed ahead and the ground they no longer covered was black along the bottom (120/144/165 only). They are
  known by their place on the screen now (`sheet_on_screen` in `carried.h`). To see such a thing in the replay without a recording of it: pair
  a frame with the one 4 or 6 before it, as if that were the last one.
- v104's step down never came: it took the wait for the graphics card for a running total, but it starts at nothing each frame. One halfway
  is now given up only for a wait of 4 ms or more; at 56 frames of the game's own, 115 pictures look better than 60.
- 540p (0.75x) in the resolution list, for weak graphics: 44% fewer pixels. Below 720p two things had to stay as at 720p: the game's shadow map
  (with "Original" graphics it shrank along), and which of a texture's smaller copies is looked at: the menu's pattern of lines has a yellow
  placeholder in them, which stood over the upper half as a grid. 720p stays the default. Checked at 0.75x: six recordings at original looks (five
  battles, one menu), a second menu, max looks, 8x, changing to it and back while playing, the 640x360 effects, 272 pictures with in-between ones, the fast lunge.
- Not worth it (25 December): drawing the solid scene nearest first. In seven recordings 6 to 30% of its shaded pixels end up hidden, 17% on
  average, about 5% of a picture's cost.
- Dragging the window or its border stopped the game, sound too, until the mouse was let go: Windows holds the thread that owns the
  window, and that one also gives the game its 60 screen ticks a second. It goes on from inside the drag now (`main.cpp` in
  `tools/patch_port.py`). Tested with a real drag: the longest pause was 4.5 s before and 0.02 s after.
- Pushed all the way at a slant, the left stick made suits walk: the toolkit's dead zone on each axis came on top of the game's own, and 65 to 80%
  of a push were left. `src/port/stick.cpp` undoes the toolkit's, for aiming with the right one too (`verify/stick_test.cpp`).
- Smoke, flames, beams, explosions and hot air are sorted, lit and placed by the port (`src/game/effects.cpp`, tested by
  `verify/effects_test.sh`), and in the pictures between the game's frames each keeps to itself (`include/u0081/port/effects.h`).
- Writing, subtitles, menus and the full-screen steps (glow, lens, tint) are drawn by the port (`src/port/sprite_layer.cpp`,
  docs/renderer.md, stage 5).
- Before each frame the game's main thread waits for the screen's tick by looking at a count every 0.1 ms (`0x80DF28`). Windows can't sleep that
  short, so it ran on the spot: 87% of a core, of which 35 were work. `src/port/rest.cpp` lets it sleep until a tick is due, and deliver it itself
  as before. Measured on 26 December, both ways in one run: 86% busy to 53 at max settings, 93 to 70 at 720p and 30 frames a second, frame
  times the same. Another one follows in `0x80E290` at 30 frames a second, half a core by
  itself; it rests too (93% to about 17). The one before it, for the last picture to be shown, must not: 57.9 frames a second for 59.8 (v111). `U0081_REST=0`: as before. `6 - measure speed.bat` lets both take turns of 20 seconds and writes `[rest]` and `[short waits]` lines.
  (v107 and v108 did this for another wait, `0x88AC60`, which only comes while the game starts: the log's first 60 waits are no guide to a battle.)
- After a change of resolution while playing, suits' shadows were small and off their place, with the game's blocky one beside them (fixed
  25 December): `eng_rescale` made the port's own shadow map larger too, and only part of it was drawn on. A target with `gw = gh = 0` is
  left alone. `LIVE=6:RSX_SCALE=1.5` in the replay changes it on the way; the picture has to be the same as when started at that size.
- Suit shadows find the camera from the first solid thing with a place. What bends keeps the camera itself in those rows; when it was
  drawn first, all suit shadows fell wrong (fixed 24 December, `sun_place` in `include/u0081/port/sun_d3d12.h`).
- One slow picture (100 ms, held up by something else) used to keep the pictures between frames away for seconds; `Cost` in
  `src/port/smooth_plan.h` goes by the middle one of nine now. `6 - measure speed.bat` also writes `stalls.txt`: what every thread was
  doing 30 and 60 ms into each stall (`src/port/cost.cpp`; addresses are looked up in `build/game.map`).
