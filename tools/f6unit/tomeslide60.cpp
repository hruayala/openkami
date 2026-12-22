// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: Tome section sprite slide (cSubScrFiles slot 8 + 9..12, 14..18, 28, 31) vs HUD slot 1.
// Calls REAL FUN_1801b2530 -> FUN_1801b8c20 -> FUN_1801b4860 -> FUN_1801b4740 + FUN_1801b47c0.
//
// F6UNIT_LINK: src/main/readable/misc_1801b0000_1801c0000.cpp src/main/auto/18012bb20_180230000.cpp src/main/lifted/1801b0000_1801c0000.cpp src/main/game/Unk1b8cMotion.cpp
#include "f6unit_layout.h"
#include <cstdio>

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

int main()
{
    const uint32_t tome_slots[] = {8, 9, 10, 11, 12, 14, 15, 16, 17, 18, 28, 31};
    auto r30 = run_real_layout_slot(8, 15, 1.0f, 30);
    CHECK(r30.finish_tick == 15, "30Hz tome finish_tick=%d (expect 15)", r30.finish_tick);

    for (uint32_t slot : tome_slots) {
        auto r60 = run_real_layout_slot(slot, 15, 0.5f, 60);
        CHECK(r60.finish_tick == 30, "60Hz tome slot %u finish_tick=%d (expect 30 = 1x real time)", slot, r60.finish_tick);
        // Smooth 60 FPS: frame counter advances every tick (no 30 Hz plateaus)
        CHECK(r60.frame_idx[0] == 1 && r60.frame_idx[1] == 2 && r60.frame_idx[2] == 3,
              "60Hz tome slot %u must advance every tick (got %d,%d,%d)", slot, r60.frame_idx[0], r60.frame_idx[1], r60.frame_idx[2]);
        for (int f = 0; f < 15; ++f) {
            CHECK(r60.alpha[2 * f + 1] == r30.alpha[f],
                  "tome slot %u f=%d alpha 60=%d != 30=%d", slot, f, r60.alpha[2 * f + 1], r30.alpha[f]);
        }
    }

    // Non-smooth HUD slot 1 stays on F6_SPRITE_TICK (30 Hz cadence)
    auto hud60 = run_real_layout_slot(1, 15, 0.5f, 80);
    CHECK(hud60.frame_idx[0] == 1 && hud60.frame_idx[1] == 1,
          "HUD slot 1 must stay on 30 Hz tick cadence (got %d,%d)", hud60.frame_idx[0], hud60.frame_idx[1]);

    if (g_fail)
        return 1;
    std::printf("TOMESLIDE60: OK (real FUN_1801b2530 pipeline: 12 tome slots smooth 60 FPS @ 1x time, HUD slot 1 untouched)\n");
    return 0;
}
