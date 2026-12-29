// SPDX-License-Identifier: GPL-3.0-or-later
// The wolf's tilt downhill (include/game/SlopeTilt.h): steady at every speed and slope at 30 and 60 Hz, level again over a
// ledge and in a jump. The height follows the rules of FUN_1803a9630 (gravity 0.7, landing 0.95 and 0.2, drag 0.98),
// written out here; the tilt code is the header the game code uses. OLD: the rule before, to show that this test sees it.
// F6UNIT_LINK: src/main/lifted/1803a0000_1803b0000.cpp
#include "f6unit_rt.h"
#include "auto/lift.h"
#include "game/F6Lift.h"
#include "game/SlopeTilt.h"
#include <cmath>
#include <initializer_list>

static unsigned char g_pl[0x2000];
template<class T> static T &at(int o) { return *(T *)(g_pl + o); }
static int g_fail = 0;
#define CHECK(c, ...) do { if (!(c)) { std::printf("FAIL: " __VA_ARGS__); std::printf("\n"); ++g_fail; } } while (0)

struct Wolf {
    float step, y = 0, tilt = 0;
    bool old;
    int n = 0;
    Wolf(float s, bool o) : step(s), old(o)
    {
        std::memset(g_pl, 0, sizeof g_pl);
        g_slopeTiltAim = 0.0f;
        at<unsigned char>(0xe34) = 1;
    }
    void tick(float ground, float slope)
    {
        f6u::set_clock(step, n++);
        float &v = at<float>(0xe54), before = y;
        v -= 0.7f * step;
        y += v * step;
        if (y <= ground) {
            v = y < before ? v * std::pow(0.95f, step) : 0.0f;
            y = ground;
            v *= 0.2f;
        }
        if (v < 0.0f) v *= std::pow(0.98f, step);
        at<float>(0xe50) = ground;
        const float part = old ? 0.3f : _mm_cvtss_f32(SlopeTiltPart(_mm_set_ss(0.3f)));
        if (y == ground) g_slopeTiltAim = slope;
        else if (old || !SlopeTiltHolds((u64)g_pl, y)) g_slopeTiltAim = 0.0f;
        tilt += (g_slopeTiltAim - tilt) * part;
    }
};

// the largest change of the tilt per tick, in degrees, after 2 s downhill; `end`: the tilt then
static float shake(float step, float deg, float speed, bool old, float &end)
{
    Wolf w(step, old);
    const float slope = deg * 0.017453292f, down = std::tan(slope) * speed * step;
    float g = 0, most = 0;
    const int hz = step == 1.0f ? 30 : 60;
    for (int i = 0; i < 4 * hz; ++i) {
        const float last = w.tilt;
        w.tick(g -= down, slope);
        if (i >= 2 * hz) most = std::fmax(most, std::fabs(w.tilt - last));
    }
    end = w.tilt / 0.017453292f;
    return most / 0.017453292f;
}

int main()
{
    f6u::init_once();
    for (float step : {1.0f, 0.5f}) {
        const int hz = step == 1.0f ? 30 : 60;
        for (float deg : {5.0f, 10.0f, 20.0f, 30.0f})
            for (float speed : {1.1f, 3.9f, 5.4f, 6.9f}) {
                float end, endOld;
                const float now = shake(step, deg, speed, false, end), was = shake(step, deg, speed, true, endOld);
                CHECK(now < 0.1f && std::fabs(end - deg) < 0.5f, "%d Hz, %g degrees, speed %g: shakes %.2f, tilt %.1f", hz, deg, speed, now, end);
                if (deg == 20.0f && speed > 5.0f) CHECK(was > 2.0f, "%d Hz: the old rule does not shake (%.2f)", hz, was);
            }
        // half of the way to a new slope takes the same time at both rates
        Wolf a(step, false);
        a.tick(0, 0);
        for (int i = 0; i < hz / 10; ++i) a.tick(0, 1.0f);
        CHECK(std::fabs(a.tilt - (1.0f - 0.343f)) < 0.001f, "%d Hz: the tilt after 0.1 s is %.3f", hz, a.tilt);
        // over a ledge of 40 units, and in a jump: level again as before
        for (int jump = 0; jump < 2; ++jump) {
            Wolf w(step, false);
            for (int i = 0; i < hz; ++i) w.tick(0, 0.3f);
            CHECK(w.tilt > 0.29f, "%d Hz: no tilt at the start", hz);
            if (jump) at<float>(0xe54) = 6.0f;
            for (int i = 0; i < hz / 3; ++i) w.tick(jump ? 0.0f : -40.0f, 0.3f);
            CHECK(w.y != at<float>(0xe50) && std::fabs(w.tilt) < 0.1f, "%d Hz, %s: tilt %.2f in the air", hz, jump ? "jump" : "ledge", w.tilt);
        }
        // in water, in a state without gravity, dead: not held
        Wolf w(step, false);
        at<float>(0xe54) = -1.0f;
        CHECK(SlopeTiltHolds((u64)g_pl, 2.0f), "%d Hz: not held in a small gap", hz);
        at<unsigned>(0x1010) = 0x4000;  CHECK(!SlopeTiltHolds((u64)g_pl, 2.0f), "held in water");
        at<unsigned>(0x1010) = 0; at<unsigned char>(0xe30) = 2;  CHECK(!SlopeTiltHolds((u64)g_pl, 2.0f), "held without gravity");
        at<unsigned char>(0xe30) = 0; at<unsigned char>(0xe34) = 3;  CHECK(!SlopeTiltHolds((u64)g_pl, 2.0f), "held when dead");
    }
    if (!g_fail) std::printf("SLOPETILT: OK\n");
    return g_fail != 0;
}
