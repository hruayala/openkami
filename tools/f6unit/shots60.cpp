// SPDX-License-Identifier: GPL-3.0-or-later
// Shots and thrown weapons (wp**): the real state functions move, turn, spin, fade and time out over the same real time
// at 60 Hz as at 30 Hz.
//
// F6UNIT_LINK: src/main/lifted/180130000_180140000.cpp src/main/game/ObjectSpawn.cpp src/main/game/em8f.cpp src/main/lifted/180370000_180380000.cpp src/main/lifted/180380000_180390000.cpp src/main/lifted/180390000_1803a0000.cpp src/main/readable/misc_180370000_180380000.cpp src/main/readable/misc_180380000_180390000.cpp src/main/readable/misc_180390000_1803a0000.cpp src/main/readable/misc_1803a0000_1803b0000.cpp src/main/readable/wp1b.cpp src/main/readable/wp1c.cpp
#include "f6unit_pair.h"

#define X(a) extern "C" void FUN_18##a(void *);
X(037f790) X(037ffc0) X(037fd10) X(0383ab0) X(0384e30) X(0387140) X(0387990) X(03884b0) X(038a610) X(038abd0)
X(038b710) X(038cb60) X(038dcb0) X(038e8d0) X(038f400) X(038fe50) X(0390490) X(0390c00) X(0391290) X(03915e0)
X(0391d60) X(039ad20) X(039b170) X(039b3d0) X(039b7b0) X(039b950) X(039bb10) X(039c0b0) X(039c540) X(039ce30)
X(039d600) X(039ddb0) X(039e790) X(039eac0) X(039ee30) X(039f2b0) X(039fef0) X(03a0d00) X(03a0fe0) X(03a1a30)
X(03a1b50) X(03a1df0) X(03a1ef0)
#undef X
extern "C" void FUN_18039f770(void *, float);

// a bead or a thrown part: (weapon, index, its state, its timer)
#define B(a) extern "C" void FUN_18##a(void *, uint8_t, uint8_t *, uint8_t *);
B(0380a30) B(03817d0) B(0381db0) B(0382340) B(0393fb0) B(0394d50) B(0395330) B(03958c0)
#undef B
typedef void (*Bead)(void *, uint8_t, uint8_t *, uint8_t *);

using f6p::World;

// a shot in state `st` with speeds, timers and angles set to plausible values
static std::function<void(World &)> shot(int st, int timer = 40)
{
    return [=](World &w) {
        w.o<uint8_t>(0xe36) = (uint8_t)st;
        w.o<short>(0xe3c) = (short)timer;
        w.o<short>(0xe3e) = 30;
        w.o<short>(0xe40) = 5;
        w.o<float>(0xe10) = 1.5f; w.o<float>(0xe14) = 2.5f; w.o<float>(0xe18) = 6.0f;
        w.o<float>(0xe20) = 3.0f; w.o<float>(0xe24) = 0.3f; w.o<float>(0xe28) = 60.0f;
        w.o<float>(0xe48) = 2.0f; w.o<float>(0xe54) = -1.0f;
        w.o<float>(0xb0) = 0.2f; w.o<float>(0xb4) = 0.1f;
        w.o<float>(0xc0) = 1.0f; w.o<float>(0xc4) = 1.0f; w.o<float>(0xc8) = 1.0f;
        w.o<float>(0xd2c) = 0.5f;
        for (int t : {0x1078, 0x10ec, 0x10f0, 0x10f8, 0x10fc, 0x1108, 0x1110})
            w.o<float>(t) = 25.0f;
        w.o<void *>(0xf70) = w.other;
    };
}

// the same with one field at 0 (it is a flag there, not a timer)
static std::function<void(World &)> clear(std::function<void(World &)> init, int off)
{
    return [=](World &w) { init(w); w.o<int>(off) = 0; };
}

template <Bead F> static void bead(void *o)
{
    uint8_t *b = (uint8_t *)o;
    F(o, 0, b + 0x1f00, b + 0x1f10);
}

static std::function<void(World &)> beadAt(int st)
{
    return [=](World &w) {
        w.o<uint8_t>(0x1f00) = (uint8_t)st;
        w.o<uint8_t>(0x1f10) = 30;
        w.o<void *>(0x1138) = w.part[5];              // the enemy it flies at
        f6u::ref<unsigned>(0x180b6b2bcull) = 0x20000000u;   // the attack button is held
        w.o<float>(0x1938) = 1.0f;
        for (int off = 0x1290; off < 0x129c; off += 4) w.o<float>(off) = 100.0f;    // the bead's place
        for (int off = 0x16e0; off < 0x16ec; off += 4) w.o<float>(off) = 5.0f;      // its speed
        for (auto &p : w.part)
            for (int off = 0xc0; off < 0xcc; off += 4) *(float *)(p + off) = 5.0f;  // or kept in the model's part
    };
}

int main()
{
    using f6p::run;
#define R(a, st, ...) run({#a " state " #st, FUN_18##a, shot(st), __VA_ARGS__})
    R(037f790, 1, 12, 0.02f, {});
    R(037ffc0, 1, 12, 0.02f, {});
    R(037ffc0, 3, 12, 0.02f, {});
    R(037ffc0, 4, 12, 0.02f, {});
    R(037fd10, 1, 12, 0.02f, {});
    run({"0383ab0 state 1", FUN_180383ab0, clear(shot(1), 0x10f8), 12, 0.02f, {}});
    run({"0383ab0 state 4", FUN_180383ab0, clear(shot(4), 0x10f8), 12, 0.02f, {}});
    R(0384e30, 1, 12, 0.02f, {});
    R(0387140, 1, 12, 0.02f, {});
    R(0387140, 3, 12, 0.08f, {});
    R(0387990, 1, 12, 0.02f, {});
    R(03884b0, 1, 12, 0.02f, {});
    R(03884b0, 3, 12, 0.08f, {});
    R(038a610, 1, 12, 0.02f, {});
    R(038abd0, 1, 12, 0.06f, {});
    R(038b710, 1, 12, 0.06f, {});
    R(038b710, 3, 12, 0.03f, {});
    R(038cb60, 1, 12, 0.04f, {0x44b4});   // the angle handed to the model, one update behind
    R(038cb60, 3, 8, 0.08f, {0x44b4});
    R(038dcb0, 2, 12, 0.04f, {});
    R(038e8d0, 1, 12, 0.04f, {});
    R(038f400, 1, 12, 0.05f, {});
    R(038fe50, 1, 12, 0.02f, {});
    R(038fe50, 3, 8, 0.02f, {});
    R(0390490, 1, 12, 0.06f, {0x6004});   // the height sways with a sine
    R(0390490, 3, 12, 0.06f, {});
    R(0390c00, 1, 12, 0.06f, {0x6004});
    R(0390c00, 3, 12, 0.06f, {});
    R(0391290, 1, 12, 0.06f, {});
    R(03915e0, 1, 12, 0.06f, {0x6004});
    R(03915e0, 3, 12, 0.06f, {});
    R(0391d60, 1, 12, 0.06f, {0x6004});
    R(0391d60, 3, 12, 0.06f, {0x6004});
    R(0391d60, 5, 12, 0.06f, {});
    R(039ad20, 1, 12, 0.02f, {});
    R(039b170, 1, 12, 0.02f, {});
    R(039b3d0, 1, 12, 0.03f, {});
    R(039b7b0, 1, 12, 0.02f, {});
    R(039b950, 1, 12, 0.02f, {0xe10, 0xe14, 0xe18});   // the beam's end, from its length of this update
    R(039bb10, 1, 12, 0.02f, {});
    R(039c0b0, 3, 12, 0.02f, {});
    R(039c0b0, 4, 12, 0.02f, {});
    R(039c540, 3, 12, 0.02f, {});
    R(039c540, 4, 12, 0.02f, {});
    R(039ce30, 3, 12, 0.02f, {});
    R(039d600, 1, 12, 0.02f, {});
    R(039ddb0, 1, 12, 0.02f, {});
    R(039e790, 1, 12, 0.06f, {0xb0, 0xb4});   // aims from its new place on the circle: see 039f770
    run({"039f770", [](void *o) { FUN_18039f770(o, 0.07f); }, shot(0), 12, 0.04f, {}});
    R(039eac0, 1, 12, 0.02f, {});
    R(039ee30, 4, 12, 0.1f, {});
    run({"039f2b0 state 5", FUN_18039f2b0, clear(shot(5), 0xe18), 12, 0.1f, {}, 0.2f});   // starts slower than its top speed
    R(039fef0, 1, 12, 0.02f, {});
    R(03a0d00, 1, 12, 0.02f, {});
    R(03a0fe0, 1, 12, 0.02f, {});
    R(03a0fe0, 3, 12, 0.02f, {});
    R(03a1a30, 1, 12, 0.02f, {});
    R(03a1b50, 1, 12, 0.02f, {});
    R(03a1df0, 1, 12, 0.02f, {});
    R(03a1ef0, 3, 12, 0.02f, {});
    // the beads: 0x11c8 a hit volume in whole numbers, 0x16e8 the speed of this update
#define BEADS(a, ...) for (int st : {__VA_ARGS__}) \
    run({#a, bead<FUN_18##a>, beadAt(st), 9, 0.08f, {0x11c8, 0x11cc, st == 3 || st == 10 ? 0x16e8 : 0}, 0.6f})
    BEADS(0380a30, 3, 5, 7, 8, 10);
    BEADS(03817d0, 3, 5, 7, 8);
    BEADS(0381db0, 3, 5);
    BEADS(0382340, 3, 5, 7, 9, 13);
    BEADS(0393fb0, 3, 5, 7, 8, 10);
    BEADS(0394d50, 3, 5, 7, 8);
    BEADS(0395330, 3, 5);
    BEADS(03958c0, 3, 5, 7, 10, 12);
    if (f6p::g_fail)
        return 1;
    std::printf("SHOTS60: OK (%d states of 52 weapon updates: the same path, spin and lifetime at 30 and 60 Hz)\n",
                f6p::g_cases);
    return 0;
}
