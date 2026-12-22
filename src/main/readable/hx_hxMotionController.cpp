#include "auto/d2auto.h"
#include "game/layout/hx_hxMotionController.h"
// Readable source of hx::hxMotionController: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671300[]; extern u8 DAT_180671308[]; extern u8 DAT_180671310[]; void FUN_18013f7c0(); }
extern "C" void FUN_18013c0f0(layout::hx__hxMotionController *self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18013c320
extern "C" u64 FUN_18013c320(layout::hx__hxMotionController *self)
{
  (**(code **)(self->m_00 + 0x18))(((s64 *)self));
  (*(u8 *)&self->m_2f4) = 0;
  self->m_a8 = 1;
  self->m_328 = 0;
  return (u64)(1);
}

// FUNCTION: MAIN 0x18013c350
extern "C" void FUN_18013c350(layout::hx__hxMotionController *self)
{
  if ((*(int *)&self->m_2f8) != -1) {
    (*(u8 *)&self->m_2f4) = 0;
    self->m_2c8 = 1;
  }
  self->m_328 = 0xf;
  return;
}

// FUNCTION: MAIN 0x18013c4d0
extern "C" void FUN_18013c4d0(layout::hx__hxMotionController *self, u8 param_2)
{
  self->m_f0 = param_2;
  self->m_f1 = 1;
  self->m_c0 = self->m_b0;
  self->m_c8 = self->m_b8;
  return;
}

namespace ext { void FUN_18013f2a0(); void FUN_18013f2c0(); }
// FUNCTION: MAIN 0x18013c580
extern "C" void FUN_18013c580(layout::hx__hxMotionController *self, s64 param_2)
{
  u8 uVar1;
  s64 lVar2;
  u64 uVar3;
  u32 uVar4;
  short sVar5;
  short sVar6;
  float fVar7;
  float fVar8;
  uVar4 = (u32)(0x7f);
  fVar8 = (float)((*(float *)&self->m_320) - 0.5f);
  fVar7 = (float)(ABS(fVar8));
  fVar7 = (float)(fVar7 + fVar7);
  sVar6 = (short)(0x7f);
  if (0.6f < fVar7) {
    sVar5 = (short)((short)(s64)(fVar7 * 127.0f));
    if (fVar8 <= 0.0f) {
      sVar5 = (short)(-sVar5);
    }
    sVar5 = (short)(sVar5 + 0x7f);
    sVar6 = (short)(0);
    if ((-1 < sVar5) && (sVar6 = sVar5, 0xff < sVar5)) {
      sVar6 = (short)(0xff);
    }
  }
  fVar8 = (float)(*(float *)(((s64)self) + 0x324) - 0.5f);
  fVar7 = (float)(ABS(fVar8));
  fVar7 = (float)(fVar7 + fVar7);
  if (0.7f < fVar7) {
    lVar2 = (s64)((s64)(fVar7 * 127.0f));
    if (fVar8 <= 0.0f) {
      uVar4 = (u32)((u32)(u16)(0x7f - (short)lVar2));
    }
    else {
      uVar4 = (u32)((int)lVar2 + 0x7f);
    }
    if ((short)uVar4 < 0) {
      uVar4 = (u32)(0);
    }
    else if (0xff < (short)uVar4) {
      uVar4 = (u32)(0xff);
    }
  }
  uVar3 = (u64)(((u64(*)(char))ext::FUN_18013f2c0)((char)((char)sVar6)));
  *(char *)(param_2 + 0x16c) = (char)uVar3;
  uVar3 = (u64)(((u64(*)(char))ext::FUN_18013f2c0)((char)((char)uVar4)));
  *(char *)(param_2 + 0x16d) = (char)uVar3;
  uVar1 = (u8)(((u8(*)(u8))ext::FUN_18013f2a0)((u8)((char)sVar6)));
  *(u8 *)(param_2 + 0x15a) = uVar1;
  uVar1 = (u8)(((u8(*)(u8))ext::FUN_18013f2a0)((u8)((char)uVar4)));
  *(u8 *)(param_2 + 0x15b) = uVar1;
  return;
}
