// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: slashed pot piece physics via REAL lifted shadow FUN_18020ae00.
// Verifies gravity, horizontal drag, bounce attenuation, and settle state at 30 Hz vs 60 Hz (B6).
//
// F6UNIT_LINK: src/main/lifted_shadow/180200000_180210000.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>

extern "C" void FUN_18020ae00(void *self);

alignas(16) static unsigned char g_part_buf[0x200];
extern "C" void *FUN_18020cfd0(void *, uint8_t) { return g_part_buf; }

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

struct PotRes {
    float x, y, vx, vy;
    int settle_30f;
};

static PotRes run_real_pot(float step, int max30)
{
    f6u::reset_globals();
    alignas(16) unsigned char obj[0x1200];
    alignas(16) float owner_pos[4] = {0.0f, 10.0f, 0.0f, 1.0f}; // floor = 10 - 10 = 0.0f
    std::memset(obj, 0, sizeof(obj));
    std::memset(g_part_buf, 0, sizeof(g_part_buf));

    *reinterpret_cast<void **>(obj + 0xa8) = owner_pos;
    *reinterpret_cast<uint8_t *>(obj + 0xd76) = 1;  // 1 break piece
    *reinterpret_cast<uint8_t *>(obj + 0x1134) = 1; // state 1 -> initializes +0x1144=60 and runs state 2 physics

    *reinterpret_cast<float *>(g_part_buf + 0x80) = 0.0f;
    *reinterpret_cast<float *>(g_part_buf + 0x84) = 20.0f;
    *reinterpret_cast<float *>(g_part_buf + 0x88) = 0.0f;
    *reinterpret_cast<float *>(g_part_buf + 0xc0) = 4.0f;
    *reinterpret_cast<float *>(g_part_buf + 0xc4) = 6.0f;
    *reinterpret_cast<float *>(g_part_buf + 0xc8) = 2.0f;

    int sub = (step == 1.0f) ? 1 : 2;
    PotRes r{0, 0, 0, 0, -1};
    for (int t = 0; t < max30 * sub; ++t) {
        f6u::set_clock(step, t, 0);
        FUN_18020ae00(obj);
        if (r.settle_30f < 0 && *reinterpret_cast<uint8_t *>(obj + 0x1134) >= 3)
            r.settle_30f = t / sub;
    }
    r.x = *reinterpret_cast<float *>(g_part_buf + 0x80);
    r.y = *reinterpret_cast<float *>(g_part_buf + 0x84);
    r.vx = *reinterpret_cast<float *>(g_part_buf + 0xc0);
    r.vy = *reinterpret_cast<float *>(g_part_buf + 0xc4);
    return r;
}

int main()
{
    auto p30 = run_real_pot(1.0f, 60);
    auto p60 = run_real_pot(0.5f, 60);
    CHECK(p30.settle_30f > 0 && p60.settle_30f > 0, "pot piece did not settle (30=%d 60=%d)", p30.settle_30f, p60.settle_30f);
    CHECK(std::abs(p30.settle_30f - p60.settle_30f) <= 2,
          "pot piece settle time 30=%df 60=%df", p30.settle_30f, p60.settle_30f);
    CHECK(std::fabs(p30.x - p60.x) / (std::fabs(p30.x) + 1.0f) < 0.05f,
          "pot piece travel x 30=%.2f 60=%.2f", p30.x, p60.x);

    if (g_fail)
        return 1;
    std::printf("BRUSHPOT60: OK (real FUN_18020ae00 pot piece: settle=%df/%df, x=%.1f/%.1f)\n",
                p30.settle_30f, p60.settle_30f, p30.x, p60.x);
    return 0;
}
