// espBase: the per-tick step of every effect (FUN_1801928f0, called from espBase::vfunction2). It ages the effect
// (+0x260 against the lifetime +0x262, or the loop count +0x277 against +0x276), runs the virtual sub-steps (slot 9
// age +0x264 / expiry, 11 sprite cells, FUN_18018fe40 colour key, 12 scale, 13 rotation, 14 position, 15 velocity
// damping, 10 spawn delay), adds the acceleration +0x170.. to the velocity +0x160.. and the spin of the effect's
// descriptor (+0x295, degrees per frame), and destroys the effect (slot 7) when its time is up. Every quantity is
// per frame.
// F6 (2026-11-19): in the playable build (clang) the counters (ages, loop
// count, sprite cells, colour key, spawn delay) advance on 30 Hz instants only; the continuous sub-steps run every
// tick in rate-correct form (slots 12-15 converted in their own sources, acceleration and spin `* s`), so at 60 Hz
// the ticks between two 30 Hz instants run slots 12-15 plus the acceleration and spin of a live effect, and the
// per-tick parts that are no counters: the colour key (a function of the age) and slot 10 once the spawn delay is 0
// (re-attach to the parent; play-test 2026-11-19: without them the brush shadow flickered black/white and the sun
// stroke followed at 30 Hz).
#include "auto/d2auto.h"
#include "game/F6Rd.h"

namespace ext { void FUN_18013f2e0(); void FUN_18018fe40(); }

static __forceinline u64 EspSlot(s64 *self, int slot) { return (*(u64(**)(s64 *))(*self + slot * 8))(self); }

#if defined(__clang__)
#if defined(__linux__)
#include <stdlib.h>
static int EspDiag()
{
  static int s_mode = -1;
  if (s_mode < 0) {
    s_mode = 0;
    const char *v = getenv("OPENKAMI_F6_ESPDIAG");
    if (v != 0 && v[0] != '\0')
      s_mode = (v[0] == 'c' && v[1] == 'o') ? 1 : (v[0] == 'c' && v[1] == 'e') ? 2 : 0;
  }
  return s_mode;
}
#else
#include <windows.h>
// Play-test diagnostic (2026-11-19, brush shadow dot looking 30 Hz): OPENKAMI_F6_ESPDIAG=counters runs every counter
// of the step on every tick (lifetimes, ages, cells, delays: 60 Hz, twice too fast), =cells only the sprite cells
// (slot 11). Unset: the rate-correct step. Read once like OPENKAMI_FPS (include/game/FrameRate.h).
static int EspDiag()
{
  static int s_mode = -1;
  if (s_mode < 0) {
    s_mode = 0;
    typedef DWORD(WINAPI * GetEnvA)(LPCSTR, LPSTR, DWORD);
    HMODULE k32 = GetModuleHandleW(L"kernel32.dll");
    GetEnvA get = k32 != NULL ? (GetEnvA)(void *)GetProcAddress(k32, "GetEnvironmentVariableA") : NULL;
    char v[16] = {0};
    if (get != NULL && get("OPENKAMI_F6_ESPDIAG", v, sizeof(v)) > 0)
      s_mode = (v[0] == 'c' && v[1] == 'o') ? 1 : (v[0] == 'c' && v[1] == 'e') ? 2 : 0;
  }
  return s_mode;
}
#endif
#endif

#if defined(__clang__)
// One-frame effects (play-test 2026-11-19): an effect whose lifetime is at most two steps (+0x262 in 1..2, or the
// slot-9 limit +0x266 in 1..2) is an immediate-mode sprite its owner re-creates every frame (brush shadow dot, NPC
// thought bubble, parts of the sun stroke). Its owner runs every tick at 60 Hz, so with 30 Hz counters two copies
// were alive at once (doubled bubble, the dot jumping between two positions); such effects count every tick.
// (`OPENKAMI_F6_ESPDIAG=counters` fixed them but made longer effect timers twice too fast: the Canine Tracker's ping.)
static bool EspOneFrame(s64 self)
{
  u16 life = *(u16 *)(self + 0x262);
  short limit = *(short *)(self + 0x266);
  u32 flags = *(u32 *)(self + 0x150);
  return (life != 0 && life <= 2) || ((flags & 0x1000u) == 0 && limit > 0 && limit <= 2);
}
#endif

extern "C" void FUN_1801928f0(s64 *param_1);

// NONMATCHING: hand-written; the expiry is a call (the original tail-jumps to slot 7)
// FUNCTION: MAIN 0x1801928f0
extern "C" void FUN_1801928f0(s64 *param_1)
{
  s64 self = (s64)param_1;
#if defined(__clang__)
  if (!F6RTick30() && EspDiag() != 1 && !EspOneFrame(self)) {   // F6: between two 30 Hz instants, only the continuous sub-steps of a live effect
    if (((*(u16 *)(self + 0x262) == 0) || (*(u16 *)(self + 0x260) < *(u16 *)(self + 0x262))) &&
        ((*(u8 *)(self + 0x276) == 0) || (*(u8 *)(self + 0x277) < *(u8 *)(self + 0x276)))) {
      if (EspDiag() == 2)
        EspSlot(param_1, 11);
      ((void(*)(s64))ext::FUN_18018fe40)(self);   // colour key: a function of the age, refreshed every tick
      EspSlot(param_1, 12);
      EspSlot(param_1, 13);
      EspSlot(param_1, 14);
      *(float *)(self + 0x160) = *(float *)(self + 0x170) * F6RStep() + *(float *)(self + 0x160);
      *(float *)(self + 0x164) = *(float *)(self + 0x174) * F6RStep() + *(float *)(self + 0x164);
      *(float *)(self + 0x168) = *(float *)(self + 0x178) * F6RStep() + *(float *)(self + 0x168);
      EspSlot(param_1, 15);
      // slot 10 with the spawn delay +0x113 at 0: no countdown left, it only re-attaches the effect to its parent's
      // position (the same result on every call), so attached effects (brush shadow, sun stroke) follow every tick
      if (*(signed char *)(self + 0x113) == 0)
        EspSlot(param_1, 10);
      u8 spin = *(u8 *)(param_1[0x27] + 0x295);
      if (spin != 0) {
        *(float *)(self + 0x27c) = ((float(*)(float))ext::FUN_18013f2e0)((float)spin * 0.011111111f * F6RStep() + *(float *)(self + 0x27c));
      }
    }
    return;
  }
#endif
  *(u16 *)(self + 0x260) = *(u16 *)(self + 0x260) + 1;
  if (((*(u16 *)(self + 0x262) == 0) || (*(u16 *)(self + 0x260) < *(u16 *)(self + 0x262))) &&
      ((*(u8 *)(self + 0x276) == 0) ||
       (*(u8 *)(self + 0x277) = *(u8 *)(self + 0x277) + 1, *(u8 *)(self + 0x277) < *(u8 *)(self + 0x276)))) {
    if ((char)EspSlot(param_1, 9) == '\0') {
      EspSlot(param_1, 11);
      ((void(*)(s64))ext::FUN_18018fe40)(self);
      EspSlot(param_1, 12);
      EspSlot(param_1, 13);
      EspSlot(param_1, 14);
      *(float *)(self + 0x160) = *(float *)(self + 0x170) * F6RStep() + *(float *)(self + 0x160);   // F6: velocity += a * s
      *(float *)(self + 0x164) = *(float *)(self + 0x174) * F6RStep() + *(float *)(self + 0x164);
      *(float *)(self + 0x168) = *(float *)(self + 0x178) * F6RStep() + *(float *)(self + 0x168);
      EspSlot(param_1, 15);
      EspSlot(param_1, 10);
      u8 spin = *(u8 *)(param_1[0x27] + 0x295);
      if (spin != 0) {
        *(float *)(self + 0x27c) = ((float(*)(float))ext::FUN_18013f2e0)((float)spin * 0.011111111f * F6RStep() + *(float *)(self + 0x27c));   // F6: spin * s
      }
    }
    return;
  }
  EspSlot(param_1, 7);
}
