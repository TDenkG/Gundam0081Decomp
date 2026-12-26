# The PC renderer

Goal: the picture is made from what the game knows about its scene, not from the PS3 graphics commands it writes. The old way
(the game's commands, translated) stays underneath, for the few things named at the end.

## Where it cuts in
| Part of the picture | The game's own description | Commands are written by |
|---|---|---|
| Solid scene, sky, water, and the display (as a view of its own) | `GiDrawItem` lists: model, piece, programs, colours, pass flags (`gi_draw.h`) | the main processor: `Piece_Draw`, 0x8496C8, and what sets the rest up before it |
| See-through cards | `ZSortCard`, `ZSortView` | ZSort2's side-processor programs |
| Smoke, beams, flames, bloom | the effects library (IGI) | its own side-processor programs and the PPU |
| Menus, writing | `GiSpriteLayer` (`sprite_layer.h`) | the main processor, 0x95D580 |

The shading itself is readable already (`include/u0081/render/scene.hlsl.h`).

## Stages
1. **What a scene is made of.** Done for models, 24 December. `verify/mesh_test.py`: in three saved battles all solid draws of all
   whole battle frames are `GiPiece`s by corners, index list, kind and length. What sets the rest up for a piece, in order (`0x84B99C`):
   blending and culling (0x84F914), its corners (0x83AA6C), the corner program and its numbers (its object's third function, then
   0x83A328), the pixel program, its pictures and numbers (the same, then 0x83A06C), matrix (0x839C3C) or joints (0x839B9C), the draw.
   Program objects are in two tables, 0x14A53E8 and 0x14A6A88, 16 bytes each, the pointer at +4. Joints are at view+0x1970, 45 at most.
2. **A list of the scene** on the PC side (`src/port/scene_list.cpp`), once a view. Checked here with the game's own code on the three
   battles: 1,226 draws expected in the solid, surroundings and see-through passes, 1,226 right, in order, with their matrices; about 0.1 ms
   a view. `SPOIL=1` spoils a place by 1 cm and swaps two draws, to see that the check notices. **Done in the running game too**, 24 December, on a second stage:
   6,825,263 draws (solid, see-through, the sun's map; menus, hangar and battle), every one as listed; at most 0.09 ms for a view. The
   check is off now unless `U0081_SCENE=1`. Not compared: joints' matrices; sky, water, lamps and flares are only counted.
3. **The solid scene and its shadow map** drawn from that list, with a switch in Main Options; pictures compared with the present way.
   - *3a. Every draw knows which thing it is* (`objects.h`, 25 December). `Piece_Draw` notes between which addresses its commands lie, and
     the reader of the commands finds the piece by address; nothing is added to the commands. **Done**: in nine saved battles every one of
     the 7,257 draws read back found its own piece. In play 3.4 million draws were held against the pairing that `smooth.cpp`
     works out for the pictures in between: 97.7 % the same, some 19,000 paired with another thing and as many not paired though they
     were there. It goes by the list. The list says what a thing is, not whether
     it moved or was put elsewhere, so what comes too far is still left alone (the radar's ring starts anew in the middle).
     Recordings (`5 - record battles.bat`) have it too, with the game's memory (`battle_N_memory`) and each view's lists
     (`battle_N_scene`), so the next parts can be made and tried without the game.
   - Found for the next parts: the solid scene uses some 18 corner programs. In the sun's map each rigid thing's matrix is its place
     times one matrix of the view (checked on seven views, to 6 in 10 million); it is in perspective.
   - *3b. The shadow maps*, the sun's and the lamps' (25 December). **Done**: tried in play the same day, some 677,000 things in 16,233 lists, no fault. The game's walk over the list
     (`DrawView_Shadows` in `scene_list.cpp`) takes everything solid into a list of the port's: shape, place times the view's matrix, which
     side is left out (`own_scene.h`). The game writes no commands for those. One of them still goes the old way; its draw brings the list
     along, and the list is drawn right after it, with the same targets, depth offset and programs, from the port's own store of shapes
     on the card (`own_draw.h`, compiled into the toolkit's `rsx_draw_engine.c` by `patch_port.py`). (What bends: 3d.)
     If a shape can't be read or a list comes too late, `[own]` in run_log.txt says so and the game draws everything again.
     Checked: `verify/scene_test.sh` on seven saved battles, every shape, state and matrix the same **to the bit** as what the game would have
     sent (2,196 for the sun, all the stage's things thrown in; 733 for a lamp). `verify/own_recording.py` turns an older recording into one
     as it would be now: two battles and the menu's hangar, with frame smoothing and without, here and as Windows runs it: not one pixel
     differs. `U0081_OWN=0` switches only this off.
   - *3c. The solid scene*, as the camera sees it and in the pictures of the surroundings (25 December). **Done**: tried in play the same day, 2,755,514 things in 1,264,656 goes, no fault. Everything
     that doesn't bend: ground, buildings, trees, and the rigid parts of suits, for they are the same to the game. `own_solid` in `scene_list.cpp` goes through
     the list in the game's order and works out what each piece needs: parts of its corners, its material's numbers and pictures, its matrix
     (`Solid`, readable now: 0x83AA6C, 0x8538AC, 0x854160, 0x85346C, 0x853C80, 0x839C3C and what they call). The game still changes programs and what they need
     once a view; between two changes the things are one go, and four words in the commands (`U0081_SOLID_HERE`) say where it is drawn. The
     chip's state is then set by `draw_solid` in `own_scene.cpp` and the toolkit's engine draws, so textures, shadows and smoothing see nothing new.
     Two pairs of set-up functions cover nearly all; a piece with others is left to the game in its place in the order.
     Checked: `verify/scene_test.sh` compares the whole chip (registers, the corner program and its numbers) at every draw. Seven saved
     battles, both passes: 4,306 draws, all the same to the bit, 95 % of them the port's. One number differs on purpose: the game sends the fourth
     of the bumps' four without ever setting it, and no program reads it. `verify/own_solid_recording.py` turns a recording into one as it would be now;
     two battles and the hangar with smoothing, and the two battles as Windows runs it: not one pixel differs (nor, in one of them, with a wild fourth number). The game's drawing thread needs about a quarter of the time it did for this part.
     `U0081_OWN=0` switches it off, with 3b.
   - *3d. What bends*, in the picture, the surroundings and the shadow maps (25 December). **Done**: tried in play the same day, 3,572,526 things of the scene in ten minutes, no fault; the game's drawing thread took 25.7 % of a core, 41.0 % on 24 December before stage 3 (same settings, another battle). `bent` in `scene_list.cpp` makes the
     joints of a group (0x843118: what puts a corner back to its joint, times where the joint is now; 45 at most) once a view, and the
     pieces of a suit share the set (`U0081Joints`); the game made them again for every pass. In shadow maps `take_bending` makes things of the
     scene from these pieces, with the game's one program for them. Some pieces have no joints of their own: they are drawn with what the
     piece before left in the chip and at view+0x13E0, so the order of what bends is kept and `Place` keeps that matrix. The third pair of set-up
     functions (0x8527C4 and 0x851AB8, what shines through) is done as well.
     Checked as before on the seven saved battles: 4,306 solid draws, **all of them the port's now**, and 165 bending ones in shadow maps, every register and
     number the same to the bit. The game still draws one piece in each shadow map, which carries the port's list.
4. **What is see-through, and effects.**
   - *4a. See-through pieces of models* (25 December): the battle's display, a view of its own, and glass. **Done**: tried in play the same day, no fault (v100 gave up on a loading screen, where the reader leaves out stretches of commands; since v101 that is counted and nothing more). `DrawView_SeeThrough`
     goes through `own_solid` too, in the game's order; all of them use set-up functions stage 3 has. How a piece mixes with what is
     behind it is a number of its material's (+0x64, 102 to 106; `kMix`). Checked on the seven saved battles: 1,585 draws, all the port's, every register the same.
   - *4b and 4c. Effects* (dust, smoke, thrusters, beams, explosions, hot air): one job, not two (26 December). In three saved battles every such draw is in one
     list a frame (0x40101580 and 0x40201480 by turns): the effects library hands cards to ZSort2, and one side-processor program, `bf_zsort2_calc_xlu`,
     sorts them and writes it all: 115 to 496 draws. The list is always the same few steps: call the picture's own list, three corner arrays, draw.
     Its arguments are at 0x16F8200: where to write (+00, +08), the light (+14, +18), the view (+1C), pictures' lists (+30 on). A `ZSortCard` has
     its middle, half sides, colour (+60), brightness (+70), turn (+94), size (+9C) and picture (+A0).
     **Written out** (26 December, v117): `src/game/effects.cpp` goes through the cards, leaves out the ones too many, sorts them and writes the corners and commands,
     in place of that program (`tools/spu_fast.py --own`, `src/port/effects.cpp`). Squares (facing the camera or not, lit as a ball or flat, pulled nearer, faded),
     sheets, ribbons, hot air; since v118 also squares with their corners given (dust), sparks, glows and squares the graphics card lights. `verify/effects_test.sh` holds it against the PS3's own program: on ten saved battles, and on hundreds of thousands of
     cards changed at random, every command and corner is the same to the bit. It takes a quarter to a third of the time. What it doesn't know (two kinds of fog,
     other corner layouts; none seen in play) it leaves to the PS3's program, that whole frame, and says so in the log (`[effects]`). In v117 that was 40 % of a
     battle's frames, for dust, sparks and one kind of light.
     The commands are still the game's kind and go through the translation; the cards are where a mod would change colour, size or picture.
   - *Pictures in between*: smoke, flames and hot air were paired from frame to frame by place. Hot air behind a thruster turns by 25 degrees in a thirtieth of
     a second among others just like it: four squares in ten got a neighbour's place. (At 120 fps and more; at 30 and 60 nothing is drawn between.) The game keeps each particle in a slot of its own, and
     the program that makes the cards (`draw_ptcl2`, 0x30B8) now says which slot each is from (`include/u0081/port/effects.h`), so a square finds itself again.
     A frame made from its two neighbours is closer to the real one than before in 12 of 13. New ones come in bit by bit.
     Since v118 sheets have it too (thrusters' cones, pieces of wrecks): by the camera's matrix they were all alike, and in a charged lunge the cones, and the glow
     in frames left to the PS3's program, stood up to a whole step (4 to 9 m) off the suit in the pictures between.
   - *The skyline's shimmer* was the original's: the hot air that goes along with the player moved in every second frame only (`src/port/ground_point.cpp`).
5. **Writing, menus and the steps on the finished picture** (26 December). The battle's display is a see-through view, done in 4a. The rest comes from two functions,
   both in `src/port/sprite_layer.cpp` now and drawn like the solid scene (`U0081Solid` without an index list):
   - `GiSpriteLayer_Draw` (0x95D580): writing, subtitles, menus, fades. A layer is a list of squares (`sprite_layer.h`: place, size, texture and which part of it,
     colour, mix). Squares that look alike go together: 47 letters take 114 words of commands, not 5,112.
   - `DrawView_Square` (0x849594): the square over the window that every step on the finished picture ends with (glow, lens, tint, smear), and the sun's flare.
     The game still sets the programs and pictures of these.
   Checked on six saved battles (`verify/sprite_layer_test.sh`), also with mixes, colours and windows made up: every register, number and corner the same to the bit;
   255 corner programs for the square. Two recordings drawn both ways (`verify/sprite_layer_recording.py`): 12 pictures and 68 with the ones in between, all the same.
   To be tried in play. Not looked at: the movie player (0x857D08) and the debug rings (0x832688), which stay as they are.

What the translation still draws are the commands of these effects, the movie player and the debug rings.

## Always on
Since v119 (26 December) there is no choice any more: "Renderer" is gone from the start menu and Main Options, and `renderer=` in decomp_settings.ini
is passed over. Two ways back remain, neither a setting: if something can't be drawn the port says so in the log (`[own]`) and the game's own commands
draw from then on, and `U0081_OWN=0` before starting does the same from the beginning, to tell where a fault comes from.
