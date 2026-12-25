# Picture faults kept for the renderer stage

Found while testing 120/144/165 fps (decomp build, x2, borderless 2560x1440, HD textures, high graphics, 23 December 2026).

## 1. Distant terrain fades in -- fixed as an option, src/port/draw_distance.cpp, 23 December 2026
Not transparency: past a stage's far limit nothing is drawn, and the shaders turn scenery into the sky just before it (2250 to
2400 in the desert). "Draw distance" in the startup window moves both out: 1.5x, 2x, or all of it (8000). Haze stays as it was.

## 2. The scene goes black for a frame
- Cause found (23 December 2026): each launch built every drawing recipe (shader and settings) from nothing, in the background, and
  whatever needed one that was not ready was not drawn. When a light such as a boost flame comes near, the game changes the recipe
  of nearly the whole scene at once, so everything was missing for a frame or more. The first time only, at any frame rate.
- Reproduced in replays by leaving new recipes out for one frame (three of the recordings of that day).
- Fix: `PS3RECOMP_DXBC_CACHE` in "2 - run decomp.bat" keeps them in `shader_cache`, and they are all built at start-up. A recipe
  never met before can still cause one flash; it is then kept.

## 3. The ground goes black for one frame when the camera turns (120/144/165 only) -- fixed in src/port/smooth.cpp, 23 December 2026
The game lays its shadow map out anew for each view, so everything in it moves a long way between two frames. The pictures
in between read the shadow of another place, for four reasons, all found in recordings:
- what looks the shadow up was not blended when it was new in view or had changed its state (`find_rows`, third pass of `match`);
- pieces of ground in the shadow map were taken for others like them (`match_shadows`: how the whole map moved, then each piece);
- the place of a piece was read from numbers its program does not use (`place_of`, `Program::reads`);
- scenery drawn for the first time was taken for menu text (`find_words`).
Seen on the D3D12 code with stand-in light maps: before, the ground is darker for one frame; after, steady. Twelve recordings checked.
A native renderer that knows which object is which would not need any of this.

Came back on 24 December, fixed the same day: when the frame rate became switchable, `RSX_PRESENT_MIN_MS` was set to 0 only after the
draw engine had read it (14, once, at its first picture). It then left out some three game frames a second, and each was remembered
together with the next as one. `u0081_smooth_wrap` sets it now. In the log: "[smooth] ... (game 56.5)" where 59 to 60 is normal.

## 4. Beams, flames and explosions missing in front of the sky -- fixed in tools/patch_port.py, 23 December 2026
These effects fade out where they touch what is behind them, by the depth read back as a picture. The toolkit's conversion
(`ps_pack` in rsx_d3d12_engine.c) made the furthest depth, 1.0, one too large for 24 bits: it wrapped round to 0, the nearest,
and the effects faded away wherever there was only sky. At any frame rate, and in the normal version too.

## 5. Thrusters and smoke over distant suits -- fixed in src/port/camera.cpp, 23 December 2026
Only with a wider view than the original's. That code moved the near limit in (1.0 to 0.93 at 108%), which reached the models
but not the effects. At 360 units a flame came out some 20 units too near, through the whole suit; up close by one or two.
The limit is the game's own again, and the filter sheet, for which it was moved, is widened instead of brought closer.
