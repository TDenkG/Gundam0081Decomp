/* smooth.h -- frames in between the game's own (src/port/smooth.cpp). */
#pragma once
#include "rsx_draw_engine.h"
#ifdef __cplusplus
extern "C" {
#endif
/* The pictures a second the player chose, when that is more than the game's 60; else 0. */
int u0081_smooth_rate(void);
void u0081_smooth_set_rate(int fps);                /* another choice, while playing */
/* The backend to give the draw engine in place of `real`: everything goes on to it, and
 * each frame's drawing is remembered so that it can be drawn again, part way from the
 * frame before. */
const rsx_draw_backend* u0081_smooth_wrap(const rsx_draw_backend* real);
/* Draws the picture `t` of the way (0..1) from the frame `back` frames ago to the newest
 * one, on targets of its own, and returns the target to show; 0 when it can't, or when
 * the two frames have too little in common (another scene). */
u32 u0081_smooth_draw(float t, int back);
/* What was matched in the last of those. */
void u0081_smooth_stats(int* draws, int* matched, int* moved_vertices);
/* The frame is over (after its present and what was drawn from it). */
void u0081_smooth_next(void);

/* The graphics engine's part (smooth_d3d12.h). */
void u0081_copy_target(u32 src, u32 dst);           /* one render target into another like it, between draws */
int  u0081_show_ready(void);                        /* there is a window to show pictures in, one by one */
void u0081_show_at(double due);                     /* the next present is for then (seconds, u0081_clock) */
int  u0081_show_waiting(void);                      /* pictures handed over that the card hasn't finished */
double u0081_show_late(int* shown, int* late, int* left_out);   /* since the last call; returns the worst, seconds */
double u0081_clock(void);
#ifdef __cplusplus
}
#endif
