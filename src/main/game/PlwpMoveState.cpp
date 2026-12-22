// plwp (the player wolf, Amaterasu): the move state FUN_1803b2cf0 (walk/trot, dash, run, stop, turn), the first
// F6 conversion target. Raw offset style of src/main/auto.
//   this+0xE36 sub-state, +0x1171 movement phase (1 walk/trot, 2 dash start, 3 dash/run), +0xE48 speed per frame,
//   +0xF54 anim rate, +0x1174 frame counter, +0xE3C dash length, +0xB4 yaw, +0xB8 lean, +0x10A0 velocity.
#include "game/PlwpCommon.h"
#include "wk/Math.h"
#include "game/F6.h"

// F6(converted, original): the rate-correct form in the 60 Hz build (/DOPENKAMI_F6), the original otherwise.
// Inside the state e48 is in 30 Hz units: divided by s on entry, per frame again before the
// position step FUN_1803a75c0, so walk, dash and run move speed x s per tick and every threshold sees 30 Hz values.
#ifdef OPENKAMI_F6
#define F6(f6, orig) f6
#else
#define F6(f6, orig) orig
#endif

namespace ext {
extern u8 DAT_1807a8148[]; extern u8 DAT_1807a814c[]; extern u8 DAT_1807a8198[]; extern u8 DAT_1807a81b8[];
extern u8 DAT_1807a82d0[]; extern u8 DAT_1807a82f8[]; extern u8 DAT_1807a8338[]; extern u8 DAT_1807a833c[];
extern u8 DAT_1807a8340[]; extern u8 DAT_1807a8344[]; extern u8 DAT_1807a8350[]; extern u8 DAT_1807a8354[];
extern u8 DAT_1807a8358[]; extern u8 DAT_1807a835c[]; extern u8 DAT_1807a8360[]; extern u8 DAT_1809c7ce9[];
extern u8 DAT_1809c872c[]; extern u8 DAT_1809c8730[]; extern u8 DAT_180b664dc[]; extern u8 DAT_180b6ac20[];
extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ad00[];
extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b2ac[];
void FUN_18013f2e0(); void FUN_180170600(); void FUN_180198670(); void FUN_1801989f0(); void FUN_1801bcfa0();
void FUN_1801bd480(); void FUN_18020f270(); void FUN_1802da510(); void FUN_1802dae60(); void FUN_1802db8c0();
void FUN_1802de700(); void FUN_1803a75c0(); void FUN_1803adc00(); void FUN_1803cfd70();
}

#define PL_F(a) (*(float *)ext::a)
// per-rate table {30 Hz, 60 Hz} indexed by AC45
#define PL_RATE(t) (*(float *)(((u8 *)ext::t) + (s64)(int)((*(u8 *)ext::DAT_180b6ac45) - 1) * 4))

// footstep/voice cue of the current ground type
static __forceinline void PlStepCue(s64 self)
{
  u32 ground = *(u32 *)(self + 0x1014) & 0x1f;
  u8 r = (u8)((u64(*)())ext::FUN_1801bd480)();
  ((void(*)(u16, u32, s64))ext::FUN_1802db8c0)((u16)(r & 3), ground, self);
}
// 0 when the yaw has turned more than `limit` away from the stick direction
static __forceinline int PlTurned(s64 self, float limit)
{
  float stick = ((float(*)(float))ext::FUN_18013f2e0)(PL_F(DAT_180b6b134));
  return ((int(*)(s64, float, float, float))ext::FUN_1802dae60)(*(s64 *)(self + 0xa8), *(float *)(self + 0xb4), stick, limit);
}
static __forceinline void PlEffect(s64 self, u8 kind, char arg)
{
  ((void(*)(s64, u8, char))ext::FUN_1803adc00)(self, kind, arg);
}

extern "C" void FUN_1803b2cf0(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main
