MODS
====

Each mod is a folder in here. Make one, put what it changes into it, start the
game: a Mods window beside the start window lists them, with a tick for on and
off. Nothing has to be built, and the game's own files are never changed: take
the tick away and everything is as it was.

A mod can have any of these:

  mod.txt      its name and what it does (optional)
  stats.txt    changed numbers of suits, weapons and custom parts
  suit.txt     a new suit, besides the ones the game has
  weapons.txt  new weapons and shields, copies of ones the game has
  textures\    replaced textures
  textures hd\ the same, but only with HD textures on
  files\       replaced game files, or new ones for a new suit's model

The example mod shows it. To make your own, copy it and rename the copy.

What this version was tested with: changed numbers, new suits, new weapons, new
models and textures. Only share what is yours to share: no files of the game, and
no models from other games without their makers' leave.


mod.txt
-------
  name   = My mod
  about  = What it does.
  author = Me
  start  = off        (only if it should be off until someone ticks it)


stats.txt
---------
  [suit Gouf]
  armour = 3000       set it to this
  speed += 10         add (or -= to take away)
  shooting *= 1.5     multiply

  [weapon Beam Rifle]
  damage = 600
  magazine = 20
  reload_time = 60

  [weapon sh_hze_00_00]
  for_sale = 0        takes it out of the shop

  [weapon at_hiz_00_00]
  for_sale = 2        in the shop from the start (1: once the game unlocks it)

  [part Apogee Motor]
  amount = 10

Every suit, weapon and part with its names and numbers is in the lists folder
(suits.txt, weapons.txt, parts.txt), which the game writes itself at the first
start.

- Use the name or the code: [suit Gouf] and [suit guf_00] are the same. Where
  several have one name (Gelgoog, Head Vulcan) all of them change; use the code
  for just one.
- Several at once: [suit Gouf, Zaku II]. With *: [suit zk*], [weapon *].
- After a ; or # comes a remark.
- Suits you fight have the same numbers as suits you drive.
- A mistake never stops the game: the line is left out, and the Mods window says
  which line and why. recompdata\logs\game.log has it too.
- With several mods on they are used in the order of the list, by folder name.
  If two set the same number, the lower one wins. Rename the folders to change
  the order.

For everything that has no name yet:

  [table unit_melee_s guf_00]     a row of the tables in lists\tables
  column 8 = 2.5                  the numbers in their first line are the columns

  [raw ms_base Gouf]              a number in the game's own records, by where
  0xD4 float = 1.2                it is; int, float or byte


suit.txt
--------
Adds a suit in a slot of its own. It starts as a copy of one the game has, with
the same model, moves, weapons that fit and loadouts:

  based on = Prototype Gundam
  name     = My Gundam
  about    = The line of text in the shop
  number   = RX-78-1
  unlocked = yes      in the shop from the start (no: once its base is)
  side     = Federation   or Zeon; leave it out for its base's
  slot     = 168      168 to 255; leave it out for the first free one
  model    = hzk_00   a model of its own (see below); leave it out for its base's

After that its own numbers, with the names of stats.txt:

  price  = 0
  armour = 30000

- One new suit for each mod folder.
- A model of its own: "model" is a name like the game's own (three letters, _ and
  two digits) that no suit of the game has, and the mod brings two files:
      files\game\unit\hzk_00\hzk_00.fpk    the model
      files\game\unit\hzk_00\hzk_00.tsb    its textures
  They are made like those of its base, on the same skeleton (the same parts in
  the same order, and the same chest, arms and legs as every suit of the game),
  because it moves and aims with its base's motions. There is room for six new
  models at once.
- Its own thruster flames, one line for each nozzle (up to 16):
      jet = backpack_left on chest at 0.90 11.62 -3.12 blows 0 -1 0 size 0.6 0.8
  First the flame of its base's it burns with: backpack_left, backpack_right,
  sole_left or sole_right. Then the part it is on (chest, hips, head, or
  nozzle_, thigh_, shin_ or foot_ with left or right), where it is and which way it blows
  while the model stands straight (x is its left, y is up, z is forward), and
  how wide and how long it is next to the original. The base's own place for a
  flame you use is left out. Without any jet lines it has its base's.
- Nozzles on its backpack that turn as the suit moves, as the game's do: put
  them on the joints of the base's nozzles in the model, their flames on
  nozzle_left and nozzle_right, and say where the left one starts (the right
  one is the same on the other side):
      nozzles = at 0.92 12.38 -2.90
- Inside the .fpk the model's name has to start with its own code too, as in
  hzk_00_low. The jet, nozzles and shield lines are only used for a model with that name.
- Saves know a suit by its slot. The slots are written down beside your saves
  (u0081_suits.txt) and stay the same. Keep that file with them.
- With the mod off, one you own turns into a plain copy of its base that can't
  be bought. Tick the mod again and it is back.
- A save with a new suit in it only works in this version or later ones, not in
  older ones.
- Online, everyone needs the same mod with the same slot, so keep "slot" in it.


weapons.txt
-----------
New weapons and shields. Each starts as a copy of one of the game's, with its
looks and effects, and can then have a name and numbers of its own:

  [rifle]
  based on = New Beam Rifle    a name or a code from lists\weapons.txt
  name     = GM II Beam Rifle
  about    = ...               the text about it; leave it out for the copied one's
  slot     = 324               324 to 511; leave it out for the first free one
  unlocked = yes               in the shop from the start; no: once the copied one is
  model    = sh_gm2_00         a model of its own, as below; leave it out for the copied one's

After that any lines of stats.txt for weapons, such as damage = 380 or
price = 120000. They change the copy only.

- The word in brackets is what the mod calls it by. It has to stay the same:
  saves know a weapon by its slot, which is written down under that word beside
  your saves (u0081_weapons.txt). Keep that file with them.
- The same suits can carry it as the one it is copied from.
- With the mod off, one you own is a plain copy that can't be bought.
- As many as you like in one file, but the game has room for only nine new ones
  that fire something. Online, everyone needs the same mods.
- A model of its own is two files, files\game\unit\weapon\sh_gm2_00.fpk (the
  model) and .tsb (its textures), with a name as long as the game's: two
  letters, _, three letters, _ and two digits. Only the new weapon gets it; the one it is copied from keeps its own.


textures\ and textures hd\
-------------------------
DDS files, named as the HD texture pack names them, for example
dxt1_1024x1024_bf92062f9f05cb5c.dds. They work with HD textures on or off.
Those in "textures hd" are only used while HD textures are on.

1. Make the HD textures with "Make HD textures.bat". That also writes index.csv, in
   recompdata\hdtex_work. Search it for the suit's code, such as guf_00; the "key"
   is the file's name.
2. Copy that .dds from recompdata\hdtex into your mod's textures folder, edit it, and
   save it in the same format (DXT1, DXT3 or DXT5, as its name says) with
   mipmaps. Its size may be anything up to 8192.


files\
------
A file here replaces the game's file of the same path, for example
files\game\unit\guf_00\guf_00.fpk (the Gouf's model). tools/get_game_files.py,
in the source on GitHub, takes the originals out of your own disc copy, with the
right paths (it needs Python).
(Suits the 1.02 update added are in its own packages, which that doesn't open.)

A file the game doesn't have is added as a new one; that is only of use to
something that asks for it, such as "model" in suit.txt. So if the log says
"added as a new file" where you meant to replace one, its name is wrong.

A replacement as big as the original or smaller always fits. Bigger ones share
1.5 MB of room; the log says so if one doesn't fit. Suit and weapon numbers are
changed with stats.txt, not by replacing their file.


Online
------
With changed stats or files you only see rooms of players with the same mods on,
and they only see yours, so nobody plays with other numbers than the rest.
Textures don't matter for this.


Folders whose name starts with _ or . are not mods, so _drafts is a good place
for unfinished ones.
