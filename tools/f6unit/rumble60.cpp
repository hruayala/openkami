// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: full controller rumble chain via REAL FUN_180182470 (ActSet), FUN_1801824e0
// (ActStart), FUN_1801825a0 (Actuater), and FUN_1801882b0 (pattern player).
//
// F6UNIT_LINK: src/main/lifted/180180000_180190000.cpp src/main/game/cPadActStart.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>
#include <vector>

extern "C" void FUN_180182470(void *pad, uint32_t spec, uint32_t dur_delay);
extern "C" void FUN_1801825a0(void *pad);

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

struct RumbleRun {
    int active_ticks;
    int first_active;
    int last_active;
    std::vector<uint8_t> motor;
};

static RumbleRun run_real_rumble(float step, uint32_t spec, uint16_t dur30, uint16_t delay30, int total30)
{
    f6u::reset_globals();
    f6u::set_clock(step, 0, 0);
    int sh = f6u::ref<int32_t>(0x180b6ac40ull); // AC40: 0 at 30 Hz, 1 at 60 Hz

    alignas(16) unsigned char pad[0x400];
    std::memset(pad, 0, sizeof(pad));
    // ActSet(pad, (flags<<24)|(init<<16)|(start<<8)|end, ((dur<<AC40)<<16) | (delay<<AC40))
    uint32_t dur_delay = (static_cast<uint32_t>(dur30 << sh) << 16) | static_cast<uint32_t>(delay30 << sh);
    FUN_180182470(pad, spec, dur_delay);

    int sub = (step == 1.0f) ? 1 : 2;
    RumbleRun r{0, -1, -1, {}};
    for (int t = 0; t < total30 * sub; ++t) {
        f6u::set_clock(step, t, 0);
        pad[0x200] = 0;
        pad[0x201] = 0;
        FUN_1801825a0(pad);
        uint8_t m = pad[0x201] ? pad[0x201] : (pad[0x200] ? 255 : 0);
        r.motor.push_back(m);
        if (m != 0) {
            if (r.first_active < 0) r.first_active = t;
            r.last_active = t;
            ++r.active_ticks;
        }
    }
    return r;
}

int main()
{
    // 1. Constant landing rumble: flags=0x02 (motor1), init=0xff, dur=10 << AC40, delay=0
    {
        uint32_t spec = (0x02u << 24) | (0xffu << 16);
        auto r30 = run_real_rumble(1.0f, spec, 10, 0, 20);
        auto r60 = run_real_rumble(0.5f, spec, 10, 0, 20);
        CHECK(r30.active_ticks == 10, "30Hz landing rumble active=%d (expect 10)", r30.active_ticks);
        CHECK(r60.active_ticks == 20, "60Hz landing rumble active=%d (expect 20 = 1x real time)", r60.active_ticks);
    }

    // 2. Delayed + ramped rumble: flags=0x06 (motor1+ramp), start=0xc0, end=0x20, dur=20 << AC40, delay=4 << AC40
    {
        uint32_t spec = (0x06u << 24) | (0x00u << 16) | (0xc0u << 8) | 0x20u;
        auto r30 = run_real_rumble(1.0f, spec, 20, 4, 35);
        auto r60 = run_real_rumble(0.5f, spec, 20, 4, 35);
        CHECK(r30.first_active == 5 && r60.first_active == 9,
              "delayed rumble start: 30=%d 60=%d (expect 5 & 9)", r30.first_active, r60.first_active);
        CHECK(r30.active_ticks == 20 && r60.active_ticks == 40,
              "delayed rumble duration: 30=%d 60=%d (expect 20 & 40)", r30.active_ticks, r60.active_ticks);
    }

    if (g_fail)
        return 1;
    std::printf("RUMBLE60: OK (real FUN_180182470->FUN_1801825a0->FUN_1801824e0: constant + delayed ramped 1x real time)\n");
    return 0;
}
