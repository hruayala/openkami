// F6 (real 60 Hz game logic) helpers: the rate-correct forms.
// Used only inside `#ifdef OPENKAMI_F6` blocks (tools/f6build.py compiles those files with /DOPENKAMI_F6), so the
// D2 build stays the original. Every helper returns the original 30 Hz value exactly when the step s is 1.0.
#pragma once
#include "auto/d2auto.h"
#include <xmmintrin.h>

namespace ext { extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac40[]; }
#include "game/F6Clock.h"

// AC38: the step in 30 Hz units, 1.0 at 30 Hz, 0.5 at 60 Hz
static __forceinline float F6Step() { return *(float *)ext::DAT_180b6ac38; }

// k^s: exact k at s = 1, sqrtss at 0.5, any s (M3), no CRT import
static __forceinline float F6Pow(float k, float s) { return F6CPow(k, s); }

// x += (t - x) * c per 30 Hz frame, as the original computes it at s = 1
static __forceinline float F6Approach(float x, float t, float c, float s)
{
  if (s == 1.0f)
    return (t - x) * c + x;
  return (t - x) * (1.0f - F6Pow(1.0f - c, s)) + x;
}

// true on the ticks in which a 30 Hz instant starts (every tick at 30 Hz, every second tick at 60 Hz): frame counters
static __forceinline bool F6Tick30() { return F6Step() == 1.0f || F6CN30() != 0; }

// `(AC20 & mask) == 0` (every mask + 1 frames at 30 Hz) at the same real-time rate
static __forceinline bool F6Every(u32 mask)
{
  if (F6Step() == 1.0f)
    return (*(u32 *)ext::DAT_180b6ac20 & mask) == 0;
  return F6CEveryMask(0, mask);
}

// `AC20 % n == 0` gated to the 30 Hz instants: some instant starting in this tick is a multiple of n
static __forceinline bool F6EveryMod(u32 n)
{
  if (F6Step() == 1.0f)
    return *(u32 *)ext::DAT_180b6ac20 % n == 0;
  return F6CEveryMod(n);
}

// the 30 Hz time T (AC20 at 30 Hz) times k, as a float: continuous clocks `(float)(AC20 * k)` per 30 Hz frame
static __forceinline float F6Time30(u32 k)
{
  if (F6Step() == 1.0f)
    return (float)(*(u32 *)ext::DAT_180b6ac20 * k);
  return (float)((double)F6CF30() * k + (double)F6CPhase() * (double)k * (1.0 / 4294967296.0));
}

// D6 fallback: the step globals of one 30 Hz call (AC38 1.0, AC40 0, AC44 30, AC45 2, AC20 >> 1), saved and restored
namespace ext { extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6ac45[]; }
struct F6Saved30 {
  float step;
  int shift;
  u8 fps;
  u8 rate;
  u32 frame;
};

static __forceinline bool F6Is60() { return *(u8 *)ext::DAT_180b6ac45 == 1; }

static __forceinline F6Saved30 F6Enter30()
{
  F6Saved30 s;
  s.step = *(float *)ext::DAT_180b6ac38;
  s.shift = *(int *)ext::DAT_180b6ac40;
  s.fps = *(u8 *)ext::DAT_180b6ac44;
  s.rate = *(u8 *)ext::DAT_180b6ac45;
  s.frame = *(u32 *)ext::DAT_180b6ac20;
  *(float *)ext::DAT_180b6ac38 = 1.0f;
  *(int *)ext::DAT_180b6ac40 = 0;
  *(u8 *)ext::DAT_180b6ac44 = 30;
  *(u8 *)ext::DAT_180b6ac45 = 2;
  *(u32 *)ext::DAT_180b6ac20 = s.frame >> 1;
  return s;
}

static __forceinline void F6Leave30(const F6Saved30 &s)
{
  *(float *)ext::DAT_180b6ac38 = s.step;
  *(int *)ext::DAT_180b6ac40 = s.shift;
  *(u8 *)ext::DAT_180b6ac44 = s.fps;
  *(u8 *)ext::DAT_180b6ac45 = s.rate;
  *(u32 *)ext::DAT_180b6ac20 = s.frame;
}
