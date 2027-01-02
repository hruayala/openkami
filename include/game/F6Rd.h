// F6 helpers for readable, MATCH and hand-written
// sources. The playable build (clang-cl) gets the rate-correct forms; the MSVC
// build gets constants that leave the original expressions (MATCH bytes and readable_proven hashes unchanged).
// Every helper gives the original 30 Hz value exactly when the step s (AC38) is 1.0.
#pragma once
#include <xmmintrin.h>

namespace ext { extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac40[]; }

#if defined(OPENKAMI_F6) || defined(__clang__)
#include "game/F6Clock.h"
// s: the step in 30 Hz units (1.0 at 30 Hz, 0.5 at 60 Hz)
static inline float F6RStep() { return *(volatile float *)ext::DAT_180b6ac38; }
// k^s: damping and growth factors `x *= k` per 30 Hz frame (k at s = 1, sqrtss at 0.5, any s: M3)
static inline float F6RPow(float k) { return F6CPow(k, F6RStep()); }
// true on the ticks in which a 30 Hz instant starts (every tick at 30 Hz, every second tick at 60 Hz; M3: the clock)
static inline bool F6RTick30() { return F6RStep() == 1.0f || F6CN30() != 0; }
// an integer per-frame step v (phases): v at 30 Hz; otherwise split by time so that every 30 Hz period adds exactly
// v (at 60 Hz the ceil half on the tick where the period starts, the floor half on the other)
static inline int F6RHalf(int v)
{
  if (F6RStep() == 1.0f)
    return v;
  return (int)F6CSplit((long long)v);
}
// the 30 Hz frame number (AC20 at 30 Hz; floor(T) otherwise, AC20 >> 1 at 60 Hz)
static inline u32 F6RFrame30() { return F6RStep() == 1.0f ? *(volatile u32 *)ext::DAT_180b6ac20 : F6CF30(); }
#else
static inline float F6RStep() { return 1.0f; }
static inline float F6RPow(float k) { return k; }
static inline bool F6RTick30() { return true; }
static inline int F6RHalf(int v) { return v; }
#endif

// ---- step test conversions (tools/f6steptest.py) -----------------------------------
#if defined(OPENKAMI_F6) || defined(__clang__)
// a per-frame constant step c (UV scrolls, fades): c per 30 Hz frame -> c * s per tick
static inline float F6RK(float c) { float s = F6RStep(); return s == 1.0f ? c : c * s; }
// the number of 30 Hz instants starting in this tick: integer frame timers `t += 1` -> `t += F6RN30()`
static inline int F6RN30() { return F6RStep() == 1.0f ? 1 : (int)F6CN30(); }
#else
static inline float F6RK(float c) { return c; }
static inline int F6RN30() { return 1; }
#endif

#if defined(OPENKAMI_F6) || defined(__clang__)
// `(off + AC20) & mask` for a rhythm of mask + 1 frames, tested against 0: 0 only on a tick in which a 30 Hz
// instant i starts with (off + i) & mask == 0 (the original's value at 30 Hz; 1 for "not now" otherwise)
static inline u32 F6RPhase(u32 off, u32 mask)
{
  if (F6RStep() == 1.0f)
    return (off + *(volatile u32 *)ext::DAT_180b6ac20) & mask;
  return F6CEveryMask(off, mask) ? 0u : 1u;
}
#else
static inline u32 F6RPhase(u32 off, u32 mask) { return (off + *(u32 *)ext::DAT_180b6ac20) & mask; }
#endif

// F6 M3: Capcom's `AC45 == 1` (its 60 Hz variant: keyframe counts x 2, 60 Hz entries) as in the original at 30 and
// 60 Hz; at other rates AC45 is 1 too, but the 30 Hz variant is the one that can be scaled (counters on N30)
namespace ext { extern u8 DAT_180b6ac45[]; }
#if defined(OPENKAMI_F6) || defined(__clang__)
#define F6R60() ((*(u8 *)ext::DAT_180b6ac45) == '\x01' && (*(volatile float *)ext::DAT_180b6ac38) == 0.5f)
#else
#define F6R60() ((*(u8 *)ext::DAT_180b6ac45) == '\x01')
#endif

// F6: an approach x += (t - x) * c per 30 Hz frame as the per-tick factor 1 - (1 - c)^s (MSVC: c, MATCH unchanged)
#if defined(OPENKAMI_F6) || defined(__clang__)
static inline float F6RAppr(float c) { return F6RStep() == 1.0f ? c : 1.0f - F6RPow(1.0f - c); }
#include "game/F6Esp.h"
#else
static inline float F6RAppr(float c) { return c; }
static inline bool F6EstHasOneFrame(u32, int) { return false; }
static inline bool F6EstAllOneFrame(u32, int) { return false; }
#endif

// F6: a distance moved in one tick as a speed in 30 Hz units (distance per 30 Hz frame)
#if defined(OPENKAMI_F6) || defined(__clang__)
static inline float F6RPer30(float d) { float s = F6RStep(); return s == 1.0f ? d : d / s; }
#else
static inline float F6RPer30(float d) { return d; }
#endif

// `p += v` for a position and a velocity per 30 Hz frame, used in place of the engine's cVec add off 30 Hz:
//   if (F6RStep() == 1.0f) <the original call>; else F6RVecAdd(p, v);
static inline void F6RVecAdd(float *p, const float *v)
{
  float s = F6RStep();
  p[0] += v[0] * s;
  p[1] += v[1] * s;
  p[2] += v[2] * s;
}

// F6: the change of a speed by a rule per 30 Hz frame (`v += c`), added on the tick that ends the frame. With the
// position moved by v * s, both ticks together are the original frame.
#if defined(OPENKAMI_F6) || defined(__clang__)
static inline float F6RPerFrame(float c) { return F6RStep() == 1.0f ? c : c * (float)F6CN30End(); }
#else
static inline float F6RPerFrame(float c) { return c; }
#endif

// F6: 30 Hz frames that end in this tick (1 at 30 Hz; 0, then 1 at 60)
#if defined(OPENKAMI_F6) || defined(__clang__)
static inline int F6RN30End() { return F6RStep() == 1.0f ? 1 : (int)F6CN30End(); }
#else
static inline int F6RN30End() { return 1; }
#endif

// F6: 1 when a report of the animation's end counts (`if (ended) --n`): a looping animation reports it once per round at
// any rate, a held one in every tick, which here counts once per 30 Hz frame (F6LAnimEndN of F6Lift.h)
#if defined(OPENKAMI_F6) || defined(__clang__)
static inline int F6RAnimEnded(unsigned long long obj)
{
  const unsigned char *anim = *(const unsigned char *const *)(obj + 0xf38);
  return F6RTick30() || (anim && (anim[7] & 1)) ? 1 : 0;
}
#else
static inline int F6RAnimEnded(unsigned long long) { return 1; }
#endif

// F6: the phase for `x += sin(phase) * a; phase += step` (step per 30 Hz frame): half the missing part of a frame back, so
// that the ticks of a frame add up to what the frame adds
#if defined(OPENKAMI_F6) || defined(__clang__)
static inline float F6RBobPhase(float phase, float step) { float s = F6RStep(); return s == 1.0f ? phase : phase - step * (1.0f - s) * 0.5f; }
#else
static inline float F6RBobPhase(float phase, float) { return phase; }
#endif
