// objects.h -- which thing of the game's scene a draw is.
//
// The game's drawing thread writes commands; another thread reads them later and draws. When the game draws a piece
// (Piece_Draw, scene_list.cpp) it is noted between which two addresses its commands lie, and what it is. The reader knows
// where the command it is at comes from (u0081_method_run stands in for the toolkit's rsx_draw_engine_method_run), so a draw
// finds its piece by address. Nothing is added to the game's commands, and nothing is guessed.
#pragma once
#include <cstdint>

namespace u0081::port {

struct Object {
    uint64_t id = 0;                 // model, group, part, piece and pass: the same from frame to frame. 0: not known
    uint32_t where = 0;              // its place in the scene's list: view (12 bits), pass (3), list (3), number (14)
    uint32_t own = 0;                // the port's own list that is drawn right after it (own_scene.h), or 0
};
void objects_want(bool yes);                                         // for the tests: pair by the list (always, in the game)
bool objects_wanted();
bool objects_on();                                                   // is anybody asking? (either thread)
void objects_note(uint32_t from, uint32_t to, const Object& o);      // the game's drawing thread
uint32_t commands_at();                                              // the reading thread: where in the game's memory the command it is at comes from, or 0
Object object_now();                                                 // the reading thread, in the middle of a draw
void object_drawn(const Object& o, bool yes);                        // the same: the port draws this itself just now; false: no more
bool own_wanted();                                                   // own_scene.cpp: does the port draw shadows' casters itself?
void object_replayed(uint32_t method, uint32_t value);               // a recording says what comes next (kObjectMethod...)
constexpr uint32_t kObjectMethod = 0xEFF0;                           // in recordings only: +0, +4 the id, +8 where, +C over

struct ObjectCount { uint64_t noted = 0, found = 0, skipped = 0; };
ObjectCount objects_count();
}
