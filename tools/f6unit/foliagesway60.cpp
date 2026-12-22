// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: foliage sway & pulse via REAL FUN_1803652c0 (VtSway.cpp) + lifted FUN_18013f2e0.
//
// F6UNIT_LINK: src/main/game/VtSway.cpp src/main/lifted/180130000_180140000.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>
#include <vector>

class cKihonObj;
struct Unk_1808909C0 {
    int FUN_180169ec0();
    float FUN_180168cf0(int);
};
namespace wk { namespace math { class cVec; } }

extern void FUN_1803652c0(cKihonObj *self);

// Spies matching exact MSVC mangling of VtSway.cpp calls
int FUN_180168d70(Unk_1808909C0 *, wk::math::cVec *, int) { return 1; }
int Unk_1808909C0::FUN_180169ec0() { return 6; }
float Unk_1808909C0::FUN_180168cf0(int) { return 0.5f; }

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

int main()
{
    auto run_sway = [](float step, int frames30) {
        f6u::reset_globals();
        alignas(16) unsigned char obj[0x1200];
        alignas(16) float pos[4] = {0.0f, 0.0f, 0.0f, 1.0f};
        std::memset(obj, 0, sizeof(obj));
        *reinterpret_cast<void **>(obj + 0xa8) = pos;
        *reinterpret_cast<char *>(obj + 0x1110) = 15;       // amplitude
        *reinterpret_cast<uint16_t *>(obj + 0x1112) = 10;   // phase

        int sub = (step == 1.0f) ? 1 : 2;
        std::vector<float> angles;
        for (int t = 0; t < frames30 * sub; ++t) {
            f6u::set_clock(step, t, 0);
            if (f6u::ref<uint8_t>(0x180b6ac20ull + 0x26) != 0)
                *reinterpret_cast<uint16_t *>(obj + 0x1112) = static_cast<uint16_t>((*reinterpret_cast<uint16_t *>(obj + 0x1112) + 1) % 360);
            FUN_1803652c0(reinterpret_cast<cKihonObj *>(obj));
            angles.push_back(*reinterpret_cast<float *>(obj + 0x1114));
        }
        return angles;
    };

    auto a30 = run_sway(1.0f, 30);
    auto a60 = run_sway(0.5f, 30);
    int distinct_midpoints = 0;
    for (int f = 0; f < 30; ++f) {
        // End of each 30 Hz period (!F6RTick30) hits the exact 30 Hz sway angle
        CHECK(std::fabs(a60[2 * f + 1] - a30[f]) < 1e-5f,
              "VtSway f=%d: 60=%.6f != 30=%.6f", f, a60[2 * f + 1], a30[f]);
        if (std::fabs(a60[2 * f] - a60[2 * f + 1]) > 1e-4f)
            ++distinct_midpoints;
    }
    CHECK(distinct_midpoints >= 20, "VtSway must produce smooth 60 FPS midpoints (got %d)", distinct_midpoints);

    if (g_fail)
        return 1;
    std::printf("FOLIAGESWAY60: OK (real FUN_1803652c0->FUN_18013f2e0: exact 30 Hz instants + %d smooth 60 FPS midpoints)\n",
                distinct_midpoints);
    return 0;
}
