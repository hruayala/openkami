// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: Presents / Gallery Browser & Title Options (slot 26 = 0x1a).
// Calls REAL FUN_1801b2530 -> FUN_1801b8c20 -> FUN_1801b4860 -> FUN_1801b4740 + FUN_1801b47c0.
//
// F6UNIT_LINK: src/main/readable/misc_1801b0000_1801c0000.cpp src/main/auto/18012bb20_180230000.cpp src/main/lifted/1801b0000_1801c0000.cpp src/main/game/Unk1b8cMotion.cpp
#include "f6unit_layout.h"
#include <cstdio>

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

int main()
{
    auto r30 = run_real_layout_slot(26, 18, 1.0f, 36);
    auto r60 = run_real_layout_slot(26, 18, 0.5f, 72);
    CHECK(r30.finish_tick == 18 && r60.finish_tick == 36, "gallery finish 30=%d 60=%d", r30.finish_tick, r60.finish_tick);
    for (int f = 0; f < 18; ++f) {
        CHECK(r60.alpha[2 * f + 1] == r30.alpha[f], "gallery f=%d: 60=%d != 30=%d", f, r60.alpha[2 * f + 1], r30.alpha[f]);
    }
    if (g_fail)
        return 1;
    std::printf("GALLERY60: OK (real FUN_1801b2530 slot 26: finish 18@30Hz == 36@60Hz, smooth 60 FPS exact)\n");
    return 0;
}
