// SPDX-License-Identifier: GPL-3.0-or-later
// Slow motion after a kill: it lasts 2 s at 30 and 60 Hz, stands still while an event scene runs, and is over when a won
// battle closes and when the scene of nightfall or daybreak begins (include/game/SlowMotion.h). Real game code.
// F6UNIT_LINK: src/main/game/EnemyRegistry.cpp src/main/lifted/180230000_180240000.cpp src/main/readable/misc_1804a0000_1804b0000.cpp src/main/auto/180230000_1803368d0.cpp
#include "f6unit_rt.h"
#include "game/EnemyRegistry.h"
#include <initializer_list>

using f6u::ref;
static constexpr uint64_t REGISTRY = 0x1809c1f50, TIMER = 0x1809c2182, MODE = 0x1809c2184;
static constexpr uint64_t FLAGS0 = 0x180b6b2a0, FLAGS7 = 0x180b6b2bc;
static constexpr uint32_t EVENT = 0x00800000u, BRUSH = 0x00200000u;

static unsigned char g_player[0x2000], g_arena[0x100];
static int g_soundEnd;
extern "C" void *FUN_1802dbac0() { return g_player; }
extern "C" unsigned long long FUN_1801890b0() { return 1; }     // the battle's things are loaded: go on
extern "C" void FUN_180167fc0() { ++g_soundEnd; }               // the end of the brush's slow-motion sound
extern "C" void FUN_18023ab50(unsigned int flag) { EnemyRegistry::clearFlag(flag); }     // the same function by its address
extern "C" void FUN_18023b0f0(void *, short);
extern "C" void FUN_18023c420(void *);
extern "C" void FUN_1804af400(unsigned long long, long long);

static int g_fail = 0;
#define CHECK(c, ...) do { if (!(c)) { std::printf("FAIL: " __VA_ARGS__); std::printf("\n"); ++g_fail; } } while (0)

static void start(float step)
{
    static float at[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    static uint64_t list[2] = {0x1000, 0x1000};     // no objects
    f6u::init_once();
    f6u::reset_globals();
    f6u::set_clock(step, 0);
    *(float **)(g_player + 0xa8) = at;
    ref<uint64_t *>(0x1809c6da8) = list;
    ref<uint64_t *>(0x1809c6db0) = list;
    std::memset(g_arena, 0, sizeof g_arena);
    g_soundEnd = 0;
}
static void ticks(float step, int from, int n)
{
    for (int i = 0; i < n; ++i) {
        f6u::set_clock(step, from + i);
        ((EnemyRegistry *)f6u::ptr(REGISTRY))->update();
    }
}
static void kill() { FUN_18023b0f0(f6u::ptr(REGISTRY), 60); }

int main()
{
    for (float step : {1.0f, 0.5f}) {
        const int k = step == 1.0f ? 1 : 2, hz = 30 * k;
        start(step);
        kill();
        ticks(step, 0, 59 * k);
        CHECK(ref<short>(MODE) == 1, "%d Hz: over before 2 s", hz);
        ticks(step, 59 * k, k);
        CHECK(ref<short>(MODE) == 0 && ref<short>(TIMER) == 0, "%d Hz: still on after 2 s", hz);

        start(step);                                // an event scene holds it: how it could last a whole scene
        kill();
        ticks(step, 0, 20 * k);
        ref<uint32_t>(FLAGS0) |= EVENT;
        ticks(step, 20 * k, 300 * k);
        CHECK(ref<short>(MODE) == 1 && ref<short>(TIMER) == 40, "%d Hz: an event scene does not hold it", hz);
        FUN_1804af400((unsigned long long)f6u::ptr(0x180b6a9b0), 0);
        CHECK(ref<short>(MODE) == 0 && ref<short>(TIMER) == 0, "%d Hz: on in the nightfall scene", hz);
        CHECK(g_soundEnd == 0, "%d Hz: a sound ended that never began", hz);

        start(step);                                // the brush's own slow motion, at nightfall
        kill();
        ref<uint32_t>(FLAGS7) |= BRUSH;
        FUN_1804af400((unsigned long long)f6u::ptr(0x180b6a9b0), 0);
        CHECK(ref<short>(MODE) == 0 && !(ref<uint32_t>(FLAGS7) & BRUSH) && g_soundEnd == 1,
              "%d Hz: the brush's slow motion is on in the nightfall scene", hz);

        for (int brush = 0; brush < 2; ++brush) {   // a won battle closes (state 0xb of the battle)
            start(step);
            kill();
            ref<uint32_t>(FLAGS7) = 0x20080000u | (brush ? BRUSH : 0);
            static unsigned char spec[0x100];
            *(void **)g_arena = spec;
            *(int *)(g_arena + 0x18) = 0xb;
            FUN_18023c420(g_arena);
            CHECK(*(int *)(g_arena + 0x18) == 0xd, "%d Hz: the battle did not close", hz);
            CHECK(!(ref<uint32_t>(FLAGS7) & 0x20080000u), "%d Hz: the battle's flags are still set", hz);
            CHECK(ref<short>(MODE) == brush && ref<short>(TIMER) == 60 * brush, "%d Hz: after the battle, brush %d: mode %d timer %d",
                  hz, brush, ref<short>(MODE), ref<short>(TIMER));
        }
    }
    if (g_fail)
        return 1;
    std::printf("SLOWMOTION60: OK (2 s at 30 and 60 Hz, over when a battle closes and when night falls)\n");
    return 0;
}
