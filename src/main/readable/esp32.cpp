#include "auto/d2auto.h"
#include "game/layout/esp32.h"
// Readable source of esp32: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806788d0[]; void FUN_18019fc90(); void FUN_1801be100(); }
extern "C" u64 * FUN_1801aa6f0(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180670680[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670da0[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_180140560(); void FUN_18018c850(); void FUN_18018c8b0(); void FUN_18018c980(); void FUN_18019fff0(); }
// FUNCTION: MAIN 0x1801aa7a0
extern "C" u8 FUN_1801aa7a0(layout::esp32 *self, u64 param_2)
{
  D2Buf<168> d2fr_a8_b;
  char cVar1;
  u64 uVar2;
  u8 *pcVar3;
  d2cVec *pcVar4;
  int iVar5;
  int iVar6;
  s64 lVar7;
  float fVar8;
  u32 uVar9;
  d2cVec &local_a8 = *(d2cVec *)((u8 *)d2fr_a8_b.w);
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 16);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 32);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_a8_b.w + 48);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_a8_b.w + 64);
  self->m_2f4 = self->m_2f4 | 4;
  cVar1 = (char)(*(char *)(self->m_138 + 0x18d));
  self->m_273 = cVar1;
  if (('x' < cVar1) || (cVar1 == '\0')) {
    (*(u8 *)&self->m_273) = 0x10;
  }
  uVar2 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_18019fff0)((s64)(((s64)self)), (u64)(param_2), (u32)((int)self->m_273)));
  if ((char)uVar2 != '\0') {
    lVar7 = (s64)(self->m_138);
    self->m_300 = *(u32 *)(lVar7 + 0x13c);
    self->m_304 = *(u32 *)(lVar7 + 0x140);
    self->m_308 = *(u32 *)(lVar7 + 0x144);
    self->m_310 = 1.0f - *(float *)(lVar7 + 0x148);
    ((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64)self)), (u32 *)(&local_88));
    ((u64(*)(s64, u64))ext::FUN_18018c850)((s64)(((s64)self)), (u64)(&local_a8));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670da0))((u64)(&local_a8), (u64)(&local_98), (u64)((d2cVec *)(((s64)self) + 0x300)));
    ((u64(*)(s64, u64))ext::FUN_180140560)((s64)(((s64)self)), (u64)(&local_98));
    ((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64)self)), (u32 *)(&local_78));
    ((u64(*)(s64, u64))ext::FUN_180140560)((s64)(((s64)self)), (u64)(&local_a8));
    if ('\0' < self->m_273) {
      lVar7 = (s64)(0);
      iVar5 = (int)(0);
      do {
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(self->m_2d0 + (s64)iVar5 * 0x10)), (u64)(&local_88));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(self->m_2d8 + (s64)iVar5 * 0x10)), (u64)(&local_78));
        if ((self->m_150 >> 0x1c & 1) == 0) {
          uVar9 = (u32)(0x3f800000);
        }
        else {
          uVar9 = (u32)(0xbf800000);
        }
        if ((self->m_150 >> 0x1b & 1) == 0) {
          fVar8 = (float)(-1.0f);
        }
        else {
          fVar8 = (float)(1.0f);
        }
        iVar6 = (int)(iVar5 + 1);
        *(u32 *)(lVar7 + self->m_2e0) = 0;
        *(float *)(self->m_2e0 + 4 + lVar7) =
             (((float)iVar5 * fVar8) / (float)(self->m_273 + -1)) *
             self->m_2e8;
        *(u32 *)(self->m_2e0 + 8 + lVar7) = uVar9;
        *(float *)(self->m_2e0 + 0xc + lVar7) =
             (((float)iVar5 * fVar8) / (float)(self->m_273 + -1)) *
             self->m_2e8;
        lVar7 = (s64)(lVar7 + 0x10);
        iVar5 = (int)(iVar6);
      } while (iVar6 < self->m_273);
    }
    pcVar3 = (u8 *)((u8 *)((s64(*)(s64))ext::FUN_18018c8b0)((s64)(((s64)self))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_68), (u64)(pcVar3));
    pcVar4 = (d2cVec *)((d2cVec *)((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_98)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)(local_68), (u64)(pcVar4));
    self->m_2f8 = *(u8 *)(self->m_138 + 0x18c) + 1;
    return (u8)((1));
  }
  return (u8)(uVar2);
}
