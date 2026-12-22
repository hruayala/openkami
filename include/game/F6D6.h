// F6 M3 safety net (D6): the scene object loop FUN_1804ba9e0 runs an object's update vf08
//   - on every tick (the original call) at s == 1, or when its class is in include/game/F6D6List.h;
//   - otherwise once per 30 Hz instant starting in the tick (F6CN30 times: 0 or 1, 2 on a tick longer than a frame),
//     with the step globals at their 30 Hz values for the call: AC20 = AC24 = the instant's number, AC38 = 1,
//     AC3C = 0, AC40 = 0, AC44 = 30, AC45 = 2, AC46 = AC47 = 1. The AC45 tables are read at [1] (Capcom's 30 Hz
//     values, F6Tables leaves them), so the update is the 30 Hz game's, exactly, on each instant.
// Included by the lifted object loop (after auto/lift.h and game/F6Lift.h).
#pragma once
#include "game/F6Clock.h"

#define F6D6_EXCLUDE(va, cls, why) namespace ext { extern u8 DAT_##va[]; }
#include "game/F6D6List.h"
#undef F6D6_EXCLUDE

static __forceinline bool F6D6Excluded(u64 vtable)
{
#define F6D6_EXCLUDE(va, cls, why) if (vtable == (u64)ext::DAT_##va) return true;
#include "game/F6D6List.h"
#undef F6D6_EXCLUDE
  return false;
}

// how many times the loop calls this object's update in this tick
// play-test switch, off by default since play-test 3 (2026-11-25: run B without it played better):
// OPENKAMI_F6_D6=1 turns the safety net on
#if defined(__linux__)
extern "C" char *getenv(const char *);
#endif

static inline bool F6D6On()
{
  static int s_on = -1;
  if (s_on < 0) {
    s_on = 0;
#if defined(__linux__)
    const char *v = getenv("OPENKAMI_F6_D6");
    if (v != 0 && v[0] == '1' && v[1] == '\0')
      s_on = 1;
#else
    typedef DWORD(WINAPI * GetEnvA)(LPCSTR, LPSTR, DWORD);
    HMODULE k32 = GetModuleHandleW(L"kernel32.dll");
    GetEnvA get = k32 != NULL ? (GetEnvA)(void *)GetProcAddress(k32, "GetEnvironmentVariableA") : NULL;
    char v[4];
    DWORD n = get != NULL ? get("OPENKAMI_F6_D6", v, sizeof(v)) : 0;
    if (n == 1 && v[0] == '1')
      s_on = 1;
#endif
  }
  return s_on != 0;
}

static __forceinline u32 F6D6Runs(u64 obj)
{
  if (!F6D6On() || F6CStep() == 1.0f || F6D6Excluded(*(u64 *)obj))
    return 1;
  return F6CN30();
}

struct F6D6Saved {
  u32 ac20, ac24, ac3c;
  float ac38;
  int ac40;
  u8 ac44, ac45, ac46, ac47;
};

// before run k of a fallback object: the 30 Hz step state of instant F6CFirst() + k (false: a per-tick call)
static __forceinline bool F6D6Begin(u64 obj, u32 k, F6D6Saved *sv)
{
  if (!F6D6On() || F6CStep() == 1.0f || F6D6Excluded(*(u64 *)obj))
    return false;
  u8 *b = ext::DAT_180b6ac20;
  u32 inst = F6CFirst() + k;
  sv->ac20 = *(u32 *)b; sv->ac24 = *(u32 *)(b + 0x4); sv->ac3c = *(u32 *)(b + 0x1c);
  sv->ac38 = *(float *)(b + 0x18); sv->ac40 = *(int *)(b + 0x20);
  sv->ac44 = b[0x24]; sv->ac45 = b[0x25]; sv->ac46 = b[0x26]; sv->ac47 = b[0x27];
  *(u32 *)b = inst; *(u32 *)(b + 0x4) = inst; *(u32 *)(b + 0x1c) = 0;
  *(float *)(b + 0x18) = 1.0f; *(int *)(b + 0x20) = 0;
  b[0x24] = 30; b[0x25] = 2; b[0x26] = 1; b[0x27] = 1;
  return true;
}

static __forceinline void F6D6End(const F6D6Saved *sv)
{
  u8 *b = ext::DAT_180b6ac20;
  *(u32 *)b = sv->ac20; *(u32 *)(b + 0x4) = sv->ac24; *(u32 *)(b + 0x1c) = sv->ac3c;
  *(float *)(b + 0x18) = sv->ac38; *(int *)(b + 0x20) = sv->ac40;
  b[0x24] = sv->ac44; b[0x25] = sv->ac45; b[0x26] = sv->ac46; b[0x27] = sv->ac47;
}
