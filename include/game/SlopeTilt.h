// SPDX-License-Identifier: GPL-3.0-or-later
// The wolf's tilt on a slope (pl00 +0xb0, FUN_1803a9630). OpenKami's own code. Running downhill, gravity (0.7 per frame from
// almost 0 after each landing) does not follow the ground: she is a little above it in most frames. The original aims at a
// level body and unbent legs in each of these frames and at the slope in the next landing, so she shakes. Include it after
// F6Lift.h.
#pragma once

// The part of the way to the slope's tilt per call: 0.3 per 30 Hz frame.
static __forceinline __m128 SlopeTiltPart(__m128 c) { return F6LAppr(c); }

// The slope of the last step on the ground (0 after a jump or fall): what she aims at in such a small gap.
static float g_slopeTiltAim;

// True in such a small gap above the ground. `y` is her height. False in a jump, over a
// ledge (more than 6 units; the gap is at most 5.1 at full speed on 30 degrees), in water and in states without gravity,
// where she could stay that high.
static __forceinline bool SlopeTiltHolds(u64 pl, float y)
{
    float gap = y - *(const float *)(pl + 0xe50);
    return gap > 0.0f && gap <= 6.0f && *(const float *)(pl + 0xe54) < 0.0f
        && *(const u8 *)(pl + 0xe34) == 1 && (*(const u8 *)(pl + 0xe30) & 2) == 0
        && (*(const u32 *)(pl + 0x1010) & 0x4000) == 0;
}
