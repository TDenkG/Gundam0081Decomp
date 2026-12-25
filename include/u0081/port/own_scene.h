/* own_scene.h -- what the port's own renderer draws, handed from the game's drawing thread to the reader of its commands.
 *
 * The game does not write commands for these things any more. One of the same pass still comes as commands; its draw says
 * which list belongs to it (Object::own in objects.h), and the list is drawn right after it, with the same targets, depth
 * offset and programs (own_draw.h). C, for it is used in the toolkit's rsx_draw_engine.c too. */
#pragma once
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    uint32_t corners, indices, count;        /* where the shape is in the graphics card's address space; how many indices (16 bits each) */
    uint8_t  corner_area, index_area;        /* 0 the card's own memory, 1 the main one */
    uint8_t  step, type;                     /* bytes from one corner to the next; its place is made of numbers of 32 bits (2) or 16 (3) */
    uint8_t  kind;                           /* 5 separate triangles, 6 a strip */
    uint8_t  cull;                           /* 0 both sides are drawn, 1 the back is left out, 2 the front */
    uint8_t  numbers;                        /* 3, or 4 */
    uint8_t  unused;
    float    to_screen[4][4];                /* its place times the view's matrix */
    uint64_t id; uint32_t where;             /* objects.h */
    uint32_t unused_2;
} U0081Caster;

/* the game's thread */
uint32_t u0081_own_publish(const U0081Caster* list, uint32_t n);     /* gives the list's number; never 0 */
/* the reader's */
uint32_t u0081_own_now(void);                                        /* the list that goes with the draw at hand, or 0 */
const U0081Caster* u0081_own_list(uint32_t number, uint32_t* n);     /* NULL: too old */
void u0081_own_is(const U0081Caster* c);                             /* this is being drawn now; NULL: over */
void u0081_own_failed(const char* why);                              /* from now on the game draws them itself again */
void u0081_own_drawn(uint32_t things, uint32_t shapes_made);
/* recordings: the list goes into them in pieces of 4 bytes, before the draw it goes with */
#define U0081_OWN_METHOD 0xEFE0u                                     /* +0: how many things; +4: the next 4 bytes */
void u0081_own_replayed(uint32_t method, uint32_t value);
#ifdef __cplusplus
}
#endif
