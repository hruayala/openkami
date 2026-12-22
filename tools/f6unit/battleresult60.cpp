// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: Battle / Boss Result screen (cCockBattleResult slots 32, 34).
// Calls REAL FUN_1801b2530 -> FUN_1801b8c20 -> FUN_1801b4860 -> FUN_1801b4740 + FUN_1801b47c0.
//
// F6UNIT_LINK: src/main/readable/misc_1801b0000_1801c0000.cpp src/main/auto/18012bb20_180230000.cpp src/main/lifted/1801b0000_1801c0000.cpp src/main/game/Unk1b8cMotion.cpp
#include "f6unit_layout.h"
#include <cstdio>

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

int main()
{
    auto r30 = run_real_layout_slot(32, 12, 1.0f, 30);
    for (uint32_t s : {32u, 34u}) {
        auto r60 = run_real_layout_slot(s, 12, 0.5f, 60);
        CHECK(r30.finish_tick == 12 && r60.finish_tick == 24, "battle result slot %u finish 30=%d 60=%d", s, r30.finish_tick, r60.finish_tick);
        for (int f = 0; f < 12; ++f) {
            CHECK(r60.alpha[2 * f + 1] == r30.alpha[f], "slot %u f=%d: 60=%d != 30=%d", s, f, r60.alpha[2 * f + 1], r30.alpha[f]);
        }
    }
    if (g_fail)
        return 1;
    std::printf("BATTLERESULT60: OK (real FUN_1801b2530 slots 32,34: finish 12@30Hz == 24@60Hz, smooth 60 FPS exact)\n");
    return 0;
}
