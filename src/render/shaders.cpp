// shaders.cpp -- puts include/u0081/render/scene.hlsl.h's functions where the engine has its translations.
#include "u0081/render/shaders.h"
#include "u0081/render/scene.hlsl.h"
#include "u0081/render/upgrades.hlsl.h"
#include <algorithm>
#include <atomic>
#include <cctype>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <iterator>

namespace u0081::render {
static const Program kPrograms[] = {
#include "programs.inc"
};
const Program* find_program(uint64_t id) {
    for (const Program& p : kPrograms) if (p.id == id) return &p;
    return nullptr;
}

// In the names, @3@(at) is texture unit 3 at a place. The engine declares its textures one by one when a cube map or a
// shadow map is among them, and as one array when not.
static bool put_textures(std::string& s, const std::string& around) {
    for (size_t a; (a = s.find('@')) != s.npos;) {
        const size_t b = s.find('@', a + 1);
        const std::string u = s.substr(a + 1, b - a - 1);
        std::string name = "rsx_tex" + u;
        if (around.find(name + " ") == around.npos) name = "rsx_tex[" + u + "]";
        if (name.back() == ']' && around.find("rsx_tex[16]") == around.npos) return false;
        // a conversion the texture asks for (sRGB, signed) is the engine's function around the sample
        const bool converted = around.find("rsx_texop" + u + "(") != around.npos;
        s.replace(a, b - a + 1 + 4, (converted ? "rsx_texop" + u + "(" : "") + name + ".Sample(rsx_samp[" + u + "], at)" + (converted ? ")" : ""));
    }
    return true;
}

// What upgrades.hlsl.h adds, as bits; U0081_LOOK is for tests, the game sets it from its own settings (display_settings.cpp).
static std::atomic<int> g_look{[] { const char* e = std::getenv("U0081_LOOK"); return e ? std::atoi(e) & 3 : 0; }()};
void set_look(int bits) { g_look = bits & 3; }

int readable(uint64_t id, std::string& hlsl) {
    const Program* p = find_program(id);
    if (!p) return 0;
    size_t at = hlsl.find(" main(PSInput input)");
    if (at == hlsl.npos) return 0;
    at = hlsl.rfind('\n', at) + 1;
    std::string around = hlsl.substr(0, at), names = p->names;
    // drawn with a shadow map the engine does not compare with: leave it
    if (const size_t s = names.find("rsx_shadow"); s != names.npos && around.find(names.substr(s, names.find('(', s) - s)) == around.npos) return 0;
    if (!put_textures(names, around)) return 0;
    // The game only ever draws to one picture; what the programs leave in the other outputs' registers is not meant.
    for (size_t s; (s = around.find("struct PSOutput")) != around.npos;) around.erase(s, around.find("};\n", s) + 3 - s);
    std::string text = p->text, function = p->function;
    // Suits have strips along their edges, and antennas, on which the light goes from bright to dark within a pixel: with several
    // samples a pixel (and only then) they are lit at each one. Once a pixel left dots, however many samples there were.
    const auto has = [&](const char* what) { return names.find(what) != names.npos; };
    if (function == "gi_scene" && (has("HAS_spc_map 1") || has("HAS_refsp_map 1") || has("HAS_refenv_map 1")) && names.find("TWO_LAYERS 1") == names.npos) for (const char* v : {"float4 col0 :", "float4 col1 :", "float4 fog :", "float4 tc"}) for (size_t s = around.find("struct PSInput"); s != around.npos && (s = around.find(v, s)) != around.npos && s < around.find("};", around.find("struct PSInput"));) { around.insert(s, "sample "); s += 7 + std::strlen(v); }
    // Suits look themselves up in this port's own shadow map, and what has the game's shadow looks there first (kSun).
    std::string common = kCommon;
    if (function == "gi_scene" && around.find("rsx_tex9 ") != around.npos && names.find("HAS_phdr 1") != names.npos) {
        const bool suit = has("HAS_specular_map 1") && has("TWO_LAYERS 0"), ground = has("HAS_shadow_map 1") && around.find("rsx_tex11 ") != around.npos;
        const auto put = [&](const char* was, const char* is) { const size_t s = text.find(was); if (s != text.npos) text.replace(s, std::strlen(was), is); };
        if (suit || ground) { names += suit ? "#define UP_SUIT 1\n" : "#define UP_SUIT 0\n"; common += kSun; }
        if (ground) put("shadow_map(sP) * SHADE", "up_ground(shadow_map(sP).x, input, m.normal, sP) * SHADE");
        if (suit) put("#if HAS_glow_map ", "    c.xyz = up_suit(c.xyz, input, m.normal);\n#if HAS_glow_map ");
    }
    hlsl = around + names + common + text + "float4 main(PSInput input) : SV_TARGET {\n    float4 c = " + function + "(input);\n"
           "    return (c == c) ? c : (float4)0;\n}\n";
    return 1;
}
} // namespace u0081::render

extern "C" const char* u0081_contact_shader(void) { return u0081::render::kContact; }
extern "C" float u0081_look(void) { return float(u0081::render::g_look.load(std::memory_order_relaxed)); }
extern "C" int u0081_readable_shader(void*, uint64_t id, const uint8_t*, uint32_t, char* hlsl, size_t room) {
    std::string s = hlsl;
    if (!u0081::render::readable(id, s) || s.size() + 1024 > room) return 0;      // (the alpha test adds to it)
    std::memcpy(hlsl, s.c_str(), s.size() + 1);
    return 1;
}

#ifndef U0081_NO_READABLE_SHADERS
extern "C" void rsx_draw_engine_set_fp_postprocess(int (*fn)(void*, uint64_t, const uint8_t*, uint32_t, char*, size_t), void* user);
// From the start, because the pictures' recipes kept in shader_cache are built before the game runs. U0081_SHADERS=0: the translations.
static const bool g_in_place = [] {
    const char* e = std::getenv("U0081_SHADERS");
    if (e && *e == '0') return false;
    rsx_draw_engine_set_fp_postprocess(u0081_readable_shader, nullptr);
    std::fprintf(stderr, "[decomp] shading: the readable shaders (%zu programs known)\n", std::size(u0081::render::kPrograms));
    return true;
}();
#endif
