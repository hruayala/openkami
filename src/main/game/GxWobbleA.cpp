// F6 DISABLED 2026-11-04 (MSVC builds only; on in the clang play build since M3 part 2, 2026-11-24): in the 60 Hz build this conversion coincided with a rendering regression (brush
// shadow flicker / dialogue box without background); off until verified. Switch: OPENKAMI_F6_UNVERIFIED.
// Screen-space texture wobble FUN_1803d4830 (GXPacket draw; UV scale swings with cos(AC20 * 4 deg), flips every 180 frames).
// d2auto draft + F6: frame-counter angles scaled by the step, every-N-frame events on 30 Hz frames.
#include "auto/d2auto.h"
#include "game/F6.h"
#include <math.h>

#if defined(OPENKAMI_F6_UNVERIFIED) || defined(__clang__)   // F6 M3 part 2: on in the play build (the 60 Hz wobble / pulse ran on ticks)
#define F6(f6, orig) f6
#else
#define F6(f6, orig) orig
#endif

namespace ext { extern u8 DAT_180670ae8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8a28[]; extern u8 DAT_1809ce7f0[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7580[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b2b8[]; void FUN_18013f2e0(); void FUN_1803d3e80(); void FUN_1803d4560(); void FUN_1803d4db0(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5e20(); }
extern "C" void FUN_1803d4830(s64 param_1);

// NONMATCHING: d2auto draft, register allocation (100 vs 102 instructions)
// FUNCTION: MAIN 0x1803d4830
extern "C" void FUN_1803d4830(s64 param_1)
{
  u8 bVar1;
  u64 uVar2;
  u32 uVar3;
  u8 *this_;
  s64 lVar4;
  float fVar5;
  float fVar6;
  
  *(u16 *)(param_1 + 0x218) = *(u16 *)(param_1 + 0x1e8);
  *(u16 *)(param_1 + 0x21a) = *(u16 *)(param_1 + 0x1ea);
  *(u16 *)(param_1 + 0x21c) = *(u16 *)(param_1 + 0x1ec);
  *(u16 *)(param_1 + 0x21e) = *(u16 *)(param_1 + 0x1ee);
  ((u64(*)(u16 *, s64))ext::FUN_1803d3e80)((u16 *)((u16 *)(param_1 + 0x1c4)), (s64)((u64)(((u8 *)ext::DAT_1809ce7f0))));
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  uVar3 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_180670ae8))((u64)(this_)));
  ((u64(*)(u64, s64, int))ext::FUN_1803d4560)((u64)(*(u8 **)(param_1 + 0x5b48 + (u64)(uVar3 & 1) * 8)), (s64)((u64)(((u8 *)ext::DAT_1809ce7f0))), 1);
  uVar3 = (u32)((*(u32*)ext::DAT_180b6ac20));
  if (((*(u32*)ext::DAT_180b6b2b8) >> 0xe & 1) == 0) {
    bVar1 = (u8)(*(u8 *)(param_1 + 0x5bec));
    if (bVar1 == 0) {
      fVar5 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(F6(F6Time30(4), (float)((*(u32*)ext::DAT_180b6ac20) * 4)) * 0.017453292f)));
      fVar6 = (float)(cosf(fVar5));
    }
    else {
      fVar5 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(F6(F6Time30(2), (float)((*(u32*)ext::DAT_180b6ac20) * 2)) * 0.017453292f)));
      fVar6 = (float)(cosf(fVar5));
      fVar5 = (float)(F6(F6Time30(4), (float)(uVar3 * 4)) * 0.017453292f);
    }
    fVar6 = (float)(fVar6 * 0.0023446658f);
    if (F6(F6EveryMod(0xb4), (uVar3 == (uVar3 / 0xb4) * 0xb4))) {
      *(u8 *)(param_1 + 0x5bec) = bVar1 ^ 1;
    }
    fVar5 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(fVar5 + 1.5707964f)));
    fVar5 = (float)(cosf(fVar5));
    fVar5 = (float)(fVar5 * 0.004166667f);
  }
  else {
    fVar6 = (float)(0.0011723329f);
    fVar5 = (float)(0.0020833334f);
  }
  uVar2 = (u64)((*(u64*)ext::DAT_1807a8a28));
  *(float *)(param_1 + 0x5af0) = fVar6;
  *(float *)(param_1 + 0x5af4) = fVar5;
  ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)(uVar2), 0);
  lVar4 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
  *(u64 *)(lVar4 + 0x28) = ((u64)ext::FUN_1803d4db0);
  *(s64 *)(lVar4 + 0x30) = param_1;
  ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar4), 5, 2);
  return;
}
