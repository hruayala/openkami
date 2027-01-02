// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: how high the wolf gets out of the bouncing flower bud (et42, et41), from the bounce to the highest point.
// Real: the bounce (FUN_1802ece10, FUN_1802ec860), the bud's state (FUN_1802ecad0, FUN_1802ec520), the wolf inside (FUN_1803c6750), jumping out
// (FUN_1803c6810) and the whole jump with its two boosts while the button is held (FUN_1803b3ff0).
// The fall of the wolf's update (FUN_1803a9630: 0xe54, 0x1034) is written out below as in the original.
//
// F6UNIT_LINK: src/main/readable/et41.cpp src/main/readable/et42.cpp src/main/lifted/1802e0000_1802f0000.cpp src/main/readable/misc_1803c0000_1803d0000.cpp src/main/game/PlwpMove.cpp src/main/lifted/1803b0000_1803c0000.cpp
#include "f6unit_rt.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>

extern "C" void FUN_1802ec860(void *bud);
extern "C" float FUN_1802ece10(void *bud);
extern "C" void FUN_1802ec520(void *bud);
extern "C" void FUN_1802ecad0(void *bud);
extern "C" float FUN_1803c6810(int64_t wolf);
extern "C" void FUN_1803c6750(int64_t wolf);
extern "C" void FUN_1803b3ff0(void *wolf);

struct Obj {
    alignas(16) unsigned char b[0x1700];
    alignas(16) float pos[4];
    template <typename T> T &at(int off) { return *reinterpret_cast<T *>(b + off); }
};
static Obj g_wolf, g_bud, g_part, g_mat;
static unsigned char g_pack[0x10000];       // the animation list: all offsets 0

extern "C" void *FUN_1802dbac0() { return g_wolf.b; }
extern "C" void *FUN_18020cfd0(void *, uint32_t) { return g_part.b; }
extern "C" void *FUN_18020cf90(void *, uint32_t) { return g_mat.b; }
extern "C" float FUN_18013f2e0(float a) { return a; }

// animations: the start of the jump ends after g_start frames of 1/30 s, no other one ends
static float g_step, g_time, g_start;
extern "C" void FUN_1804ba080(void *) { g_time = 0.0f; }
extern "C" char FUN_1804b9c80(void *o)
{
    g_time += g_step;
    return o == g_wolf.b && g_wolf.at<uint8_t>(0xe35) == 3 && g_wolf.at<uint8_t>(0xe36) == 1 && g_time >= g_start - 1e-4f;
}

static float *vec_sub(const float *a, float *out, const float *b)
{
    for (int i = 0; i < 3; ++i) out[i] = a[i] - b[i];
    out[3] = 1.0f;
    return out;
}
static float *vec_set(float *a, const float *b) { std::memmove(a, b, 16); return a; }
// a button mask: `out` = buttons & wanted
static void *buttons(uint64_t *out, int, const uint64_t *state, const uint64_t *wanted)
{
    out[0] = state[0] & wanted[0];
    out[1] = state[1] & wanted[1];
    return out;
}

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

enum Kind { ET41, ET42, GROUND };            // GROUND: an ordinary jump, for comparison

// The highest point above the bud's rest. press: in ticks of 1/60 s (even ones only at 30 Hz); hold: the button stays down.
static float fly(Kind kind, float step, int press, bool hold, float start)
{
    const float rest = 37.2f;                           // the height of the flower on its stem (et41, et42)
    f6u::reset_globals();
    f6u::set_iat(0x180671248ull, reinterpret_cast<const void *>(&vec_sub));
    f6u::set_iat(0x180671360ull, reinterpret_cast<const void *>(&vec_set));
    f6u::set_iat(0x180671348ull, reinterpret_cast<const void *>(&buttons));
    f6u::set_iat(0x180671350ull, reinterpret_cast<const void *>(&buttons));
    for (Obj *o : {&g_wolf, &g_bud, &g_part, &g_mat}) {
        std::memset(o, 0, sizeof(*o));
        o->at<void *>(0xa8) = o->pos;
        o->at<void *>(0xa0) = o->pos;
    }
    g_wolf.at<void *>(0xe80) = g_bud.at<void *>(0xe80) = g_pack;
    g_wolf.at<uint8_t>(0x1178) = 1;                     // no stick
    g_wolf.at<float>(0xe50) = -10000.0f;                // the ground is far below
    g_bud.at<float>(0xe10) = g_bud.at<float>(0xe14) = rest;
    g_bud.at<uint8_t>(0xe36) = 2;                       // the wolf is in
    g_wolf.at<uint32_t>(0xe34) = 0x4501;
    g_part.pos[1] = g_wolf.pos[1] = g_wolf.at<float>(0x1034) = rest;
    if (kind == GROUND) {
        g_wolf.at<uint32_t>(0xe34) = 0x301;
        g_wolf.at<uint8_t>(0x1145) = 1;
        press = 0;
    }
    const bool et42 = kind == ET42;
    g_step = step;
    g_start = start;
    const int sub = step == 1.0f ? 1 : 2, at = step == 1.0f ? press / 2 : press;
    float top = -1e9f;
    for (int t = 0; t < 400 * sub; ++t) {
        f6u::set_clock(step, t);
        f6u::ref<uint64_t>(0x180b6b0d8ull) = t == at ? 0x200000000ull : 0;
        f6u::ref<uint64_t>(0x180b6b0a8ull) = t == at || (hold && t > at) ? 0x200000000ull : 0;
        // the wolf: what may follow, then the state itself
        if (g_wolf.at<uint8_t>(0xe35) == 0x45) FUN_1803c6810(reinterpret_cast<int64_t>(g_wolf.b));
        if (g_wolf.at<uint8_t>(0xe35) == 0x45) FUN_1803c6750(reinterpret_cast<int64_t>(g_wolf.b));
        else FUN_1803b3ff0(g_wolf.b);
        // FUN_1803a9630: the fall
        float &v = g_wolf.at<float>(0xe54);
        if (!(g_wolf.at<uint8_t>(0xe30) & 2)) v -= 0.7f * step;
        g_wolf.pos[1] += v * step;
        if (kind == GROUND && g_wolf.pos[1] <= rest) {    // stands on the ground until the jump starts
            g_wolf.pos[1] = rest;
            v = 0.0f;
        }
        if (v < 0.0f) v *= step == 1.0f ? 0.98f : std::sqrt(0.98f);
        g_wolf.at<float>(0x1034) = g_wolf.pos[1];
        // the bud
        if (kind != GROUND) (et42 ? FUN_1802ecad0 : FUN_1802ec520)(g_bud.b);
        if (et42) FUN_1802ece10(g_bud.b); else FUN_1802ec860(g_bud.b);
        if (t > at + 2 * sub) {
            top = std::max(top, g_wolf.pos[1] - rest);
            if (v < -3.0f) break;
        }
    }
    return top;
}

int main()
{
    // the bounce: every one goes further than the last and is therefore faster, in the same rhythm, until it stays the same
    for (float step : {1.0f, 0.5f}) {
        float speed[8] = {};
        f6u::reset_globals();
        for (Obj *o : {&g_wolf, &g_bud, &g_part, &g_mat}) {
            std::memset(o, 0, sizeof(*o));
            o->at<void *>(0xa8) = o->at<void *>(0xa0) = o->pos;
        }
        g_bud.at<float>(0xe10) = g_bud.at<float>(0xe14) = 37.2f;
        g_bud.at<uint8_t>(0xe36) = 3;
        g_wolf.at<uint32_t>(0xe34) = 0x4501;
        f6u::set_iat(0x180671248ull, reinterpret_cast<const void *>(&vec_sub));
        f6u::set_iat(0x180671360ull, reinterpret_cast<const void *>(&vec_set));
        const int sub = step == 1.0f ? 1 : 2;
        for (int t = 0; t < 8 * 27 * sub; ++t) {
            f6u::set_clock(step, t);
            const float before = g_bud.at<float>(0xe14);
            FUN_1802ecad0(g_bud.b);
            FUN_1802ece10(g_bud.b);
            float &m = speed[t / (27 * sub)];
            m = std::max(m, (g_bud.at<float>(0xe14) - before) / step);
        }
        std::printf("upward speed of bounce 1 to 8 at %d Hz:", 30 * sub);
        for (float v : speed) std::printf(" %.2f", v);
        std::printf("\n");
        static float at30[8];
        for (int i = 0; i < 8; ++i) {
            if (sub == 1) at30[i] = speed[i];
            else CHECK(std::fabs(speed[i] / at30[i] - 1.0f) < 0.05f, "bounce %d: speed %.2f / %.2f", i + 1, at30[i], speed[i]);
        }
        CHECK(speed[3] > 1.2f * speed[0], "the bounce does not get faster: %.2f, %.2f", speed[0], speed[3]);
    }
    for (Kind kind : {GROUND, ET41, ET42})
        for (int hold = 0; hold < 2; ++hold)
            for (float start : {4.0f, 7.0f, 10.0f}) {
                const char *name = kind == GROUND ? "ordinary jump" : kind == ET42 ? "et42" : "et41";
                float best30 = 0, best60 = 0;
                for (int p = 240; p < 300; ++p) {        // a whole bounce at full swing
                    best60 = std::max(best60, fly(kind, 0.5f, p, hold, start));
                    if (!(p & 1)) best30 = std::max(best30, fly(kind, 1.0f, p, hold, start));
                }
                // the way of one 30 Hz frame at the speed that reaches this height: the jump cannot be placed finer in the original
                const float frame = std::sqrt(2.0f * 0.7f * best30);
                std::printf("%s, button %s, start %2.0f frames: highest %.1f / %.1f (one frame: %.1f)\n", name, hold ? "held" : "tapped", start, best30,
                            best60, frame);
                CHECK(best30 > 10.0f && std::fabs(best60 - best30) < frame, "%s: highest %.1f / %.1f", name, best30, best60);
            }
    if (g_fail)
        return 1;
    std::printf("BUDFLIGHT60: OK\n");
    return 0;
}
