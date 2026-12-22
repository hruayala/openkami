// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: player heading approach (FUN_1803b2620 via FUN_1802da510 via FUN_18013f2e0)
// Links the REAL readable, hand-written, and lifted functions directly and verifies that with F6Tables applied
// (2 - (2 - f)^s for 0x1807A82C0..0x1807A8337), 60 Hz matches 30 Hz on every 30 Hz instant within 1e-4 rad,
// while Capcom's raw sqrt(f) (ours=0) fails with a large glide error.
//
// F6UNIT_LINK: src/main/readable/misc_1803b0000_1803c0000.cpp src/main/game/ObjectSpawn.cpp src/main/lifted/180130000_180140000.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>

extern "C" float FUN_1803b2620(long long param_1);
extern float FUN_1802da510(float target, float current, float rate);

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

static void run_turn(float step, int ours, int frames30, float start_yaw, float target_yaw, float *out_yaws)
{
    f6u::reset_globals();
    alignas(16) unsigned char player[0x1400];
    alignas(16) float pos[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    std::memset(player, 0, sizeof(player));
    *reinterpret_cast<unsigned char *>(player + 0xe36) = 1;
    *reinterpret_cast<uint32_t *>(player + 0x1014) = 2; // normal ground
    *reinterpret_cast<float *>(player + 0xb4) = start_yaw;
    *reinterpret_cast<float *>(player + 0xe48) = 0.6f * step;
    *reinterpret_cast<void **>(player + 0xa8) = pos;

    f6u::ref<uint8_t>(0x180b664dcull) = 0;
    f6u::ref<uint8_t>(0x180b6b129ull) = 1;
    f6u::ref<float>(0x180b6b134ull) = target_yaw;

    int sub = (step == 1.0f) ? 1 : 2;
    for (int f = 0; f < frames30; ++f) {
        for (int k = 0; k < sub; ++k) {
            int tick = f * sub + k;
            f6u::set_clock(step, tick, 0, false);
            f6u::apply_tables(step, ours);
            FUN_1803b2620(reinterpret_cast<long long>(player));
        }
        out_yaws[f] = *reinterpret_cast<float *>(player + 0xb4);
    }
}

int main()
{
    constexpr int N = 30;
    const struct { float start, target; const char *name; } cases[] = {
        { 0.0f,  1.5707963f, "0 -> +pi/2" },
        { 2.8f, -2.7f,       "wrap +2.8 -> -2.7" },
        {-2.9f,  2.5f,       "wrap -2.9 -> +2.5" },
        { 0.2f, -1.8f,       "0.2 -> -1.8" },
    };

    float max_err_all = 0.0f;
    for (const auto &c : cases) {
        float y30[N], y60[N], y60_bug[N];
        run_turn(1.0f, 0, N, c.start, c.target, y30);
        run_turn(0.5f, 1, N, c.start, c.target, y60);
        run_turn(0.5f, 0, N, c.start, c.target, y60_bug);

        float max_err = 0.0f, max_bug = 0.0f;
        for (int f = 0; f < N; ++f) {
            float e = std::fabs(wrap_diff(y60[f], y30[f]));
            float eb = std::fabs(wrap_diff(y60_bug[f], y30[f]));
            if (e > max_err) max_err = e;
            if (eb > max_bug) max_bug = eb;
        }
        if (max_err > max_err_all) max_err_all = max_err;
        CHECK(max_err < 1e-4f, "%s: max err %.6f rad >= 1e-4 (f0: 30=%.5f 60=%.5f)",
              c.name, max_err, y30[0], y60[0]);
        CHECK(max_bug > 0.05f, "%s: negative control (Capcom sqrt) failed to diverge (max=%.6f)",
              c.name, max_bug);
    }

    // Also verify every approach table pair in 0x1807A82C0..0x1807A8337 via real FUN_1802da510
    f6u::reset_globals();
    f6u::apply_tables(0.5f, 1);
    const float *tbl = reinterpret_cast<const float *>(f6u::ptr(0x1807a82c0ull));
    int checked_pairs = 0;
    for (int i = 0; i < 30; i += 2) {
        float k60 = tbl[i] - 1.0f;
        float k30 = tbl[i + 1] - 1.0f;
        if (k30 <= 0.0f || k30 >= 1.0f) continue;
        float a30 = FUN_1802da510(1.2f, 0.0f, k30);
        float a60 = FUN_1802da510(1.2f, 0.0f, k60);
        a60 = FUN_1802da510(1.2f, a60, k60);
        float e = std::fabs(wrap_diff(a60, a30));
        CHECK(e < 1e-4f, "table pair +%d (k30=%.4f k60=%.4f): err %.6f rad", i, k30, k60, e);
        ++checked_pairs;
    }
    CHECK(checked_pairs >= 10, "expected >=10 approach table pairs, got %d", checked_pairs);

    if (g_fail)
        return 1;
    std::printf("TURN60: OK (real FUN_1803b2620->FUN_1802da510->FUN_18013f2e0, max_err=%.2e rad < 1e-4, %d AC45 table pairs, negative control caught)\n",
                max_err_all, checked_pairs);
    return 0;
}
