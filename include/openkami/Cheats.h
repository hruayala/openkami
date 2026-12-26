// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami's Cheats page: four switches (openkami.ini, off by default, never in the game's save) and three actions
// that change the save. OpenKami's own code. The hooks in the game's functions are the inline functions below: each
// tests one magic value first, so with a switch off the function does what it did before, and the isolated difftest,
// which fills unlinked globals with random bytes, never turns a switch on.
#pragma once

#include <stddef.h>
#include <stdint.h>

#include "openkami/Settings.h"

namespace openkami {

// ---- Switches ------------------------------------------------------------------------------------------------------

// The 25 brush techniques as bits of the brush object's mask (+0x70): 1..0x14, 0x16..0x19, 0x1e, the ones the story
// takes away before the last fight (0x1805fa2a0).
constexpr uint64_t kAllBrushTechniques = 0x43DFFFFEull;

// The techniques to add where a drawing is judged: kAllBrushTechniques, or 0 while the story holds the mask (below).
// The game's own mask is never written; scripts, shops, menus and the save read it as it is.
uint64_t BrushExtraNow();

inline uint64_t CheatBrushExtra() { return g_openkamiCheatBrush == kMagicCheatBrush ? BrushExtraNow() : 0; }
inline bool CheatBrushHas(int bit) { return ((CheatBrushExtra() >> bit) & 1) != 0; }
// Two techniques have an upgrade level, 1 to 3 (the brush object's table +0x80, one byte per technique; the save's
// +0x280): Power Slash and Cherry Bomb. The switch makes the code that uses a level see 3. The table itself is never
// written, and the save and the scene that raises a level (0x1804a5670) read it as it is.
constexpr int kPowerSlashBit = 0xc;
constexpr int kCherryBombBit = 0x19;
constexpr uint32_t kTopBrushLevel = 3;
inline uint32_t CheatBrushLevel(uint32_t bit, uint32_t level)
{
    return (bit == kPowerSlashBit || bit == kCherryBombBit) && CheatBrushExtra() != 0 ? kTopBrushLevel : level;
}
inline bool CheatInk() { return g_openkamiCheatInk == kMagicCheatInk; }
inline bool CheatNoDamage() { return g_openkamiCheatNoDamage == kMagicCheatNoDamage; }
inline bool CheatStrong() { return g_openkamiCheatStrong == kMagicCheatStrong; }

// Any switch on (as saved in openkami.ini): trophies are paused (LocalTrophies.cpp).
bool AnyCheatOn(const SettingsData& data);
bool TrophiesPaused();

// ---- The story and the mask ----------------------------------------------------------------------------------------
// All Brush Techniques pauses
//  - in the seven scenes that save the mask (0x1801706d0), clear it (one takes a single technique) and restore it later
//    (0x180170690). Four of them end in functions with a hook; the other three end in functions that must stay
//    byte-identical, there the restore shows in the mask: every saved technique is owned again;
//  - from the moment the last chapter takes all techniques (0x1805fa2a0) until it has given them all back (0x1805f9c50
//    gives bit 1 last). The save's own story flags say so too, for a save made in between.
// The game's hooks run with the switch off as well: it can be turned on in the middle of a scene.
enum BrushSceneEnd { kSceneEndHooked = 0, kSceneEndByMask = 1 };
void OnBrushMaskSaved(BrushSceneEnd end);
void OnBrushMaskRestored();
void OnBrushMaskTaken();      // the last chapter took every technique
void OnSaveLoaded();          // a save was copied into the game (load, new game): 0x180436c30
void CheatsFrame();           // start of every frame
bool BrushCheatPaused();

inline bool CheatHooksOn() { return g_openkamiHooksEnabled == kMagicHooksOn; }

// ---- Actions -------------------------------------------------------------------------------------------------------

enum CheatAction { kCheatPurse = 0, kCheatPouch = 1, kCheatPraise = 2, kCheatActions = 3 };
constexpr int kCheatPraiseAmount = 1000;

// Whether the action would change anything now (a game is loaded, not the title screen; below the limit). value: the
// row's text, the amount now, "Full", or "In game only".
bool CheatActionReady(CheatAction action, char* value, size_t cap);
// Purse: up to the purse's limit, not counted as money earned. Pouch: up to its maximum. Praise: +1000 to spend, not
// in the lifetime count. False when it was not ready.
bool RunCheatAction(CheatAction action);

} // namespace openkami
