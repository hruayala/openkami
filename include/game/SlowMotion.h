// SPDX-License-Identifier: GPL-3.0-or-later
// Slow motion of the enemy registry (0x1809C1F50): timer at +0x232, mode at +0x234 (1: the world runs at a quarter of its
// speed). A kill starts 60 frames of it (0x18023b0f0), the brush up to 120 (0x18023b5d0, 0x18023b5f0; the second one also
// sets bit 21 of 0x180b6b2bc). The registry's update counts the timer down, but not while an event scene runs
// (0x1803f4900 sets bit 23 of 0x180b6b2a0). OpenKami's own code: the two places below end what is left of it. Include it
// after the u8 / u32 typedefs.
#pragma once

namespace ext { extern u8 DAT_1809c2182[]; extern u8 DAT_180b6b2bc[]; void FUN_18023aba0(); }

// A scene begins: without this it runs at a quarter of its speed from start to end.
static inline void EndSlowMotion()
{
    *(u32 *)ext::DAT_1809c2182 = 0;              // timer and mode
    ((void (*)())ext::FUN_18023aba0)();          // the game's own end: the brush's sound and flag (nothing calls it there)
}

// A battle is won: ends the slow motion of the last kill, as leaving a battle does (0x18023adb0). The brush's goes on.
static inline void EndKillSlowMotion()
{
    if ((*(u32 *)ext::DAT_180b6b2bc >> 21 & 1) == 0)
        *(u32 *)ext::DAT_1809c2182 = 0;
}
