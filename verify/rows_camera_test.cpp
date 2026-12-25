// rows_camera_test.cpp -- src/port/rows_camera.h on every vertex program given (SMOOTH_VS=folder makes the replay write them):
// prints those with their camera in rows, and fails when one looks up c259 as a side of a dot product and isn't found, or the reverse.
#include "../src/port/rows_camera.h"
#include <cstdio>
#include <regex>
#include <string>
int main(int count, char** name) {
    const std::regex row("vp_dot[34]\\(\\(\\([rv]\\[\\d+\\]\\)\\.\\w+\\),\\(\\(vp_c\\[259\\]\\)"); int bad = 0, rows = 0, trees = 0;
    for (int i = 1; i < count; ++i) {
        std::FILE* f = std::fopen(name[i], "rb"); if (!f) continue; std::string s; char b[4096]; for (size_t k; (k = std::fread(b, 1, sizeof b, f));) s.append(b, k); std::fclose(f);
        const bool is = u0081::port::camera_in_rows(s.c_str()), tree = u0081::port::matrix_in_corners(s.c_str()); rows += is; trees += is && tree;
        if (is != std::regex_search(s, row)) { ++bad; std::printf("%s WRONG\n", name[i]); }
    }
    std::printf("%d programs, %d with the camera in rows, %d of them trees, %d wrong\n", count - 1, rows, trees, bad); return bad != 0;
}
