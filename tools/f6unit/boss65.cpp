// SPDX-License-Identifier: GPL-3.0-or-later
// The Crimson Helm (em65 with the number 0x211) and the enemies of the same class (0x265 to 0x267): attacks, turns, jumps,
// the blast of fire, the fire on the armour and the fall of the armour are the same at 30 and 60 Hz. Every row runs one
// step of one function from the same start and compares the complete object after every 1/30 s.
// F6UNIT_LINK: src/main/game/A2Small.cpp src/main/readable/em65.cpp src/main/readable/misc_1802c0000_1802d0000.cpp src/main/auto/180230000_1803368d0.cpp src/main/lifted/1802b0000_1802c0000.cpp src/main/lifted/1802c0000_1802d0000.cpp
#define F6P_OBJECT 0x2400
#define F6P_OWN_RANDOM
#define FUN_1802dbac0 f6unit_player
#include "f6unit_pair.h"
#undef FUN_1802dbac0

// Calls are counted in the world, so that a sound or an effect that comes twice as often is a difference too.
static void count(int i) { ++*(int *)(f6p::g_w.part[5] + 0x3c0 + 4 * i); }
extern "C" void *FUN_1801989f0() { count(0); return nullptr; }   // effect
extern "C" void *FUN_18019c730() { count(1); return nullptr; }   // effect
extern "C" void *FUN_18044ea00() { count(2); return nullptr; }   // sound
extern "C" float FUN_1801bd580() { count(3); return 0.5f; }      // a random number: one draw is one chance
static float step() { return f6u::ref<float>(0x180b6ac38ull); }
static float g_end;      // the frame at which the animation ends
extern "C" void *FUN_1804ba080(unsigned char *o) { count(5); *(float *)(o + 0xf48) = 0.0f; return nullptr; }
extern "C" bool FUN_180239420(unsigned char *o) { return (*(float *)(o + 0xf48) += step() * *(float *)(o + 0xf54)) >= g_end; }
extern "C" float FUN_18013f2e0(float a) { return a; }
// turns by the whole limit, as towards a player who is far to the side
extern "C" void FUN_18020e210(unsigned char *o, const void *, float limit) { *(float *)(o + 0xb4) += limit; }

// no wall in front of the fire
extern "C" void FUN_1801690c0(void *, int *out) { out[1] = 0; }
// the armour that lies apart from him: part 3 of the world, at a place of its own
static void armourMoves(float *out, const float *, const float *v)
{
    if (out == *(float **)(f6p::g_w.part[3] + 0xa8)) { out[0] += v[0]; out[1] += v[1]; out[2] += v[2]; }
}

#define F(name) extern "C" void name(void *)
F(FUN_1802bfcf0); F(FUN_1802c05e0); F(FUN_1802c06d0); F(FUN_1802c0a60); F(FUN_1802c40a0); F(FUN_1802c48d0);
F(FUN_1802c5200); F(FUN_1802c5770); F(FUN_1802c5d60); F(FUN_1802c64c0); F(FUN_1802c66f0); F(FUN_1802c7020);
F(FUN_1802c7460); F(FUN_1802c7ab0); F(FUN_1802c7cc0); F(FUN_1802c7e70); F(FUN_1802c8120); F(FUN_1802c8760);
F(FUN_1802c88a0); F(FUN_1802c8a10);
#undef F

// An attack runs inside the update of the object (0x1802c0a60), which sets the speed to 1 before it and counts the frames
// of the attack after it. The rows for the update itself check that count against the same one at 30 Hz.
static f6p::Update g_attack;
static void attack(void *p)
{
    unsigned char *o = (unsigned char *)p;
    *(float *)(o + 0xf54) = 1.0f;
    g_attack(p);
    *(float *)(o + 0x16c0) = *(float *)(o + 0x16b8);
    *(float *)(o + 0x16b8) += *(float *)(o + 0xf54) * step();
    *(float *)(o + 0x16bc) += *(float *)(o + 0xf54) * step();
}

struct Start {
    const char *name;
    f6p::Update fn;
    bool inside;         // an attack, run as the update does
    int step;            // +0xe36
    const char *set;
    float end;           // the animation's last frame
    std::vector<int> skip;
};

int main(int argc, char **argv)
{
    const float never = 1e6f;
    const std::vector<Start> rows = {
        // the update of every frame
        {"frame counters of the attack", FUN_1802c0a60, false, 0, "1714 d 30", never},
        {"wait before the next attack", FUN_1802c0a60, false, 0, "1714 d 5", never},
        {"draws for the next attack", FUN_1802c0a60, false, 0, "1714 d 0", never},
        {"sound after the armour is hit", FUN_1802c0a60, false, 0, "1714 d 30,1720 f 4", never},
        // (+0x1744, the speed of the fall, lives for one call: the original puts the armour on the ground at once)
        {"armour lies, time without armour", FUN_1802c0a60, false, 0, "1714 d 30,1730 b 1,1734 f 50", never, {0x1744}},
        {"armour comes back", FUN_1802c0a60, false, 0, "1714 d 30,1730 b 1,1731 b 1,1734 f 4.5", never, {0x1744}},
        {"fire: sound", FUN_1802bfcf0, false, 0, "1740 b 1,174c f 4", never},
        {"damage counters go down", FUN_1802bfcf0, false, 0, "16b0 f 50,16b4 f 50", never},
        {"pattern on the armour", FUN_1802c05e0, false, 0, "171c f 0.5", never},
        {"pattern on the armour that lies", FUN_1802c06d0, false, 0, "1084 f 0.5", never},
        {"wait between two brush hits", FUN_1802c8a10, false, 0, "1724 b 5", never},
        // attacks
        {"blast of fire", FUN_1802c7460, true, 1, "1730 b 1,16b8 f 36,16c0 f 35", never},
        {"blast of fire, turns", FUN_1802c7460, true, 1, "1730 b 1,16b8 f 2,e44 d 500", never},
        {"blast of fire, armour burns", FUN_1802c7460, true, 1, "16b8 f 30,16c0 f 29", never},
        {"left sword, turns", FUN_1802c7020, true, 1, "1730 b 1,16b8 f 3", never},
        {"right sword, turns", FUN_1802c5d60, true, 1, "1730 b 1,16b8 f 1", never},
        {"spins: start", FUN_1802c5770, true, 1, "1730 b 1,16b8 f 1", never},
        {"spins", FUN_1802c5770, true, 3, "1730 b 1,16b8 f 6", never},
        {"jump on the player: turns", FUN_1802c40a0, true, 1, "16b8 f 3", never},
        {"jump on the player: leaves the ground", FUN_1802c40a0, true, 1, "16b8 f 45,16f0 f 7,16f8 f -5", never},
        {"jump on the player: up", FUN_1802c40a0, true, 3, "e54 f 20,16f0 f 7,16f8 f -5", never},
        {"jump on the player: highest point", FUN_1802c40a0, true, 5, "e54 f 5,16f0 f 7,16f8 f -5", never},
        {"jump on the player: down", FUN_1802c40a0, true, 7, "16f0 f 7,16f8 f -5", never},
        {"jump with blast: turns", FUN_1802c48d0, true, 1, "16b8 f 3", never},
        {"jump with blast: leaves the ground", FUN_1802c48d0, true, 1, "16b8 f 45,16f0 f 7,16f8 f -5", never},
        {"jump with blast: up", FUN_1802c48d0, true, 3, "e54 f 20,16f0 f 7,16f8 f -5", never},
        {"jump with blast: highest point", FUN_1802c48d0, true, 5, "e54 f 5,16f0 f 7,16f8 f -5", never},
        {"jump with blast: down", FUN_1802c48d0, true, 7, "16f0 f 7,16f8 f -5", never},
        {"jump with blast: lands", FUN_1802c48d0, true, 9, "16b8 f 25", never},
        {"breathes fire: turns", FUN_1802c5200, true, 1, "16b8 f 1", never},
        {"breathes fire", FUN_1802c5200, true, 3, "16b8 f 25,16c0 f 24", never},
        {"strikes back", FUN_1802c64c0, true, 1, "16b8 f 1", never},
        {"two swords: first", FUN_1802c66f0, true, 1, "1730 b 1,16b8 f 45,1764 d 2", never, {0xe34}},
        {"two swords: second", FUN_1802c66f0, true, 3, "1730 b 1,16b8 f 45,f48 f 50", never},
        {"two swords: draws for what follows", FUN_1802c66f0, true, 3, "1730 b 1,16b8 f 100,f48 f 90", never},
        {"rams", FUN_1802c7ab0, true, 1, "1730 b 1,16b8 f 1", never},
        // states between attacks
        {"steps aside: turns", FUN_1802c7cc0, true, 1, "16b8 f 4", never},
        {"steps to the left: turns", FUN_1802c7e70, true, 1, "16b8 f 9", never},
        {"steps to the left: end", FUN_1802c7e70, true, 1, "16b8 f 40,f48 f 85", never},
        {"steps to the right: turns", FUN_1802c8120, true, 1, "16b8 f 9", never},
        {"steps to the right: end", FUN_1802c8120, true, 1, "16b8 f 40,f48 f 85", never},
        {"appears", FUN_1802c8760, true, 1, "115c f 0.2", never},
        {"walks to the player: turns", FUN_1802c88a0, true, 1, "16d0 f 900,16e0 f 0.05", never},
    };
    const int only = argc > 1 ? std::atoi(argv[1]) : 0;
    int n = 0;
    for (const Start &r : rows) {
        if (++n, only && n != only)
            continue;
        g_attack = r.fn;
        std::vector<int> skip = r.skip;
        skip.push_back(0x16c0);        // the count of the tick before: half a frame back at 60 Hz
        f6p::run({r.name, r.inside ? attack : r.fn, [&r](f6p::World &w) {
            f6p::usual_start(w, r.step, "");
            w.o<float>(0x1080) = w.o<float>(0xf54) = 1.0f;
            w.o<int>(0xe44) = w.o<int>(0x1020) = 1000;
            w.o<int>(0xe88) = 0x211;
            w.o<unsigned char>(0xe34) = 1;
            w.o<void *>(0xf38) = w.part[4];
            *(short *)(w.part[4] + 4) = 100;                       // the animation's length
            f6u::ref<void *>(0x180b6b2d0ull) = w.other;            // the player
            f6u::ref<float>(0x18079ffacull) = 1.0f;                // speeds the game reads from its data
            f6u::ref<float>(0x18079ffb0ull) = f6u::ref<float>(0x18079ffb8ull) = f6u::ref<float>(0x18079ffbcull) = 1.0f;
            f6u::ref<float>(0x18079ffc0ull) = f6u::ref<float>(0x18079ffc4ull) = 0.01f;
            f6u::set_iat(0x180670df0ull, (const void *)&armourMoves);
            w.o<void *>(0x1728) = w.part[3];
            float *armour = (float *)(w.part[3] + 0x300);          // in the world, so that it is compared too
            *(void **)(w.part[3] + 0xa8) = armour;
            armour[0] = 60.0f; armour[1] = 900.0f; armour[2] = 50.0f;
            w.otherPos[0] = 110.0f; w.otherPos[1] = 400.0f; w.otherPos[2] = 60.0f;
            g_end = r.end;
            f6p::usual_start(w, r.step, r.set);
        }, 12, 0.05f, skip, 0.02f});
    }
    if (f6p::g_fail)
        return 1;
    std::printf("BOSS65: OK (%d states: the same attacks, turns, jumps, fire and armour at 30 and 60 Hz)\n", f6p::g_cases);
    return 0;
}
