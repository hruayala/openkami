// plwp (the player wolf, Amaterasu): the jump state FUN_1803b3ff0 (jump, double jump, wall jump, fall, landing).
// Raw offset style of src/main/auto. Vertical speed: this+0xE14 (launch), +0xE54 (current), in 30 Hz units: the
// player update (FUN_1803a9630, 0x1803ab636) integrates `e54 -= AC38 * 0.7; y += AC38 * e54`.
//   +0xE36 sub-state, +0xE3C hold-boost frames, +0xE3E jump kind (0 high, 1 low, 2 second), +0xE40 wall jump,
//   +0x1145 jump count, +0x10E4 anim rate.
#include "game/PlwpCommon.h"
#include "wk/Math.h"
#include "game/F6.h"

#ifdef OPENKAMI_F6
#define F6(f6, orig) f6
#else
#define F6(f6, orig) orig
#endif

namespace ext {
extern u8 DAT_1807a81b8[]; extern u8 DAT_1807a8240[]; extern u8 DAT_1807a82c0[]; extern u8 DAT_1807a8354[];
extern u8 DAT_1807a9040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b664dc[];
extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b0a8[];
extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[];
extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[];
void FUN_18013f2e0(); void FUN_180168320(); void FUN_180170650(); void FUN_180198670(); void FUN_1801989f0();
void FUN_1801bcfa0(); void FUN_1802da460(); void FUN_1802da510(); void FUN_1802dae60(); void FUN_1802db8c0();
void FUN_1803adc00(); void FUN_1803ae050(); void FUN_1803aed60(); void FUN_1803cd950(); void FUN_1803ce820();
void FUN_1803cfd70(); void FUN_180404670(); void FUN_18045b640(); void FUN_18065d72a();
}

#define PJ_F(a) (*(float *)ext::a)
#define PJ_RATE(t) (*(float *)(((u8 *)ext::t) + (s64)(int)((*(u8 *)ext::DAT_180b6ac45) - 1) * 4))
#define PJ_FIELD(T, off) (*(T *)(param_1 + (off)))

// jump button (action bit 0x61 = word 1 bit 33): pressed this frame / held
static __forceinline bool PjJumpTrig() { return (*(u64 *)ext::DAT_180b6b0d8 & 0x200000000) != 0; }
static __forceinline bool PjJumpHold() { return (*(u64 *)ext::DAT_180b6b0a8 & 0x200000000) != 0; }
// wall probe 5 up, 0 -> 25 ahead in the player's frame (this+0x50); result flags in *res
static __forceinline void PjWallProbe(s64 self, u32 *res)
{
  wk::math::cVec to(0.0f, 5.0f, 25.0f, 1.0f);
  to = to * *(wk::math::cMatrix *)(self + 0x50);
  wk::math::cVec from(0.0f, 5.0f, 0.0f, 1.0f);
  from = from * *(wk::math::cMatrix *)(self + 0x50);
  wk::math::cVec hit;
  ((u64(*)(wk::math::cVec *, wk::math::cVec *, wk::math::cVec *, u32, u32 *, u64))ext::FUN_18045b640)(&hit, &from, &to, 0x20000, res, 0);
}
static __forceinline bool PjWallFlag(u32 flags)
{
  return (flags & 8) != 0 || (((flags >> 0x1e) & 1) != 0 && (int)((u64(*)(void *))ext::FUN_180168320)(ext::DAT_1808909c0) != 0);
}
static __forceinline bool PjCanAirJump(s64 param_1)
{
  return ((((PJ_FIELD(u8, 0xd40) & 8) != 0) && ((PJ_FIELD(u8, 0xf90) & 0x40) == 0)) ||
          (((*(u32 *)ext::DAT_180b6b2b8 >> 10 & 1) != 0) && ((PJ_FIELD(u8, 0x10e0) & 0x10) == 0) &&
           ((*(u32 *)ext::DAT_180b6b2b8 >> 5 & 1) == 0))) &&
         ((PJ_FIELD(u32, 0x1014) & 0x200) == 0);
}
static __forceinline void PjAirJump(s64 param_1)
{
  PJ_FIELD(u32, 0xe34) = 0x301;
  PJ_FIELD(u8, 0x1145) = PJ_FIELD(u8, 0x1145) + 1;
  if ((*(u32 *)ext::DAT_180b6b2b8 >> 10 & 1) != 0) {
    PJ_FIELD(u8, 0x1177) = 7;
  }
}
static __forceinline s64 PjMotion(s64 self, u32 off)
{
  u32 *tbl = *(u32 **)(self + 0xe80);
  return (s64)tbl + *(s64 *)((u64)tbl[*tbl] + off + (s64)tbl);
}
static __forceinline void PjPlay(s64 self, s64 motion, int mode, float rate)
{
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)(self, motion, 0, mode, rate, 0.0f, 0);
}
static __forceinline void PjRumble(u32 action, u32 frames)
{
  u8 shift = *(u8 *)ext::DAT_180b6ac40;
  GetGlobalPad().ActSet(action, (frames << (shift & 0x1f)) << 0x10);
}
static __forceinline float PjApproachYaw(float target, float yaw, float rate)
{
  return ((float(*)(float, float, float))ext::FUN_1802da510)(target, yaw, rate);
}

extern "C" void FUN_1803b3ff0(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main
