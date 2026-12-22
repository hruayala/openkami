// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami "Skip Intro" (QuickOptions.h). OpenKami's own code, called from the lifted title hooks; it changes no MATCH
// function.
#include "openkami/QuickOptions.h"

#include "auto/d2auto.h"

namespace ext {
extern u8 DAT_180b6acc8[];   // ACC8 game flags
extern u8 DAT_180b6ad40[];   // sub-screen / menu flag the title states set
} // namespace ext

namespace openkami {

// ---- Skip Intro ----------------------------------------------------------------------------------------------------

bool TitleSkipIntroApply(uint8_t* title, uint32_t* acc8, uint8_t* subScreenFlag)
{
    if (title == nullptr)
        return false;
    uint8_t state = title[kTitleState];
    if ((state != 0 && state != 3) || title[kTitleStep] != 0)
        return false;
    if (acc8 != nullptr)
        *acc8 &= ~(kAcc8SaveError | kAcc8MoviePlaying);   // the logos' clear (save error), the movie's FlagOff(0x28)
    title[kTitleState] = 4;
    title[kTitleStep] = 0;
    title[kTitleSub] = 0;
    *(uint32_t*)(title + kTitlePhase) = kTitlePhaseAfterMovie;
    *(uint32_t*)(title + kTitleMovieToggle) = 1;           // the opening has played: the attract plays the demo next
    if (subScreenFlag != nullptr)
        *subScreenFlag = 0;                                // as the movie's exit into state 4 (only 5 / 0x14 set it)
    return true;
}

namespace {
bool g_titleSkipPending = false;   // zero-initialised (no static initializer)
}

void TitleSkipIntro(void* title)
{
    g_titleSkipPending = title != nullptr;
}

bool TitleSkipIntroTick(void* title)
{
    if (!g_titleSkipPending)
        return false;
    g_titleSkipPending = false;
    return TitleSkipIntroApply((uint8_t*)title, (uint32_t*)ext::DAT_180b6acc8, ext::DAT_180b6ad40);
}

bool TitleSkipIntroPending()
{
    return g_titleSkipPending;
}

void TitleIdleReset(void* title)
{
    if (title != nullptr)
        *(int16_t*)((uint8_t*)title + kTitleIdle) = 0;
}

} // namespace openkami
