// SPDX-License-Identifier: GPL-3.0-or-later
// F6: the flower buds the wolf jumps into and is thrown out of (cTubomi: et41, et42, et43), at 60 Hz.
#pragma once
#include "game/F6Rd.h"

// The bounce of et41 and et42. Per 30 Hz frame the original does
//   v = ((rest - x) * 0.06 + v - 0.2) * 0.94;  x += v
// At 60 Hz one tick is the exact half of that step (the square root of its 2x2 matrix, around the point of
// balance rest - 0.2 / 0.06), so two ticks give the 30 Hz frame. v stays in 30 Hz units.
// Returns false at 30 Hz: the caller runs the original expression.
#if defined(OPENKAMI_F6) || defined(__clang__)
static inline bool F6BudSpring(float &x, float &v, float rest)
{
  if (F6RStep() == 1.0f)
    return false;
  const float balance = rest - 0.2f / 0.06f;
  const float z = x - balance;
  x = balance + 0.97850336f * z + 0.48077773f * v;
  v = -0.028846664f * z + 0.97666209f * v;
  return true;
}
#else
static inline bool F6BudSpring(float &, float &, float) { return false; }
#endif

// The wolf's rise when it jumps out. The original takes the wolf's way since its last update, and the wolf follows the
// bud two updates behind. At 60 Hz two updates are only one 30 Hz frame: the throw would add the bud's speed and its
// push at a better moment than the original can, and the wolf would jump too high. So the wolf's state "inside a bud"
// (FUN_1803c6750) keeps its last heights, and the jump (FUN_1803c6810) takes the way of the same 30 Hz frame.
#if defined(OPENKAMI_F6) || defined(__clang__)
extern float g_f6BudHeights[4];   // newest first, one per tick (PlwpMove.cpp)
static inline void F6BudRemember(s64 wolf)
{
  if (F6RStep() == 1.0f)
    return;
  const float y = *(float *)(*(s64 *)(wolf + 0xa8) + 4);
  const bool first = *(u8 *)(wolf + 0xe36) == 0;
  for (int i = 3; i > 0; --i)
    g_f6BudHeights[i] = first ? y : g_f6BudHeights[i - 1];
  g_f6BudHeights[0] = y;
}
// way: the original's value; falls: the wolf's gravity is on (its update pulls it down 0.7 per 30 Hz frame before it
// stores the last position, which the original's value contains)
static inline float F6BudRise(float way, bool falls)
{
  if (F6RStep() == 1.0f)
    return way;
  return g_f6BudHeights[1] - g_f6BudHeights[3] + (falls ? 0.7f : 0.0f);
}
#else
static inline void F6BudRemember(s64) {}
static inline float F6BudRise(float way, bool) { return way; }
#endif
