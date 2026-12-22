// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: Gale Shrine lifts — ut52 (object 0x852, map r110) and ut25 (cherry-bomb staged
// lift).
// Drives the REAL lifted updates FUN_18021d750 (ut52 + cObjBase::fall) and FUN_1804f1910 (ut25 + FUN_1804f29b0)
// at 30 Hz and 60 Hz:
//   ut52: state-2 sink speed & landing frame, state-4 rise, state-3 bottom wait.
//   ut25: 1F->2F rise (y: 0->1000), 2F hold (240 frames) -> shake (< 60 frames, scale 1.02) -> drop to 1F (y: 1000->0),
//         2F->3F rise (y: 1000->2200), 3F hold (300 frames) -> shake -> drop to 1F (y: 2200->0).
//
// F6UNIT_LINK: src/main/lifted/180210000_180220000.cpp src/main/game/cObjBase.cpp src/main/lifted/1804f0000_180500000.cpp
#include "f6unit_rt.h"
#define FUN_1802dbac0 f6u_decl_FUN_1802dbac0
#include "game/cObjBase.h"
#undef FUN_1802dbac0
#include <cmath>
#include <cstdio>
#include <cstring>

namespace ext {
extern unsigned char DAT_180b6b2c4[];
extern unsigned char DAT_180671248[]; // wk::math::cVec::operator-
extern unsigned char DAT_180670e08[]; // wk::math::cVec::squareMag
}
extern "C" void FUN_18021d750(void *self);
extern "C" void FUN_1804f1910(void *self);

// Fake player + minimal cVec IAT slots so the real lifted ut25::carryPlayer (FUN_1804f29b0) runs.
struct FakePlayer {
    alignas(16) unsigned char obj[0x120];
    alignas(16) float pos[4];
};
static FakePlayer g_player;
extern "C" void *FUN_1802dbac0() { return g_player.obj; }
static float *cvec_sub(const float *a, float *out, const float *b)
{
    out[0] = a[0] - b[0]; out[1] = a[1] - b[1]; out[2] = a[2] - b[2]; out[3] = 0.0f;
    return out;
}
static float cvec_sqmag(const float *v) { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
static void setup_ut25_iat()
{
    *reinterpret_cast<void **>(ext::DAT_180671248) = reinterpret_cast<void *>(&cvec_sub);
    *reinterpret_cast<void **>(ext::DAT_180670e08) = reinterpret_cast<void *>(&cvec_sqmag);
}

// The harness maps the annotated member cObjBase::fall to no symbol (noop stub), so bridge the lifted call
// (rcx = this, xmm1 = rate) to the real function here: a FUN_180xxxxxx defined by the test wins.
extern "C" void FUN_18020e920(void *self, float rate)
{
    static_cast<cObjBase *>(self)->fall(rate);
}

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

struct Lift {
    alignas(16) unsigned char obj[0x1200];
    alignas(16) float pos[4];
};

static void setup(Lift &l, unsigned char state, float y, float top, float bottom, int timer)
{
    std::memset(&l, 0, sizeof(l));
    l.pos[1] = y;
    l.pos[3] = 1.0f;
    *reinterpret_cast<void **>(l.obj + 0xa8) = l.pos;
    *reinterpret_cast<float *>(l.obj + 0x107c) = top;
    *reinterpret_cast<float *>(l.obj + 0x1080) = bottom;
    *reinterpret_cast<int *>(l.obj + 0x1094) = timer;
    *reinterpret_cast<int *>(l.obj + 0x1090) = 4;      // partner state "none" (matches a NULL partner)
    l.obj[0xe35] = state;
}

// Runs n 30 Hz frames; returns the 30 Hz frame (1-based) at which the lift left `state`, or 0.
static int run(Lift &l, float step, int frames30, unsigned char state)
{
    int sub = step == 1.0f ? 1 : 2;
    for (int t = 0; t < frames30 * sub; ++t) {
        f6u::set_clock(step, t, 0);
        FUN_18021d750(l.obj);
        if (l.obj[0xe35] != state)
            return t / sub + 1;
    }
    return 0;
}

int main()
{
    // 1. Sink (state 2) with the 90-frame timer, from y=1000 towards a bottom far below: distance after 60 frames
    //    (fixed tick count) and the frame the timer ends the state.
    float sink[2];
    int sinkEnd[2];
    for (int i = 0; i < 2; ++i) {
        float step = i == 0 ? 1.0f : 0.5f;
        int sub = i == 0 ? 1 : 2;
        f6u::reset_globals();
        Lift l;
        setup(l, 2, 1000.0f, 1000.0f, -100000.0f, 90);
        for (int t = 0; t < 60 * sub; ++t) {
            f6u::set_clock(step, t, 0);
            FUN_18021d750(l.obj);
        }
        sink[i] = 1000.0f - l.pos[1];
        setup(l, 2, 1000.0f, 1000.0f, -100000.0f, 90);
        sinkEnd[i] = run(l, step, 200, 2);
    }
    std::printf("sink over 60 frames: 30 Hz %.2f, 60 Hz %.2f; timer end frame: %d / %d\n", sink[0], sink[1],
                sinkEnd[0], sinkEnd[1]);
    CHECK(std::fabs(sink[1] - sink[0]) <= 0.02f * sink[0], "state-2 sink distance differs (%.2f vs %.2f)", sink[0],
          sink[1]);
    CHECK(std::abs(sinkEnd[1] - sinkEnd[0]) <= 1, "state-2 timer length differs (%d vs %d frames)", sinkEnd[0],
          sinkEnd[1]);

    // 1b. Sink over 150 units: at 30 Hz the lift lands (state 3, camera shake) before the 90-frame timer; the
    //     60 Hz run must land too, on the same frame, not time out half way and rise again (state 4).
    int land[2];
    unsigned char landState[2];
    for (int i = 0; i < 2; ++i) {
        float step = i == 0 ? 1.0f : 0.5f;
        f6u::reset_globals();
        Lift l;
        setup(l, 2, 100.0f, 100.0f, -50.0f, 90);
        land[i] = run(l, step, 200, 2);
        landState[i] = l.obj[0xe35];
    }
    std::printf("sink 150: 30 Hz frame %d -> state %d, 60 Hz frame %d -> state %d\n", land[0], landState[0], land[1],
                landState[1]);
    CHECK(landState[0] == 3 && landState[1] == 3 && std::abs(land[1] - land[0]) <= 1,
          "landing differs (30 Hz frame %d state %d, 60 Hz frame %d state %d)", land[0], landState[0], land[1],
          landState[1]);

    // 2. Rise (state 4) from the bottom (y=0) to the top (y=100): frames to arrive (state 1).
    int riseEnd[2];
    for (int i = 0; i < 2; ++i) {
        float step = i == 0 ? 1.0f : 0.5f;
        f6u::reset_globals();
        Lift l;
        setup(l, 4, 0.0f, 100.0f, 0.0f, 0);
        riseEnd[i] = run(l, step, 300, 4);
    }
    std::printf("rise 0 -> 100: 30 Hz %d frames, 60 Hz %d frames\n", riseEnd[0], riseEnd[1]);
    CHECK(riseEnd[0] > 0 && std::abs(riseEnd[1] - riseEnd[0]) <= 1, "rise time differs (%d vs %d)", riseEnd[0],
          riseEnd[1]);

    // 3. Bottom arrival (state 2 -> 3) then the 30-frame wait before the rise (state 3 -> 4).
    int waitEnd[2];
    for (int i = 0; i < 2; ++i) {
        float step = i == 0 ? 1.0f : 0.5f;
        f6u::reset_globals();
        Lift l;
        setup(l, 3, 0.0f, 100.0f, 0.0f, 30);
        waitEnd[i] = run(l, step, 100, 3);
    }
    std::printf("bottom wait: 30 Hz %d frames, 60 Hz %d frames\n", waitEnd[0], waitEnd[1]);
    CHECK(waitEnd[0] > 0 && std::abs(waitEnd[1] - waitEnd[0]) <= 1, "bottom wait differs (%d vs %d)", waitEnd[0],
          waitEnd[1]);

    // 4. ut25 cherry-bomb lift: 1F -> 2F rise (case 6 -> 7 -> 8 -> 2), hold (240 frames), shake (< 60 frames),
    //    drop to 1F (case 0xe -> 0xf -> 0). All milestones must match in 30 Hz frames at 30 and 60 Hz.
    int u25Arrive2[2] = {}, u25Shake2[2] = {}, u25DropStart2[2] = {}, u25DropEnd2[2] = {};
    for (int i = 0; i < 2; ++i) {
        float step = i == 0 ? 1.0f : 0.5f;
        int sub = i == 0 ? 1 : 2;
        f6u::reset_globals();
        setup_ut25_iat();
        std::memset(&g_player, 0, sizeof(g_player));
        g_player.pos[3] = 1.0f;
        *reinterpret_cast<void **>(g_player.obj + 0xa8) = g_player.pos;
        Lift l;
        std::memset(&l, 0, sizeof(l));
        l.pos[3] = 1.0f;
        *reinterpret_cast<void **>(l.obj + 0xa8) = l.pos;
        *reinterpret_cast<float *>(l.obj + 0xc0) = 1.0f;
        *reinterpret_cast<float *>(l.obj + 0xc8) = 1.0f;
        *reinterpret_cast<int *>(l.obj + 0x1070) = 1;
        l.obj[0xe35] = 6; // ready to rise 1F -> 2F on DAT_180b6b2c4 bit 2 (0x20000000)
        *reinterpret_cast<unsigned int *>(ext::DAT_180b6b2c4) = 0x20000000u;
        for (int t = 0; t < 600 * sub; ++t) {
            f6u::set_clock(step, t, 0);
            FUN_1804f1910(l.obj);
            if (l.obj[0xe35] != 6)
                *reinterpret_cast<unsigned int *>(ext::DAT_180b6b2c4) = 0u;
            int f30 = t / sub + 1;
            if (!u25Arrive2[i] && l.obj[0xe35] == 8)
                u25Arrive2[i] = f30;
            if (!u25Shake2[i] && u25Arrive2[i] && *reinterpret_cast<float *>(l.obj + 0xc0) > 1.01f)
                u25Shake2[i] = f30;
            if (!u25DropStart2[i] && l.obj[0xe35] == 0xe)
                u25DropStart2[i] = f30;
            if (!u25DropEnd2[i] && u25DropStart2[i] && l.obj[0xe35] == 0) {
                u25DropEnd2[i] = f30;
                break;
            }
        }
    }
    std::printf("ut25 1F->2F->1F (30/60 Hz frames): arrive %d/%d, shake %d/%d, drop %d/%d, land %d/%d\n",
                u25Arrive2[0], u25Arrive2[1], u25Shake2[0], u25Shake2[1],
                u25DropStart2[0], u25DropStart2[1], u25DropEnd2[0], u25DropEnd2[1]);
    CHECK(u25Arrive2[0] > 0 && std::abs(u25Arrive2[1] - u25Arrive2[0]) <= 2,
          "ut25 1F->2F arrive differs (%d vs %d)", u25Arrive2[0], u25Arrive2[1]);
    CHECK(u25Shake2[0] > 0 && std::abs(u25Shake2[1] - u25Shake2[0]) <= 2,
          "ut25 2F shake differs (%d vs %d)", u25Shake2[0], u25Shake2[1]);
    CHECK(u25DropStart2[0] > 0 && std::abs(u25DropStart2[1] - u25DropStart2[0]) <= 2,
          "ut25 2F drop start differs (%d vs %d)", u25DropStart2[0], u25DropStart2[1]);
    CHECK(u25DropEnd2[0] > 0 && std::abs(u25DropEnd2[1] - u25DropEnd2[0]) <= 2,
          "ut25 2F->1F land differs (%d vs %d)", u25DropEnd2[0], u25DropEnd2[1]);

    // 5. ut25 cherry-bomb lift: 2F -> 3F rise (case 10 -> 0xb -> 0xc -> 0xd), hold (300 frames), shake, drop to 1F.
    int u25Arrive3[2] = {}, u25Shake3[2] = {}, u25DropStart3[2] = {}, u25DropEnd3[2] = {};
    for (int i = 0; i < 2; ++i) {
        float step = i == 0 ? 1.0f : 0.5f;
        int sub = i == 0 ? 1 : 2;
        f6u::reset_globals();
        setup_ut25_iat();
        std::memset(&g_player, 0, sizeof(g_player));
        g_player.pos[1] = 1000.0f;
        g_player.pos[3] = 1.0f;
        *reinterpret_cast<void **>(g_player.obj + 0xa8) = g_player.pos;
        Lift l;
        std::memset(&l, 0, sizeof(l));
        l.pos[1] = 1000.0f;
        l.pos[3] = 1.0f;
        *reinterpret_cast<void **>(l.obj + 0xa8) = l.pos;
        *reinterpret_cast<float *>(l.obj + 0xc0) = 1.0f;
        *reinterpret_cast<float *>(l.obj + 0xc8) = 1.0f;
        *reinterpret_cast<int *>(l.obj + 0x1070) = 2;
        l.obj[0xe35] = 10; // ready to rise 2F -> 3F on DAT_180b6b2c4 bit 2 (0x20000000)
        *reinterpret_cast<unsigned int *>(ext::DAT_180b6b2c4) = 0x20000000u;
        for (int t = 0; t < 800 * sub; ++t) {
            f6u::set_clock(step, t, 0);
            FUN_1804f1910(l.obj);
            if (l.obj[0xe35] != 10)
                *reinterpret_cast<unsigned int *>(ext::DAT_180b6b2c4) = 0u;
            int f30 = t / sub + 1;
            if (!u25Arrive3[i] && l.obj[0xe35] == 0xc)
                u25Arrive3[i] = f30;
            if (!u25Shake3[i] && u25Arrive3[i] && *reinterpret_cast<float *>(l.obj + 0xc0) > 1.01f)
                u25Shake3[i] = f30;
            if (!u25DropStart3[i] && l.obj[0xe35] == 0x10)
                u25DropStart3[i] = f30;
            if (!u25DropEnd3[i] && u25DropStart3[i] && l.obj[0xe35] == 0) {
                u25DropEnd3[i] = f30;
                break;
            }
        }
    }
    std::printf("ut25 2F->3F->1F (30/60 Hz frames): arrive %d/%d, shake %d/%d, drop %d/%d, land %d/%d\n",
                u25Arrive3[0], u25Arrive3[1], u25Shake3[0], u25Shake3[1],
                u25DropStart3[0], u25DropStart3[1], u25DropEnd3[0], u25DropEnd3[1]);
    CHECK(u25Arrive3[0] > 0 && std::abs(u25Arrive3[1] - u25Arrive3[0]) <= 2,
          "ut25 2F->3F arrive differs (%d vs %d)", u25Arrive3[0], u25Arrive3[1]);
    CHECK(u25Shake3[0] > 0 && std::abs(u25Shake3[1] - u25Shake3[0]) <= 2,
          "ut25 3F shake differs (%d vs %d)", u25Shake3[0], u25Shake3[1]);
    CHECK(u25DropStart3[0] > 0 && std::abs(u25DropStart3[1] - u25DropStart3[0]) <= 2,
          "ut25 3F drop start differs (%d vs %d)", u25DropStart3[0], u25DropStart3[1]);
    CHECK(u25DropEnd3[0] > 0 && std::abs(u25DropEnd3[1] - u25DropEnd3[0]) <= 2,
          "ut25 3F->1F land differs (%d vs %d)", u25DropEnd3[0], u25DropEnd3[1]);

    std::printf(g_fail ? "bomblift60: FAILED\n" : "bomblift60: ok\n");
    return g_fail ? 1 : 0;
}
