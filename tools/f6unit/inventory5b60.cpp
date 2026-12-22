// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: Batch 5B weapons_brush (wp12 spin + lifetime via REAL lifted FUN_18038cf10 + FUN_18013f2e0).
//
// F6UNIT_LINK: src/main/lifted/180380000_180390000.cpp src/main/lifted/180130000_180140000.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>

extern "C" void FUN_18038cf10(void *self);

alignas(16) static unsigned char g_wp12_part[0x200];
extern "C" void *FUN_18020cfd0(void *, uint32_t) { return g_wp12_part; }
static uint32_t wp12_get_id(void *) { return 0x612u; }
static uint64_t g_wp12_vtbl[20] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (uint64_t)&wp12_get_id };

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
    auto run_wp12 = [](float step, int frames30, float &out_spin, int16_t &out_life, int16_t &out_sub) {
        f6u::reset_globals();
        std::memset(g_wp12_part, 0, sizeof(g_wp12_part));
        alignas(16) unsigned char wp[0x1200];
        alignas(16) float pos[4] = {0.0f, 500.0f, 0.0f, 1.0f};
        std::memset(wp, 0, sizeof(wp));
        *reinterpret_cast<uint64_t **>(wp) = g_wp12_vtbl;
        *reinterpret_cast<void **>(wp + 0xa8) = pos;
        *reinterpret_cast<uint8_t *>(wp + 0xe36) = 1; // flight/spin state
        *reinterpret_cast<int16_t *>(wp + 0xe3c) = 40;
        *reinterpret_cast<int16_t *>(wp + 0xe3e) = 50;
        *reinterpret_cast<float *>(wp + 0xe50) = 0.0f;
        *reinterpret_cast<float *>(wp + 0x107c) = 0.0f;

        int sub = (step == 1.0f) ? 1 : 2;
        for (int t = 0; t < frames30 * sub; ++t) {
            f6u::set_clock(step, t, 0);
            FUN_18038cf10(wp);
        }
        out_spin = *reinterpret_cast<float *>(wp + 0x107c);
        out_life = *reinterpret_cast<int16_t *>(wp + 0xe3c);
        out_sub = *reinterpret_cast<int16_t *>(wp + 0xe3e);
    };

    float sp30 = 0, sp60 = 0;
    int16_t l30 = 0, l60 = 0, s30 = 0, s60 = 0;
    run_wp12(1.0f, 30, sp30, l30, s30);
    run_wp12(0.5f, 30, sp60, l60, s60);
    CHECK(l30 == 10 && l60 == 10, "wp12 lifetime 30=%d 60=%d (expect 10)", l30, l60);
    CHECK(s30 == 20 && s60 == 20, "wp12 sub-timer 30=%d 60=%d (expect 20)", s30, s60);
    CHECK(std::fabs(wrap_diff(sp60, sp30)) < 1e-4f, "wp12 spin 30=%.5f 60=%.5f", sp30, sp60);

    if (g_fail)
        return 1;
    std::printf("INVENTORY5B60: OK (real lifted wp12 FUN_18038cf10->FUN_18013f2e0: spin + lifetime + sub-timer exact)\n");
    return 0;
}
