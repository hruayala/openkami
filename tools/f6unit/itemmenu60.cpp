// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: Fan menu Items / Equip Weapons (cSubScrItem, slot 4) & shops (slots 3, 5..7, 20, 29).
// Calls REAL FUN_1801b2530 -> FUN_1801b8c20 -> FUN_1801b4860 -> FUN_1801b4740 + FUN_1801b47c0.
//
// F6UNIT_LINK: src/main/readable/misc_1801b0000_1801c0000.cpp src/main/auto/18012bb20_180230000.cpp src/main/lifted/1801b0000_1801c0000.cpp src/main/game/Unk1b8cMotion.cpp
#include "f6unit_layout.h"
#include <cstdio>

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

int main()
{
    const uint32_t slots[] = {3, 4, 5, 6, 7, 20, 29};
    auto r30 = run_real_layout_slot(4, 16, 1.0f, 32);
    CHECK(r30.finish_tick == 16, "30Hz item menu finish=%d", r30.finish_tick);
    for (uint32_t s : slots) {
        auto r60 = run_real_layout_slot(s, 16, 0.5f, 64);
        CHECK(r60.finish_tick == 32, "60Hz menu slot %u finish=%d (expect 32)", s, r60.finish_tick);
        for (int f = 0; f < 16; ++f) {
            CHECK(r60.alpha[2 * f + 1] == r30.alpha[f], "slot %u f=%d: 60=%d != 30=%d", s, f, r60.alpha[2 * f + 1], r30.alpha[f]);
        }
    }
    if (g_fail)
        return 1;
    std::printf("ITEMMENU60: OK (real FUN_1801b2530 slots 3,4,5,6,7,20,29: smooth 60 FPS @ 1x time, exact 30 Hz instants)\n");
    return 0;
}
