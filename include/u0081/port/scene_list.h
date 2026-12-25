// scene_list.h -- the scene as the port's own renderer will draw it: plain PC data, made from the game's lists once a
// view (src/port/scene_list.cpp). Nothing is drawn from it yet: it is compared with what the game draws, and tells each draw what it is (objects.h).
#pragma once
#include <cstdint>
#include <vector>

namespace u0081::port {

struct SceneDraw {
    uint32_t item;                   // guest address of the GiDrawItem
    uint32_t piece;                  // guest address of the GiPiece: the same shape has the same one
    uint32_t model; uint16_t part, group;
    uint16_t flags;                  // GiDrawFlags
    uint8_t kind;                    // 5 separate triangles, 6 a strip
    uint32_t corners_at, indices_at, indices;
    uint16_t corner_program[4], pixel_program[4];
    float colour[2][4];
    float world[16];                 // where it is; of what bends, its joints' are in the model
    bool first;                      // the first of its copies
};
struct SceneView {
    uint16_t width = 0, height = 0; bool flat = false;
    std::vector<SceneDraw> solid, with_holes, see_through, shadow_only;
    std::vector<SceneDraw> others;   // the sky, water, flares
};

void scene_view_ready(uint32_t view);    // the game has made its lists for a view (its drawing thread)
void scene_view_over(uint32_t view);     // and is about to make the next
const SceneView& scene_view();            // the list as it is now
uint64_t scene_id(const SceneDraw& d, int pass);   // the same thing in the same pass has the same one in every frame
void scene_report();                     // to run_log.txt at once (it comes by itself every 30 s)
}
