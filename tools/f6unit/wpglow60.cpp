// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: wp0d weapon glow pulse via REAL lifted FUN_180388fd0 + FUN_18013f2e0.
//
// F6UNIT_LINK: src/main/lifted/180380000_180390000.cpp src/main/lifted/180130000_180140000.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>
#include <vector>

extern "C" void FUN_180388fd0(void *self);

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

struct GlowTrace {
    std::vector<uint16_t> cnt;
    std::vector<float> scale;
    std::vector<float> col;
};

static GlowTrace run_wpglow(float step, int frames30)
{
    f6u::reset_globals();
    alignas(16) unsigned char wp[0x1200];
    alignas(16) unsigned char parent[0x200];
    alignas(16) float pos[4] = {0, 0, 0, 1};
    std::memset(wp, 0, sizeof(wp));
    std::memset(parent, 0, sizeof(parent));
    *reinterpret_cast<void **>(wp + 0xa8) = pos;
    *reinterpret_cast<uint8_t *>(wp + 0xe36) = 1; // active pulse state
    *reinterpret_cast<uint16_t *>(wp + 0xe3c) = 0;
    *reinterpret_cast<void **>(wp + 0x1098) = parent;

    int sub = (step == 1.0f) ? 1 : 2;
    GlowTrace tr;
    for (int t = 0; t < frames30 * sub; ++t) {
        f6u::set_clock(step, t, 0);
        FUN_180388fd0(wp);
        tr.cnt.push_back(*reinterpret_cast<uint16_t *>(wp + 0xe3c));
        tr.scale.push_back(*reinterpret_cast<float *>(wp + 0xc0));
        tr.col.push_back(*reinterpret_cast<float *>(wp + 0xd20));
    }
    return tr;
}

int main()
{
    auto g30 = run_wpglow(1.0f, 30);
    auto g60 = run_wpglow(0.5f, 30);
    int smooth_mid = 0;
    for (int f = 0; f < 30; ++f) {
        CHECK(g60.cnt[2 * f + 1] == g30.cnt[f], "wp0d +0xe3c f=%d: 60=%u != 30=%u", f, g60.cnt[2 * f + 1], g30.cnt[f]);
        // First tick of each 30 Hz period (F6LN30End()==0) matches 30 Hz value; second tick evaluates midpoint
        CHECK(std::fabs(g60.scale[2 * f] - g30.scale[f]) < 1e-4f,
              "wp0d scale f=%d: 60=%.5f != 30=%.5f", f, g60.scale[2 * f], g30.scale[f]);
        CHECK(std::fabs(g60.col[2 * f] - g30.col[f]) < 1e-4f,
              "wp0d col f=%d: 60=%.5f != 30=%.5f", f, g60.col[2 * f], g30.col[f]);
        if (std::fabs(g60.scale[2 * f + 1] - g60.scale[2 * f]) > 1e-4f)
            ++smooth_mid;
    }
    CHECK(smooth_mid >= 20, "wp0d must produce smooth 60 FPS half-steps (got %d)", smooth_mid);

    if (g_fail)
        return 1;
    std::printf("WPGLOW60: OK (real lifted FUN_180388fd0->FUN_18013f2e0: exact 30 Hz instants + %d smooth 60 FPS midpoints)\n",
                smooth_mid);
    return 0;
}
