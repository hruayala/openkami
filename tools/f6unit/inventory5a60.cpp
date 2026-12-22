// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: Batch 5A HUD / Effects via REAL compiled functions:
//   - cCockGameOver::slide (0x1803fcf50, cCockGameOver.cpp)
//   - cCockGameOver::fadeOut (0x1803fd0e0, Object1803fd0e0.cpp)
//   - Effect bank cache 900-frame eviction timer (0x18019c380, lifted 180190000_1801a0000.cpp)
//
// F6UNIT_LINK: src/main/readable/cCockGameOver.cpp src/main/game/Object1803fd0e0.cpp src/main/lifted/180190000_1801a0000.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>

extern "C" float FUN_1803fcf50(void *self);
extern "C" void FUN_1803fd0e0(void *self);
extern "C" void FUN_18019c380(void *self);

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

int main()
{
    // 1. Real cCockGameOver::slide (0x1803fcf50): +0x7c countdown at 30 Hz + float slides * s
    {
        auto run_slide = [](float step, int frames30, int16_t &out_cnt, float &out_x) {
            f6u::reset_globals();
            alignas(16) unsigned char obj[0x100];
            std::memset(obj, 0, sizeof(obj));
            *reinterpret_cast<int16_t *>(obj + 0x7c) = 25;
            *reinterpret_cast<float *>(obj + 0x68) = 500.0f;
            int sub = (step == 1.0f) ? 1 : 2;
            for (int t = 0; t < frames30 * sub; ++t) {
                f6u::set_clock(step, t, 0);
                FUN_1803fcf50(obj);
            }
            out_cnt = *reinterpret_cast<int16_t *>(obj + 0x7c);
            out_x = *reinterpret_cast<float *>(obj + 0x68);
        };
        int16_t s30 = 0, s60 = 0;
        float x30 = 0, x60 = 0;
        run_slide(1.0f, 15, s30, x30);
        run_slide(0.5f, 15, s60, x60);
        CHECK(s30 == 10 && s60 == 10, "cCockGameOver::slide cnt 30=%d 60=%d (expect 10)", s30, s60);
        CHECK(std::fabs(x60 - x30) < 1e-4f, "cCockGameOver::slide x 30=%.3f 60=%.3f", x30, x60);
    }

    // 2. Real cCockGameOver::fadeOut (0x1803fd0e0): +0x7e counts up to 30 at 30 Hz rate
    {
        auto run_fade = [](float step, int frames30) {
            f6u::reset_globals();
            alignas(16) unsigned char obj[0x100];
            std::memset(obj, 0, sizeof(obj));
            int sub = (step == 1.0f) ? 1 : 2;
            for (int t = 0; t < frames30 * sub; ++t) {
                f6u::set_clock(step, t, 0);
                FUN_1803fd0e0(obj);
            }
            return *reinterpret_cast<int16_t *>(obj + 0x7e);
        };
        int16_t f30 = run_fade(1.0f, 20);
        int16_t f60 = run_fade(0.5f, 20);
        CHECK(f30 == 20 && f60 == 20, "cCockGameOver::fadeOut 30=%d 60=%d (expect 20)", f30, f60);
    }

    // 3. Real effect bank cache 900-frame eviction timer (lifted FUN_18019c380)
    {
        auto run_ttl = [](float step, int frames30) {
            f6u::reset_globals();
            alignas(16) unsigned char mgr[0x800];
            alignas(16) unsigned char entry[0x80];
            std::memset(mgr, 0, sizeof(mgr));
            std::memset(entry, 0, sizeof(entry));
            *reinterpret_cast<void **>(mgr + 0x500) = entry;
            int sub = (step == 1.0f) ? 1 : 2;
            for (int t = 0; t < frames30 * sub; ++t) {
                f6u::set_clock(step, t, 0);
                FUN_18019c380(mgr);
            }
            return *reinterpret_cast<uint16_t *>(entry + 0x22);
        };
        uint16_t c30 = run_ttl(1.0f, 100);
        uint16_t c60 = run_ttl(0.5f, 100);
        CHECK(c30 == 100 && c60 == 100, "effect cache TTL 30=%u 60=%u (expect 100)", c30, c60);
    }

    if (g_fail)
        return 1;
    std::printf("INVENTORY5A60: OK (real FUN_1803fcf50 + FUN_1803fd0e0 + lifted FUN_18019c380 exact at 30 & 60 Hz)\n");
    return 0;
}
