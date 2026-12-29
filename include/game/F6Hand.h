// F6 M3 part 2: Capcom's AC45 forms (include/game/F6Clock.h "Capcom's AC45 forms at any rate") for hand-written
// sources. The playable build (clang-cl) and the F6 build get the any-rate forms; the MSVC D2 build gets the original
// expression (MATCH bytes unchanged).
#pragma once
#if defined(OPENKAMI_F6) || defined(__clang__)
typedef unsigned char u8;
typedef unsigned int u32;
#include "game/F6Clock.h"
#define F6H_STEP45(orig) F6CStep45()
#define F6H_AC45F(orig) F6CAC45F()
#define F6H_AC45N(orig) F6CAC45N()
#define F6H_TICKS60(n, orig) F6CTicks60(n)
#else
#define F6H_STEP45(orig) (orig)
#define F6H_AC45F(orig) (orig)
#define F6H_AC45N(orig) (orig)
#define F6H_TICKS60(n, orig) (orig)
#endif

// ---- AC20 forms (M3 phase 2): `orig` is the original expression, kept by MSVC and at s == 1 ------------------------
#if defined(OPENKAMI_F6) || defined(__clang__)
static __forceinline bool F6HS1() { return *(volatile float *)ext::DAT_180b6ac38 == 1.0f; }
static __forceinline float F6HAppr(float c) { float s = F6CStep(); return s == 1.0f ? c : 1.0f - F6CPow(1.0f - c, s); }
static __forceinline float F6HK(float k) { float s = F6CStep(); return s == 1.0f ? k : k * s; }
static __forceinline float F6HPow(float k) { float s = F6CStep(); return s == 1.0f ? k : F6CPow(k, s); }
#define F6H_EVERY(mask, orig) (F6HS1() ? (bool)(orig) : F6CEveryMask(0, (mask)))
#define F6H_EVERYMOD(n, off, orig) (F6HS1() ? (bool)(orig) : F6CEveryModOff((off), (n)))
#define F6H_CLOCK(k, off, m, orig) (F6HS1() ? (float)(orig) : F6CClock((k), (off), (m)))
#define F6H_FRAME30(orig) (F6HS1() ? (u32)(orig) : F6CF30())
#define F6H_TIME30(orig) (F6HS1() ? (float)(orig) : (float)F6CTime())
#else
#define F6HAppr(c) (c)
#define F6HK(k) (k)
#define F6HPow(k) (k)
#define F6H_EVERY(mask, orig) (orig)
#define F6H_EVERYMOD(n, off, orig) (orig)
#define F6H_CLOCK(k, off, m, orig) (orig)
#define F6H_FRAME30(orig) (orig)
#define F6H_TIME30(orig) (orig)
#endif

// ---- whole-frame counters: they move at the 30 Hz instants only; the original expression at 30 Hz and in the MSVC build
#if defined(OPENKAMI_F6) || defined(__clang__)
#define F6H_N30 (F6HS1() ? 1 : (int)F6CN30())
// `--x`, used in `if (F6H_COUNTDOWN(x) == 0)`: nonzero on the ticks between two instants
template<class T> static __forceinline int F6HCountdown(T& x) { int n = F6H_N30; x = (T)(x - n); return n ? (int)x : 1; }
// `++x`, used in `if (F6H_COUNTUP(x) > limit) { ...; x = 0; }`
template<class T> static __forceinline int F6HCountup(T& x) { int n = F6H_N30; x = (T)(x + n); return n ? (int)x : 0; }
// `x-- == 0`: an elapsed timer expires on any tick (its owner sets 0 for "now")
template<class T> static __forceinline bool F6HExpired(T& x) { if (x == 0) { x = (T)(x - 1); return true; } x = (T)(x - F6H_N30); return false; }
#define F6H_COUNTDOWN(x) F6HCountdown(x)
#define F6H_COUNTUP(x) F6HCountup(x)
#define F6H_EXPIRED(x) F6HExpired(x)
#else
#define F6H_N30 1
#define F6H_COUNTDOWN(x) (--(x))
#define F6H_COUNTUP(x) (++(x))
#define F6H_EXPIRED(x) ((x)-- == 0)
#endif
