// damage.cpp -- how a suit loses and regains armour.
//
// The rules, in short:
//   a shot       damage of the bullet (times its falloff, if it has one)
//   a melee hit  damage of that move of the combination, from the weapon's own list
//   - the suit's resistance (shots and melee separately) takes off its share
//   - a shield takes off 20% while carried and 50% while guarding (those are the
//     usual ones; each shield has its own) -- but nothing from behind
//   - nothing hurts a suit of the same team
// Armour that has been below 50% or 25% can't be repaired past 75% or 50% again.
#include "u0081/game/damage.h"
#include "u0081/port/console.h"
#include <cmath>

namespace u0081 {
namespace {
constexpr uint32_t kBullets = 0x014B9470, kUnits = 0x014F9244, kPlayers = 0x014FA880;       // -> the managers
constexpr uint32_t kTeamA = 0x01509AE0, kTeamB = 0x0150C720, kWeapons = 0x014AD410;
G<Armour> armour(uint32_t unit) { return G<Armour>(unit + kUnitArmour); }
constexpr uint32_t kPlayerSuit = 0x01000000;                    // the id of the suit the player controls
int32_t team_of(uint32_t unit) { return int32_t(rd32(unit + kUnitTeam)); }
// How hard a hit was, from the bullet: its field +0x80
int32_t strength(uint32_t hit) { const uint32_t v = rd32(hit + kHitStrength); return v == 1 ? 1 : v == 2 ? 2 : 0; }
} // namespace

// ---------------------------------------------------------------------------
// Armour
// ---------------------------------------------------------------------------
float Armour_Max(G<Armour> a, int32_t part) { return a->max[part]; }                         // 0x1AA6B4
float Armour_Now(G<Armour> a, int32_t part) { return a->now[part]; }                         // 0x1AA6C8
float Armour_Before(G<Armour> a, int32_t part) { return a->before[part]; }                   // 0x1AA6E0

// 0x1AA6F8, 0x1AA734. Percent of the full points; 0 for a part that has none.
float Armour_Percent(G<Armour> a, int32_t part) {
    const float max = a->max[part];
    return max <= 0.0f ? 0.0f : a->now[part] / max * 100.0f;
}
float Armour_PercentBefore(G<Armour> a, int32_t part) {
    const float max = a->max[part];
    return max <= 0.0f ? 0.0f : a->before[part] / max * 100.0f;
}

// 0x1AA428. A new frame: nothing has changed yet.
void Armour_NewFrame(G<Armour> a) {
    for (int i = 0; i < kArmourParts; ++i) { a->change[i] = 0.0f; a->before[i] = a->now[i]; }
}

// 0x1AA608. The points left are cut down if they are more than the new maximum.
void Armour_SetMax(float points, G<Armour> a, int32_t part) {
    const float now = a->now[part], left = points < now ? points : now;
    a->max[part] = points; a->before[part] = left; a->now[part] = left;
}

// 0x1AA658. Never above the maximum. before_too: the change isn't to be noticed.
void Armour_SetNow(float points, G<Armour> a, int32_t part, uint64_t, int32_t before_too) {
    const float max = a->max[part], now = points > max ? max : points;
    a->now[part] = now;
    if (before_too != 0) a->before[part] = now;
    else a->before[part] = a->before[part];
}

void Armour_SetReaction(G<Armour> a, int32_t reaction) { a->reaction = reaction; }           // 0x1AA458
void Armour_AddFlags(G<Armour> a, int32_t part, uint32_t flags) {                            // 0x1AA460
    a->parts[part].flags = a->parts[part].flags | flags;
}
void Armour_SetStruckBy(G<Armour> a, int32_t move, uint32_t attacker) {                      // 0x1AA5FC
    a->struck_by = attacker; a->struck_move = move;
}

// 0x1AA770. How far it can be repaired, in percent, by its wear.
float Armour_RepairLimit(G<Armour> a, int32_t other) {
    const int32_t wear = other == 0 ? a->wear : a->wear_other;
    return wear == 1 ? 75.0f : wear == 2 ? 50.0f : wear == 3 ? 25.0f : 100.0f;
}

// 0x1AA7C0. Percent of what it could still be repaired to (the body), or of the full points.
float Armour_PercentOfRepairable(G<Armour> a, int32_t part) {
    const float full = part == 0 ? Armour_RepairLimit(a, 1) * float(a->max[0]) * 0.01f : float(a->max[part]);
    return full <= 0.0f ? 0.0f : a->now[part] / full * 100.0f;
}

// 0x1AA868. Works out the body's wear after its points changed, or sets it (wear
// >= 0), and holds the points to what that wear allows. `restored`: it may drop
// back from a higher wear, and counts one step less.
void Armour_UpdateWear(G<Armour> a, int32_t part, int32_t wear, uint32_t restored) {
    if (part != 0) return;
    const float percent = Armour_Percent(a, 0);
    if (wear < 0) {
        wear = a->wear;
        const float left = percent * 0.01f;
        if (restored != 0 && left > 0.5f && left <= 0.75f) wear = 1;
        else {
            bool changed = true;
            if (left > 0.25f && left <= 0.5f) { if (wear < 1) wear = 1; }
            else if (left <= 0.25f) { if (wear < 2) wear = 2; }
            else changed = false;
            if (changed && (restored & 0xFF) != 0) wear += 1;
        }
    }
    a->wear = wear;
    const float limit = a->repair_limit[wear];
    if (percent > limit) Armour_SetNow(limit * Armour_Max(a, 0) * 0.01f, a, 0, 0, 1);
}

// 0x1AAA08. Gains or loses points. Once below 0 a part stays as it is.
void Armour_Add(float points, G<Armour> a, int32_t part, uint64_t, int32_t wear) {
    const float now = a->now[part];
    if (now < 0.0f) return;
    const float sum = points + now, max = a->max[part];
    a->change[part] = a->change[part] + points;
    a->now[part] = sum > max ? max : sum;
    Armour_UpdateWear(a, part, wear, 0);
    if (a->now[part] < 0.0f) a->now[part] = 0.0f;
}

// 0x1AB338. Notes which way a hit was going and what side of the suit that is.
void Armour_SetHitDirection(G<Armour> a, uint32_t unit, uint32_t direction) {
    Frame f(0xA0);
    call(0x001AB36C, func_001AE52C, unit, f.at(0x70));              // (the original works out its place here and doesn't use it)
    for (int i = 0; i < 4; ++i) a->hit_direction[i] = rdf(direction + 4 * i);
    call(0x001AB3A4, func_001AAD70, unit, direction, a.addr + 0xE10, a.addr + 0xE14, a.addr + 0xE18);
}

// ---------------------------------------------------------------------------
// The unit's own numbers and its shield
// ---------------------------------------------------------------------------
uint32_t Unit_Player(uint32_t unit) { return call<uint32_t>(0x001AEF88, func_001C8908, rd32(kPlayers), rd32(unit + 8)); }   // 0x1AEF68

int32_t Unit_IsInvincible(uint32_t unit) { return rd32(unit + kUnitFlags) >> 2 & 1; }        // 0x1ABD80
int32_t Unit_SurvivesAtOne(uint32_t unit) { return rd32(unit + kUnitFlags) >> 9 & 1; }       // 0x1ABDE8
int32_t Unit_UsesSecondWeapon(uint32_t unit) { return rd32(unit + kUnitFlags) >> 13 & 1; }   // 0x1ABF9C
// 0x1ABDAC. Immune, or just appeared.
int32_t Unit_IsImmune(uint32_t unit) {
    return (rd32(unit + kUnitFlags) & kUnitImmune) != 0 || rdf(unit + kUnitProtectedFor) > 0.0f;
}

// 0x1AEFA0. Whether the player's other suit data is in use (bit 3 of +0x1FC).
int32_t Unit_UsesOtherStats(uint32_t unit) { return rd32(Unit_Player(unit) + 0x1FC) >> 3 & 1; }

// 0x1AF3AC
uint32_t Unit_Stats(uint32_t unit) {
    return (Unit_UsesOtherStats(unit) & 0xFF) == 0 ? rd32(unit + kUnitStats) : rd32(unit + 0x14C8) + 0x650;
}

// 0x199F60. One of the five weapons in a loadout: 0 main, 1 second, 2 and 3 further, 4 the shield.
uint32_t Stats_Weapon(uint32_t loadout, uint32_t which) {
    static constexpr uint32_t at[5] = { 0x18, 0x80, 0x150, 0x1B8, 0xE8 };
    return which <= 4 ? loadout + at[which] : 0;
}

// 0x1AF854. A shield that can be used now: not with a weapon that needs both hands.
int32_t Unit_HasShield(uint32_t unit) {
    const uint32_t stats = Unit_Stats(unit);
    if (rd32(Unit_Stats(unit) + kStatsShield) == 0) return 0;
    bool usable = true;
    if (rd8(Unit_Stats(unit) + kStatsShieldFlagA) != 0) usable = (Unit_UsesSecondWeapon(unit) & 0xFF) == 0;
    if (rd8(Unit_Stats(unit) + kStatsShieldFlagB) != 0 && (rd32(unit + kUnitFlags) & kUnitFlag4000) != 0) return 0;
    if (!usable) return 0;
    const uint32_t weapons = rd32(kWeapons);
    const uint32_t weapon = rd32(stats + kStatsLoadout + (Unit_UsesSecondWeapon(unit) ? 4 : 0));
    return (call<uint32_t>(0x001AF914, func_00023C5C, weapons, weapon) ^ 1) & 0xFF;
}

// 0x1AF978. next: what the unit is about to do instead of what it does now.
int32_t Unit_IsGuarding(uint32_t unit, uint32_t next) {
    if ((Unit_HasShield(unit) & 0xFF) == 0) return 0;
    return (rd32(unit + ((next & 0xFF) == 0 ? kUnitActions : kUnitActions + 8)) & kActionGuard) != 0;
}

// 0x1AF7F0. The part of the damage the shield takes off.
float Unit_ShieldCut(uint32_t unit, int32_t guarding) {
    const uint32_t shield = Stats_Weapon(Unit_Stats(unit) + kStatsLoadout, 4);
    return rdf(shield + (guarding == 0 ? kWeaponShieldCarry : kWeaponShieldGuard));
}

// 0x1B0A00. A trait of the player's suit: bits at +0x1FC.
int32_t Unit_HasTrait(uint32_t unit, uint32_t trait) {
    if (Unit_Player(unit) == 0) return 0;
    return (rd32(Unit_Player(unit) + 0x1FC) & trait) != 0;
}

// ---------------------------------------------------------------------------
// Damage and repair
// ---------------------------------------------------------------------------

// 0x1AE060. Everything that costs or gives a unit armour ends here. Negative
// points repair. wear: -1 to work it out from the points left.
void Unit_TakeDamage(float points, uint32_t unit, int32_t part, uint64_t, int32_t wear) {
    const bool harm = points >= 0.0f;
    if ((Unit_IsImmune(unit) & 0xFF) != 0 && harm) return;
    const bool invincible = (Unit_IsInvincible(unit) & 0xFF) != 0;
    if (invincible && harm) return;
    if (rd8(unit + kUnitNoDamage) != 0) return;
    if (invincible) wear = call<int32_t>(0x001AE188, func_001ADF48, unit);
    const G<Armour> a = armour(unit);
    Armour_Add(-points, a, part, 0, wear);
    if ((Unit_SurvivesAtOne(unit) & 0xFF) != 0 || rd8(unit + kUnitCantDie) != 0)
        if (Armour_Now(a, 0) <= 0.0f) Armour_SetNow(1.0f, a, 0, 0, 1);
}

// 0x1AF9D8. How a shot interrupts the unit, by the kind of weapon it came from.
int32_t Unit_ShotReaction(uint32_t unit, uint32_t effect, int32_t from) {
    int32_t reaction = kReactNone;
    if (const uint32_t weapons = rd32(kWeapons)) {
        const int32_t kind = call<int32_t>(0x001AFA20, func_00023958, weapons, effect);
        reaction = kind == 3 ? kReactKnock : kind == 4 ? kReactStrong : kind == 1 || kind == 2 ? kReactFlinch : kReactNone;
    }
    if (rd8(unit + kUnitNoReaction) != 0 || (Unit_IsInvincible(unit) & 0xFF) != 0) reaction = kReactNone;
    if (call<uint8_t>(0x001AFA74, func_001ACF64, unit, int32_t(0)) != 0 && call<uint8_t>(0x001AFAF8, func_001AC174, unit, int32_t(0x80000), int32_t(0)) == 0 &&
        call<double>(0x001AFB14, func_001AC8BC, unit, int32_t(-1), int32_t(0)) >= 0.5) reaction = kReactNone;
    if ((Unit_IsGuarding(unit, 0) & 0xFF) != 0 && reaction == kReactKnock && from == kFromFront) reaction = kReactFlinch;
    return reaction;
}

namespace {
// What is left of a hit after the unit's shield. None of it helps from behind.
float shield_factor(uint32_t unit) {
    float factor = 1.0f;
    if ((Unit_HasShield(unit) & 0xFF) != 0) factor = 1.0f - Unit_ShieldCut(unit, (Unit_IsGuarding(unit, 0) & 0xFF) != 0 ? 1 : 0);
    return armour(unit)->hit_front_back == kFromBehind ? 1.0f : factor;
}
// Takes off the part the unit resists.
float resisted(float damage, float resistance) {
    const float left = damage - damage * resistance;
    return left < 0.0f ? 0.0f : left;
}
// Whether whoever fired a shot is on another team. The top byte of an id says what it is.
bool from_enemy(uint32_t unit, uint32_t attacker) {
    switch (attacker >> 24) {
    case 1:  { const uint32_t u = call<uint32_t>(0x001B0DB8, func_0019D348, rd32(kUnits), attacker); return u != 0 && team_of(unit) != team_of(u); }
    case 6:  { const uint32_t m = rd32(kTeamA); return m != 0 && call<int32_t>(0x001B0D58, func_002D1A5C, m, attacker) != team_of(unit); }
    case 12: { const uint32_t m = rd32(kTeamB); return m != 0 && call<int32_t>(0x001B0D94, func_00327944, m, attacker) != team_of(unit); }
    }
    return false;
}
} // namespace

// 0x1B0A68. A bullet hits.
void Unit_HitByShot(uint32_t unit, G<DamageEvent> event) {
    const uint32_t bullets = rd32(kBullets);
    if (bullets == 0) return;
    const uint32_t hit = call<uint32_t>(0x001B0AE4, func_000CD158, bullets, uint32_t(event->bullet), rd32(unit + kUnitId), int32_t(1), int32_t(0));
    if (hit == 0) return;
    const int32_t part = rd8(hit + kHitStopped) != 0 ? kPartBlocked : int32_t(rd32(hit + kHitPart));
    const int32_t how_hard = strength(hit);
    const bool enemy = from_enemy(unit, rd32(hit + kHitAttacker));

    const G<Armour> a = armour(unit);
    a->hit_kind = 1;
    Armour_AddFlags(a, part, kHitShot);
    a->hit_by = rd32(hit + kHitAttacker);
    Armour_SetHitDirection(a, unit, hit + kHitDirection);
    a->hit_effect = call<int32_t>(0x001B0BAC, func_000E6E94, hit);
    a->hit_strength = how_hard;
    const uint32_t effect = call<uint32_t>(0x001B0BC0, func_000E6E94, hit);
    Armour_SetReaction(a, Unit_ShotReaction(unit, effect, a->hit_front_back));

    if (enemy) {
        float damage = rdf(hit + kHitDamage);
        if (rd32(hit + kHitFlags) & kHitHasFalloff) damage = damage * rdf(hit + kHitFalloff);
        damage = resisted(damage, rdf(Unit_Stats(unit) + kStatsShotResist));
        const float stopped = part == kPartBlocked ? 0.1f : 1.0f;
        damage = shield_factor(unit) * (damage * stopped);
        damage = port::tweaked_damage(damage, rd32(hit + kHitAttacker) == kPlayerSuit, rd32(unit + kUnitId) == kPlayerSuit);   // (not the original's: console.h)
        Unit_TakeDamage(damage, unit, part, 0, -1);
        // Last stand: the shot that would destroy it leaves 1 point, once
        if (Armour_Now(a, 0) <= 0.0f && (Unit_HasTrait(unit, 0x200) & 0xFF) != 0 && rd8(unit + kUnitLastStandUsed) == 0) {
            wr8(unit + kUnitLastStandUsed, 1);
            Unit_TakeDamage(-1.0f, unit, part, 0, -1);
        }
    }
    if (rd8(hit + kHitMarksTarget) != 0) wr32(unit + 0x163C, event->bullet);
}

// 0x1B43D4. A melee attack lands.
void Unit_HitByMelee(uint32_t unit, G<DamageEvent> event) {
    if (rdf(unit + kUnitNoMeleeFor) > 0.0f) return;
    const int32_t part = event->part;
    const uint32_t attacker = call<uint32_t>(0x001B44A4, func_0019D348, rd32(kUnits), int32_t(uint32_t(event->attacker)));
    const uint32_t their_stats = Unit_Stats(attacker);              // (the original copies all of it first)

    const uint32_t flags = event->flags;
    const int32_t how_hard = flags & kMeleeStrongest ? 2 : flags & kMeleeStrong ? 1 : 0;
    const uint32_t weapon = Stats_Weapon(their_stats + kStatsLoadout, uint32_t(int32_t(event->weapon)));
    const float power = rdf(weapon + (how_hard == 0 ? kWeaponMelee : kWeaponMeleeStrong) + uint32_t(int32_t(event->move)) * 4);

    float damage = resisted(power, rdf(Unit_Stats(unit) + kStatsMeleeResist)) * (part == kPartBlocked ? 0.1f : 1.0f);
    if (attacker != 0 && team_of(attacker) == team_of(unit)) damage = 0.0f;
    damage = damage * shield_factor(unit);
    if (attacker != 0 && Unit_Player(attacker) != 0) {
        // an attack that hits with both weapons at once shares its damage between them
        const int32_t weapons = call<int32_t>(0x001B4BB4, func_001DFAB4, Unit_Player(attacker) + 0x3B0, int32_t(event->hand));
        if (weapons > 1) damage = damage / float(weapons);
    }
    if (rd8(unit + kUnitNoDamage) != 0) damage = 0.0f;
    damage = port::tweaked_damage(damage, attacker != 0 && rd32(attacker + kUnitId) == kPlayerSuit, rd32(unit + kUnitId) == kPlayerSuit);   // (not the original's: console.h)
    Unit_TakeDamage(damage, unit, part, 0, -1);

    int32_t reaction = flags >> 1 & 1;
    if (flags & kMeleeKnocksHard) reaction = (Unit_IsGuarding(unit, 0) & 0xFF) == 0 || how_hard != 0 ? kReactKnock : kReactFlinch;
    if (call<uint8_t>(0x001B4C28, func_001ACF64, unit, int32_t(0)) != 0 && call<uint8_t>(0x001B4C44, func_001AC174, unit, int32_t(0x80000), int32_t(0)) == 0 &&
        event->always_interrupts == 0 && call<double>(0x001B4D98, func_001AC8BC, unit, int32_t(-1), int32_t(0)) >= 0.5) reaction = kReactNone;
    if ((Unit_IsInvincible(unit) & 0xFF) != 0 || rd8(unit + kUnitNoReaction) != 0) reaction = kReactNone;

    const G<Armour> a = armour(unit);
    Armour_SetReaction(a, reaction);
    a->hit_kind = how_hard != 0 ? 4 : 3;
    Armour_AddFlags(a, part, kHitMelee);
    Armour_SetStruckBy(a, event->move, attacker != 0 ? rd32(attacker + kUnitId) : 0);
    Armour_SetHitDirection(a, unit, event.at(0x20));
    a->hit_effect = event->effect;
    a->hit_strength = how_hard;
    a->hit_hand = event->hand;
    a->field_E2C = event->field_38;
}

// 0x1AE2A0. A shot of another player's, in a network game: only what it does to the
// suit's movement. Its armour comes from that player's own machine.
void Unit_PushedByShot(uint32_t unit, G<DamageEvent> event) {
    const uint32_t bullets = rd32(kBullets);
    if (bullets == 0) return;
    const uint32_t hit = call<uint32_t>(0x001AE2EC, func_000CD23C, bullets, uint32_t(event->bullet), int32_t(2), int32_t(0));
    if (hit == 0) return;
    const G<Armour> a = armour(unit);
    a->hit_kind = 1;
    Armour_AddFlags(a, 0, kHitPush);
    Armour_SetHitDirection(a, unit, hit + kHitDirection);
    a->hit_effect = call<int32_t>(0x001AE364, func_000E6E94, hit);
    a->hit_strength = strength(hit);
}

// 0x1AE1AC
void Unit_Repaired(uint32_t unit, G<DamageEvent> event) {
    const int32_t part = event->repair_part;
    Unit_TakeDamage(-float(event->amount), unit, part, 0, event->repair_wear);
    Armour_AddFlags(armour(unit), part, kHitRepair);
}

// 0x1AE218. Something that touches the suit without hurting it.
void Unit_HitByOther(uint32_t unit, G<DamageEvent> event) {
    Unit_TakeDamage(0.0f, unit, 0, 0, -1);
    Armour_AddFlags(armour(unit), 0, kHitOther);
    Armour_SetHitDirection(armour(unit), unit, event.at(0x70));
}

// ---------------------------------------------------------------------------
// The queue
// ---------------------------------------------------------------------------

// 0x198F50. The event in one of the 32 places, or none.
uint32_t DamageQueue_Get(uint32_t queue, int32_t i) { return rd8(queue + uint32_t(i) + 4) == 0 ? 0 : queue + uint32_t(i) * 0x80 + 0x30; }

// 0x1997F8. The team of whoever caused it; -1 if that isn't known.
int32_t DamageEvent_AttackerTeam(G<DamageEvent> event, uint32_t unit_id) {
    uint32_t who = 0;
    switch (int32_t(event->kind)) {
    case kDmgShot: case kDmgPush:
        if (const uint32_t hit = call<uint32_t>(0x001998A0, func_000CD158, rd32(kBullets), uint32_t(event->bullet), unit_id,
                                                int32_t(event->kind == kDmgShot ? 1 : 2), int32_t(0))) who = rd32(hit + kHitAttacker);
        break;
    case kDmgMelee: case kDmgMeleeRemote: who = event->attacker; break;
    case kDmgRepair: who = event->repaired; break;
    case kDmgOther: who = event->other_attacker; break;
    }
    const uint32_t entry = call<uint32_t>(0x0019985C, func_00217F94, rd32(rd32(0x00D7A18C)), who);
    return entry == 0 ? -1 : int32_t(rd32(entry + 8));
}

// 0x1998E0. Whether it is meant for this unit.
int32_t DamageEvent_IsFor(uint32_t, G<DamageEvent> event, uint32_t unit_id) {
    uint32_t target = 0;
    switch (int32_t(event->kind)) {
    case kDmgShot: case kDmgPush:
        if (const uint32_t bullets = rd32(kBullets))
            if (const uint32_t hit = call<uint32_t>(0x0019995C, func_000CD158, bullets, uint32_t(event->bullet), unit_id,
                                                    int32_t(event->kind == kDmgShot ? 1 : 2), int32_t(0))) target = rd32(hit + kHitTarget);
        break;
    case kDmgMelee: case kDmgMeleeRemote: target = event->target; break;
    case kDmgRepair: target = event->repaired; break;
    case kDmgOther: target = event->other_target; break;
    }
    return target == unit_id;
}

// 0x1990D0. All of an event but its vtable and the unused gaps.
uint32_t DamageEvent_Copy(uint32_t to, uint32_t from) {
    for (uint32_t at : { 0x04u, 0x08u, 0x0Cu, 0x10u, 0x20u, 0x24u, 0x28u, 0x2Cu, 0x30u, 0x34u, 0x38u, 0x3Cu, 0x40u, 0x44u, 0x48u, 0x4Cu,
                         0x54u, 0x58u, 0x5Cu, 0x60u, 0x64u, 0x68u, 0x70u, 0x74u, 0x78u, 0x7Cu }) wr32(to + at, rd32(from + at));
    wr8(to + 0x50, rd8(from + 0x50));
    return to;
}

// 0x1B4E3C. A unit takes everything meant for it, once a frame: first what its own
// team caused, then the rest. Of melee hits only one counts in a frame; the last
// other one waits for the next.
void Unit_TakeHits(uint32_t unit) {
    bool struck = rd8(unit + kUnitMeleeWaiting) != 0;
    const uint32_t waiting = unit + 0x17E0;
    if (struck) { wr8(unit + kUnitMeleeWaiting, 0); Unit_HitByMelee(unit, G<DamageEvent>(waiting)); }
    const uint32_t queue = call<uint32_t>(0x001B4EA8, func_0019C5F8, rd32(kUnits));
    for (int pass = 0; pass < 2; ++pass)
        for (int i = 0; i < kDamageEvents; ++i) {
            const G<DamageEvent> event(DamageQueue_Get(queue, i));
            if (!event) continue;
            const bool own_team = DamageEvent_AttackerTeam(event, rd32(unit + kUnitId)) == team_of(unit);
            if (own_team != (pass == 0)) continue;
            if ((DamageEvent_IsFor(queue, event, rd32(unit + kUnitId)) & 0xFF) == 0) continue;
            switch (int32_t(event->kind)) {
            case kDmgShot: Unit_HitByShot(unit, event); break;
            case kDmgMelee:
                if (struck) { DamageEvent_Copy(waiting, event.addr); wr8(unit + kUnitMeleeWaiting, 1); }
                else { struck = true; Unit_HitByMelee(unit, event); }
                break;
            case kDmgRepair: Unit_Repaired(unit, event); break;
            case kDmgOther: Unit_HitByOther(unit, event); break;
            }
        }
}
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(001AA6B4, Armour_Max, DECOMP_PURE)
DECOMP_EXPORT(001AA6C8, Armour_Now, DECOMP_PURE)
DECOMP_EXPORT(001AA6E0, Armour_Before, DECOMP_PURE)
DECOMP_EXPORT(001AA6F8, Armour_Percent, DECOMP_PURE)
DECOMP_EXPORT(001AA734, Armour_PercentBefore, DECOMP_PURE)
DECOMP_EXPORT(001AA428, Armour_NewFrame, DECOMP_NONE)
DECOMP_EXPORT(001AA608, Armour_SetMax, DECOMP_NONE)
DECOMP_EXPORT(001AA658, Armour_SetNow, DECOMP_NONE)
DECOMP_EXPORT(001AA458, Armour_SetReaction, DECOMP_NONE)
DECOMP_EXPORT(001AA460, Armour_AddFlags, DECOMP_NONE)
DECOMP_EXPORT(001AA5FC, Armour_SetStruckBy, DECOMP_NONE)
DECOMP_EXPORT(001AA770, Armour_RepairLimit, DECOMP_PURE)
DECOMP_EXPORT(001AA7C0, Armour_PercentOfRepairable, DECOMP_PURE)
DECOMP_EXPORT(001AA868, Armour_UpdateWear, DECOMP_NONE)
DECOMP_EXPORT(001AAA08, Armour_Add, DECOMP_NONE)
DECOMP_EXPORT(001AB338, Armour_SetHitDirection, DECOMP_NONE)
DECOMP_EXPORT(001AEF68, Unit_Player, DECOMP_NONE)
DECOMP_EXPORT(001ABD80, Unit_IsInvincible, DECOMP_PURE)
DECOMP_EXPORT(001ABDE8, Unit_SurvivesAtOne, DECOMP_PURE)
DECOMP_EXPORT(001ABF9C, Unit_UsesSecondWeapon, DECOMP_PURE)
DECOMP_EXPORT(001ABDAC, Unit_IsImmune, DECOMP_PURE)
DECOMP_EXPORT(001AEFA0, Unit_UsesOtherStats, DECOMP_NONE)
DECOMP_EXPORT(001AF3AC, Unit_Stats, DECOMP_NONE)
DECOMP_EXPORT(00199F60, Stats_Weapon, DECOMP_PURE)
DECOMP_EXPORT(001AF854, Unit_HasShield, DECOMP_NONE)
DECOMP_EXPORT(001AF978, Unit_IsGuarding, DECOMP_NONE)
DECOMP_EXPORT(001AF7F0, Unit_ShieldCut, DECOMP_NONE)
DECOMP_EXPORT(001B0A00, Unit_HasTrait, DECOMP_NONE)
DECOMP_EXPORT(001AE060, Unit_TakeDamage, DECOMP_NONE)
DECOMP_EXPORT(001AF9D8, Unit_ShotReaction, DECOMP_NONE)
DECOMP_EXPORT(001B0A68, Unit_HitByShot, DECOMP_NONE)
DECOMP_EXPORT(001B43D4, Unit_HitByMelee, DECOMP_NONE)
DECOMP_EXPORT(001AE2A0, Unit_PushedByShot, DECOMP_NONE)
DECOMP_EXPORT(001AE1AC, Unit_Repaired, DECOMP_NONE)
DECOMP_EXPORT(001AE218, Unit_HitByOther, DECOMP_NONE)
DECOMP_EXPORT(00198F50, DamageQueue_Get, DECOMP_PURE)
DECOMP_EXPORT(001997F8, DamageEvent_AttackerTeam, DECOMP_NONE)
DECOMP_EXPORT(001998E0, DamageEvent_IsFor, DECOMP_NONE)
DECOMP_EXPORT(001990D0, DamageEvent_Copy, DECOMP_NONE)
DECOMP_EXPORT(001B4E3C, Unit_TakeHits, DECOMP_NONE)
