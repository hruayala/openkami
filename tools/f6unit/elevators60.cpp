// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: elevators & moving platforms via REAL compiled functions:
//   - Bird-castle elevator (cElevator 0x82e: lifted FUN_180489dd0 -> readable FUN_180489fe0)
//   - Standard cElevator (0x819: lifted FUN_180489dd0)
//   - cCarryObj water/ground carry approach (readable FUN_18033e190)
//
// F6UNIT_LINK: src/main/lifted/180480000_180490000.cpp src/main/readable/misc_180480000_180490000.cpp src/main/readable/misc_180330000_180340000.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>

extern "C" void FUN_180489dd0(void *self);
extern "C" float FUN_180489fe0(long long self);
extern "C" float FUN_18033e190(long long self);

static uint32_t g_elev_id = 0x82eu;
static uint32_t elev_get_id(void *) { return g_elev_id; }
static uint64_t g_elev_vtable[20] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    (uint64_t)&elev_get_id, // +0x60 (slot 12)
};

// Spy for FUN_18020f8a0 called by cCarryObj::FUN_18033e190: sets candidate target Y=100.0f
static float g_carry_target_y = 100.0f;
extern "C" void FUN_18020f8a0(long long self, uint32_t, float)
{
    float *pos = *reinterpret_cast<float **>(self + 0xa8);
    pos[1] = g_carry_target_y;
}

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

int main()
{
    // 1. Bird-castle elevator (cElevator 0x82e): 180 30 Hz frames (6.0 s) accelerating fall via REAL FUN_180489dd0->FUN_180489fe0
    auto run_bird_fall = [](float step, int frames30, float &out_v, float &out_drop) {
        f6u::reset_globals();
        g_elev_id = 0x82eu;
        alignas(16) unsigned char elev[0x1200];
        alignas(16) float pos[4] = {0.0f, 2000.0f, 0.0f, 1.0f};
        std::memset(elev, 0, sizeof(elev));
        *reinterpret_cast<uint64_t **>(elev) = g_elev_vtable;
        *reinterpret_cast<void **>(elev + 0xa8) = pos;
        *reinterpret_cast<uint32_t *>(elev + 0x1078) = 2;      // moving down
        *reinterpret_cast<float *>(elev + 0x10b0) = -10000.0f; // lower stop
        *reinterpret_cast<float *>(elev + 0x10ac) = 10000.0f;  // upper stop
        *reinterpret_cast<uint8_t *>(elev + 0x10a5) = 0;       // phase 0 -> initializes v=3.0f, phase=1

        int sub = (step == 1.0f) ? 1 : 2;
        for (int t = 0; t < frames30 * sub; ++t) {
            f6u::set_clock(step, t, 0);
            FUN_180489dd0(elev);
        }
        out_v = *reinterpret_cast<float *>(elev + 0x1080);
        out_drop = 2000.0f - pos[1];
    };
    float v30 = 0, v60 = 0, d30 = 0, d60 = 0;
    run_bird_fall(1.0f, 180, v30, d30);
    run_bird_fall(0.5f, 180, v60, d60);
    CHECK(std::fabs(v30 - v60) < 0.03f, "bird elevator final speed v30=%.4f v60=%.4f", v30, v60);
    CHECK(std::fabs(d30 - d60) / d30 < 0.01f, "bird elevator 6s drop d30=%.2f d60=%.2f", d30, d60);

    // 2. Bird-castle elevator pause (5 frames) + braking decel (-0.1/frame) via REAL FUN_180489fe0
    auto run_bird_brake = [](float step, float &out_v, int &out_pause_30f) {
        f6u::reset_globals();
        alignas(16) unsigned char elev[0x1200];
        std::memset(elev, 0, sizeof(elev));
        *reinterpret_cast<uint8_t *>(elev + 0x10a5) = 2; // enter pause
        *reinterpret_cast<float *>(elev + 0x1080) = 6.6f;
        int sub = (step == 1.0f) ? 1 : 2;
        out_pause_30f = -1;
        for (int t = 0; t < 30 * sub; ++t) {
            f6u::set_clock(step, t, 0);
            FUN_180489fe0(reinterpret_cast<long long>(elev));
            if (out_pause_30f < 0 && *reinterpret_cast<uint8_t *>(elev + 0x10a5) == 4)
                out_pause_30f = t / sub;
        }
        out_v = *reinterpret_cast<float *>(elev + 0x1080);
    };
    float bv30 = 0, bv60 = 0;
    int p30 = 0, p60 = 0;
    run_bird_brake(1.0f, bv30, p30);
    run_bird_brake(0.5f, bv60, p60);
    CHECK(p30 == p60 && p30 == 5, "bird elevator pause frames p30=%d p60=%d (expect 5)", p30, p60);
    CHECK(std::fabs(bv30 - bv60) < 0.06f, "bird elevator brake speed bv30=%.4f bv60=%.4f", bv30, bv60);

    // 3. Standard cElevator (0x819): constant speed 2.5/frame upward via REAL FUN_180489dd0
    auto run_std_elev = [](float step, int frames30) {
        f6u::reset_globals();
        g_elev_id = 0x819u;
        alignas(16) unsigned char elev[0x1200];
        alignas(16) float pos[4] = {0.0f, 0.0f, 0.0f, 1.0f};
        std::memset(elev, 0, sizeof(elev));
        *reinterpret_cast<uint64_t **>(elev) = g_elev_vtable;
        *reinterpret_cast<void **>(elev + 0xa8) = pos;
        *reinterpret_cast<uint32_t *>(elev + 0x1078) = 1; // up
        *reinterpret_cast<float *>(elev + 0x10b0) = -10000.0f;
        *reinterpret_cast<float *>(elev + 0x10ac) = 10000.0f;
        int sub = (step == 1.0f) ? 1 : 2;
        for (int t = 0; t < frames30 * sub; ++t) {
            f6u::set_clock(step, t, 0);
            FUN_180489dd0(elev);
        }
        return pos[1];
    };
    float sy30 = run_std_elev(1.0f, 100);
    float sy60 = run_std_elev(0.5f, 100);
    CHECK(std::fabs(sy30 - 250.0f) < 1e-3f && std::fabs(sy60 - sy30) < 1e-3f,
          "std elevator 100f rise sy30=%.3f sy60=%.3f", sy30, sy60);

    // 4. cCarryObj approach (FUN_18033e190): 0.08/frame approach exact at every 30 Hz instant
    auto run_carry = [](float step, float *out_y) {
        f6u::reset_globals();
        alignas(16) unsigned char obj[0x1300];
        alignas(16) float pos[4] = {0.0f, 0.0f, 0.0f, 1.0f};
        std::memset(obj, 0, sizeof(obj));
        *reinterpret_cast<void **>(obj + 0xa8) = pos;
        int sub = (step == 1.0f) ? 1 : 2;
        for (int f = 0; f < 30; ++f) {
            for (int k = 0; k < sub; ++k) {
                f6u::set_clock(step, f * sub + k, 0);
                FUN_18033e190(reinterpret_cast<long long>(obj));
            }
            out_y[f] = pos[1];
        }
    };
    float cy30[30], cy60[30];
    run_carry(1.0f, cy30);
    run_carry(0.5f, cy60);
    for (int f = 0; f < 30; ++f) {
        CHECK(std::fabs(cy60[f] - cy30[f]) < 1e-3f, "cCarryObj FUN_18033e190 f=%d: 30=%.4f 60=%.4f", f, cy30[f], cy60[f]);
    }

    if (g_fail)
        return 1;
    std::printf("ELEVATORS60: OK (real FUN_180489dd0->FUN_180489fe0 bird=%.1f/%.1f std=%.1f/%.1f, cCarryObj FUN_18033e190 exact)\n",
                d30, d60, sy30, sy60);
    return 0;
}
