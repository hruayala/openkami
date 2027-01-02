// SPDX-License-Identifier: GPL-3.0-or-later
// How long a dropped item (ink pot, yen, food) stays: the real code from the jump out of a pot or of melted ice over the
// bounces to the shaking and the end, at 30 and at 60 Hz, on ground and on water. The times are the original's:
// 5.8 s after it came to rest, the last 2.8 s shaking; an item that sinks into water 3.8 s, so that it starts to shake
// 1 s after it fell in, which looks like a fault and is none.
// Ink pots frozen in ice blocks (cKiType023, model vt4f): the same times after the melt, and none of it used up inside.
// F6UNIT_LINK: src/main/readable/cKiType023.cpp src/main/readable/misc_180490000_1804a0000.cpp src/main/lifted/180490000_1804a0000.cpp src/main/auto/1803368d0_1804fbb50.cpp src/main/game/cObj.cpp src/main/game/cObjBase.cpp
#include "f6unit_pair.h"
class cObjBase { public: int inMotionWindow(float frame); };   // include/game/cObjBase.h

using f6p::g_w;
static int g_gone, g_bounces;
static float g_floor;
// the end of the item
extern "C" void FUN_1804998f0(void *) { ++g_gone; }
// the ground below a point: its height, and what it is made of (kind 10 is water)
static int g_kind;
extern "C" void FUN_18045fc40(unsigned char *, float *ground, float *, int, unsigned) { ground[1] = g_floor; }
extern "C" void FUN_1804984e0(void *);
extern "C" void FUN_18049b030(void *, const float *);
extern "C" void FUN_180499410(void *);

static int kind_contacts(int kind) { return kind == 10 ? 1 : 4; }

struct Times { float landed, shaking, gone; };

// seconds from the jump to the rest, to the first shaking and to the end
static Times drop(float step, int model, int kind, int sort, float depth = 2.0f)
{
    f6p::reset_world(step);
    f6p::World &w = g_w;
    Times t = {-1, -1, -1};
    g_gone = g_bounces = 0;
    g_kind = kind;
    g_floor = w.pos[1] - depth;
    w.o<int>(0xe88) = model;
    w.o<int>(0x1120) = sort;
    w.o<int>(0x1014) = kind;
    w.o<float>(0x11d0) = w.o<float>(0x11d4) = w.o<float>(0x11d8) = 1.0f;
    FUN_18049b030(w.obj, w.otherPos);
    const int per = step == 1.0f ? 1 : 2;
    for (int i = 0; i < 1000 * per && !g_gone; ++i) {
        f6u::set_clock(step, i, 0);
        w.o<int>(0x1014) = kind;
        const float before = w.o<float>(0xe54);
        FUN_1804984e0(w.obj);
        if (before < 0.0f && w.o<float>(0xe54) > 0.0f) ++g_bounces;
        const float now = (float)(i + 1) / (30.0f * per);
        if (t.landed < 0 && w.o<unsigned char>(0xe35) != 3) t.landed = now;
        if (t.shaking < 0 && w.o<float>(0x11d8) != 1.0f) t.shaking = now;
        if (g_gone) t.gone = now;
    }
    return t;
}

// The ice block: its melting motion has 54 frames and lets the item go at frame 39.
alignas(16) static unsigned char g_ice[0x1400];
static float g_step;
static int g_released;
template <typename T> static T &ice(size_t off) { return *reinterpret_cast<T *>(g_ice + off); }
extern "C" void FUN_18036ac00(void *);
extern "C" void FUN_18049ae60(void *);
extern "C" unsigned long long FUN_1804b9c80(void *)   // the motion player: one 30 Hz frame per 1/30 s
{
    float &frame = ice<float>(0xf48);
    frame = std::fmin(frame + g_step * ice<float>(0xf54), 53.0f);
    return frame >= 53.0f;
}
// whether the motion passed a frame in this tick: the real code
extern "C" int FUN_18020f270(void *obj, float frame) { return static_cast<cObjBase *>(obj)->inMotionWindow(frame); }
extern "C" void FUN_18020b480(void *) { if (!g_released++) FUN_18049b030(g_w.obj, g_w.otherPos); }

struct Melt { float released, landed, shaking, gone; int left; };

// seconds from the fire: the item waits in the ice for 20 s before, then the ice melts
static Melt melt(float step)
{
    f6p::reset_world(step);
    f6p::World &w = g_w;
    Melt t = {-1, -1, -1, -1, 0};
    g_gone = g_released = 0;
    g_step = step;
    g_kind = 0;
    g_floor = w.pos[1] - 2.0f;
    w.o<int>(0xe88) = 0xa01;
    w.o<int>(0x1120) = 1;
    w.o<float>(0x11d0) = w.o<float>(0x11d4) = w.o<float>(0x11d8) = 1.0f;
    std::memset(g_ice, 0, sizeof g_ice);
    ice<void *>(0) = w.o<void *>(0);
    ice<void *>(0xe80) = w.part[6];
    ice<float>(0xf54) = 1.0f;
    f6u::ref<float>(0x180b6acc0ull) = 1.0f;          // the game's speed: normal
    const int per = step == 1.0f ? 1 : 2, fire = 600 * per;
    FUN_18049ae60(w.obj);
    for (int i = 0; i < fire + 1000 * per && !g_gone; ++i) {
        f6u::set_clock(step, i, 0);
        if (i >= fire) FUN_18036ac00(g_ice);
        const float now = (float)(i + 1 - fire) / (30.0f * per);
        if (t.released < 0 && g_released) { t.released = now; t.left = w.o<int>(0x11c0); }
        FUN_1804984e0(w.obj);
        if (g_released && t.landed < 0 && w.o<unsigned char>(0xe35) != 3) t.landed = now;
        if (t.shaking < 0 && w.o<float>(0x11d8) != 1.0f) t.shaking = now;
        if (g_gone) t.gone = now;
    }
    return t;
}

int main(int argc, char **argv)
{
    int fail = 0;
    const Melt ma = melt(1.0f);
    const int ra = g_released;
    const Melt mb = melt(0.5f);
    for (const Melt *p : {&ma, &mb}) {
        const Melt &m = *p;
        std::printf("  ice, %s: lets go %.2f s after the fire, rest %.2f s, shakes %.2f s, gone %.2f s\n",
                    p == &ma ? "30 Hz" : "60 Hz", m.released, m.landed, m.shaking, m.gone);
        if (std::fabs(m.released - 40 / 30.0f) > 0.05f || m.left != 384 || std::fabs(m.shaking - m.landed - 3.0f) > 0.1f
            || std::fabs(m.gone - m.landed - 5.8f) > 0.1f) {
            std::printf("FAIL: ice: not let go at frame 39 with its whole time (%d left)\n", m.left);
            ++fail;
        }
    }
    if (ra != 1 || g_released != 1) { std::printf("FAIL: ice: lets go %d and %d times\n", ra, g_released); ++fail; }
    struct { const char *name; int kind, sort; float rest, shake; } const lands[] = {
        {"ground", 0, 1, 174 / 30.0f, 90 / 30.0f},
        {"water, floats", 10, 1, 174 / 30.0f, 90 / 30.0f},
        {"water, sinks", 10, 2, 114 / 30.0f, 30 / 30.0f},
    };
    for (const auto &l : lands) {
        const Times a = drop(1.0f, 0xa01, l.kind, l.sort), b = drop(0.5f, 0xa01, l.kind, l.sort);
        std::printf("  %-14s 30 Hz: rest %.2f s, shakes %.2f s, gone %.2f s   60 Hz: rest %.2f s, shakes %.2f s, gone %.2f s\n",
                    l.name, a.landed, a.shaking, a.gone, b.landed, b.shaking, b.gone);
        for (const Times &t : {a, b})
            if (t.landed < 0.5f || std::fabs(t.gone - t.landed - l.rest) > 0.1f || std::fabs(t.shaking - t.landed - l.shake) > 0.1f) {
                std::printf("FAIL: %s: not %.1f s after the landing, or not shaking after %.1f s\n", l.name, l.rest, l.shake);
                ++fail;
            }
        // The jump and its bounces. The ground is noticed once per tick, so every contact can come up to one 30 Hz frame
        // earlier or later than at the other rate; a drop on ground has four of them before it rests, on water one. An
        // amount that is counted per tick would halve the time (0.4 s and more).
        const int contacts = kind_contacts(l.kind);
        float sum = 0.0f, most = 0.0f;
        int n = 0;
        for (float depth = -6.0f; depth <= 30.0f; depth += 0.25f, ++n) {
            const float d = drop(0.5f, 0xa01, l.kind, l.sort, depth).landed - drop(1.0f, 0xa01, l.kind, l.sort, depth).landed;
            sum += d;
            most = std::fmax(most, std::fabs(d));
        }
        if (g_bounces + 1 < contacts) { std::printf("FAIL: %s: %d contacts, the limit counts on %d\n", l.name, g_bounces + 1, contacts); ++fail; }
        std::printf("  %-14s jump at 60 Hz against 30 Hz over %d heights: %+.3f s on average, at most %.3f s\n", l.name, n, sum / n, most);
        if (std::fabs(sum / n) > contacts / 30.0f) {
            std::printf("FAIL: %s: the jump does not take as long\n", l.name);
            ++fail;
        }
    }
    // the short counters of the update, and the flight to the player
    const std::vector<f6p::Row> rows = {
        {"04984e0", FUN_1804984e0, 0, "11b5 b 15,11b6 b 15,11b7 b 25,11b8 b 14,11ac b 4,11b0 d 2,11c0 d 100", {}},
        {"0499410", FUN_180499410, 1, "e3c h 30", {}},
    };
    return f6p::run_rows("ITEMS60", rows, nullptr, nullptr, argc, argv) || fail;
}
