# How the game draws

Worked out 24 December 2026 from the desert battle recordings and three memory snapshots. The shading is in
`include/u0081/render/scene.hlsl.h`, a stage's settings in `include/u0081/render/look.h`.

## A frame, in order
1. Six small pictures of the surroundings (512x512, sky and far ground): what things melt into and metal reflects.
2. The sun's shadow map, 2048x2048, one for everything (the port makes it larger).
3. Everything solid, at 1280x720, darker than it will be shown (times 0.5) so that it can hold more than white.
   Flashes, thrusters and explosions then light things by drawing them once more on top.
4. Particles, beams and hot air (the IGI effects library).
5. Bloom: three sizes of blur on one 1024x1152 sheet, added.
6. Focus: two blurred copies mixed in by distance, and the stage's tint. This pass reads the depth and the whole picture.
7. Glow that lingers from frame to frame.
8. The display, some 220 small draws, untouched by the above.

## The shading
The programs come from a few large ones with parts switched on and off: 340 of the 481 found are one function, `gi_scene`.
There is no lamp or sun in it: light comes from three cube maps, by the direction a surface faces. The sky itself is calculated
(Preetham's daylight model). Suits have a colour, a shine and a reflection picture, but no surface relief; the ground does.

`tools/shader_programs.py` says which program is which function; `src/render/shaders.cpp` puts the functions in place of the
translated programs in the running game. `U0081_SHADERS=0` before starting goes back to the translations.
386 programs are covered, which is all that appear in the recordings. The other 95 (open water, title and menu scenes among
them) keep their translation.

## How it was checked
- `verify/shading_test.py`: all 386 against the game's own on 20,000 made-up points each: none differ (to within 0.2%).
- All 386 compile with Microsoft's shader compiler, to a third fewer instructions than the translations.
- 22 recordings, 374 pictures, drawn both ways (Vulkan, where the replay has no light maps): 8,389 of 345 million pixels differ by more than one step of 255.
- 48 pictures through the Windows (Direct3D 12) code with stand-in light maps: about 40 pixels a picture, at most 107.
  In the recording examined, nearly all come from hot air (`igi_warp`) and move with the order of its sums, so they look like
  rounding at pixel edges. That was not followed further.
- `verify/look_check.py`: haze, sky fade and shadow numbers against three snapshots: the same. The focus formula was compared
  by hand with one recording.
Not checked: other stages than the desert, in a picture.

## What this makes possible without a new renderer
The game's own drawing stays; one shader or one more pass is changed. In the game since 24 December:
- contact shadows (ambient occlusion): a step of their own between the solid scene and the smoke (`include/u0081/port/look_d3d12.h`).
  They began in the focus pass, at the end of the frame, and showed through smoke;
- suits in their own shadow, and sharp shadows on the ground near them (`include/u0081/port/sun_d3d12.h`, `kSun` in upgrades.hlsl.h).
  The game's shadow map covers the whole view at 3 to 5 texels a metre, with stand-ins of the suits, and only the ground looks at it.
  The port draws the visible suits once more from the sun: 79 texels a metre for the nearest suit, 11 for those within 90 m. What only
  the game's map knows of (a suit outside the picture) keeps the game's shadow.
Both are set in the startup window and Main Options (F1). With both off a replayed picture is the
same as without them, bit for bit.
Needs more: surface relief on suits (new textures).

## The sun's flare
The sky keeps how much cloud covers each point in the picture's alpha, and dust and smoke add to it. After the scene the game draws a square over
the sun (`0x84999C`) that only passes where that alpha is below 64, and has the chip count the points. At the start of the next view (`0x8498A8`)
strength = points counted / points of the square; the flare (`0x84E51C`) is that strong, times the stage's own number (+0xFC). So scenery, cloud
and dust all dim it.

The recomp (11 December) damped this to 0.15 and counted cloud and dust as clear, because it seemed to swing too much. It also said "65,535 points" when there was no
count yet, or the shader that counts was still being built: some 200 times a full sun, for a frame or two the first time it came into view. This build uses the game's
own count (`tools/patch_port.py`, rsx_draw_engine.c), keeps the last one if one couldn't be made, and starts at 0 (`GCM_ZPASS_VALUE`, display_settings.cpp).
Counts don't depend on resolution or anti-aliasing (checked: 13,374 at 1x, 13,368 at 2x with 4x anti-aliasing). A recording of a PS3 from 2010 (the
sunrise in "Operation Desert Wind") shows a full, steady flare with a red streak and no flash as it comes into view.
