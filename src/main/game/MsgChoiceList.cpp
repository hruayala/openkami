// F6 DISABLED 2026-11-04 (MSVC builds only; on in the clang play build since M3 part 2, 2026-11-24): in the 60 Hz build this conversion coincided with a rendering regression (brush
// shadow flicker / dialogue box without background); off until verified. Switch: OPENKAMI_F6_UNVERIFIED.
// Message window: the choice list FUN_1801c5870 (F4 candidate): the selected entry pulses with
// `sin((AC20 * 10) % 360 deg)`, the list scrolls with `x -= v; v *= 0.95`. d2auto draft + F6.
#include "auto/d2auto.h"
#include "game/F6.h"
#include <math.h>

#if defined(OPENKAMI_F6_UNVERIFIED) || defined(__clang__)   // F6 M3 part 2: on in the play build (the 60 Hz wobble / pulse ran on ticks)
#define F6(f6, orig) f6
#else
#define F6(f6, orig) orig
#endif

namespace ext { extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac40[]; void FUN_1801b4a00(); void FUN_1801b6f20(); }
extern "C" void FUN_1801c5870(s64 param_1);

// NONMATCHING: d2auto draft (FUN_1801b6f20 takes floats, fixed by hand), block layout
#if defined(OPENKAMI_F6) || defined(__clang__)
// F6 M3: `(AC20 * 10) % 360` degrees per 30 Hz frame as a continuous clock: the same at s = 1, T * 10 mod 360 otherwise
static float ChoiceClock()
{
  if (F6Step() == 1.0f)
    return (float)((u32)((*(u32*)ext::DAT_180b6ac20) * 10) % 0x168);
  double x = (double)((F6CF30() * 10u) % 0x168u) + (double)F6CPhase() * 10.0 * (1.0 / 4294967296.0);
  return (float)(x >= 360.0 ? x - 360.0 : x);
}
#endif

// FUNCTION: MAIN 0x1801c5870
extern "C" void FUN_1801c5870(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  int iVar4;
  s64 lVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = (float)(sinf(F6(ChoiceClock(), (float)((u32)((*(u32*)ext::DAT_180b6ac20) * 10) % 0x168)) * 0.017453292f));
  iVar4 = (int)(0);
  do {
    fVar7 = (float)(fVar6 * 0.01f + 1.01f);
    if (iVar4 != *(int *)(param_1 + 0xd4) + 2) {
      fVar7 = (float)(1.0f);
    }
    ((u64(*)(s64, u8, float, float))ext::FUN_1801b6f20)((s64)(param_1 + 0x20), (u8)((char)iVar4 + 8), fVar7, fVar7);
    iVar4 = (int)(iVar4 + 1);
  } while (iVar4 < 8);
  fVar6 = (float)(*(float *)(param_1 + 0xb8));
  if (fVar6 != 0.0f) {
    fVar7 = (float)(fVar6 - F6(*(float *)(param_1 + 0xbc) * F6Step(), *(float *)(param_1 + 0xbc)));   // F6: x -= v s, v *= 0.95^s
    *(float *)(param_1 + 0xbc) = *(float *)(param_1 + 0xbc) * F6(F6Pow(0.95f, F6Step()), 0.95f);
    *(float *)(param_1 + 0xb8) = fVar7;
    if (fVar6 <= 0.0f) {
      if (0.0f <= fVar7) {
        *(u32 *)(param_1 + 0x90) = *(u32 *)(param_1 + 0x90) & 0xfbffffff;
        *(u32 *)(param_1 + 0xb8) = 0;
      }
      iVar4 = (int)(0x50);
      lVar5 = (s64)(7);
      do {
        lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x20), (int)(iVar4 + -0x47)));
        lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x20), (int)(iVar4)));
        iVar4 = (int)(iVar4 + 1);
        lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x20), (int)(iVar4)));
        fVar6 = (float)(ABS(*(float *)(param_1 + 0xb8)));
        *(float *)(lVar1 + 0x20) =
             *(float *)(lVar3 + 0x20) -
             (*(float *)(lVar3 + 0x20) - *(float *)(lVar2 + 0x20)) * fVar6;
        *(float *)(lVar1 + 0x24) =
             *(float *)(lVar3 + 0x24) -
             (*(float *)(lVar3 + 0x24) - *(float *)(lVar2 + 0x24)) * fVar6;
        *(float *)(lVar1 + 0x28) =
             *(float *)(lVar3 + 0x28) -
             (*(float *)(lVar3 + 0x28) - *(float *)(lVar2 + 0x28)) * fVar6;
        lVar5 = (s64)(lVar5 + -1);
      } while (lVar5 != 0);
    }
    else {
      if (fVar7 <= 0.0f) {
        *(u32 *)(param_1 + 0x90) = *(u32 *)(param_1 + 0x90) & 0xfbffffff;
        *(u32 *)(param_1 + 0xb8) = 0;
      }
      iVar4 = (int)(0x51);
      lVar5 = (s64)(7);
      do {
        lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x20), (int)(iVar4 + -0x49)));
        lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x20), (int)(iVar4)));
        lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x20), (int)(iVar4 + -1)));
        iVar4 = (int)(iVar4 + 1);
        fVar6 = (float)(ABS(*(float *)(param_1 + 0xb8)));
        *(float *)(lVar1 + 0x20) =
             *(float *)(lVar3 + 0x20) -
             (*(float *)(lVar3 + 0x20) - *(float *)(lVar2 + 0x20)) * fVar6;
        *(float *)(lVar1 + 0x24) =
             *(float *)(lVar3 + 0x24) -
             (*(float *)(lVar3 + 0x24) - *(float *)(lVar2 + 0x24)) * fVar6;
        *(float *)(lVar1 + 0x28) =
             *(float *)(lVar3 + 0x28) -
             (*(float *)(lVar3 + 0x28) - *(float *)(lVar2 + 0x28)) * fVar6;
        lVar5 = (s64)(lVar5 + -1);
      } while (lVar5 != 0);
    }
  }
  return;
}
