// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: the big scale that tips under the wolf's weight (uta7: FUN_180563de0, FUN_180563eb0). At 60 Hz
// it must tip, swing back after a hit and pulse as fast as at 30 Hz.
//
// F6UNIT_LINK: src/main/readable/misc_180560000_180570000.cpp src/main/lifted/180560000_180570000.cpp
#include "f6unit_rt.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <vector>

extern "C" float FUN_180563de0(int64_t scale);

struct Obj {
    alignas(16) unsigned char b[0x1700];
    alignas(16) float pos[4];
    template <typename T> T &at(int off) { return *reinterpret_cast<T *>(b + off); }
};
static Obj g_wolf, g_scale, g_other, g_parts[8], g_mats[8], g_side, g_room;

extern "C" void *FUN_1802dbac0() { return g_wolf.b; }
extern "C" void *FUN_18020cfd0(void *, uint32_t i) { return g_parts[i & 7].b; }
extern "C" void *FUN_18020cf90(void *, uint32_t i) { return g_mats[i & 7].b; }
extern "C" void *FUN_1802df660(uint32_t, uint32_t, uint32_t) { return g_other.b; }
extern "C" float FUN_18013f2e0(float a) { return a; }
extern "C" void FUN_1804b9c80(void *) {}

static void *mat_inverse(void *out, const void *) { return out; }
static float *vec_new(float *a) { std::memset(a, 0, 16); return a; }
static float *vec_mat(const float *v, float *out, const void *) { std::memmove(out, v, 16); return out; }
static float *vec_set(float *a, const float *b) { std::memmove(a, b, 16); return a; }

struct Run { std::vector<float> angle, pulse; };

// stand: the wolf's place on the beam (0: not on it); hit: a hit word given in the first tick, 0: the scale is still held
static Run run(float step, int frames, float stand, uint64_t hit)
{
    f6u::reset_globals();
    f6u::set_iat(0x1806706f0ull, reinterpret_cast<const void *>(&mat_inverse));
    f6u::set_iat(0x180671378ull, reinterpret_cast<const void *>(&vec_new));
    f6u::set_iat(0x180671180ull, reinterpret_cast<const void *>(&vec_mat));
    f6u::set_iat(0x180671360ull, reinterpret_cast<const void *>(&vec_set));
    auto clear = [](Obj &o) {
        std::memset(&o, 0, sizeof(o));
        o.at<void *>(0xa8) = o.pos;
        o.at<void *>(0xa0) = o.pos;
    };
    for (Obj *o : {&g_wolf, &g_scale, &g_other, &g_side, &g_room}) clear(*o);
    for (int i = 0; i < 8; ++i) { clear(g_parts[i]); clear(g_mats[i]); }
    f6u::ref<void *>(0x180b205c0ull) = g_room.b;
    g_room.at<uint32_t>(0x7dc) = hit ? 0x10u : 0u;
    g_scale.at<uint8_t>(0xe36) = hit ? 3 : 1;
    g_scale.at<void *>(0x1070) = &g_parts[2];
    g_scale.at<void *>(0x1078) = &g_side.b[16];
    g_scale.at<void *>(0x1080) = g_side.b;
    if (stand != 0) {
        g_wolf.at<void *>(0x1000) = &g_parts[2];
        g_wolf.at<void *>(0xff0) = &g_parts[2];
        g_wolf.pos[2] = stand;
    }
    Run r;
    const int sub = step == 1.0f ? 1 : 2;
    for (int t = 0; t < frames * sub; ++t) {
        f6u::set_clock(step, t);
        g_scale.at<uint64_t>(0x10d8) = t == 0 ? hit : 0;
        FUN_180563de0(reinterpret_cast<int64_t>(g_scale.b));
        if (t % sub == sub - 1) {
            r.angle.push_back(g_parts[2].at<float>(0xb8));
            r.pulse.push_back(g_mats[2].at<float>(0x50));
        }
    }
    return r;
}

int main()
{
    int fail = 0;
    struct Case { const char *name; float stand; uint64_t hit; } cases[] = {
        {"tips by itself", 0, 0}, {"wolf on the beam", -300, 0}, {"heavy hit", 0, 0x4001}, {"light hit", 0, 0x100}};
    for (const Case &c : cases) {
        const Run a = run(1.0f, 60, c.stand, c.hit), b = run(0.5f, 60, c.stand, c.hit);
        float widest = 0, worst = 0, pulse = 0, top = 0;
        for (size_t i = 0; i < a.angle.size(); ++i) {
            widest = std::max(widest, std::fabs(a.angle[i]));
            worst = std::max(worst, std::fabs(a.angle[i] - b.angle[i]));
            pulse = std::max(pulse, std::fabs(a.pulse[i] - b.pulse[i]));
            top = std::max(top, a.pulse[i]);
        }
        const bool ok = widest > 0.05f && worst < 0.06f * widest && top > 3.5f && pulse < 0.45f;
        std::printf("%s%s: turns up to %.3f in 2 s, largest difference %.4f; pulse differs by %.2f of %.1f\n", ok ? "" : "FAIL: ",
                    c.name, widest, worst, pulse, top);
        fail |= !ok;
    }
    if (fail)
        return 1;
    std::printf("BALANCE60: OK\n");
    return 0;
}
