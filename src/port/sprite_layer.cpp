// sprite_layer.cpp -- flat pictures in front of everything (sprite_layer.h): writing, menus, fades. The port draws them itself, as
// it does the solid scene (own_scene.h): the game's commands only say what is the same for a run of squares, the squares are the port's.
#include "u0081/game/sprite_layer.h"
#include "u0081/port/objects.h"
#include "u0081/port/own_scene.h"
#include <cmath>
#include <cstring>
#include <vector>

#define GAME(a) void func_##a(ppu_context*);
GAME(0081DBA8) GAME(0088B144) GAME(0088B1F0) GAME(0088BB40) GAME(0088C508) GAME(0088C7A4) GAME(0088CBF4) GAME(0088D56C)
GAME(0088DC6C) GAME(0088E560) GAME(008D759C) GAME(008D75DC) GAME(008D75EC) GAME(0099B660) GAME(0099B680) GAME(0099B690) GAME(0099B6A0)
GAME(0095D580__lifted) GAME(00849594__lifted)
#undef GAME

namespace u0081 {
namespace {
thread_local uint32_t g_toc = 0;
template<class... A> void tell(uint32_t lr, void (*fn)(ppu_context*), A... a) { call(lr, fn, a...); g_ctx->gpr[2] = g_toc; }      // (some are in another part of the game, which has its own)

// Its corners, from where it is and which part of the texture it shows. In halves of the square itself: the matrix makes them pixels.
void place(const GiSprite& s, const GiSpriteLayer& layer, uint32_t corners) {
    const float wide = layer.width, high = layer.height, w = float(int32_t(s.width)), h = float(int32_t(s.height));
    const float x = float((wide + wide) / w) * float(float(int32_t(s.x)) / wide), y = float((high + high) / h) * float(float(int32_t(s.y)) / high);
    auto* const c = reinterpret_cast<GiSpriteCorner*>(host(corners));
    c[0].x = c[1].x = x - 1.0f; c[2].x = c[3].x = x + 1.0f; c[0].y = c[3].y = y + 1.0f; c[1].y = c[2].y = y - 1.0f;
    c[0].u = c[1].u = float(s.left); c[2].u = c[3].u = float(s.right); c[0].v = c[3].v = float(s.top); c[1].v = c[2].v = float(s.bottom);
}
void to_screen(const GiSprite& s, const GiSpriteLayer& layer, float* m) {        // 0x80BA6C, as the chip takes it
    const float x = float(layer.width) / float(int32_t(s.width)), y = float(layer.height) / float(int32_t(s.height));
    const float of[16] = {2.0f / float(x + x), 0, 0, 0, 0, 2.0f / float(y + y), 0, 0, 0, 0, -1.0f / 9.0f, 0, 0, 0, 0, 1}; std::memcpy(m, of, 64);
}
bool address(uint32_t a) { return a >= 0x10000 && a < 0xD0000000u; }
bool take(const GiSpriteDrawer& d, uint32_t drawer, const GiSprite& s, const GiSpriteLayer& layer, uint32_t texture, U0081Solid& t) {
    t = {}; const uint32_t at = s.corners_at[d.frame], unit = rd8(drawer + 0x137), m = d.to_screen;
    if (!address(texture) || unit > 15 || !address(m)) return false;
    t.index_words = U0081_NO_INDICES; t.count = 4; t.kind = 8;
    t.arrays = 2; t.array[0] = {rd8(drawer + 0x12F), 0x1432, 0x80000000u | at}; t.array[1] = {rd8(drawer + 0x133), 0x1422, 0x80000000u | (at + 12)};
    t.pictures = 1; u0081_picture_words(host(texture), unit, &t.picture[0]);
    float seen[16]; to_screen(s, layer, seen); const uint32_t first = rd32(m + 0xC); if (first > 464) return false;
    t.numbers = 4; for (uint32_t k = 0; k < 4; ++k) { t.number_at[k] = uint16_t(first + k); for (uint32_t q = 0; q < 4; ++q) t.number[k][q] = seen[q * 4 + k]; }
    return true;
}
} // namespace

// 0x95D580. `what` + 8: the layer.
void GiSpriteLayer_Draw(uint32_t drawer, uint32_t what) {
    const uint32_t lr = uint32_t(g_ctx->lr), layer_at = rd32(what + 8); g_toc = uint32_t(g_ctx->gpr[2]); if (!layer_at) return;
    const GiSpriteLayer& layer = *reinterpret_cast<const GiSpriteLayer*>(host(layer_at)); const uint32_t n = layer.count; if (!n) return;
    const auto as_before = [&] { call(lr, func_0095D580__lifted, drawer, what); }; if (!port::own_wanted()) { as_before(); return; }
    const GiSpriteDrawer& d = *reinterpret_cast<const GiSpriteDrawer*>(host(drawer)); const uint32_t frame = d.frame; if (frame > 1) { as_before(); return; }
    thread_local std::vector<U0081Solid> squares; struct Look { uint32_t mix; float colour[4]; }; thread_local std::vector<Look> looks; squares.clear(); looks.clear();
    const float strength = layer.strength;
    const uint32_t table = rd32(rd32(g_toc - 0x25CC)); uint32_t texture_of_first = 0;
    for (uint32_t i = 0; i < n; ++i) {
        const GiSprite& s = *reinterpret_cast<const GiSprite*>(host(rd32(layer.sprites + i * 4))); const uint32_t texture = rd32(rd32(table + 0x14) + s.texture * 16 + 4); if (!texture) continue;
        U0081Solid t; if (!take(d, drawer, s, layer, texture, t)) { as_before(); return; }
        place(s, layer, s.corners[frame]); if (squares.empty()) texture_of_first = texture; squares.push_back(t); 
        Look l{s.mix, {}}; for (int k = 0; k < 4; ++k) l.colour[k] = float((1.0f - strength) * float(s.colour[k]));            // the layer's colour laid over the square's own
        for (int k = 0; k < 3; ++k) l.colour[k] = std::fma(1.0f - strength, float(s.colour[k]), float(layer.colour[k]) * strength);
        looks.push_back(l);
    }
    Frame f(0x190);
    const uint32_t commands = uint32_t(call<uint64_t>(0x0095D660, func_0081DBA8)); g_ctx->gpr[2] = g_toc;
    tell(0x0095D674, func_0099B660, commands, 1u); tell(0x0095D68C, func_0088BB40, commands, 1u, 1u, 1u); tell(0x0095D69C, func_008D75EC, commands, 0u); tell(0x0095D6AC, func_0088C508, commands, 0u);
    // the window it is drawn in
    const float x = float(int32_t(layer.window[0])), y = float(int32_t(layer.window[1])), w = float(int32_t(layer.window[2])), h = float(int32_t(layer.window[3]));
    const float scale[4] = {w * 0.5f, h * -0.5f, 0.5f, 0}, middle[4] = {w * 0.5f + x, h * 0.5f + y, 0.5f, 0}; for (uint32_t k = 0; k < 4; ++k) { wrf(f.at(0x80) + k * 4, scale[k]); wrf(f.at(0x90) + k * 4, middle[k]); }
    wr64(f.at(0x70), f.at(0x90)); g_ctx->gpr[10] = f.at(0x80);
    const auto half = [&](uint32_t k) { return uint32_t(uint16_t(int32_t(layer.window[k]))); };
    tell(0x0095D7A8, func_008D75DC, commands, half(0), half(1), half(2), half(3), 0.0f, 1.0f);
    const uint32_t unit = rd8(drawer + 0x137);
    for (size_t a = 0, b; a < squares.size(); a = b) {
        for (b = a + 1; b < squares.size() && !std::memcmp(&looks[b], &looks[a], sizeof(Look));) ++b;
        tell(0x0095D7F8, func_0088B1F0, commands, 0x302u, looks[a].mix == kSpriteAdd || looks[a].mix == kSpriteTakeAway ? 1u : 0x303u, 0u, 1u);
        tell(0x0095D80C, func_0088B144, commands, looks[a].mix == kSpriteTakeAway ? 0x800Bu : 0x8006u, 0x8006u);
        if (!a) {
            tell(0x0095D99C, func_0088C7A4, commands, uint32_t(d.corner_program), uint32_t(d.corner_code));
            tell(0x0095DA2C, func_008D759C, commands, unit, texture_of_first); tell(0x0095DA4C, func_0099B680, commands, unit, 1u, 0u, 0xC00u, 0u);
            g_ctx->gpr[10] = 0; tell(0x0095DA74, func_0099B690, commands, unit, 3u, 3u, 3u, 0u, 1u); tell(0x0095DA94, func_0099B6A0, commands, unit, 0u, 2u, 2u, 1u);
            tell(0x0095DAA8, func_0088DC6C, commands, uint32_t(d.pixel_program), uint32_t(d.pixel_code));
        }
        if (!a || std::memcmp(looks[a].colour, looks[a - 1].colour, 16)) {
            for (uint32_t k = 0; k < 4; ++k) wrf(f.at(0xA0) + k * 4, looks[a].colour[k]);
            tell(0x0095DB20, func_0088D56C, commands, uint32_t(d.pixel_program), uint32_t(d.colour), f.at(0xA0), uint32_t(d.pixel_code)); tell(0x0095DB30, func_0088E560, commands, uint32_t(d.pixel_code));
        }
        uint32_t words[4]; u0081_solid_publish(&squares[a], uint32_t(b - a), words); for (uint32_t k = 0; k < 4; ++k) wr32(f.at(0xB0) + k * 4, words[k]);
        // three times if need be: a packet across the end of a megabyte is taken another way (scene_list.cpp)
        for (int k = 0; k < 3; ++k) { tell(0x0095DB48, func_0088CBF4, commands, uint32_t(U0081_SOLID_HERE), 1u, f.at(0xB0)); const uint32_t end = rd32(commands + 8); if ((end - 24) >> 20 == (end - 1) >> 20) break; }
    }
    tell(0x0095DC14, func_0088BB40, commands, 0u, 0u, 0u); tell(0x0095DC24, func_0099B660, commands, 0u);
}

// 0x849594. A square over the whole window: what every step on the finished picture ends with (glow, the lens, the stage's tint, smear), and
// the sun's flare. Its programs and pictures are set before; it has four numbers of its own, and four corners in the view (+0x2BB8).
void DrawView_Square(uint32_t view, float a, float b, float c, float e) {
    const uint32_t lr = uint32_t(g_ctx->lr), program = rd32(rd32(uint32_t(g_ctx->gpr[2]) - 0x2080)); g_toc = uint32_t(g_ctx->gpr[2]); if (!program) return;
    const uint32_t number = rd32(program + 0x14), corners = rd32(view + 0x2BB8), area = rd8(view + 0x2BBF), at = number ? rd32(number + 0xC) : 0;
    if (!port::own_wanted() || area > 1 || (number && (!address(number) || rd32(number) != 1048 || at > 467))) { call(lr, func_00849594__lifted, view, a, b, c, e); return; }
    U0081Solid t{}; t.index_words = U0081_NO_INDICES; t.count = 4; t.kind = 6;
    if (number) { t.numbers = 1; t.number_at[0] = uint16_t(at); const float v[4] = {a, b, c, e}; std::memcpy(t.number[0], v, 16); }
    if (rd32(program + 0x8C)) t.array[t.arrays++] = {rd8(program + 0x93), 0x1432, area << 31 | corners};
    if (rd32(program + 0xBC)) t.array[t.arrays++] = {rd8(program + 0xC3), 0x1422, area << 31 | (corners + 12)};
    Frame f(0xA0); const uint32_t commands = rd32(view + 4); uint32_t words[4]; u0081_solid_publish(&t, 1, words); for (uint32_t k = 0; k < 4; ++k) wr32(f.at(0x70) + k * 4, words[k]);
    for (int k = 0; k < 3; ++k) { tell(0x008496A4, func_0088CBF4, commands, uint32_t(U0081_SOLID_HERE), 1u, f.at(0x70)); const uint32_t end = rd32(commands + 8); if ((end - 24) >> 20 == (end - 1) >> 20) break; }
}
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(0095D580, GiSpriteLayer_Draw, DECOMP_NONE)
DECOMP_EXPORT(00849594, DrawView_Square, DECOMP_NONE)
