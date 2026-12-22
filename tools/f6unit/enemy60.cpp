// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: enemy attack countdown & hit-stop via REAL em00::FUN_180247670 (em00.cpp).
//
// F6UNIT_LINK: src/main/readable/em00.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>

extern "C" void FUN_180247670(int64_t *param_1);

alignas(16) static unsigned char g_fake_player[0x100];
alignas(16) static float g_player_pos[4] = {0, 0, 0, 1};
extern "C" void *FUN_1802dbac0()
{
    *reinterpret_cast<void **>(g_fake_player + 0xa8) = g_player_pos;
    return g_fake_player;
}

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

static void iat_vec_sub(float *a, float *out, float *b)
{
    out[0] = a[0] - b[0];
    out[1] = a[1] - b[1];
    out[2] = a[2] - b[2];
    out[3] = 0.0f;
}

static void em_noop(void *) {}
static uint64_t g_em_vtable[80];

int main()
{
    for (int i = 0; i < 80; ++i) g_em_vtable[i] = reinterpret_cast<uint64_t>(&em_noop);
    auto run_em = [](float step, float init_tmr, float rate, int frames30, int &trig_30f) {
        f6u::reset_globals();
        f6u::set_iat(0x180671248ull, reinterpret_cast<const void *>(&iat_vec_sub));
        alignas(16) unsigned char em[0x1600];
        alignas(16) float pos[4] = {100.0f, 0.0f, 0.0f, 1.0f};
        std::memset(em, 0, sizeof(em));
        *reinterpret_cast<uint64_t **>(em) = g_em_vtable;
        *reinterpret_cast<void **>(em + 0xa8) = pos;        // param_1[0x15]
        *reinterpret_cast<char *>(em + 0x12b9) = 1;         // active countdown state
        *reinterpret_cast<float *>(em + 0x12ac) = init_tmr; // countdown timer
        *reinterpret_cast<float *>(em + 0x1080) = rate;     // param_1[0x210] decrement rate
        *reinterpret_cast<int16_t *>(em + 0xe3c) = 200;
        *reinterpret_cast<int16_t *>(em + 0xe40) = 200;

        int sub = (step == 1.0f) ? 1 : 2;
        trig_30f = -1;
        for (int t = 0; t < frames30 * sub; ++t) {
            f6u::set_clock(step, t, 0);
            FUN_180247670(reinterpret_cast<int64_t *>(em));
            if (trig_30f < 0 && *reinterpret_cast<uint32_t *>(em + 0xe34) == 0x1d01u)
                trig_30f = t / sub;
        }
        return *reinterpret_cast<float *>(em + 0x12ac);
    };

    int t30 = -1, t60 = -1;
    run_em(1.0f, 30.0f, 1.5f, 25, t30);
    run_em(0.5f, 30.0f, 1.5f, 25, t60);
    CHECK(t30 == 19 && t60 == 19, "em00 attack countdown trigger frame: 30=%d 60=%d (expect 19)", t30, t60);

    if (g_fail)
        return 1;
    std::printf("ENEMY60: OK (real em00 FUN_180247670 attack timer triggers on exact 30 Hz frame %d @ 30 & 60 Hz)\n", t30);
    return 0;
}
