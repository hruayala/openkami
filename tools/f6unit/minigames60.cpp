// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: fishing minigame escape countdown via REAL FUN_18048f300 (fix/1803368d0_1804fbb50.cpp).
//
// F6UNIT_LINK: src/main/fix/1803368d0_1804fbb50.cpp
#include "f6unit_rt.h"
#include <cstdio>
#include <cstring>

extern "C" void FUN_18048f300(int64_t param_1);

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

int main()
{
    auto run_fish = [](float step, int frames30) {
        f6u::reset_globals();
        alignas(16) unsigned char mgr[0x200];
        alignas(16) unsigned char fish[0x1200];
        alignas(16) unsigned char spec[0x80];
        alignas(16) float pos[4] = {0.0f, 0.0f, 500.0f, 1.0f};
        std::memset(mgr, 0, sizeof(mgr));
        std::memset(fish, 0, sizeof(fish));
        std::memset(spec, 0, sizeof(spec));

        *reinterpret_cast<void **>(mgr + 0xf0) = fish;
        *reinterpret_cast<int16_t *>(mgr + 0xe4) = 210; // 0xd2 line escape countdown
        *reinterpret_cast<float *>(fish + 0x1198) = 450.0f; // >= 400 -> counts down
        *reinterpret_cast<void **>(fish + 0xa8) = pos;
        *reinterpret_cast<void **>(fish + 0x10f0) = spec;
        *reinterpret_cast<float *>(spec + 0x44) = 0.0f;

        int sub = (step == 1.0f) ? 1 : 2;
        for (int t = 0; t < frames30 * sub; ++t) {
            f6u::set_clock(step, t, 0);
            FUN_18048f300(reinterpret_cast<int64_t>(mgr));
        }
        return *reinterpret_cast<int16_t *>(mgr + 0xe4);
    };

    int16_t c30 = run_fish(1.0f, 60);
    int16_t c60 = run_fish(0.5f, 60);
    CHECK(c30 == 150 && c60 == 150, "fishing escape countdown 30=%d 60=%d (expect 150)", c30, c60);

    if (g_fail)
        return 1;
    std::printf("MINIGAMES60: OK (real FUN_18048f300 fishing escape countdown 210->%d exact at 30 & 60 Hz)\n", c60);
    return 0;
}
