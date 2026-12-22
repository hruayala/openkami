// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: unreached weapon/projectile damping & spin via REAL FUN_180389a30 + FUN_18013f2e0.
//
// F6UNIT_LINK: src/main/readable/misc_180380000_180390000.cpp src/main/lifted/180130000_180140000.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>

extern "C" float FUN_180389a30(int64_t *param_1);

// Deterministic spy for FUN_1801bd580() (returns 1.0f so spin rate is exact 16 deg * s)
extern "C" float FUN_1801bd580() { return 1.0f; }

static float wrap_diff(float a, float b)
{
    float d = a - b;
    constexpr float PI = 3.14159265358979323846f;
    while (d > PI) d -= 2.0f * PI;
    while (d < -PI) d += 2.0f * PI;
    return d;
}

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

int main()
{
    auto run_proj = [](float step, int frames30, float &out_spd, float &out_yaw) {
        f6u::reset_globals();
        alignas(16) unsigned char proj[0x1000];
        alignas(16) float pos[4] = {0.0f, 100.0f, 0.0f, 1.0f};
        std::memset(proj, 0, sizeof(proj));
        *reinterpret_cast<void **>(proj + 0xa8) = pos;        // param_1[0x15]
        *reinterpret_cast<uint8_t *>(proj + 0xe36) = 1;       // active
        *reinterpret_cast<float *>(proj + 0xe18) = 10.0f;     // param_1[0x1c3] speed damped by F6RPow(0.9f)
        *reinterpret_cast<float *>(proj + 0xb0) = 0.0f;       // param_1[0x16] yaw
        *reinterpret_cast<float *>(proj + 0xe50) = -1000.0f;  // param_1[0x1ca] floor
        *reinterpret_cast<float *>(proj + 0xe54) = 0.0f;

        int sub = (step == 1.0f) ? 1 : 2;
        for (int t = 0; t < frames30 * sub; ++t) {
            f6u::set_clock(step, t, 0);
            FUN_180389a30(reinterpret_cast<int64_t *>(proj));
        }
        out_spd = *reinterpret_cast<float *>(proj + 0xe18);
        out_yaw = *reinterpret_cast<float *>(proj + 0xb0);
    };

    float s30 = 0, s60 = 0, y30 = 0, y60 = 0;
    run_proj(1.0f, 20, s30, y30);
    run_proj(0.5f, 20, s60, y60);
    CHECK(std::fabs(s60 - s30) < 1e-4f, "FUN_180389a30 speed damping 30=%.5f 60=%.5f", s30, s60);
    CHECK(std::fabs(wrap_diff(y60, y30)) < 1e-4f, "FUN_180389a30 spin yaw 30=%.5f 60=%.5f", y30, y60);

    if (g_fail)
        return 1;
    std::printf("UNREACHED60: OK (real FUN_180389a30->FUN_18013f2e0: speed damping %.4f/%.4f + spin yaw exact)\n", s30, s60);
    return 0;
}
