// What a vertex program does with its camera, read from its text.
// Most programs have the matrix to the screen as four columns (place = c256 x + c257 y + c258 z + c259). A few have
// it as four rows (screen w = c259 . place): SpeedTree's, and those of smoke, flames and beams. Frame smoothing must
// know, or it takes the rows for something else and leaves the thing where the newest frame has it: whole trees
// jumped back and forth between the pictures, by as much as the camera turned in a frame.
#pragma once
#include <cstring>

namespace u0081::port {

// "vp_dot3(((r[0]).xyzx),((vp_c[259]).xyzw))" or the same by vp_dot4: c259 is a side of a dot product.
inline bool camera_in_rows(const char* text) {
    for (const char* q = text; (q = std::strstr(q, "vp_dot")); q += 6) {
        if (q[6] != '3' && q[6] != '4') continue;
        const char* c = std::strstr(q, ",((vp_c[259])"); if (c && c - q < 40) return true;
    }
    return false;
}

// Each corner's own matrix, in rows, in its attributes 2, 3 and 4, and its place turned by that: a tree's leaves.
inline bool matrix_in_corners(const char* text) {
    return std::strstr(text, "input.a2") && std::strstr(text, "input.a3") && std::strstr(text, "input.a4") && std::strstr(text, "vp_dot3(((v[0]).xyzx),((r[");
}

} // namespace u0081::port
