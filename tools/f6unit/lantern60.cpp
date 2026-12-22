// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: lantern glow pulse regression (dc6c449b) via REAL FUN_1801950d0 + FUN_1801928f0.
// Links the real compiled espEmitter (misc_180190000_1801a0000.cpp) and espBase step (EspStep.cpp) and drives
// Kamiki lantern glow (lim=8/per=8, alpha=0.30) and embers (lim=60/per=15) across 120 ticks on BOTH even and odd
// starting phases, verifying zero brightness spikes/dips and exact 30 Hz parity at every shared instant.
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
    float alpha;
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
    if (*reinterpret_cast<uint32_t *>(b + 0x150) & 0x1000u)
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

struct Trace {
    std::vector<int> count;
    std::vector<float> alpha;
};

static Trace run_real_lantern(float step, int ticks, int phase_off, int16_t lim, uint8_t per, float p_alpha, uint32_t rec_f1)
{
    f6u::reset_globals();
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
    *reinterpret_cast<int16_t *>(em + 0x1a6) = 0;
    *reinterpret_cast<int16_t *>(em + 0x1a8) = 0;

    std::vector<FakeEsp *> pool;
    Trace tr;
    for (int t = 0; t < ticks; ++t) {
        f6u::set_clock(step, t, phase_off);
        uint32_t n = FUN_1801950d0(reinterpret_cast<long long>(em));
        for (uint32_t i = 0; i < n; ++i) {
            FakeEsp *e = new FakeEsp();
            std::memset(e, 0, sizeof(*e));
            e->alive = true;
            e->alpha = p_alpha;
            *reinterpret_cast<uint64_t **>(e->raw) = g_esp_vtable;
            *reinterpret_cast<void **>(e->raw + 0x138) = e->rec;
            *reinterpret_cast<uint32_t *>(e->raw + 0x150) = ((rec_f1 >> 26) & 1u) ? 0x1000u : 0u;
            *reinterpret_cast<int16_t *>(e->raw + 0x266) = lim;
            pool.push_back(e);
        }
        std::vector<FakeEsp *> next;
        float sum_a = 0.0f;
        for (FakeEsp *e : pool) {
            FUN_1801928f0(reinterpret_cast<long long *>(e->raw));
            if (e->alive) {
                sum_a += e->alpha;
                next.push_back(e);
            } else {
                delete e;
            }
        }
        pool.swap(next);
        tr.count.push_back(static_cast<int>(pool.size()));
        tr.alpha.push_back(sum_a);
    }
    for (FakeEsp *e : pool)
        delete e;
    return tr;
}

static int count_spikes(const std::vector<int> &v, size_t from)
{
    int n = 0;
    for (size_t i = from + 1; i + 1 < v.size(); ++i)
        if ((v[i] > v[i - 1] && v[i] > v[i + 1]) || (v[i] < v[i - 1] && v[i] < v[i + 1]))
            ++n;
    return n;
}

int main()
{
    // 1. Kamiki village lantern glow (bank 1 id 29): lim=8, per=8, alpha=0.30
    {
        auto t30 = run_real_lantern(1.0f, 60, 0, 8, 8, 0.30f, 0);
        auto t60e = run_real_lantern(0.5f, 120, 0, 8, 8, 0.30f, 0);
        auto t60o = run_real_lantern(0.5f, 120, 1, 8, 8, 0.30f, 0);

        CHECK(count_spikes(t60e.count, 2) == 0, "lantern 60Hz even phase spikes=%d", count_spikes(t60e.count, 2));
        CHECK(count_spikes(t60o.count, 2) == 0, "lantern 60Hz odd phase spikes=%d", count_spikes(t60o.count, 2));
        for (int f = 0; f < 60; ++f) {
            CHECK(t60e.count[2 * f] == t30.count[f], "lantern 60e f=%d: %d != %d", f, t60e.count[2 * f], t30.count[f]);
            CHECK(t60o.count[2 * f + 1] == t30.count[f], "lantern 60o f=%d: %d != %d", f, t60o.count[2 * f + 1], t30.count[f]);
            CHECK(std::fabs(t60e.alpha[2 * f] - t30.alpha[f]) < 1e-5f, "lantern 60e alpha mismatch at f=%d", f);
            CHECK(std::fabs(t60o.alpha[2 * f + 1] - t30.alpha[f]) < 1e-5f, "lantern 60o alpha mismatch at f=%d", f);
        }
    }

    // 2. Lantern embers (lim=60, per=15): steady 4 live particles on both phases
    {
        auto t30 = run_real_lantern(1.0f, 90, 0, 60, 15, 0.25f, 0);
        auto t60e = run_real_lantern(0.5f, 180, 0, 60, 15, 0.25f, 0);
        auto t60o = run_real_lantern(0.5f, 180, 1, 60, 15, 0.25f, 0);
        CHECK(count_spikes(t60e.count, 10) == 0, "embers 60e spikes=%d", count_spikes(t60e.count, 10));
        CHECK(count_spikes(t60o.count, 10) == 0, "embers 60o spikes=%d", count_spikes(t60o.count, 10));
        for (int f = 0; f < 90; ++f) {
            CHECK(t60e.count[2 * f] == t30.count[f], "embers 60e f=%d: %d != %d", f, t60e.count[2 * f], t30.count[f]);
            CHECK(t60o.count[2 * f + 1] == t30.count[f], "embers 60o f=%d: %d != %d", f, t60o.count[2 * f + 1], t30.count[f]);
        }
    }

    // 3. No-expire bit 26 (lim=2, per=1, rec_f1=1<<26): must stay locked to 30 Hz (never double-spawn)
    {
        auto t30 = run_real_lantern(1.0f, 20, 0, 2, 1, 0.5f, 1u << 26);
        auto t60e = run_real_lantern(0.5f, 40, 0, 2, 1, 0.5f, 1u << 26);
        auto t60o = run_real_lantern(0.5f, 40, 1, 2, 1, 0.5f, 1u << 26);
        for (int f = 0; f < 20; ++f) {
            CHECK(t60e.count[2 * f] == t30.count[f], "no-expire 60e f=%d: %d != %d", f, t60e.count[2 * f], t30.count[f]);
            CHECK(t60o.count[2 * f + 1] == t30.count[f], "no-expire 60o f=%d: %d != %d", f, t60o.count[2 * f + 1], t30.count[f]);
        }
    }

    if (g_fail)
        return 1;
    std::printf("LANTERN60: OK (real FUN_1801950d0 + FUN_1801928f0: glow lim=8/per=8, embers 60/15, no-expire; 0 spikes even+odd)\n");
    return 0;
}
