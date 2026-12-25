/* pad_hook.h -- forced into the toolkit's cellPad.c (CMakeLists.txt): while the
 * options window is open, keys go to it and not to the game. cellPad.c asks its
 * PAD_OSK_OWNS_KEYBOARD whether something else has the keyboard. */
#pragma once
#ifdef __cplusplus
extern "C" {
#endif
int u0081_options_open(void);
#ifdef __cplusplus
}
#else
#define PAD_OSK_OWNS_KEYBOARD() u0081_options_open()
#endif
