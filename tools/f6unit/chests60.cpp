// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: chest opening effects & fade via REAL FUN_1801950d0, F6Esp.h, and cKiType018 (0x1803698a0).
// Links the real compiled espEmitter (misc_180190000_1801a0000.cpp) and bird-castle red chest (cKiType018.cpp) directly.
//
// F6UNIT_LINK: src/main/readable/misc_180190000_1801a0000.cpp src/main/readable/cKiType018.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef short s16;
typedef int s32;
typedef long long s64;

namespace ext {
extern u8 DAT_180b6ac20[];
extern u8 DAT_180b6ac38[];
extern u8 DAT_180b6ac40[];
extern u8 DAT_180b6ac45[];
extern u8 DAT_180799b50[];
}

#define OPENKAMI_F6 1
#include "game/F6Rd.h"

extern "C" uint32_t FUN_1801950d0(long long param_1);
extern "C" void FUN_1803698a0(long long *param_1);

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

static float call_real_emitter_reload(uint8_t per, int16_t lim, uint16_t em_life, float em_elapsed, float step, uint32_t rec_f1 = 0)
{
    f6u::reset_globals();
    f6u::set_clock(step, 0, 0); // tick 0 is a 30 Hz instant so multi-frame emitters also run
    alignas(16) unsigned char em[0x280];
    alignas(16) unsigned char rec[0x300];
    std::memset(em, 0, sizeof(em));
    std::memset(rec, 0, sizeof(rec));
    *reinterpret_cast<uint32_t *>(rec + 0x04) = rec_f1;
    *reinterpret_cast<int16_t *>(rec + 0x0c) = lim;
    *reinterpret_cast<uint8_t *>(rec + 0xbc) = 1;
    *reinterpret_cast<uint8_t *>(rec + 0xbd) = per;
    *reinterpret_cast<void **>(em + 0x110) = rec;
    *reinterpret_cast<float *>(em + 0x19c) = 0.0f;
    *reinterpret_cast<float *>(em + 0x1a0) = 1.0f;
    *reinterpret_cast<uint16_t *>(em + 0x244) = em_life;
    *reinterpret_cast<float *>(em + 0x248) = em_elapsed;

    uint32_t spawned = FUN_1801950d0(reinterpret_cast<long long>(em));
    CHECK(spawned == 1, "expected 1 spawn on initial trigger, got %u", spawned);
    return *reinterpret_cast<float *>(em + 0x19c);
}

int main()
{
    f6u::reset_globals();

    // 1. Real F6EstBlockHasOneFrame / F6EstBlockAllOneFrame on synthetic 0x2f0-stride EST buffers
    u8 est[0x10 + 3 * 0x2f0];
    std::memset(est, 0, sizeof(est));
    *(u32 *)(est + 0) = 0x00545345u;
    *(u32 *)(est + 4) = 2;
    *(s16 *)(est + 0x10 + 0x0c) = 60;
    *(s16 *)(est + 0x10 + 0x2f0 + 0x0c) = 30;
    CHECK(!F6EstBlockHasOneFrame(est), "multi-frame EST (60,30) must be false");
    *(s16 *)(est + 0x10 + 0x2f0 + 0x0c) = 2;
    CHECK(F6EstBlockHasOneFrame(est), "mixed EST (60,2) must be true");
    CHECK(!F6EstBlockAllOneFrame(est), "mixed EST all-1f must be false");
    *(s16 *)(est + 0x10 + 0x0c) = 1;
    CHECK(F6EstBlockAllOneFrame(est), "all-1f EST (1,2) must be true");
    *(u32 *)(est + 0x10 + 0x2f0 + 0x04) = (1u << 26);
    CHECK(!F6EstBlockAllOneFrame(est), "no-expire bit 26 must exclude record from 1f");

    // 2. Real FUN_1801950d0 reload values at 60 Hz (s=0.5) and 30 Hz (s=1.0)
    CHECK(std::fabs(call_real_emitter_reload(0, 1, 0, 0.0f, 0.5f) - 0.5f) < 1e-6f, "lim=1, per=0 -> 0.5");
    CHECK(std::fabs(call_real_emitter_reload(1, 2, 0, 0.0f, 0.5f) - 0.5f) < 1e-6f, "lim=2, per=1 -> 0.5");
    CHECK(std::fabs(call_real_emitter_reload(2, 2, 0, 0.0f, 0.5f) - 1.0f) < 1e-6f, "lim=2, per=2 -> 1.0");
    CHECK(std::fabs(call_real_emitter_reload(1, 60, 0, 0.0f, 0.5f) - 1.0f) < 1e-6f, "lim=60, per=1 -> 1.0 (30 Hz)");
    CHECK(std::fabs(call_real_emitter_reload(1, 60, 10, 8.0f, 0.5f) - 0.5f) < 1e-6f, "clamped rem_life=2 -> 0.5");
    CHECK(std::fabs(call_real_emitter_reload(1, 2, 0, 0.0f, 0.5f, 1u << 26) - 1.0f) < 1e-6f, "no-expire lim=2 -> 1.0");
    CHECK(std::fabs(call_real_emitter_reload(1, 2, 0, 0.0f, 1.0f) - 1.0f) < 1e-6f, "30 Hz identity -> 1.0");

    // 3. Real bird-castle red chest fade (cKiType018 FUN_1803698a0, state 2 -> 3 -> 4, +0xd2c -= F6RK(0.1f))
    auto run_chest_fade = [](float step, float *out_alpha, int &out_state_end) {
        f6u::reset_globals();
        alignas(16) unsigned char chest[0x1200];
        std::memset(chest, 0, sizeof(chest));
        *reinterpret_cast<unsigned char *>(chest + 0xe36) = 2; // enter fade
        *reinterpret_cast<float *>(chest + 0xd2c) = 1.0f;
        int sub = (step == 1.0f) ? 1 : 2;
        for (int f = 0; f < 12; ++f) {
            for (int k = 0; k < sub; ++k) {
                f6u::set_clock(step, f * sub + k, 0);
                FUN_1803698a0(reinterpret_cast<long long *>(chest));
            }
            out_alpha[f] = *reinterpret_cast<float *>(chest + 0xd2c);
        }
        out_state_end = *reinterpret_cast<unsigned char *>(chest + 0xe36);
    };
    float a30[12], a60[12];
    int st30 = 0, st60 = 0;
    run_chest_fade(1.0f, a30, st30);
    run_chest_fade(0.5f, a60, st60);
    CHECK(st30 == 4 && st60 == 4, "chest fade final state st30=%d st60=%d (expect 4)", st30, st60);
    for (int f = 0; f < 12; ++f) {
        CHECK(std::fabs(a60[f] - a30[f]) < 1e-5f, "cKiType018 fade f=%d: a30=%.6f a60=%.6f", f, a30[f], a60[f]);
    }

    if (g_fail)
        return 1;
    std::printf("CHESTS60: OK (real FUN_1801950d0 + F6Esp.h + cKiType018 FUN_1803698a0 fade exact at 30 Hz instants)\n");
    return 0;
}
