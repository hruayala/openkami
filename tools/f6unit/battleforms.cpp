// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: cCockTimer (0x180407b00 in cCockTimer.cpp) and cCockBattleResult wait countdown
// (0x1803f9750 in cCockBattleResult_fix.cpp) at 30 Hz vs 60 Hz.
//
// F6UNIT_LINK: src/main/game/cCockTimer.cpp src/main/readable/cCockBattleResult_fix.cpp
#include "f6unit_rt.h"
#include "game/CockTimer.h"
#include <cstdio>
#include <cstring>

extern "C" void FUN_1803f9750(int64_t param_1);

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

int main()
{
    // 1. Real cCockTimer::move() count-up (m_up=1): 30 frames @ 30 Hz == 60 ticks @ 60 Hz
    auto run_timer = [](float step, uint8_t up, int init_t, int frames30) {
        f6u::reset_globals();
        alignas(16) unsigned char buf[0x100];
        std::memset(buf, 0, sizeof(buf));
        cCockTimer *tm = reinterpret_cast<cCockTimer *>(buf);
        // Check exact offsets in cCockTimer.h: m_time=+0x68, m_up=+0x7b, m_stopped=+0x7a, m_expired=+0x7c
        tm->m_time = init_t;
        tm->m_up = up;
        int sub = (step == 1.0f) ? 1 : 2;
        for (int t = 0; t < frames30 * sub; ++t) {
            f6u::set_clock(step, t, 0);
            tm->cCockTimer::move();
        }
        return tm->m_time;
    };
    int up30 = run_timer(1.0f, 1, 0, 45);
    int up60 = run_timer(0.5f, 1, 0, 45);
    CHECK(up30 == 45 && up60 == 45, "cCockTimer count-up: 30=%d 60=%d (expect 45)", up30, up60);

    // 2. Real cCockTimer::move() countdown (m_up=0): counts 1/60 s instants (2/tick @ 30 Hz, 1/tick @ 60 Hz)
    int dn30 = run_timer(1.0f, 0, 120, 45);
    int dn60 = run_timer(0.5f, 0, 120, 45);
    CHECK(dn30 == 30 && dn60 == 30, "cCockTimer countdown: 30=%d 60=%d (expect 30)", dn30, dn60);

    // 3. Real cCockBattleResult wait countdown (FUN_1803f9750, +0x194 -= F6RN30())
    auto run_result = [](float step, int16_t init_wait, int frames30) {
        f6u::reset_globals();
        alignas(16) unsigned char obj[0x200];
        std::memset(obj, 0, sizeof(obj));
        *reinterpret_cast<int32_t *>(obj + 0x118) = 1; // enters wait countdown branch
        *reinterpret_cast<int16_t *>(obj + 0x194) = init_wait;
        int sub = (step == 1.0f) ? 1 : 2;
        for (int t = 0; t < frames30 * sub; ++t) {
            f6u::set_clock(step, t, 0);
            FUN_1803f9750(reinterpret_cast<int64_t>(obj));
        }
        return *reinterpret_cast<int16_t *>(obj + 0x194);
    };
    int16_t r30 = run_result(1.0f, 40, 25);
    int16_t r60 = run_result(0.5f, 40, 25);
    CHECK(r30 == 15 && r60 == 15, "cCockBattleResult countdown: 30=%d 60=%d (expect 15)", r30, r60);

    if (g_fail)
        return 1;
    std::printf("BATTLEFORMS: OK (real cCockTimer::move up/down + FUN_1803f9750 countdown exact at 30 & 60 Hz)\n");
    return 0;
}
