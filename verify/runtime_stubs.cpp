// runtime_stubs.cpp -- the few runtime pieces the generated code links against,
// for the test harness: the guest memory base, memory-model settings (inline
// paths on, no watches armed), and the out-of-line accessors as plain
// big-endian access. Kept apart because ppu_recomp.h turns these names into macros.
#include <cstdint>
extern "C" {
uint8_t* vm_base;
int vm_inline_ok = 1, vm_inline_st_ok = 1;
uint32_t ppu_vm_size = 0, ppu_hle_inject_base = 0xF0000000u;
uint32_t g_barrier_sync_watch = 0, g_null_sweep_hi = 0;
const unsigned char* g_spu_coh_bits = nullptr;
static uint64_t ld(uint64_t a, int n) { uint64_t v = 0; for (int i = 0; i < n; ++i) v = v << 8 | vm_base[uint32_t(a + i)]; return v; }
static void st(uint64_t a, uint64_t v, int n) { for (int i = n - 1; i >= 0; --i, v >>= 8) vm_base[uint32_t(a + i)] = uint8_t(v); }
uint8_t  vm_read8 (uint64_t a) { return uint8_t(ld(a, 1)); }
uint16_t vm_read16(uint64_t a) { return uint16_t(ld(a, 2)); }
uint32_t vm_read32(uint64_t a) { return uint32_t(ld(a, 4)); }
uint64_t vm_read64(uint64_t a) { return ld(a, 8); }
void vm_write8 (uint64_t a, uint8_t v)  { st(a, v, 1); }
void vm_write16(uint64_t a, uint16_t v) { st(a, v, 2); }
void vm_write32(uint64_t a, uint32_t v) { st(a, v, 4); }
void vm_write64(uint64_t a, uint64_t v) { st(a, v, 8); }
}
// Indirect calls (bctrl): no function under test makes one; stop loudly if one does.
#include <cstdio>
#include <cstdlib>
struct ppu_context;
extern "C" void ps3_indirect_call(ppu_context*) { std::fprintf(stderr, "unexpected indirect call\n"); std::abort(); }
extern "C" int u0081_smooth_rate(void) { return 0; }
