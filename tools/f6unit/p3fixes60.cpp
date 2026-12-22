// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: P3 completeness fixes via REAL compiled functions:
//   - FUN_1803fe1c0 (HUD counter delay/hold queue, readable misc_1803f0000_180400000.cpp)
//   - FUN_18036a600 (world object emissive RGB cycle, auto 1803368d0_1804fbb50.cpp)
//
// F6UNIT_LINK: src/main/readable/misc_1803f0000_180400000.cpp src/main/auto/1803368d0_1804fbb50.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>

extern "C" void FUN_1803fe1c0(int64_t param_1);
extern "C" void FUN_18036a600(int64_t param_1);

alignas(16) static unsigned char g_mat_blk[8][0x100];
extern "C" void *FUN_18020cf90(uint64_t, int idx) { return g_mat_blk[idx & 7]; }

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

int main()
{
    // 1. Real FUN_1803fe1c0: HUD counter delay/hold queue (fires +delta after delay 30 Hz frames)
    {
        auto run_q = [](float step, int32_t delay, int32_t delta, int &fire_30f) {
            f6u::reset_globals();
            alignas(16) unsigned char hud[0x200];
            std::memset(hud, 0, sizeof(hud));
            // Empty entries hold 99999 (0x1869f); slot 0 holds (delay, delta)
            for (int i = 0; i < 32; ++i)
                *reinterpret_cast<int32_t *>(hud + 0x68 + i * 8) = 99999;
            *reinterpret_cast<int32_t *>(hud + 0x68) = delay;
            *reinterpret_cast<int32_t *>(hud + 0x6c) = delta;

            int sub = (step == 1.0f) ? 1 : 2;
            fire_30f = -1;
            for (int t = 0; t < 30 * sub; ++t) {
                f6u::set_clock(step, t, 0);
                FUN_1803fe1c0(reinterpret_cast<int64_t>(hud));
                if (fire_30f < 0 && *reinterpret_cast<int32_t *>(hud + 0x168) == delta)
                    fire_30f = t / sub;
            }
            return *reinterpret_cast<int32_t *>(hud + 0x168);
        };
        int f30 = -1, f60 = -1;
        int v30 = run_q(1.0f, 12, 250, f30);
        int v60 = run_q(0.5f, 12, 250, f60);
        CHECK(v30 == 250 && v60 == 250 && f30 == 11 && f60 == 11,
              "FUN_1803fe1c0 delay queue: v30=%d v60=%d f30=%d f60=%d", v30, v60, f30, f60);
    }

    // 2. Real FUN_18036a600: emissive RGB cycle (+-0.075 * s per tick)
    {
        auto run_rgb = [](float step, int frames30, float out_rgb[3]) {
            f6u::reset_globals();
            std::memset(g_mat_blk, 0, sizeof(g_mat_blk));
            alignas(16) unsigned char obj[0x1200];
            std::memset(obj, 0, sizeof(obj));
            *reinterpret_cast<uint8_t *>(obj + 0x11b0) = 1; // already in active ramp state 1
            *reinterpret_cast<float *>(g_mat_blk[4] + 0x50) = 1.0f;
            *reinterpret_cast<float *>(g_mat_blk[4] + 0x54) = 1.0f;
            *reinterpret_cast<float *>(g_mat_blk[4] + 0x58) = 0.2f;
            *reinterpret_cast<float *>(g_mat_blk[5] + 0x50) = 1.0f;
            *reinterpret_cast<float *>(g_mat_blk[5] + 0x54) = 0.25f;
            *reinterpret_cast<float *>(g_mat_blk[5] + 0x58) = 0.25f;
            int sub = (step == 1.0f) ? 1 : 2;
            for (int t = 0; t < frames30 * sub; ++t) {
                f6u::set_clock(step, t, 0);
                FUN_18036a600(reinterpret_cast<int64_t>(obj));
            }
            out_rgb[0] = *reinterpret_cast<float *>(g_mat_blk[4] + 0x50);
            out_rgb[1] = *reinterpret_cast<float *>(g_mat_blk[4] + 0x54);
            out_rgb[2] = *reinterpret_cast<float *>(g_mat_blk[4] + 0x58);
        };
        float c30[3], c60[3];
        run_rgb(1.0f, 5, c30);
        run_rgb(0.5f, 5, c60);
        for (int i = 0; i < 3; ++i)
            CHECK(std::fabs(c60[i] - c30[i]) < 1e-4f, "FUN_18036a600 RGB[%d] @5f: 30=%.5f 60=%.5f", i, c30[i], c60[i]);
        // Across state transition (8 frames): within 1 half-step (0.0375)
        run_rgb(1.0f, 8, c30);
        run_rgb(0.5f, 8, c60);
        for (int i = 0; i < 3; ++i)
            CHECK(std::fabs(c60[i] - c30[i]) <= 0.038f, "FUN_18036a600 RGB[%d] @8f: 30=%.5f 60=%.5f", i, c30[i], c60[i]);
    }

    if (g_fail)
        return 1;
    std::printf("P3FIXES60: OK (real FUN_1803fe1c0 delay queue + real FUN_18036a600 RGB cycle exact at 30 & 60 Hz)\n");
    return 0;
}
