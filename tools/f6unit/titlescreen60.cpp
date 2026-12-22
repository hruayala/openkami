// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: Title screen (cTitle, slot 2) smooth 60 Hz sprite keyframe animation.
// Calls REAL FUN_1801b2530 -> FUN_1801b8c20 -> FUN_1801b4860 -> FUN_1801b4740 + FUN_1801b47c0.
//
// F6UNIT_LINK: src/main/readable/misc_1801b0000_1801c0000.cpp src/main/auto/18012bb20_180230000.cpp src/main/lifted/1801b0000_1801c0000.cpp src/main/game/Unk1b8cMotion.cpp
#include "f6unit_layout.h"
#include <cstdio>

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

int main()
{
    auto r30 = run_real_layout_slot(2, 20, 1.0f, 40);
    auto r60 = run_real_layout_slot(2, 20, 0.5f, 80);
    CHECK(r30.finish_tick == 20, "30Hz title finish=%d (expect 20)", r30.finish_tick);
    CHECK(r60.finish_tick == 40, "60Hz title finish=%d (expect 40)", r60.finish_tick);
    CHECK(r60.frame_idx[0] == 1 && r60.frame_idx[1] == 2, "60Hz title must advance every tick");
    for (int f = 0; f < 20; ++f) {
        CHECK(r60.alpha[2 * f + 1] == r30.alpha[f], "title f=%d: 60=%d != 30=%d", f, r60.alpha[2 * f + 1], r30.alpha[f]);
    }
    if (g_fail)
        return 1;
    std::printf("TITLESCREEN60: OK (real FUN_1801b2530 slot 2: finish 20@30Hz == 40@60Hz, smooth 60 FPS exact)\n");
    return 0;
}
