// damage.h -- how a suit takes damage: its armour points and the damage events.
//
// Checked against a real battle (12 suits, snapshots of the game's memory).
#pragma once
#include "u0081/guest.h"

namespace u0081 {

// ---------------------------------------------------------------------------
// Armour: at unit + 0x680. Sixteen parts, each with its own points; the suits
// seen so far only use part 0, the body.
// ---------------------------------------------------------------------------
constexpr int kArmourParts = 16;
constexpr int kPartBody = 0;
constexpr int kPartBlocked = 15;            // where a hit goes that was stopped (0.1 of the damage, and no points to lose)
struct ArmourPart {                         // 0xCC bytes, from +0xC4
    uint8_t field_00[0x14];
    be<uint32_t> flags;                     // +0x14  kHit... bits, what happened to it this frame
    uint8_t field_18[0xB4];
};
struct Armour {
    be<uint32_t> vtable;                    // +0x000
    be<float> max[kArmourParts];            // +0x004
    be<float> now[kArmourParts];            // +0x044
    be<float> before[kArmourParts];         // +0x084  at the start of the frame
    ArmourPart parts[kArmourParts];         // +0x0C4
    be<float> change[kArmourParts];         // +0xD84  gained or lost this frame
    be<int32_t> wear;                       // +0xDC4  0-4: how badly damaged it has been; limits repairs
    be<int32_t> wear_other;                 // +0xDC8
    uint8_t field_DCC[0x10];
    be<float> repair_limit[4];              // +0xDDC  by wear, percent of max: 100, 75, 50, 25
    be<uint32_t> hit_by;                    // +0xDEC  who fired the last shot that hit
    be<uint32_t> struck_by;                 // +0xDF0  who landed the last melee hit
    be<int32_t> struck_move;                // +0xDF4  ... and with which move of the combination
    be<int32_t> reaction;                   // +0xDF8  kReaction...
    uint8_t field_DFC[4];
    be<float> hit_direction[4];             // +0xE00  which way the hit was travelling
    be<int32_t> hit_front_back;             // +0xE10  kFrom...: front or behind
    be<int32_t> hit_left_right;             // +0xE14  1 or 2
    be<int32_t> hit_side;                   // +0xE18  whichever of the two it was closest to
    be<int32_t> hit_kind;                   // +0xE1C  1 shot, 3 melee, 4 strong melee
    be<int32_t> hit_effect;                 // +0xE20
    be<int32_t> hit_strength;               // +0xE24  0, 1 or 2
    be<int32_t> hit_hand;                   // +0xE28
    be<int32_t> field_E2C;
};
static_assert(sizeof(ArmourPart) == 0xCC && sizeof(Armour) == 0xE30);
static_assert(offsetof(Armour, change) == 0xD84 && offsetof(Armour, reaction) == 0xDF8 && offsetof(Armour, hit_kind) == 0xE1C);

// ArmourPart::flags
enum : uint32_t { kHitShot = 1, kHitPush = 2, kHitMelee = 4, kHitRepair = 0x10, kHitGone = 0x20, kHitOther = 0x40 };
// Armour::reaction: how the suit's own movement is interrupted
enum : int32_t { kFromFront = 3, kFromBehind = 4 };
enum : int32_t { kReactNone = 0, kReactFlinch = 1, kReactKnock = 2, kReactStrong = 3 };

// ---------------------------------------------------------------------------
// The unit (a suit in battle), as far as damage needs it
// ---------------------------------------------------------------------------
constexpr uint32_t kUnitId = 0x4;               // 0x01000000 + number
constexpr uint32_t kUnitTeam = 0xC;
constexpr uint32_t kUnitCantDie = 0x109;        // u8: armour stops at 1 instead of 0
constexpr uint32_t kUnitNoReaction = 0x10A;     // u8: hits don't interrupt it
constexpr uint32_t kUnitNoDamage = 0x10B;       // u8
constexpr uint32_t kUnitFlags = 0x14C;
enum : uint32_t { kUnitInvincible = 4, kUnitImmune = 0x100, kUnitSurvives = 0x200, kUnitSecondWeapon = 0x2000, kUnitFlag4000 = 0x4000 };
constexpr uint32_t kUnitActions = 0x218;        // what it is doing now; +0x220 what it is about to do
constexpr uint32_t kActionGuard = 0x20;
constexpr uint32_t kUnitArmour = 0x680;
constexpr uint32_t kUnitStats = 0x14C0;         // -> UnitStats
constexpr uint32_t kUnitProtectedFor = 0x16E4;  // float: no damage at all while above 0 (just after appearing)
constexpr uint32_t kUnitNoMeleeFor = 0x16EC;    // float: no melee damage while above 0
constexpr uint32_t kUnitLastStandUsed = 0x17D0; // u8
constexpr uint32_t kUnitMeleeWaiting = 0x17D1;  // u8: a second melee hit in one frame waits at +0x17E0 for the next

// The suit's numbers for this battle, custom parts included.
constexpr uint32_t kStatsLoadout = 0x44;        // weapon ids: +0 main, +4 second, ... +0x10 shield; then the WeaponStats
constexpr uint32_t kStatsShield = 0x54, kStatsShieldFlagA = 0x58, kStatsShieldFlagB = 0x59;
constexpr uint32_t kStatsShotResist = 0x324;    // float, 0-1: the part of a shot's damage that is taken off
constexpr uint32_t kStatsMeleeResist = 0x328;

// WeaponStats (CGmWeaponParam, 0x68 bytes)
constexpr uint32_t kWeaponMelee = 0x3C;         // float[]: damage of each move in the combination
constexpr uint32_t kWeaponMeleeStrong = 0x4C;   // float[]: the same for the strong attacks
constexpr uint32_t kWeaponShieldGuard = 0x58;   // a shield's: the part of the damage it takes off while guarding (0.5)
constexpr uint32_t kWeaponShieldCarry = 0x5C;   // ... and while only being carried (0.2)

// ---------------------------------------------------------------------------
// Damage events (CGmUnitDamageParam, 0x80 bytes): a queue of 32. Whatever hits a
// suit puts one there; each suit takes those meant for it once a frame.
// ---------------------------------------------------------------------------
enum DamageKind : int32_t { kDmgShot = 0, kDmgPush = 1, kDmgMelee = 2, kDmgMeleeRemote = 3, kDmgRepair = 4, kDmgOther = 5 };
struct DamageEvent {
    be<uint32_t> vtable;                    // +0x00
    be<int32_t> kind;                       // +0x04  DamageKind
    be<uint32_t> bullet;                    // +0x08  shots: which bullet
    be<uint32_t> attacker, target;          // +0x0C  melee: unit ids
    uint8_t field_14[0xC];
    be<float> direction[4];                 // +0x20
    uint8_t field_30[4];
    be<int32_t> move;                       // +0x34  melee: which move of the combination
    be<int32_t> field_38;
    be<uint32_t> flags;                     // +0x3C  kMelee... bits
    be<int32_t> effect;                     // +0x40
    be<int32_t> weapon;                     // +0x44  which of the attacker's weapons (Stats_Weapon)
    be<int32_t> part;                       // +0x48
    be<int32_t> hand;                       // +0x4C
    uint8_t always_interrupts;              // +0x50
    uint8_t field_51[3];
    be<uint32_t> repaired;                  // +0x54  repairs: the unit
    be<float> amount;                       // +0x58
    be<int32_t> repair_part, repair_wear;   // +0x5C
    be<uint32_t> other_attacker, other_target;  // +0x64
    uint8_t field_6C[4];
    be<float> other_direction[4];           // +0x70
};
static_assert(sizeof(DamageEvent) == 0x80 && offsetof(DamageEvent, repaired) == 0x54 && offsetof(DamageEvent, other_direction) == 0x70);
enum : uint32_t { kMeleeKnocks = 2, kMeleeKnocksHard = 4, kMeleeStrong = 0x10, kMeleeStrongest = 0x20 };
constexpr int kDamageEvents = 32;

// A bullet's hit on a unit, from the bullet manager
constexpr uint32_t kHitTarget = 0x4, kHitAttacker = 0x8, kHitPart = 0xC, kHitFlags = 0x14, kHitDamage = 0x28, kHitFalloff = 0x2C,
                   kHitDirection = 0x70, kHitStrength = 0x80, kHitMarksTarget = 0x84, kHitStopped = 0x86;
constexpr uint32_t kHitHasFalloff = 0x2000000;

// --- armour
float   Armour_Max(G<Armour> a, int32_t part);
float   Armour_Now(G<Armour> a, int32_t part);
float   Armour_Percent(G<Armour> a, int32_t part);
void    Armour_SetNow(float points, G<Armour> a, int32_t part, uint64_t, int32_t before_too);
void    Armour_AddFlags(G<Armour> a, int32_t part, uint32_t flags);
void    Armour_Add(float points, G<Armour> a, int32_t part, uint64_t, int32_t wear);
// --- units
uint32_t Unit_Stats(uint32_t unit);
int32_t  Unit_HasShield(uint32_t unit);
int32_t  Unit_IsGuarding(uint32_t unit, uint32_t next);
float    Unit_ShieldCut(uint32_t unit, int32_t guarding);
void     Unit_TakeDamage(float points, uint32_t unit, int32_t part, uint64_t, int32_t wear);
} // namespace u0081
