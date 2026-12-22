// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami "Skip Intro" option (Settings.h skipIntro; the OpenKami settings page). OpenKami's own code. The hooks sit
// in lifted callers and run only when the magic-valued flag is set (g_openkamiSkipIntro == kMagicSkipIntro), so
// isolated difftest never triggers them. They change no MATCH function. (A "Fast Menus" option was tried on this
// branch and removed for 1.0: settings-menu.md 9.)
#pragma once

#include <stddef.h>
#include <stdint.h>

#include "openkami/Settings.h"

namespace openkami {

// ---- Skip Intro ----------------------------------------------------------------------------------------------------
// cTitle (global at 0x180b74400, 0x90 bytes): +0x10 rotating element phase (float bits), +0x14 state, +0x15 step,
// +0x16 sub step, +0x18 idle timer (s16), +0x24 movie toggle (0: the opening plays next, 1: the attract demo).
// States: 0 logos (FUN_180601270), 2 one black frame (FUN_1805ff4c0), 3 movie (FUN_1806018a0), 4 "press any button"
// (FUN_180601d50), 5 main menu (FUN_180600040). The init (FUN_1805ff830) picks 0 (first visit or the save-error
// bit ACC8 0x8000), 3 (back from the game) or 5 (back from the gallery map 0xc02).
constexpr int kTitleState = 0x14;
constexpr int kTitleStep = 0x15;
constexpr int kTitleSub = 0x16;
constexpr int kTitleIdle = 0x18;
constexpr int kTitlePhase = 0x10;
constexpr int kTitleMovieToggle = 0x24;
constexpr uint32_t kTitlePhaseAfterMovie = 0x3d97f62bu;   // m_10 as the movie's exit writes it
constexpr uint32_t kAcc8SaveError = 0x8000u;              // ACC8 bit the logos clear (cMcAction 0x1801c0c90 sets it)
constexpr uint32_t kAcc8MoviePlaying = 0x800000u;         // ACC8 flag 0x28 (FUN_18014ab00(0x28) at the movie's exit)

// Pure: the state the title is in when the intro would have run to its end on its own. From state 0 or 3 (step 0,
// right after the init) to state 4 step 0: the side state the natural path leaves (the logos clear ACC8 0x8000; the
// movie's exit clears flag 0x28, writes m_10, leaves m_24 = 1 after the opening and DAT_180b6ad40 = 0 for state 4).
// State 5 (gallery return) and anything else is left alone. Returns true when it changed the state.
bool TitleSkipIntroApply(uint8_t* title, uint32_t* acc8, uint8_t* subScreenFlag);
// Game side, right after the init call in the title-mode init FUN_180602c90 (lifted): only marks the skip as pending.
// Play-test 2026-12-11: applied here (with a white clear colour), it ran while the return-from-game loading screen
// was still up, so the "Now Loading" screen was white. The init runs before the title's resources load; the title's
// tick (FUN_180602cf0 -> FUN_180600ff0, through DAT_180b6b310) runs after, and the original changes title state and
// clear colour only there (FUN_180602cf0 sets black every frame, the logos / movie states white).
void TitleSkipIntro(void* title);
// Game side, at the start of cTitle's tick FUN_180600ff0 (lifted): the pending skip, TitleSkipIntroApply on the
// game's globals, in the tick, where the movie's own exit into state 4 happens. No clear colour (state 4 sets none:
// the tick's black stays, as after the movie). Returns true when it changed the state.
bool TitleSkipIntroTick(void* title);
bool TitleSkipIntroPending();   // for tests and the self-test log
// Game side, at the end of cTitle's tick FUN_180600ff0 (lifted): the idle timer m_18 of states 4 and 5 restarts every
// frame, so "press any button" and the main menu never time out into the attract movie (state 3).
void TitleIdleReset(void* title);

} // namespace openkami
