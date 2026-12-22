// cItemObj: the pop-out of a dropped item (kinds 5 and 13, FUN_180484fa0): it jumps up away from the player, turns
// to face them, lands, waits, flashes and fades in at its rest place. Raw offset style of src/main/auto.
// For items +0xE54 is a distance per tick: the item update FUN_180484a20 adds it to y every tick unscaled. So the
// F6 forms here are the per-tick ones: launch v * s, gravity g * s^2 (Capcom wrote g * AC38: twice the fall rate).
#include "auto/d2auto.h"
#include "wk/Math.h"
#include "game/F6.h"

#ifdef OPENKAMI_F6
#define F6(f6, orig) f6
#else
#define F6(f6, orig) orig
#endif

namespace ext {
extern u8 DAT_180679ee8[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6ac38[];
void FUN_1801989f0(); void FUN_1801b1770(); void FUN_18020e210(); void FUN_1802dbac0(); void FUN_180486400();
void FUN_1804882a0(); void FUN_180487ba0(); void FUN_1804af380(); void FUN_1804b9b70(); void FUN_1804b9c80();
}

// the effect request block FUN_1801989f0 reads (layout from the stack stores of FUN_180485390)
struct ItemPopEffect {
  wk::math::cVec scale;   // (1, 1, 1, 1)
  wk::math::cVec v10;
  wk::math::cVec pos;
  float color[4];         // (1, 1, 1, 1)
  float size;             // +0x40
  u32 pad44;
  u32 u48;
  u32 rgba;               // +0x4C 0xff0000ff
  u64 u50;
  u64 pad58;
  wk::math::cVec v60;
  u32 u70;
  u8 u74;
  u8 pad75;
  u16 u76;
  u64 u78;
};

static __forceinline s64 ItemMotion(s64 self, int index)
{
  u64 set = (**(u64(**)(s64))(**(s64 **)(self + 0x1240) + 0x70))(*(s64 *)(self + 0x1240));
  return (s64)((u64(*)(u64, void *, int))ext::FUN_1801b1770)(set, ext::DAT_180679ee8, index);
}
static __forceinline void ItemPlay(s64 self, s64 motion, int mode)
{
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804b9b70)(self, motion, 0, mode, 1.0f, 0.0f, 0);
}

extern "C" void FUN_180485390(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main
