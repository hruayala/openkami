// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: B7 camera shake updater via REAL FUN_180476030 (CameraFrame.cpp) + FUN_18013f2e0.
//
// F6UNIT_LINK: src/main/game/CameraFrame.cpp src/main/lifted/180130000_180140000.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>

struct cCamera;
extern void FUN_180476030(cCamera *camera);

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

static float wrap_diff(float a, float b)
{
    float d = a - b;
    constexpr float PI = 3.14159265358979323846f;
    while (d > PI) d -= 2.0f * PI;
    while (d < -PI) d += 2.0f * PI;
    return d;
}

int main()
{
    auto run_shake = [](float step, float amp0, float freq, float damp, uint8_t dur,
                        float *out_amp, float *out_phase, uint8_t *out_cnt) {
        f6u::reset_globals();
        alignas(16) unsigned char cam[0x400];
        std::memset(cam, 0, sizeof(cam));
        // Channel 1 (+0x1e8..+0x1f8) and Channel 2 (+0x1d4..+0x1e4)
        *reinterpret_cast<float *>(cam + 0x1e8) = amp0;
        *reinterpret_cast<float *>(cam + 0x1ec) = freq;
        *reinterpret_cast<float *>(cam + 0x1f0) = damp;
        *reinterpret_cast<float *>(cam + 0x1f4) = 0.0f;
        *reinterpret_cast<uint8_t *>(cam + 0x1f8) = dur;

        *reinterpret_cast<float *>(cam + 0x1d4) = amp0 * 0.5f;
        *reinterpret_cast<float *>(cam + 0x1d8) = freq * 1.5f;
        *reinterpret_cast<float *>(cam + 0x1dc) = damp;
        *reinterpret_cast<float *>(cam + 0x1e0) = 0.0f;
        *reinterpret_cast<uint8_t *>(cam + 0x1e4) = dur;

        int sub = (step == 1.0f) ? 1 : 2;
        for (int f = 0; f < dur + 2; ++f) {
            for (int k = 0; k < sub; ++k) {
                f6u::set_clock(step, f * sub + k, 0);
                FUN_180476030(reinterpret_cast<cCamera *>(cam));
            }
            out_amp[f] = *reinterpret_cast<float *>(cam + 0x1e8);
            out_phase[f] = *reinterpret_cast<float *>(cam + 0x1f4);
            out_cnt[f] = *reinterpret_cast<uint8_t *>(cam + 0x1f8);
        }
    };

    constexpr uint8_t DUR = 20;
    float a30[DUR + 2], a60[DUR + 2], p30[DUR + 2], p60[DUR + 2];
    uint8_t c30[DUR + 2], c60[DUR + 2];
    run_shake(1.0f, 10.0f, 0.85f, 0.90f, DUR, a30, p30, c30);
    run_shake(0.5f, 10.0f, 0.85f, 0.90f, DUR, a60, p60, c60);

    for (int f = 0; f < DUR + 2; ++f) {
        CHECK(c60[f] == c30[f], "shake count f=%d: 60=%u != 30=%u", f, c60[f], c30[f]);
        CHECK(std::fabs(a60[f] - a30[f]) < 1e-4f, "shake amp f=%d: 60=%.5f != 30=%.5f", f, a60[f], a30[f]);
        CHECK(std::fabs(wrap_diff(p60[f], p30[f])) < 1e-4f, "shake phase f=%d: 60=%.5f != 30=%.5f", f, p60[f], p30[f]);
    }
    CHECK(c30[DUR - 1] == 0 && c60[DUR - 1] == 0, "shake did not finish on exact frame DUR");

    if (g_fail)
        return 1;
    std::printf("SHAKEFORMS: OK (real FUN_180476030->FUN_18013f2e0: amp/phase/count exact at every 30 Hz instant)\n");
    return 0;
}
