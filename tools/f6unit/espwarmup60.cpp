// SPDX-License-Identifier: GPL-3.0-or-later
// The warm-up of esp10 effects (src/main/game/Esp10.cpp) at 60 Hz: started on any tick it ends, after the same number
// of steps and in the same state as at 30 Hz, and leaves the clock as it was. Before the fix it never ended when the
// effect started between two 30 Hz instants (the game froze, play-test 2026-12-13).
//
// F6UNIT_LINK: src/main/game/Esp10.cpp src/main/game/EspStep.cpp
#include "f6unit_rt.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>

extern "C" void FUN_1801a26b0(long long self, int *state);
extern "C" void FUN_1801928f0(long long *self);

static int g_steps;

// espStrip's step: the real effect step, counted
extern "C" void FUN_1801a02a0(long long *self)
{
    if (++g_steps > 1000) {
        std::printf("FAIL: the warm-up does not end\n");
        std::exit(1);
    }
    FUN_1801928f0(self);
}

static uint64_t slot_noop(long long *) { return 0; }
static uint64_t slot_age(long long *self)
{
    ++*reinterpret_cast<int16_t *>(reinterpret_cast<unsigned char *>(self) + 0x264);
    return 0;
}

struct Result {
    int steps;
    int16_t age;
    float velocity;
    bool clock_kept;
};

static Result warm_up(float step, int tick, int phase)
{
    static uint64_t vtable[20];
    for (uint64_t &slot : vtable)
        slot = (uint64_t)&slot_noop;
    vtable[9] = (uint64_t)&slot_age;
    alignas(16) static unsigned char esp[0x400], rec[0x300];
    std::memset(esp, 0, sizeof esp);
    std::memset(rec, 0, sizeof rec);
    *reinterpret_cast<uint64_t **>(esp) = vtable;
    *reinterpret_cast<void **>(esp + 0x138) = rec;
    *reinterpret_cast<float *>(esp + 0x170) = 0.25f;   // acceleration
    *reinterpret_cast<uint16_t *>(esp + 0x30e) = 24;   // warm-up length
    f6u::reset_globals();
    f6u::set_clock(step, tick, phase);
    unsigned char before[0x28], after[0x28];
    std::memcpy(before, f6unit_mem + 0xb6ac20, sizeof before);
    g_steps = 0;
    int state = 0;
    FUN_1801a26b0(reinterpret_cast<long long>(esp), &state);
    std::memcpy(after, f6unit_mem + 0xb6ac20, sizeof after);
    return {g_steps, *reinterpret_cast<int16_t *>(esp + 0x264), *reinterpret_cast<float *>(esp + 0x160),
            std::memcmp(before, after, sizeof before) == 0};
}

int main()
{
    const Result want = warm_up(1.0f, 7, 0);
    int bad = want.steps != 24 || want.age != 24 || want.velocity != 6.0f;
    for (int tick = 0; tick < 4; ++tick)
        for (int phase = 0; phase < 2; ++phase) {
            const Result got = warm_up(0.5f, tick, phase);
            if (got.steps != want.steps || got.age != want.age || got.velocity != want.velocity || !got.clock_kept) {
                std::printf("FAIL: 60 Hz tick %d phase %d: %d steps, age %d, velocity %g, clock %s\n", tick, phase,
                            got.steps, got.age, got.velocity, got.clock_kept ? "kept" : "changed");
                bad++;
            }
        }
    std::printf("espwarmup60: %s\n", bad ? "FAILED" : "ok");
    return bad != 0;
}
