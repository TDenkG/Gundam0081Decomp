# The PC renderer

Goal: the picture is made from what the game knows about its scene, not from the PS3 graphics commands it writes. The present way
(the game's commands, translated) stays, and can be switched back to, until the new one draws everything.

## Where it cuts in
| Part of the picture | The game's own description | Commands are written by |
|---|---|---|
| Solid scene, sky, water, and the display (as a view of its own) | `GiDrawItem` lists: model, piece, programs, colours, pass flags (`gi_draw.h`) | the main processor: `Piece_Draw`, 0x8496C8, and what sets the rest up before it |
| See-through cards | `ZSortCard`, `ZSortView` | ZSort2's side-processor programs |
| Smoke, beams, flames, bloom | the effects library (IGI) | its own side-processor programs and the PPU |
| Menus, writing | - | the main processor, 0x39283C and others |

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
     were there. With "Renderer: New" (Main Options, `renderer=1`) it goes by the list. The list says what a thing is, not whether
     it moved or was put elsewhere, so what comes too far is still left alone (the radar's ring starts anew in the middle).
     Recordings (`5 - record battles.bat`) have it too, with the game's memory (`battle_N_memory`) and each view's lists
     (`battle_N_scene`), so the next parts can be made and tried without the game.
   - Found for the next parts: the solid scene uses some 18 corner programs. In the sun's map each rigid thing's matrix is its place
     times one matrix of the view (checked on seven views, to 6 in 10 million); it is in perspective.
   - *3b. The shadow maps*, the sun's and the lamps' (25 December). **Made; to be tried in play.** The game's walk over the list
     (`DrawView_Shadows` in `scene_list.cpp`) takes everything solid into a list of the port's: shape, place times the view's matrix, which
     side is left out (`own_scene.h`). The game writes no commands for those. One of them still goes the old way; its draw brings the list
     along, and the list is drawn right after it, with the same targets, depth offset and programs, from the port's own store of shapes
     on the card (`own_draw.h`, compiled into the toolkit's `rsx_draw_engine.c` by `patch_port.py`). What bends stays with the game (3d).
     If a shape can't be read or a list comes too late, `[own]` in run_log.txt says so and the game draws everything again.
     Checked: `verify/scene_test.sh` on seven saved battles, every shape, state and matrix the same **to the bit** as what the game would have
     sent (2,196 for the sun, all the stage's things thrown in; 733 for a lamp). `verify/own_recording.py` turns an older recording into one
     as it would be now: two battles and the menu's hangar, with frame smoothing and without, here and as Windows runs it: not one pixel
     differs. `U0081_OWN=0` switches only this off.
   - *3c. the solid scene*; *3d. suits that bend*.
4. **Cards and effects.**
5. **Display and menus**; the translation of PS3 commands is then only a fallback.

## When it is finished
The player's decision (25 December): once the new renderer draws everything and has been tried in play, the "Renderer" choice goes from the
start menu and Main Options, `renderer=` in decomp_settings.ini no longer counts, and the new one is always on. Until then
"Original" stays, to tell whether a fault comes from the new one.
