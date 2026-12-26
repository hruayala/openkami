// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami's Cheats page: what the switches and actions do (Cheats.h). OpenKami's own code.
#include "openkami/Cheats.h"

#include <stdio.h>

#include "auto/d2auto.h"

namespace ext {
extern u8 DAT_1806b22a8[];   // purse limits, one s32 per purse size
extern u8 DAT_1808909c0[];   // the brush object: +0x70 techniques owned, +0xc0 the mask a scene saved
extern u8 DAT_180b205c0[];   // -> the save block
extern u8 DAT_180b4df94[];   // astral pouch (s16)
extern u8 DAT_180b4df96[];   // its maximum (s16)
extern u8 DAT_180b4df9a[];   // praise to spend (s16)
extern u8 DAT_180b6b2ac[];   // game state flags (bit 14: title screen)
void FUN_18043a8b0();        // add praise to spend (and refresh its counter on screen)
} // namespace ext

namespace openkami {

namespace {

// Zero-initialised: main.dll runs no static initializer.
bool g_scene = false;          // a scene saved the mask and has not restored it yet
bool g_sceneByMask = false;    // its end shows only in the mask
bool g_taken = false;          // the last chapter took every technique (this session)
bool g_bombsRaised = false;    // the number of cherry bombs is the cheat's, not the level's

constexpr uint64_t kLastGivenBack = 1ull << 1;       // the last chapter gives bit 1 back last
constexpr int kSaveStepsAt = 0xb1c;                  // its steps 0..11, one flag each ...
constexpr uint32_t kSaveSteps = 0x7ff80000u;
constexpr int kSaveUpgradesAt = 0xb20;               // ... and which of seven techniques were owned before
constexpr uint32_t kSaveUpgrades = 0x7f000000u;

constexpr int kSaveMoneyAt = 0x10;
constexpr int kSavePurseAt = 0x14;
constexpr int kPurseSizes = 4;

uint64_t Owned() { return *(const u64*)(ext::DAT_1808909c0 + 0x70); }
uint64_t SavedByScene() { return *(const u64*)(ext::DAT_1808909c0 + 0xc0); }
u8* Save() { return *(u8**)ext::DAT_180b205c0; }

bool LastChapterHoldsMask()
{
    if (Owned() & kLastGivenBack)
        return false;
    if (g_taken)
        return true;
    const u8* save = Save();
    return save != nullptr && ((*(const u32*)(save + kSaveStepsAt) & kSaveSteps) != 0 ||
                               (*(const u32*)(save + kSaveUpgradesAt) & kSaveUpgrades) != 0);
}

// The brush object keeps how many cherry bombs can be out at once (+0x21c8: 1 to 3, the level; always three objects),
// set when a map starts and when the level rises. 0: not set up yet.
void UpdateBombs()
{
    s32& bombs = *(s32*)(ext::DAT_1808909c0 + 0x21c8);
    if (CheatBrushExtra() != 0) {
        if (bombs > 0 && bombs < (s32)kTopBrushLevel) {
            bombs = (s32)kTopBrushLevel;
            g_bombsRaised = true;
        }
    } else if (g_bombsRaised) {
        g_bombsRaised = false;
        const u8 level = *(const u8*)(ext::DAT_1808909c0 + 0x80 + kCherryBombBit);
        bombs = level == 2 || level == 3 ? level : 1;   // as 0x1801708c0
    }
}

s16& S16(u8* p) { return *(s16*)p; }

void Say(char* value, size_t cap, const char* text)
{
    if (value != nullptr && cap > 0)
        snprintf(value, cap, "%s", text);
}

void SayNumber(char* value, size_t cap, int n)
{
    if (value != nullptr && cap > 0)
        snprintf(value, cap, "%d", n);
}

} // namespace

bool AnyCheatOn(const SettingsData& data)
{
    return data.cheatAllBrush || data.cheatInk || data.cheatNoDamage || data.cheatStrong;
}

bool TrophiesPaused()
{
    SettingsData data;
    GetSettings(&data);
    return AnyCheatOn(data);
}

void OnBrushMaskSaved(BrushSceneEnd end)
{
    g_scene = true;
    g_sceneByMask = end == kSceneEndByMask;
}

void OnBrushMaskRestored()
{
    g_scene = false;
}

void OnBrushMaskTaken()
{
    g_taken = true;
}

void OnSaveLoaded()
{
    g_scene = false;
    g_taken = false;
}

void CheatsFrame()
{
    if (g_scene && g_sceneByMask && (SavedByScene() & ~Owned()) == 0)
        g_scene = false;
    if (g_taken && (Owned() & kLastGivenBack) != 0)
        g_taken = false;
    UpdateBombs();
}

bool BrushCheatPaused()
{
    return g_scene || LastChapterHoldsMask();
}

uint64_t BrushExtraNow()
{
    return BrushCheatPaused() ? 0 : kAllBrushTechniques;
}

bool CheatActionReady(CheatAction action, char* value, size_t cap)
{
    const u8* save = Save();
    if (save == nullptr || ((*(const u32*)ext::DAT_180b6b2ac >> 14) & 1) != 0) {
        Say(value, cap, "In game only");
        return false;
    }
    switch (action) {
    case kCheatPurse: {
        const int size = *(const s8*)(save + kSavePurseAt);
        if (size < 0 || size >= kPurseSizes)
            break;
        const int money = *(const s32*)(save + kSaveMoneyAt);
        if (money >= ((const s32*)ext::DAT_1806b22a8)[size])
            break;
        SayNumber(value, cap, money);
        return true;
    }
    case kCheatPouch:
        if (S16(ext::DAT_180b4df94) >= S16(ext::DAT_180b4df96))
            break;
        Say(value, cap, "Not full");
        return true;
    case kCheatPraise:
        if (S16(ext::DAT_180b4df9a) >= 0x7fff)
            break;
        SayNumber(value, cap, S16(ext::DAT_180b4df9a));
        return true;
    default:
        break;
    }
    Say(value, cap, "Full");
    return false;
}

bool RunCheatAction(CheatAction action)
{
    if (!CheatActionReady(action, nullptr, 0))
        return false;
    u8* save = Save();
    switch (action) {
    case kCheatPurse:
        // Not 0x180496550, which also adds to the money ever earned (+0x1188). The counter on screen follows by itself.
        *(s32*)(save + kSaveMoneyAt) = ((const s32*)ext::DAT_1806b22a8)[*(const s8*)(save + kSavePurseAt)];
        return true;
    case kCheatPouch:
        S16(ext::DAT_180b4df94) = S16(ext::DAT_180b4df96);
        return true;
    case kCheatPraise:
        // Adds to the praise to spend only and stops at 32767; 0x18043a730 would add to the lifetime count too.
        ((void(*)(s16))ext::FUN_18043a8b0)((s16)kCheatPraiseAmount);
        return true;
    default:
        return false;
    }
}

} // namespace openkami
