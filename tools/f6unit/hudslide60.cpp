// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: HUD gauge slide-in / slide-out via REAL lifted cCockBase::vfunction4 (0x1803f6660).
//
// F6UNIT_LINK: src/main/lifted/1803f0000_180400000.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>
#include <vector>

extern "C" void FUN_1803f6660(void *self);

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

static std::vector<int16_t> run_slide(uint8_t dir_out, int16_t max_f, float step, int ticks, int phase_off)
{
    f6u::reset_globals();
    alignas(16) unsigned char base[0x100];
    std::memset(base, 0, sizeof(base));
    *reinterpret_cast<int16_t *>(base + 0x58) = max_f;
    *reinterpret_cast<int16_t *>(base + 0x5a) = dir_out ? 0 : max_f;
    *reinterpret_cast<uint8_t *>(base + 0x5c) = 0;
    *reinterpret_cast<uint8_t *>(base + 0x5d) = 1;
    *reinterpret_cast<uint8_t *>(base + 0x5e) = dir_out;
    std::vector<int16_t> out;
    for (int t = 0; t < ticks; ++t) {
        f6u::set_clock(step, t, phase_off);
        FUN_1803f6660(base);
        out.push_back(*reinterpret_cast<int16_t *>(base + 0x5a));
    }
    return out;
}

int main()
{
    for (uint8_t dir : {0u, 1u}) {
        auto v30 = run_slide(dir, 10, 1.0f, 15, 0);
        auto v60e = run_slide(dir, 10, 0.5f, 30, 0);
        auto v60o = run_slide(dir, 10, 0.5f, 30, 1);
        for (int f = 0; f < 15; ++f) {
            CHECK(v60e[2 * f] == v30[f], "dir=%u 60e f=%d: %d != %d", dir, f, v60e[2 * f], v30[f]);
            CHECK(v60o[2 * f + 1] == v30[f], "dir=%u 60o f=%d: %d != %d", dir, f, v60o[2 * f + 1], v30[f]);
        }
    }
    if (g_fail)
        return 1;
    std::printf("HUDSLIDE60: OK (real lifted FUN_1803f6660 slide-in/out exact at 30 Hz instants, even+odd phase)\n");
    return 0;
}
