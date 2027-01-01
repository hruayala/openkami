#include "auto/d2auto.h"
#include "game/layout/hm18.h"
// Readable source of hm18: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18031e070
extern "C" void FUN_18031e070(s64 param_1)
{
  float fVar1;
  s64 lVar2;
  s64 lVar3;
  float *pfVar4;
  s64 lVar5;
  s64 lVar6;
  float fVar7;
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(u64 *)(param_1 + 0x14f0)), 0));
  lVar3 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  fVar1 = (float)(*(float *)(param_1 + 0x14f8));
  fVar7 = (float)(1.0f - fVar1);
  for (; (lVar2 != 0 && (lVar3 != 0)); lVar3 = *(s64 *)(lVar3 + 0xf8)) {
    pfVar4 = (float *)((float *)(lVar2 + 0x50));
    lVar5 = (s64)(lVar3 - lVar2);
    lVar6 = (s64)(4);
    do {
      *pfVar4 = fVar1 * *(float *)((s64)pfVar4 + lVar5) + fVar7 * *pfVar4;
      pfVar4[1] = fVar1 * *(float *)((s64)pfVar4 + lVar5 + 4) + fVar7 * pfVar4[1];
      pfVar4[2] = fVar1 * *(float *)((s64)pfVar4 + lVar5 + 8) + fVar7 * pfVar4[2];
      pfVar4[3] = fVar1 * *(float *)((s64)pfVar4 + lVar5 + 0xc) + fVar7 * pfVar4[3];
      pfVar4 = (float *)(pfVar4 + 4);
      lVar6 = (s64)(lVar6 + -1);
    } while (lVar6 != 0);
    lVar2 = (s64)(*(s64 *)(lVar2 + 0xf8));
  }
  return;
}

namespace ext { void FUN_1803062d0(); void FUN_18030f230(); }
// FUNCTION: MAIN 0x18031e1d0
extern "C" void FUN_18031e1d0(layout::hm18 *self)
{
  float fVar1;
  fVar1 = (float)(self->m_14f8);
  self->m_14f8 = fVar1 - 0.2f;
  if (fVar1 - 0.2f < 0.0f) {
    (*(u32 *)&self->m_14f8) = 0;
  }
  // passes self (the original's rcx; Ghidra dropped it; L2 clang difftest, tools/dropargcheck.py)
  ((u64(*)(u64))ext::FUN_1803062d0)((u64)self);
  (**(code **)(self->m_00 + 0xd8))(((s64 *)self),6);
  ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f230)((s64)(((s64 *)self)), 0x82, 5, 1.0f, 0.0f, 0);
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18034c800
extern "C" s64 FUN_18034c800(layout::hm18 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x13b0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1310));
  self->m_11c0 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1190)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1120));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1500);
  }
  return (s64)(((s64)self));
}
