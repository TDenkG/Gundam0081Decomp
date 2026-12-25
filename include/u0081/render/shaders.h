// shaders.h -- the game's shading as this project writes it, given to the graphics engine in place of its translation.
#pragma once
#include <cstddef>
#include <cstdint>
#include <string>
namespace u0081::render {
struct Program { uint64_t id; const char* function; const char* text; const char* names; };
const Program* find_program(uint64_t id);
// `hlsl` is the engine's translation of a fragment program. If the program is a known one, its body is replaced by the
// readable function: 1 when it was. What stands around it (textures, constants, inputs) stays as the engine wrote it.
void set_look(int bits);           // what this port adds (upgrades.hlsl.h): 1 contact shadows, 2 suits' own shadows
int readable(uint64_t id, std::string& hlsl);
} // namespace u0081::render
extern "C" const char* u0081_contact_shader(void);
extern "C" float u0081_look(void);     // for the engine, with every draw
extern "C" int u0081_readable_shader(void* user, uint64_t id, const uint8_t* program, uint32_t size, char* hlsl, size_t room);
