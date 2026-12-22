// SPDX-License-Identifier: GPL-3.0-or-later
// Unit tests for the Skip Intro option (include/openkami/QuickOptions.h), no game run:
//  - TitleSkipIntroApply on a fake cTitle (states 0 / 3 -> 4 with the natural path's side state, 5 and later steps kept);
//  - the game-side pair: the title init only marks the skip, the first tick applies it, no clear colour.
// F6UNIT_LINK: src/main/openkami/QuickOptions.cpp src/main/openkami/Settings.cpp
#include "f6unit_rt.h"
#include "openkami/QuickOptions.h"

#include <cstdio>
#include <cstring>

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

using namespace openkami;

// ---- Skip Intro ----------------------------------------------------------------------------------------------------

static void TestSkipIntro()
{
    alignas(16) uint8_t t[0x90];
    uint32_t acc8;
    uint8_t ad40;

    // First launch: the init chose the logos (state 0), with the save-error bit and a stale movie flag set.
    std::memset(t, 0xcc, sizeof(t));
    t[kTitleState] = 0; t[kTitleStep] = 0; t[kTitleSub] = 0;
    *(uint32_t*)(t + kTitleMovieToggle) = 0;
    acc8 = 0x01008000u | kAcc8MoviePlaying | 0x3000u;
    ad40 = 1;
    CHECK(TitleSkipIntroApply(t, &acc8, &ad40), "state 0: applied");
    CHECK(t[kTitleState] == 4 && t[kTitleStep] == 0 && t[kTitleSub] == 0, "state 0 -> 4 step 0 sub 0");
    CHECK(*(uint32_t*)(t + kTitlePhase) == 0x3d97f62bu, "m_10 as the movie's exit");
    CHECK(*(uint32_t*)(t + kTitleMovieToggle) == 1, "m_24 = 1: the attract plays the demo next");
    CHECK(acc8 == (0x01000000u | 0x3000u), "ACC8: save error and movie flag cleared, 0x3000 (save probe) and 0x1000000 kept");
    CHECK(ad40 == 0, "DAT_180b6ad40 = 0 as on entering state 4");
    CHECK(t[0x18] == 0xcc && t[0x17] == 0xcc && t[0x1a] == 0xcc, "other fields untouched");

    // Back from the game: state 3 (movie).
    std::memset(t, 0, sizeof(t));
    t[kTitleState] = 3;
    acc8 = 0x01000000u;
    ad40 = 1;
    CHECK(TitleSkipIntroApply(t, &acc8, &ad40) && t[kTitleState] == 4 && ad40 == 0 && acc8 == 0x01000000u,
          "state 3 -> 4");

    // Gallery return (state 5) and a movie already running (step 1) are left alone.
    std::memset(t, 0, sizeof(t));
    t[kTitleState] = 5;
    acc8 = 0x8000u;
    ad40 = 1;
    CHECK(!TitleSkipIntroApply(t, &acc8, &ad40) && t[kTitleState] == 5 && acc8 == 0x8000u && ad40 == 1, "state 5 kept");
    t[kTitleState] = 3;
    t[kTitleStep] = 1;
    CHECK(!TitleSkipIntroApply(t, &acc8, &ad40) && t[kTitleState] == 3 && t[kTitleStep] == 1, "running movie kept");
    t[kTitleState] = 4;
    t[kTitleStep] = 0;
    CHECK(!TitleSkipIntroApply(t, &acc8, &ad40) && t[kTitleState] == 4, "state 4 kept");
    CHECK(!TitleSkipIntroApply(nullptr, &acc8, &ad40), "null title");

    // The game-side pair: the init only marks the skip; the title's first tick applies it (the return-from-game
    // loading screen runs between the two; play-test 2026-12-11: white "Now Loading").
    f6u::reset_globals();
    std::memset(t, 0, sizeof(t));
    t[kTitleState] = 3;
    f6u::ref<uint32_t>(0x180b6acc8ull) = 0x01800000u;
    f6u::ref<uint8_t>(0x180b6ad40ull) = 1;
    f6u::ref<uint32_t>(0x180b6b318ull) = 0;
    CHECK(!TitleSkipIntroTick(t) && t[kTitleState] == 3, "tick without a pending skip: nothing");
    TitleSkipIntro(t);
    CHECK(TitleSkipIntroPending() && t[kTitleState] == 3 && f6u::ref<uint8_t>(0x180b6ad40ull) == 1 &&
          f6u::ref<uint32_t>(0x180b6acc8ull) == 0x01800000u, "init: pending only, no state or global changed");
    CHECK(TitleSkipIntroTick(t) && t[kTitleState] == 4 && f6u::ref<uint8_t>(0x180b6ad40ull) == 0 &&
          f6u::ref<uint32_t>(0x180b6acc8ull) == 0x01000000u, "first tick: state 4, globals as the movie's exit");
    CHECK(f6u::ref<uint32_t>(0x180b6b318ull) == 0, "no clear colour written");
    CHECK(!TitleSkipIntroPending() && !TitleSkipIntroTick(t), "applied once");

    // The idle timer reset.
    *(int16_t*)(t + kTitleIdle) = 0x1c2;
    TitleIdleReset(t);
    CHECK(*(int16_t*)(t + kTitleIdle) == 0, "idle timer reset");
}

int main()
{
    TestSkipIntro();
    if (g_fail) {
        std::printf("openkami_quick: %d failure(s)\n", g_fail);
        return 1;
    }
    std::printf("openkami_quick: PASSED (skip intro state path)\n");
    return 0;
}
