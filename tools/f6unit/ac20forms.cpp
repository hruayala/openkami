// SPDX-License-Identifier: GPL-3.0-or-later
// F6 M3 phase 2 unit check of the AC20 forms (F6Clock.h / F6Lift.h / F6Hand.h "AC20"): built and run by
// tools/f6unit.py. The clock fields are written per tick as flower_tick's F6ClockTick does at a fixed rate
// (T = 30 t / fps, exact), AC20 counts ticks. Checks per rate:
//   s = 1   : every form is the original expression on AC20 (bit for bit);
//   s < 1   : gates fire exactly once on the tick where a qualifying 30 Hz instant starts (the 30 Hz rhythm), clocks
//             equal the 30 Hz value at every instant and k T mod m between them.
#include <stdio.h>
#include <math.h>
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef long long s64;
typedef int s32;
typedef short s16;
namespace ext { u8 DAT_180b6ac20[0x700]; u8 DAT_180b6ac38[4]; u8 DAT_180b6ac40[4]; }
#include "game/F6Lift.h"
#include "game/F6Hand.h"

static int fails = 0;
#define CHECK(c, ...) do { if (!(c)) { if (fails++ < 20) { printf("FAIL %s:%d ", __FILE__, __LINE__); printf(__VA_ARGS__); printf("\n"); } } } while (0)

static u64 g_T, g_t, g_fps;
static void set_tick(u64 T, u64 Tn, float s, u32 ac20)
{
  u8 *b = ext::DAT_180b6ac20;
  *(u32 *)b = ac20;
  *(float *)ext::DAT_180b6ac38 = s;
  *(float *)(b + 0x18) = s;
  *(u32 *)(b + 0x4) = (u32)(T >> 32);
  *(u32 *)(b + 0x1c) = (u32)T;
  u64 c0 = (T + 0xffffffffull) >> 32, c1 = (Tn + 0xffffffffull) >> 32;
  *(u8 *)(b + 0x26) = (u8)(c1 - c0);
  *(u8 *)(b + 0x27) = (u8)((Tn >> 32) - (T >> 32));
}

static void run_rate(u32 fps)
{
  float s = 30.0f / (float)fps;
  const u32 frames = 3600;                     // two minutes of 30 Hz frames
  const u32 masks[] = {1, 3, 7, 0xf, 0x1f, 0x3f};
  const u32 mods[] = {15, 60, 90, 0xb4};
  int fired_mask[6][3602] = {}, fired_mod[4][3602] = {};
  double maxerr = 0;
  u64 n30sum = 0;
  long long splitsum[5] = {};
  u64 ticks = (u64)frames * fps / 30;
  for (u64 t = 0; t < ticks; ++t) {
    u64 T = ((t * 30 / fps) << 32) + ((((t * 30) % fps) << 32) / fps);
    u64 Tn = (((t + 1) * 30 / fps) << 32) + (((((t + 1) * 30) % fps) << 32) / fps);
    u32 ac20 = (u32)(t + 12345);               // the tick counter has an arbitrary phase against T
    set_tick(T, Tn, s, ac20);
    u32 inst = (u32)((T + 0xffffffffull) >> 32);   // the instant starting in this tick, if any
    for (int k = 0; k < 6; ++k) {
      bool a = F6LEvery(masks[k]);
      bool h = F6H_EVERY(masks[k], (ac20 & masks[k]) == 0);
      if (fps == 30) {
        CHECK(a == ((ac20 & masks[k]) == 0) && h == a, "s=1 Every(%x) not the original", masks[k]);
      } else {
        CHECK(a == h, "lift / hand Every differ");
        if (a) { CHECK(F6CN30() > 0 && (inst & masks[k]) == 0, "Every(%x) fired off a qualifying instant", masks[k]); if (inst < 3602) fired_mask[k][inst]++; }
      }
    }
    for (int k = 0; k < 4; ++k) {
      bool a = F6LEveryMod(mods[k]);
      bool h = F6H_EVERYMOD(mods[k], 0, ac20 % mods[k] == 0);
      if (fps == 30) {
        CHECK(a == (ac20 % mods[k] == 0) && h == a, "s=1 EveryMod(%u) not the original", mods[k]);
      } else {
        CHECK(a == h, "lift / hand EveryMod differ");
        if (a) { CHECK(F6CN30() > 0 && inst % mods[k] == 0, "EveryMod(%u) fired off an instant", mods[k]); if (inst < 3602) fired_mod[k][inst]++; }
      }
    }
    // clocks
    const u32 ks[] = {1, 2, 10, 16}, offs[] = {0, 7, 359};
    for (u32 k : ks) for (u32 off : offs) {
      float c = F6LClock(k, off, 0x168);
      float h = F6H_CLOCK(k, off, 0x168, (float)((u32)(ac20 * k + off) % 0x168));
      if (fps == 30) {
        CHECK(c == (float)((u32)(ac20 * k + off) % 0x168u) && h == c, "s=1 Clock(%u,%u) not the original", k, off);
      } else {
        CHECK(c == h, "lift / hand Clock differ");
        double Td = (double)(T >> 32) + (double)(u32)T / 4294967296.0;
        double ref = fmod(Td * k + off, 360.0);
        double e = fabs(c - ref); if (e > 180) e = 360 - e;
        if (e > maxerr) maxerr = e;
        if ((u32)T == 0)
          CHECK(c == (float)((u32)((T >> 32) * k + off) % 0x168u), "Clock at an instant is not the 30 Hz value");
      }
    }
    // per-call counters `c += n` -> `c += n * F6LN30()` (A1 ping, gauge hide countdown): one per 30 Hz instant
    n30sum += F6LN30();
    // `x += v` per call -> F6CSplit(v) (A6 text clock): cumulative sum is ceil(v T_end) exactly
    if (fps != 30) {
      const long long vs[] = {1, 7, 100, 233, 2330};
      for (int q = 0; q < 5; ++q) {
        splitsum[q] += F6CSplit(vs[q]);
        unsigned long long num = (unsigned long long)vs[q] * (t + 1) * 30;
        long long want = (long long)((num + fps - 1) / fps);
        CHECK(splitsum[q] == want, "fps %u Split(%lld) tick %llu: %lld != %lld", fps, vs[q], t, splitsum[q], want);
      }
    }
    if (fps == 30) CHECK(F6LN30() == 1, "s=1 N30 != 1");
    float tm = F6LTime(2);
    if (fps == 30) CHECK(tm == (float)(u32)(ac20 * 2), "s=1 Time not the original");
  }
  if (fps != 30) {
    for (int k = 0; k < 6; ++k)
      for (u32 i = 0; i < frames - 2; ++i)
        CHECK(fired_mask[k][i] == ((i & masks[k]) == 0 ? 1 : 0), "fps %u Every(%x): instant %u fired %d", fps, masks[k], i, fired_mask[k][i]);
    for (int k = 0; k < 4; ++k)
      for (u32 i = 0; i < frames - 2; ++i)
        CHECK(fired_mod[k][i] == (i % mods[k] == 0 ? 1 : 0), "fps %u EveryMod(%u): instant %u fired %d", fps, mods[k], i, fired_mod[k][i]);
  }
  CHECK(n30sum == frames, "fps %u: N30 summed to %llu over %u frames", fps, n30sum, frames);
  printf("fps %3u (s = %.4f): %llu ticks, clock max error %.2e deg-units, %s\n", fps, s, ticks, maxerr, fails ? "FAILS so far" : "ok");
}

int main()
{
  const u32 rates[] = {30, 60, 120, 144, 170, 240};
  for (u32 r : rates)
    run_rate(r);
  printf("%s\n", fails ? "AC20 FORMS: FAILED" : "AC20 FORMS: ok");
  return fails ? 1 : 0;
}
