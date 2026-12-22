// F6 M3 clock: the game time T in 30 Hz frames, written per tick by flower_tick (and by the
// frame test's harness). A tick covers [T, T + s), s = AC38. OpenKami's fields in the zeroed system block at AC20:
//   AC24 u32 F30 = floor(T), AC3C u32 P = frac(T) in 0.32 fixed point (the original writes 4 / 2 there, never read),
//   AC46 u8 N30 = integers in [T, T + s) (30 Hz instants starting in the tick), AC47 u8 N30End = integers in (T, T + s].
// Included by F6Lift.h, F6Rd.h and F6.h after the u8 / u32 / long long typedefs. Every helper keeps the original's
// expression at s == 1 (the 30 Hz game unchanged); at s == 0.5 the helpers equal the M2 forms when T and AC20 agree
// (AC20 = 2 T, as in the frame test).
#pragma once
#include <xmmintrin.h>

namespace ext { extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac38[]; }

static __forceinline float F6CStep() { return *(volatile float *)ext::DAT_180b6ac38; }
static __forceinline u32 F6CAC20() { return *(volatile u32 *)ext::DAT_180b6ac20; }
static __forceinline u32 F6CF30() { return *(volatile u32 *)(ext::DAT_180b6ac20 + 0x4); }
static __forceinline u32 F6CPhase() { return *(volatile u32 *)(ext::DAT_180b6ac20 + 0x1c); }
static __forceinline u32 F6CN30() { return *(volatile u8 *)(ext::DAT_180b6ac20 + 0x26); }
static __forceinline u32 F6CN30End() { return *(volatile u8 *)(ext::DAT_180b6ac20 + 0x27); }

// the number of the first 30 Hz instant starting in this tick (valid when F6CN30() > 0)
static __forceinline u32 F6CFirst() { return F6CF30() + (F6CPhase() != 0 ? 1u : 0u); }

// T in 30 Hz frames as a double (continuous clocks), the original's AC20 at s == 1 is the caller's business
static __forceinline double F6CTime() { return (double)F6CF30() + (double)F6CPhase() * (1.0 / 4294967296.0); }

// ceil(x / 2^32) for a signed 32.32 value
static __forceinline long long F6CCeil32(long long x) { return -((-x) >> 32); }

// an integer amount v per 30 Hz frame, split by time: ceil(v (T + s)) - ceil(v T) on the frame's fraction. Every
// 30 Hz period adds exactly v; at s = 0.5 the ceil half on the tick where the period starts, the floor half after.
// v T is snapped to the nearest 2^-14 of a unit first: s is a float (5/24 is not exact), and a tick that ends where
// v T is an integer must not round up past it, else the ticks' parts do not add up to v (the day clock at 144 Hz
// ran +2 in 400). Real fractions at fixed rates up to 480 Hz are at least 1/480 from an integer; 30 / 60 Hz exact.
static __forceinline long long F6CSnap(long long x) { return (x + (1LL << 17)) & ~((1LL << 18) - 1); }
static __forceinline long long F6CSplit(long long v)
{
  long long p = (long long)F6CPhase();
  long long s = (long long)(F6CStep() * 4294967296.0f);
  return F6CCeil32(F6CSnap(v * (p + s))) - F6CCeil32(F6CSnap(v * p));
}

// the 1/60 s instants starting in this tick (2 at s = 1, 1 at s = 0.5): counters in 1/60 s (`x -= AC45`)
static __forceinline u32 F6CN60()
{
  long long p2 = (long long)F6CPhase() * 2, s2 = (long long)(F6CStep() * 4294967296.0f) * 2;
  return (u32)(F6CCeil32(F6CSnap(p2 + s2)) - F6CCeil32(F6CSnap(p2)));
}

// some instant i starting in this tick has (i & mask) == 0 / ((off + i) & mask) == 0 / i % n == 0
static __forceinline bool F6CEveryMask(u32 off, u32 mask)
{
  u32 n = F6CN30(), i = F6CFirst();
  for (u32 k = 0; k < n; ++k)
    if (((off + i + k) & mask) == 0)
      return true;
  return false;
}
static __forceinline bool F6CEveryMod(u32 n)
{
  u32 c = F6CN30(), i = F6CFirst();
  for (u32 k = 0; k < c; ++k)
    if ((i + k) % n == 0)
      return true;
  return false;
}

// x^y for x > 0 in double precision without the C runtime (main.dll imports no pow): exp2(y * log2(x))
static __forceinline double F6CLog2(double x)
{
  union { double d; unsigned long long u; } v; v.d = x;
  int e = (int)((v.u >> 52) & 0x7ff) - 1023;
  v.u = (v.u & 0x000fffffffffffffull) | 0x3ff0000000000000ull;    // mantissa m in [1, 2)
  double m = v.d;
  if (m > 1.4142135623730951) { m *= 0.5; e += 1; }               // m in [0.707, 1.414]
  double t = (m - 1.0) / (m + 1.0), t2 = t * t, sum = 0.0, term = t;
  for (int k = 1; k < 40; k += 2) { sum += term / k; term *= t2; } // atanh series: ln m = 2 atanh t
  return e + 2.0 * sum * 1.4426950408889634;
}
static __forceinline double F6CExp2(double y)
{
  double fl = (double)(long long)y;
  if (fl > y) fl -= 1.0;
  double f = (y - fl) * 0.6931471805599453, term = 1.0, sum = 1.0; // e^(f ln 2), f in [0, 1)
  for (int k = 1; k < 24; ++k) { term *= f / k; sum += term; }
  union { double d; unsigned long long u; } v; v.u = (unsigned long long)((long long)fl + 1023) << 52;
  return sum * v.d;
}
// k^s: k at s = 1, sqrtss at s = 0.5 (the M2 forms, bit for bit), exp2(s log2 k) otherwise
static __forceinline float F6CPow(float k, float s)
{
  if (s == 1.0f)
    return k;
  if (s == 0.5f)
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(k)));
  if (k <= 0.0f)
    return k;
  return (float)F6CExp2((double)s * F6CLog2((double)k));
}

// ---- Capcom's AC45 forms at any rate (M3 part 2) ---------------------------
// AC45 is the tick in 1/60 s (2 at 30 Hz, 1 at 60 Hz) and stays 1 above 60 Hz, so Capcom's 60 Hz variants would run
// their per-tick values at every tick. Each form keeps the original expression when s is 1 or 0.5 (Capcom's own two
// rates) and is the plain interpolation otherwise.
static __forceinline bool F6CCapcomRate() { float s = F6CStep(); return s == 1.0f || s == 0.5f; }
static __forceinline u32 F6CAC45() { return *(volatile u8 *)(ext::DAT_180b6ac20 + 0x25); }
// `n / AC45`: a duration of n / 60 s counted in ticks: round(n / (2 s)) at other rates
static __forceinline u32 F6CTicks60(u32 n)
{
  if (F6CCapcomRate())
    return n / F6CAC45();
  return (u32)((float)n / (2.0f * F6CStep()) + 0.5f);
}
// `((AC45 == 1) + 1) * n`: n 30 Hz frames counted in ticks (2n at 60 Hz): n / s at other rates
static __forceinline float F6CTicks30F(float n)
{
  if (F6CCapcomRate())
    return (float)((F6CAC45() == 1) + 1) * n;
  return n / F6CStep();
}
// `AC45 == 1 ? 0.5 : 1.0` (Capcom's step in 30 Hz frames): s at other rates
static __forceinline float F6CStep45()
{
  if (F6CCapcomRate())
    return F6CAC45() == 1 ? 0.5f : 1.0f;
  return F6CStep();
}
// `x += AC45 * c` as a float factor: AC45 at 30 / 60 Hz, 2 s otherwise
static __forceinline float F6CAC45F()
{
  if (F6CCapcomRate())
    return (float)F6CAC45();
  return 2.0f * F6CStep();
}
// `x -= AC45` / `x += AC45` (counters in 1/60 s): AC45 at 30 / 60 Hz, the 1/60 s instants in the tick otherwise
static __forceinline u32 F6CAC45N() { return F6CCapcomRate() ? F6CAC45() : F6CN60(); }

// ---- the frame counter AC20 at any rate (M3 phase 2) -------------------------------
// AC20 counts ticks (2x per 30 Hz frame at 60 Hz, 4x at 120 Hz). Capcom's forms on it are 30 Hz rhythms: gates
// `(AC20 & m) == 0` / `AC20 % n == 0`, clocks `(AC20 * k) % m`, `(off + AC20) % m`. At s == 1 the callers keep the
// original expression; otherwise these are the same rhythms on the 30 Hz instants (gates) or on T (clocks).
// `AC20 % n == 0` / `(AC20 & m) == 0` with an offset: some 30 Hz instant i starting in this tick has (off + i) % n == 0
static __forceinline bool F6CEveryModOff(u32 off, u32 n)
{
  u32 c = F6CN30(), i = F6CFirst();
  for (u32 k = 0; k < c; ++k)
    if ((off + i + k) % n == 0)
      return true;
  return false;
}
// (k * T + off) mod m as a continuous clock in 30 Hz frames (the 30 Hz value at every instant)
static __forceinline float F6CClock(u32 k, u32 off, u32 m)
{
  unsigned long long base = ((unsigned long long)(F6CF30() % m) * k + off) % m;
  double x = (double)base + (double)F6CPhase() * (double)k * (1.0 / 4294967296.0);
  while (x >= (double)m)
    x -= (double)m;
  return (float)x;
}
