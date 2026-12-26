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

/* A solid thing of the scene as the camera sees it, or the pictures of the surroundings. The programs, and what is the same for the
 * whole view, still come as commands; the list is drawn where they end. A copy of the thing before it only has numbers of its own. */
typedef struct { uint32_t slot, layout, at; } U0081Array;            /* one part of the corners: which, the chip's word for it, and where */
typedef struct { uint32_t unit, at, format, size, pitch, order; } U0081Picture;    /* the chip's words for it */
#define U0081_NO_INDICES 0xFFFFFFFFu                                  /* index_words: its corners come one after the other, count of them */
#define U0081_ARRAYS 8
#define U0081_PICTURES 8
#define U0081_NUMBERS 24
typedef struct {
    uint32_t indices, index_words, count, kind, strip_end;           /* index_words: how long each is and in which memory */
    uint16_t arrays, pictures, numbers, joints_at;                   /* joints_at: the first of the corner program's numbers that are its joints' */
    uint64_t id; uint32_t where, joints;                             /* objects.h; joints: a set of them (u0081_joints_publish), or 0: it doesn't bend, or as the one before */
    U0081Array   array[U0081_ARRAYS];
    U0081Picture picture[U0081_PICTURES];
    uint16_t     number_at[U0081_NUMBERS];                           /* which of the corner program's numbers */
    float        number[U0081_NUMBERS][4];
} U0081Solid;

/* The joints that bend a thing: a matrix for each, four numbers of four. Pieces of one suit share a set. */
#define U0081_JOINT_NUMBERS 180                                      /* 45 joints */
typedef struct { uint32_t count; float number[U0081_JOINT_NUMBERS][4]; } U0081Joints;

/* the game's thread */
void u0081_picture_words(const uint8_t* texture, uint32_t unit, U0081Picture* p);     /* what the chip is told of one of the game's textures (0x392B78) */
uint32_t u0081_joints_publish(const U0081Joints* set);               /* gives the set's number; never 0 */
/* Four words for the commands: they say which things to draw there. Sent as numbers of the corner program at a place that
 * doesn't exist, so that nothing happens if nobody understands them. */
#define U0081_SOLID_HERE 0x0B810081u
void u0081_solid_publish(const U0081Solid* things, uint32_t n, uint32_t words[4]);
uint32_t u0081_own_publish(const U0081Caster* list, uint32_t n);     /* gives the list's number; never 0 */
/* the reader's */
uint32_t u0081_own_now(void);                                        /* the list that goes with the draw at hand, or 0 */
const U0081Caster* u0081_own_list(uint32_t number, uint32_t* n);     /* NULL: too old */
void u0081_own_is(const U0081Caster* c);                             /* this is being drawn now; NULL: over */
void u0081_own_failed(const char* why);                              /* from now on the game draws them itself again */
void u0081_own_drawn(uint32_t things, uint32_t shapes_made);
int u0081_solid_here(const uint32_t words[4]);                       /* draws them; 0: they are gone */
/* recordings: the list goes into them in pieces of 4 bytes, before the draw it goes with */
#define U0081_OWN_METHOD 0xEFE0u                                     /* +0: how many things; +4: the next 4 bytes; +8, +C: the same for the scene's solid ones, drawn when all are there; +8 with 10000 and how many numbers: a set of joints, which things name by 1, 2... */
void u0081_own_replayed(uint32_t method, uint32_t value);
#ifdef __cplusplus
}
#endif
