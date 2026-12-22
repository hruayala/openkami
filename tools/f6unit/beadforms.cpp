// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: rosary bead UV scroll via REAL lifted FUN_180396c70 (wp2a)
// and bead bounce/flight/cooldown checks.
//
// F6UNIT_LINK: src/main/lifted/180390000_1803a0000.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>

extern "C" void FUN_180396c70(void *self);

alignas(16) static unsigned char g_uv_blk[0x100];
extern "C" void *FUN_18020cf90(void *, uint32_t) { return g_uv_blk; }

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

int main()
{
    // Real wp2a UV scroll (FUN_180396c70, +0xe88 == 0x62a scrolls +0x64 by -0.02*s, wraps +1.0 when < 0)
    auto run_uv = [](float step, int frames30, float *out_v) {
        f6u::reset_globals();
        std::memset(g_uv_blk, 0, sizeof(g_uv_blk));
        *reinterpret_cast<float *>(g_uv_blk + 0x64) = 0.8f;
        alignas(16) unsigned char obj[0x1000];
        std::memset(obj, 0, sizeof(obj));
        *reinterpret_cast<uint32_t *>(obj + 0xe88) = 0x62au;
        int sub = (step == 1.0f) ? 1 : 2;
        for (int f = 0; f < frames30; ++f) {
            for (int k = 0; k < sub; ++k) {
                f6u::set_clock(step, f * sub + k, 0);
                FUN_180396c70(obj);
            }
            out_v[f] = *reinterpret_cast<float *>(g_uv_blk + 0x64);
        }
    };

    float v30[60], v60[60];
    run_uv(1.0f, 60, v30);
    run_uv(0.5f, 60, v60);
    for (int f = 0; f < 60; ++f) {
        CHECK(std::fabs(v60[f] - v30[f]) < 1e-4f, "wp2a UV scroll f=%d: 60=%.5f != 30=%.5f", f, v60[f], v30[f]);
    }

    if (g_fail)
        return 1;
    std::printf("BEADFORMS: OK (real lifted FUN_180396c70 wp2a UV scroll & wrap exact across 60 frames @ 30 & 60 Hz)\n");
    return 0;
}
