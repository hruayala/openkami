// F6 helpers for lifted code.
// Included after auto/lift.h. Every helper gives the original 30 Hz value exactly when the step s (AC38) is 1.0, so
// the default 30 Hz game is unchanged; OPENKAMI_FPS=60 (include/game/FrameRate.h) makes s = 0.5.
#pragma once
#include <xmmintrin.h>
#include "game/F6Clock.h"
#include "game/F6Esp.h"

namespace ext { extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac40[]; }

// s: the step in 30 Hz units (1.0 at 30 Hz, 0.5 at 60 Hz)
static __forceinline float F6LStep() { return *(volatile float *)ext::DAT_180b6ac38; }
static __forceinline __m128 F6LS() { return _mm_set_ss(F6LStep()); }

// k^s (no CRT import): damping and growth factors `x *= k` per 30 Hz frame (k at s = 1, sqrtss at 0.5, any s: M3)
static __forceinline float F6LPowF(float k) { return F6CPow(k, F6LStep()); }
static __forceinline __m128 F6LPow(__m128 k) { return _mm_set_ss(F6LPowF(_mm_cvtss_f32(k))); }
static __forceinline __m128 F6LPowA(const u8 *k) { return _mm_set_ss(F6LPowF(*(const float *)k)); }

// approach `x += (t - x) * c` per 30 Hz frame: the factor c at s = 1, 1 - (1 - c)^s otherwise
static __forceinline __m128 F6LAppr(__m128 c)
{
    if (F6LStep() == 1.0f)
        return c;
    return _mm_set_ss(1.0f - F6LPowF(1.0f - _mm_cvtss_f32(c)));
}

// true on the ticks in which a 30 Hz instant starts (every tick at 30 Hz, every second tick at 60 Hz; M3: the clock)
static __forceinline bool F6LTick30() { return F6LStep() == 1.0f || F6CN30() != 0; }

// the 30 Hz frame number (AC20 at 30 Hz; floor(T) otherwise, AC20 >> 1 at 60 Hz): for `% N` rhythms and clocks
static __forceinline u32 F6LFrame30() { return F6LStep() == 1.0f ? *(volatile u32 *)ext::DAT_180b6ac20 : F6CF30(); }

// an integer per-frame step v (phases): v at 30 Hz; otherwise split by time so that every 30 Hz period adds exactly
// v (at 60 Hz the ceil half on the tick where the period starts, the floor half on the other)
static __forceinline u32 F6LHalf(u32 v)
{
    if (F6LStep() == 1.0f)
        return v;
    return (u32)F6CSplit((s64)(s16)v);
}

// a per-frame step n >= 0 in 1/30 s units scaled to this tick (integer phases): n at 30 Hz, split by time otherwise
static __forceinline u32 F6LShift(u32 n) { return F6LStep() == 1.0f ? n : (u32)F6CSplit((s64)n); }

// ---- any frame rate (tools/f6convert.py) -------------------------------------------------------------------------
// The step s is the tick's length in 1/30 s units; nothing below assumes s is 1 or 0.5. Each helper returns its
// argument unchanged when s == 1, so the 30 Hz game stays exact.

// x^y for x > 0 in double precision without the C runtime (main.dll imports no pow): exp2(y * log2(x))
static __forceinline double F6LLog2(double x)
{
    union { double d; u64 u; } v; v.d = x;
    int e = (int)((v.u >> 52) & 0x7ff) - 1023;
    v.u = (v.u & 0x000fffffffffffffull) | 0x3ff0000000000000ull;    // mantissa m in [1, 2)
    double m = v.d;
    if (m > 1.4142135623730951) { m *= 0.5; e += 1; }               // m in [0.707, 1.414]
    double t = (m - 1.0) / (m + 1.0), t2 = t * t, sum = 0.0, term = t;
    for (int k = 1; k < 40; k += 2) { sum += term / k; term *= t2; } // atanh series: ln m = 2 atanh t
    return e + 2.0 * sum * 1.4426950408889634;
}
static __forceinline double F6LExp2(double y)
{
    double fl = (double)(long long)y;
    if (fl > y) fl -= 1.0;
    double f = (y - fl) * 0.6931471805599453, term = 1.0, sum = 1.0; // e^(f ln 2), f in [0, 1)
    for (int k = 1; k < 24; ++k) { term *= f / k; sum += term; }
    union { double d; u64 u; } v; v.u = (u64)((long long)fl + 1023) << 52;
    return sum * v.d;
}
static __forceinline float F6LPowS(float k)
{
    float s = F6LStep();
    if (s == 1.0f || k <= 0.0f)
        return k;
    return F6CPow(k, s);
}
// `x += c` per 30 Hz frame (float step, phase, fade): c * s
static __forceinline __m128 F6K(__m128 c) { float s = F6LStep(); return s == 1.0f ? c : _mm_set_ss(_mm_cvtss_f32(c) * s); }
// `x *= k` per 30 Hz frame (damping, growth): k^s
static __forceinline __m128 F6D(__m128 k) { return _mm_set_ss(F6LPowS(_mm_cvtss_f32(k))); }
// `x += (t - x) * c` per 30 Hz frame (approach): 1 - (1 - c)^s
static __forceinline __m128 F6A(__m128 c)
{
    if (F6LStep() == 1.0f)
        return c;
    return _mm_set_ss(1.0f - F6LPowS(1.0f - _mm_cvtss_f32(c)));
}

// a set speed written as float bits (`e48 = 0x40400000`) for a value that is moved per tick: c * s
static __forceinline u32 F6LBits(u32 bits)
{
    float s = F6LStep();
    if (s == 1.0f)
        return bits;
    union { u32 u; float f; } v; v.u = bits; v.f *= s;
    return v.u;
}

// `p += v` for a position and a velocity per 30 Hz frame (the engine's cVec add takes no factor)
static __forceinline void F6LVecAdd(u64 p, u64 v)
{
    float s = F6LStep();
    for (int i = 0; i < 3; ++i)
        ((float *)p)[i] += ((const float *)v)[i] * s;
}

// the number of 30 Hz instants starting in this tick: integer timers `t +- n` become `t +- n * F6LN30()`.
// 1 at 30 Hz; 0 / 1 on alternate ticks at 60 Hz; any rate: from the clock (2 on a tick longer than a frame)
static __forceinline u32 F6LN30() { return F6LStep() == 1.0f ? 1u : F6CN30(); }

// `(AC20 & mask) == 0` (every mask + 1 frames at 30 Hz) at the same real-time rate: some instant starting in this
// tick has (i & mask) == 0
static __forceinline bool F6LEvery(u32 mask)
{
    if (F6LStep() == 1.0f)
        return (*(volatile u32 *)ext::DAT_180b6ac20 & mask) == 0;
    return F6CEveryMask(0, mask);
}

// the number of 30 Hz periods that END in this tick: 1 at 30 Hz; at 60 Hz 1 on the second tick of each period. For a
// phase read before it is advanced (`f(t); t += 1`): both ticks of a period see the same t, as the one 30 Hz tick did.
static __forceinline u32 F6LN30End() { return F6LStep() == 1.0f ? 1u : F6CN30End(); }

// an amount per call while the object's animation reports its end: a looping animation reports it once per round at
// any rate, a held one in every tick
static __forceinline __m128 F6LAnimEndK(u64 obj, __m128 v)
{
    const u8 *anim = *(const u8 *const *)(obj + 0xf38);
    return anim && (anim[7] & 1) ? v : F6K(v);
}

// a count per report of the animation's end (`if (ended && n-- == 0)`): a looping animation reports it in one tick per
// round, so every report counts; a held one reports it in every tick, so the 30 Hz frames count. F6LN30End alone would
// never count the rounds of an animation that always ends on the other tick.
static __forceinline u32 F6LAnimEndN(u64 obj)
{
    const u8 *anim = *(const u8 *const *)(obj + 0xf38);
    return anim && (anim[7] & 1) ? 1u : F6LN30End();
}

// the ticks that n 30 Hz frames take, for a counter that counts every tick from 0
static __forceinline u32 F6LTicks(u32 n)
{
    float s = F6LStep();
    return s == 1.0f ? n : (u32)((float)n / s + 0.5f);
}

// `x += (t - x) / (n + 1); if (n) n -= 1` per 30 Hz frame: the target is reached when the last frame ends. `d` holds
// the original divisor n + 1 as a whole number; 60 Hz uses the 30 Hz frames left at this tick, over s. Count n down with F6LN30End.
static __forceinline __m128 F6LTween(__m128 d, s16 n)
{
    float s = F6LStep();
    if (s == 1.0f || n == 0)
        return _mm_cvtepi32_ps(_mm_castps_si128(d));
    return _mm_set_ss((float)(((double)n + 1.0 - (double)F6CPhase() * (1.0 / 4294967296.0)) / s));
}

// Capcom's `x += AC45 * c` (AC45 = the tick in 1/60 s: 2 / 1) as a float: AC45 at 30 and 60 Hz, 2 s otherwise (M3)
static __forceinline float F6LAC45F()
{
    float s = F6LStep();
    if (s == 1.0f || s == 0.5f)
        return (float)*(volatile u8 *)(ext::DAT_180b6ac20 + 0x25);
    return 2.0f * s;
}

// `AC20 % 360` (a 30 Hz frame clock for cos/sin pulses) as a continuous clock in 30 Hz frames: the same integer at
// 30 Hz, T mod 360 otherwise
static __forceinline float F6LClock360()
{
    if (F6LStep() == 1.0f)
        return (float)(*(volatile u32 *)ext::DAT_180b6ac20 % 0x168u);
    return (float)((double)(F6CF30() % 0x168u) + (double)F6CPhase() * (1.0 / 4294967296.0));
}

// ---- AC20 forms of M3 phase 2 (F6Clock.h "the frame counter AC20 at any rate"): the original at s == 1 -------------
// `AC20 % n == 0` (with an offset: `(AC20 + off) % n == 0`)
static __forceinline bool F6LEveryMod(u32 n, u32 off = 0)
{
    if (F6LStep() == 1.0f)
        return (*(volatile u32 *)ext::DAT_180b6ac20 + off) % n == 0;
    return F6CEveryModOff(off, n);
}
// `(AC20 * k + off) % m` as a float clock (sin / cos pulses): the same integer at 30 Hz, continuous otherwise
static __forceinline float F6LClock(u32 k, u32 off, u32 m)
{
    if (F6LStep() == 1.0f)
        return (float)((u32)(*(volatile u32 *)ext::DAT_180b6ac20 * k + off) % m);
    return F6CClock(k, off, m);
}
// `(float)(u32)(AC20 * k)` (an unwrapped clock): the same at 30 Hz, k T otherwise
static __forceinline float F6LTime(u32 k)
{
    if (F6LStep() == 1.0f)
        return (float)(u32)(*(volatile u32 *)ext::DAT_180b6ac20 * k);
    return (float)((double)F6CF30() * k + (double)F6CPhase() * (double)k * (1.0 / 4294967296.0));
}

// Wrapped Euler rotation channels (3..5) in compressed Hermite tracks (0x1804b6ed0, 0x1804b72d0): Clover's compressor
// fit cubics across +-pi branch cuts with huge tangents, which hit the original wrapped angles at integer 30 Hz frames
// but swing 115..180 deg through 0 at fractional 60 Hz frames (slashed pot top-half jitter B6). At s == 1 or integer t,
// returns raw unchanged; on a wrapped segment at fractional t, shortest-angle lerps between floor(t) and floor(t) + 1.
static __forceinline float F6LHermiteEval(float p0, float p1, float m0, float m1, float u)
{
    float u2 = u * u, u3 = u2 * u;
    return p0 * (2.0f * u3 - 3.0f * u2 + 1.0f) + p1 * (3.0f * u2 - 2.0f * u3)
         + m0 * (u3 - 2.0f * u2 + u) + m1 * (u3 - u2);
}
static __forceinline float F6LWrapPi(float a)
{
    const float pi = 3.14159265358979323846f, two_pi = 6.28318530717958647692f, inv_two_pi = 0.15915494309189533577f;
    float k = (float)(int)(a * inv_two_pi + (a >= 0.0f ? 0.5f : -0.5f));
    a -= k * two_pi;
    if (a > pi) a -= two_pi;
    if (a < -pi) a += two_pi;
    return a;
}
static __forceinline float F6LHermiteRotFix(u8 ch, float t_raw, float t0, float dt, float p0, float p1, float m0, float m1, float raw)
{
    if (F6LStep() == 1.0f || ch < 3u || ch > 5u || dt <= 0.0f)
        return raw;
    float f0 = (float)(int)t_raw;
    if (f0 > t_raw) f0 -= 1.0f;
    float frac = t_raw - f0;
    if (frac <= 0.0f)
        return raw;
    float dp = p1 - p0;
    if (dp < 0.0f) dp = -dp;
    float am0 = m0 < 0.0f ? -m0 : m0;
    float am1 = m1 < 0.0f ? -m1 : m1;
    if (dp <= 3.14159265f && am0 <= 12.0f && am1 <= 12.0f)
        return raw;
    float a0 = F6LHermiteEval(p0, p1, m0, m1, (f0 - t0) / dt);
    float a1 = F6LHermiteEval(p0, p1, m0, m1, (f0 + 1.0f - t0) / dt);
    float w0 = F6LWrapPi(a0);
    float d = F6LWrapPi(F6LWrapPi(a1) - w0);
    return F6LWrapPi(w0 + d * frac);
}
