// SPDX-License-Identifier: GPL-3.0-or-later
// F6 M3 safety net (include/game/F6D6.h) unit check, run by tools/f6unit.py. The clock is written per tick as
// flower_tick's F6ClockTick does at a fixed rate; the object loop's calls are simulated with F6D6Runs / Begin / End.
// Checks per rate: a fallback object's update runs exactly once per 30 Hz instant, sees AC20 = AC24 = consecutive
// instant numbers, AC38 = 1, AC3C = 0, AC40 = 0, AC44 = 30, AC45 = 2, AC46 = AC47 = 1, and the tick's values are back
// afterwards; an excluded class (pl00) runs on every tick with the tick's values; at 30 Hz both run every tick untouched.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <string.h>
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef long long s64;
typedef int s32;
typedef short s16;
#define F6D6_EXCLUDE(va, cls, why) namespace ext { u8 DAT_##va[8]; }
#include "game/F6D6List.h"
#undef F6D6_EXCLUDE
namespace ext { u8 DAT_180b6ac20[0x700]; u8 DAT_180b6ac38[4]; u8 DAT_180b6ac40[4]; u8 DAT_enemy_vt[8]; }
#include "game/F6D6.h"

static int fails = 0;
#define CHECK(c, ...) do { if (!(c)) { if (fails++ < 20) { printf("FAIL %s:%d ", __FILE__, __LINE__); printf(__VA_ARGS__); printf("\n"); } } } while (0)

static void run_rate(u32 fps)
{
  float s = 30.0f / (float)fps;
  const u32 frames = 3600;
  u64 enemy[1] = {(u64)ext::DAT_enemy_vt}, player[1] = {(u64)ext::DAT_18068b280};
  u64 ticks = (u64)frames * fps / 30, runs = 0, pruns = 0;
  u32 expect = 0;
  u8 *b = ext::DAT_180b6ac20;
  for (u64 t = 0; t < ticks; ++t) {
    u64 T = ((t * 30 / fps) << 32) + ((((t * 30) % fps) << 32) / fps);
    u64 Tn = (((t + 1) * 30 / fps) << 32) + (((((t + 1) * 30) % fps) << 32) / fps);
    *(u32 *)b = (u32)(t + 777);
    *(float *)ext::DAT_180b6ac38 = s; *(float *)(b + 0x18) = s;
    *(u32 *)(b + 0x4) = (u32)(T >> 32); *(u32 *)(b + 0x1c) = (u32)T;
    b[0x26] = (u8)(((Tn + 0xffffffffull) >> 32) - ((T + 0xffffffffull) >> 32));
    b[0x27] = (u8)((Tn >> 32) - (T >> 32));
    b[0x24] = (u8)fps; b[0x25] = s == 1.0f ? 2 : 1; *(int *)(b + 0x20) = fps >= 90 ? 2 : fps >= 45 ? 1 : 0;
    u8 before[0x30]; memcpy(before, b, 0x30);
    // the enemy (fallback)
    u32 n = F6D6Runs((u64)enemy);
    for (u32 k = 0; k < n; ++k) {
      F6D6Saved sv;
      bool fb = F6D6Begin((u64)enemy, k, &sv);
      if (fps == 30) {
        CHECK(!fb && memcmp(before, b, 0x30) == 0, "30 Hz: the step state changed");
      } else {
        CHECK(fb, "fallback not entered");
        CHECK(*(u32 *)b == expect && *(u32 *)(b + 4) == expect, "fps %u: AC20 %u, expected instant %u", fps, *(u32 *)b, expect);
        CHECK(*(float *)(b + 0x18) == 1.0f && *(u32 *)(b + 0x1c) == 0 && *(int *)(b + 0x20) == 0 && b[0x24] == 30 &&
              b[0x25] == 2 && b[0x26] == 1 && b[0x27] == 1, "fps %u: 30 Hz step state wrong", fps);
        ++expect;
      }
      if (fb) F6D6End(&sv);
      ++runs;
    }
    CHECK(memcmp(before, b, 0x30) == 0, "fps %u: tick state not restored", fps);
    // the player (excluded): every tick, the tick's values
    u32 m = F6D6Runs((u64)player);
    CHECK(m == 1, "excluded class runs %u times", m);
    F6D6Saved sv;
    CHECK(!F6D6Begin((u64)player, 0, &sv) && memcmp(before, b, 0x30) == 0, "excluded class got the 30 Hz state");
    pruns += m;
  }
  CHECK(runs == frames, "fps %u: fallback ran %llu times in %u frames", fps, runs, frames);
  CHECK(pruns == ticks, "fps %u: excluded ran %llu times in %llu ticks", fps, pruns, ticks);
  printf("fps %3u: fallback runs %llu / %u frames, excluded runs %llu / %llu ticks, %s\n", fps, runs, frames, pruns,
         ticks, fails ? "FAILS so far" : "ok");
}

int main()
{
  SetEnvironmentVariableA("OPENKAMI_F6_D6", "1");
  const u32 rates[] = {30, 60, 120, 144, 170, 240};
  for (u32 r : rates)
    run_rate(r);
  printf("%s\n", fails ? "D6 FALLBACK: FAILED" : "D6 FALLBACK: ok");
  return fails ? 1 : 0;
}
