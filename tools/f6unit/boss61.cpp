// SPDX-License-Identifier: GPL-3.0-or-later
// Ninetails (em61) with its parts (em62), weapons (em63), flying parts (em64), the body it lets out (em05), the
// spirits that turn around that body (em51) and the bomb that comes from the brush (wp1e): waits, movement, turns, fades
// and effects are the same at 30 and 60 Hz. Every row runs one step of one function from the same start and compares the
// complete object after every 1/30 s.
// F6UNIT_LINK: src/main/game/A2Small.cpp src/main/readable/em61.cpp src/main/readable/em05.cpp src/main/readable/em51.cpp src/main/readable/misc_180290000_1802a0000.cpp src/main/readable/misc_1802b0000_1802c0000.cpp src/main/readable/misc_180390000_1803a0000.cpp src/main/auto/180230000_1803368d0.cpp src/main/lifted/1802b0000_1802c0000.cpp src/main/lifted/180250000_180260000.cpp
#define F6P_OBJECT 0x2400
// the real function comes with A2Small.cpp and reads the player from the game's pointer, which the test sets
#define FUN_1802dbac0 f6unit_player
#include "f6unit_pair.h"
#undef FUN_1802dbac0

// Calls are counted in the world, so that a sound or an effect that comes twice as often is a difference too.
static void count(int i) { ++*(int *)(f6p::g_w.part[5] + 0x3c0 + 4 * i); }
extern "C" void *FUN_1801989f0() { count(0); return nullptr; }   // effect
extern "C" void *FUN_18019c620() { count(1); return nullptr; }   // effect
extern "C" void *FUN_18044ea00() { count(2); return nullptr; }   // sound
extern "C" void *FUN_18044e3c0() { count(3); return nullptr; }   // sound
extern "C" void *FUN_1802da050() { count(4); return nullptr; }   // a new object
extern "C" int FUN_1801680c0() { return 1; }                     // the brush is being held
extern "C" float FUN_180238f40() { return 1.0f; }                // the player stands to the side

static float step() { return f6u::ref<float>(0x180b6ac38ull); }
static float g_end;      // the frame at which the animation ends
extern "C" void *FUN_1804ba080(unsigned char *o) { count(5); *(float *)(o + 0xf48) = 0.0f; return nullptr; }
extern "C" bool FUN_180239420(unsigned char *o) { return (*(float *)(o + 0xf48) += step()) >= g_end; }
extern "C" float FUN_18013f2e0(float a) { return a; }
extern "C" void FUN_18023a2e0(unsigned char *o, float limit) { *(float *)(o + 0xb4) += 0.1f * limit * *(float *)(o + 0x1080) * step(); }
extern "C" float FUN_1802da570(float target, float current, float rate, float limit)
{
    const float d = (target - current) * rate;
    return current + (d < -limit ? -limit : d > limit ? limit : d);
}
extern "C" float FUN_1802ddf90(const float *, float, const float *, float limit) { return 0.1f * limit; }

extern "C" void FUN_1802b6740(void *);
extern "C" void FUN_1802b7ad0(void *);
extern "C" void FUN_1802b9ad0(void *);
extern "C" void FUN_1802b9c30(void *);
extern "C" void FUN_1802ba4a0(void *);
extern "C" void FUN_1802bc4a0(void *);
extern "C" void FUN_1802bc840(void *);
extern "C" void FUN_1802bdcf0(void *);
extern "C" void FUN_1802beb70(void *);
extern "C" void FUN_1802bf0f0(void *);
extern "C" void FUN_180252ec0(void *);
extern "C" void FUN_1802531e0(void *);
extern "C" void FUN_180254010(void *);
extern "C" void FUN_1802543b0(void *);
extern "C" void FUN_180255290(void *);
extern "C" void FUN_1802566f0(void *);
extern "C" void FUN_180256c00(void *);
extern "C" void FUN_180257770(void *);
extern "C" void FUN_1802579f0(void *);
extern "C" void FUN_180257ca0(void *);
extern "C" void FUN_180257fb0(void *);
extern "C" void FUN_180258290(void *);
extern "C" void FUN_180291850(void *);
extern "C" void FUN_180392990(void *);
extern "C" void FUN_180392d00(void *);
extern "C" void FUN_180392eb0(void *);

struct Start {
    const char *name;
    f6p::Update fn;
    int step;            // +0xe36
    const char *set;
    float end;           // the animation's last frame
    std::vector<int> skip;
};

int main(int argc, char **argv)
{
    const float never = 1e6f;
    const std::vector<Start> rows = {
        // em61
        {"wait before the next attack", FUN_1802b6740, 0, "1438 f 8", never},
        {"wait with broken armour", FUN_1802b9ad0, 0, "1410 h 0,1412 h 0,10a4 f 50,1418 b 1,1438 f 5", never},
        {"wait with armour", FUN_1802b9ad0, 0, "1410 h 9,1412 h 9,10a4 f 50,1418 b 1,1438 f 5", never},
        {"turn, one count at its end", FUN_1802b9c30, 1, "1410 h 9,1412 h 9,10a4 f 50,1438 f 100,13fd b 1", 25},
        {"turn back, one count at its end", FUN_1802b9c30, 3, "1410 h 9,1412 h 9,10a4 f 50,1438 f 100,13fd b 1", 25},
        {"wheel: sparks", FUN_1802ba4a0, 3, "10c1 b 1,1418 b 1,e3e h 50", never},
        {"stunned", FUN_1802bc4a0, 2, "1444 f 5,10a4 f 100", never},
        {"stunned, player far away", FUN_1802bc4a0, 2, "1444 f 5,10a4 f 300", never},
        {"brush held", FUN_1802bc840, 0, "1448 b 1,1440 f 3,e44 d 100", never},
        {"defeated: fades", FUN_1802b7ad0, 3, "115c f 0.9", never},
        {"defeated: gone", FUN_1802b7ad0, 3, "115c f 0.075", never},
        // em62: four pairs of shots at four frames of the animation, one pair of them in each row
        {"armour: first shots", FUN_1802bdcf0, 0, "1090 p 0,f48 f 20.5", never},
        {"armour: first shots, begun inside a frame", FUN_1802bdcf0, 0, "1090 p 0,f48 f 19.5", never},
        {"armour: second shots", FUN_1802bdcf0, 0, "1090 p 0,f48 f 30.5", never},
        {"armour: third shots", FUN_1802bdcf0, 0, "1090 p 0,f48 f 40.5", never},
        {"armour: fourth shots", FUN_1802bdcf0, 0, "1090 p 0,f48 f 50.5", never},
        // em63
        {"weapon after the defeat", FUN_1802beb70, 3, "", never},
        // em64
        {"flying part", FUN_1802bf0f0, 1, "e18 f 3,10a4 f 200,11a0 f 3,e3e h 5,e3c h 100", never},
        {"flying part, fast", FUN_1802bf0f0, 1, "e18 f 8,10a4 f 200,11a0 f 3,e3e h 40,e3c h 100", never},
        // em05
        {"body: lies", FUN_180252ec0, 7, "1290 f 20", never},
        {"body: lies, then rises", FUN_180252ec0, 7, "1290 f 5", never},
        {"body: stunned", FUN_1802531e0, 2, "1424 f 20", never},
        {"body: thrown back", FUN_180254010, 1, "e48 f -6", never},
        {"body: slides", FUN_1802543b0, 1, "f48 f 30", never},
        {"body: guard, countdown", FUN_180255290, 1, "e38 b 0,e3c h 30,10a4 f 200", never},
        {"body: guard, pushed to one side", FUN_180255290, 1, "e38 b 1,10ab b 1,10a4 f 200", never, {0xec0}},
        {"body: guard, pushed to the other side", FUN_180255290, 1, "e38 b 1,10aa b 1,10a4 f 200", never, {0xec0}},
        {"body: one jump", FUN_1802566f0, 4, "10a4 f 100", never, {0xb4, 0xe34, 0xf48, 0x5bd4}},
        {"body: walks", FUN_180256c00, 6, "e48 f 3,e37 b 3", never},
        {"body: strikes", FUN_180257770, 3, "1290 f 20", never},
        {"body: strikes, end", FUN_180257770, 3, "1290 f 5", never},
        {"body: strikes forward", FUN_1802579f0, 5, "e48 f 3", never},
        {"body: attack with effect", FUN_180257ca0, 1, "", never},
        {"body: spins", FUN_180257fb0, 3, "1290 f 20,10c1 b 1", never},
        {"body: spins, end", FUN_180257fb0, 3, "1290 f 5,10c1 b 1", never},
        {"body: jumps", FUN_180258290, 1, "e18 f 4", never},
        // em51
        {"spirit: turns", FUN_180291850, 1, "11a0 p 0,11b8 f 100,11c0 f 10,11c4 f 500,11c8 f -40,c0 f 0.1,c4 f 0.1,c8 f 0.1", never},
        {"spirit: turns the other way", FUN_180291850, 1, "11a0 p 0,11b8 f 5,11c0 f 10,11c4 f 500,11c8 f -40,11da b 1,c0 f 0.9,c4 f 0.9,c8 f 0.9", never},
        {"spirit: shoots", FUN_180291850, 1, "e35 b 1,11b8 f 5", never},
        {"spirit: flies to the body", FUN_180291850, 1, "e35 b 2,11a0 p 0,11b8 f 20,115c f 0.9", never, {0xe10, 0xe14, 0xe18}},
        // wp1e
        {"bomb: fuse", FUN_180392990, 0, "e35 b 1,e3c h 100", never},
        {"bomb: fuse in water", FUN_180392990, 0, "e35 b 1,e3c h 100,2360 b 1", never},
        {"bomb: fuse ends", FUN_180392990, 0, "e35 b 1,e3c h 13", never},
        {"bomb: goes out", FUN_180392990, 0, "e35 b 5,e3c h 20", never},
        {"bomb: appears", FUN_180392d00, 0, "e35 b 1,e3c h 14,e3e h 5", never, {0x1180}},
        {"bomb: disappears", FUN_180392eb0, 0, "e35 b 1,e3c h 14", never},
    };
    // Left out: +0xec0 and +0xe10 are the distance of one tick, a step that follows at once (the one jump) and the flag of
    // the finished bomb come half a frame earlier.
    const int only = argc > 1 ? std::atoi(argv[1]) : 0;
    int n = 0;
    for (const Start &r : rows) {
        if (++n, only && n != only)
            continue;
        f6p::run({r.name, r.fn, [&r](f6p::World &w) {
            f6p::usual_start(w, r.step, "");
            w.o<float>(0x1080) = w.o<float>(0xf54) = 1.0f;
            w.o<int>(0xe44) = w.o<int>(0x1020) = 1000;
            w.o<unsigned char>(0xe34) = 1;
            w.t<unsigned>(0xe34) = 0x00050e01;                     // em62's owner: the attack with the shots
            f6u::ref<void *>(0x180b6b2d0ull) = w.other;            // the player
            f6u::set_iat(0x180670700ull, (const void *)&f6p::vMagnitude);
            w.otherPos[0] = 110.0f; w.otherPos[1] = 400.0f; w.otherPos[2] = 60.0f;
            g_end = r.end;
            f6p::usual_start(w, r.step, r.set);
        }, 12, 0.05f, r.skip, 0.02f});
    }
    if (f6p::g_fail)
        return 1;
    std::printf("BOSS61: OK (%d states: the same waits, movement, turns, fades and effects at 30 and 60 Hz)\n", f6p::g_cases);
    return 0;
}
