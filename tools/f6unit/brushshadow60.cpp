// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: Brush Shadow dot (2,0x5c) & Bloom swirl (2,0x5d) via REAL FUN_1801950d0 + FUN_1801928f0.
// Links the real compiled espEmitter (misc_180190000_1801a0000.cpp) and espBase step (EspStep.cpp) so any
// regression in FUN_1801950d0 (such as dropping the emitter-clamped life case in 9d352c0e) is caught directly.
//
// F6UNIT_LINK: src/main/readable/misc_180190000_1801a0000.cpp src/main/game/EspStep.cpp src/main/lifted/180130000_180140000.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>
#include <vector>

extern "C" uint32_t FUN_1801950d0(long long param_1);
extern "C" void FUN_1801928f0(long long *param_1);

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

struct FakeEsp {
    alignas(16) unsigned char raw[0x380];
    alignas(16) unsigned char rec[0x300];
    bool alive;
};

static uint64_t esp_slot_noop(long long *) { return 0; }
static uint64_t esp_slot7_die(long long *self)
{
    reinterpret_cast<FakeEsp *>(self)->alive = false;
    return 0;
}
static uint64_t esp_slot9_age(long long *self)
{
    unsigned char *b = reinterpret_cast<unsigned char *>(self);
    uint32_t flags = *reinterpret_cast<uint32_t *>(b + 0x150);
    if (flags & 0x1000u)
        return 0;
    int16_t &age9 = *reinterpret_cast<int16_t *>(b + 0x264);
    int16_t lim = *reinterpret_cast<int16_t *>(b + 0x266);
    int16_t prev = age9++;
    if (lim > 0 && lim <= prev) {
        esp_slot7_die(self);
        return 1;
    }
    return 0;
}

static uint64_t g_esp_vtable[20] = {
    (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop,
    (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot7_die,
    (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot9_age, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop,
    (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop,
    (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop,
};

struct EmitterCfg {
    int16_t rec_lim;
    uint8_t per;
    uint8_t spawn_cnt;
    uint32_t rec_f1;
    uint16_t em_life;
    float em_elapsed;
    int16_t age_start;
    int16_t age_end;
    uint16_t esp_life;
};

static std::vector<int> run_real_emitter(float step, int ticks, int phase_off, const EmitterCfg &cfg, int &total_spawns)
{
    f6u::reset_globals();
    alignas(16) unsigned char em[0x280];
    alignas(16) unsigned char rec[0x300];
    std::memset(em, 0, sizeof(em));
    std::memset(rec, 0, sizeof(rec));

    *reinterpret_cast<uint32_t *>(rec + 0x04) = cfg.rec_f1;
    *reinterpret_cast<int16_t *>(rec + 0x0c) = cfg.rec_lim;
    *reinterpret_cast<uint8_t *>(rec + 0xbc) = cfg.spawn_cnt;
    *reinterpret_cast<uint8_t *>(rec + 0xbd) = cfg.per;

    *reinterpret_cast<void **>(em + 0x110) = rec;
    *reinterpret_cast<float *>(em + 0x19c) = 0.0f;
    *reinterpret_cast<float *>(em + 0x1a0) = 1.0f;
    *reinterpret_cast<int16_t *>(em + 0x1a6) = cfg.age_start;
    *reinterpret_cast<int16_t *>(em + 0x1a8) = cfg.age_end;
    *reinterpret_cast<uint16_t *>(em + 0x244) = cfg.em_life;
    *reinterpret_cast<float *>(em + 0x248) = cfg.em_elapsed;

    std::vector<FakeEsp *> pool;
    std::vector<int> counts;
    total_spawns = 0;

    for (int t = 0; t < ticks; ++t) {
        f6u::set_clock(step, t, phase_off);
        uint32_t n = FUN_1801950d0(reinterpret_cast<long long>(em));
        total_spawns += static_cast<int>(n);
        for (uint32_t i = 0; i < n; ++i) {
            FakeEsp *e = new FakeEsp();
            std::memset(e, 0, sizeof(*e));
            e->alive = true;
            *reinterpret_cast<uint64_t **>(e->raw) = g_esp_vtable;
            *reinterpret_cast<void **>(e->raw + 0x138) = e->rec; // param_1[0x27]
            *reinterpret_cast<uint32_t *>(e->raw + 0x150) = ((cfg.rec_f1 >> 26) & 1u) ? 0x1000u : 0u;
            *reinterpret_cast<uint16_t *>(e->raw + 0x262) = cfg.esp_life;
            *reinterpret_cast<int16_t *>(e->raw + 0x266) = cfg.rec_lim;
            pool.push_back(e);
        }
        std::vector<FakeEsp *> next;
        for (FakeEsp *e : pool) {
            FUN_1801928f0(reinterpret_cast<long long *>(e->raw));
            if (e->alive)
                next.push_back(e);
            else
                delete e;
        }
        pool.swap(next);
        counts.push_back(static_cast<int>(pool.size()));
    }
    for (FakeEsp *e : pool)
        delete e;
    return counts;
}

int main()
{
    // 1. Brush shadow dot (2, 0x5c): lim=1, per=0 (every-tick 1-frame dot)
    {
        EmitterCfg cfg{1, 0, 1, 0, 0, 0.0f, 0, 0, 0};
        int sp30 = 0, sp60e = 0, sp60o = 0;
        auto c30 = run_real_emitter(1.0f, 40, 0, cfg, sp30);
        auto c60e = run_real_emitter(0.5f, 80, 0, cfg, sp60e);
        auto c60o = run_real_emitter(0.5f, 80, 1, cfg, sp60o);
        for (int t = 0; t < 40; ++t) CHECK(c30[t] == 1, "30Hz shadow dot t=%d count=%d", t, c30[t]);
        for (int t = 0; t < 80; ++t) {
            CHECK(c60e[t] == 1, "60Hz even shadow dot blackout/double at t=%d count=%d", t, c60e[t]);
            CHECK(c60o[t] == 1, "60Hz odd shadow dot blackout/double at t=%d count=%d", t, c60o[t]);
        }
    }

    // 2. Emitter-clamped life case (the exact a8652c50 regression from 9d352c0e!):
    //    rec_lim=60 (multi-frame in EST), but emitter clamps child life to em_life=2 (rem_life=2, esp_life=2).
    //    EspOneFrame sees life=2 and ages it every tick, so FUN_1801950d0 MUST also spawn every tick!
    {
        EmitterCfg cfg{60, 1, 1, 0, 2, 0.0f, 0, 0, 2};
        int sp30 = 0, sp60e = 0, sp60o = 0;
        auto c30 = run_real_emitter(1.0f, 30, 0, cfg, sp30);
        auto c60e = run_real_emitter(0.5f, 60, 0, cfg, sp60e);
        auto c60o = run_real_emitter(0.5f, 60, 1, cfg, sp60o);
        for (int t = 0; t < 60; ++t) {
            CHECK(c60e[t] == 1, "60Hz even clamped-life (a8652c50) flicker at t=%d count=%d", t, c60e[t]);
            CHECK(c60o[t] == 1, "60Hz odd clamped-life (a8652c50) flicker at t=%d count=%d", t, c60o[t]);
        }
        CHECK(sp60e == 60 && sp60o == 60, "clamped-life must spawn every 60 Hz tick (e=%d o=%d)", sp60e, sp60o);
    }

    // 3. Bloom swirl (2, 0x5d): multi-frame lim=24, per=1 -> 60 Hz matches 30 Hz count on every shared instant
    {
        EmitterCfg cfg{24, 1, 1, 0, 0, 0.0f, 0, 0, 0};
        int sp30 = 0, sp60e = 0, sp60o = 0;
        auto c30 = run_real_emitter(1.0f, 40, 0, cfg, sp30);
        auto c60e = run_real_emitter(0.5f, 80, 0, cfg, sp60e);
        auto c60o = run_real_emitter(0.5f, 80, 1, cfg, sp60o);
        CHECK(sp60e == sp30 && sp60o == sp30, "Bloom swirl spawns 30Hz=%d 60e=%d 60o=%d", sp30, sp60e, sp60o);
        for (int f = 0; f < 40; ++f) {
            CHECK(c60e[2 * f] == c30[f], "Bloom swirl 60e f=%d: %d != %d", f, c60e[2 * f], c30[f]);
            CHECK(c60o[2 * f + 1] == c30[f], "Bloom swirl 60o f=%d: %d != %d", f, c60o[2 * f + 1], c30[f]);
        }
    }

    if (g_fail)
        return 1;
    std::printf("BRUSHSHADOW60: OK (real FUN_1801950d0 + FUN_1801928f0: 1f dot, clamped-life a8652c50, Bloom swirl 30==60)\n");
    return 0;
}
