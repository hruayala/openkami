#include "auto/d2auto.h"
#include "game/layout/esp38.h"
// Readable source of esp38: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18019fc90(); void FUN_1801be100(); }
extern "C" u64 FUN_18018da20(layout::esp38 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180670680[]; extern u8 DAT_180670d88[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_18018c8b0(); void FUN_18018c980(); void FUN_18019fff0(); }
// FUNCTION: MAIN 0x1801ac730
extern "C" u8 FUN_1801ac730(layout::esp38 *self, u64 param_2)
{
  D2Buf<136> d2fr_88_b;
  char cVar1;
  u64 uVar2;
  u8 *pcVar3;
  u8 *pcVar4;
  s64 lVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  u32 uVar9;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  cVar1 = (char)(*(char *)(self->m_138 + 0x18d));
  self->m_273 = cVar1;
  if (('x' < cVar1) || (cVar1 == '\0')) {
    (*(u8 *)&self->m_273) = 0x10;
  }
  uVar2 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_18019fff0)((s64)(((s64)self)), (u64)(param_2), (u32)((int)self->m_273)));
  if ((char)uVar2 != '\0') {
    ((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64)self)), (u32 *)(local_88));
    if ('\0' < self->m_273) {
      lVar5 = (s64)(0);
      iVar6 = (int)(0);
      do {
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)((s64)iVar6 * 0x10 + self->m_2d0)), (u64)(local_88));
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
        iVar7 = (int)(iVar6 + 1);
        *(u32 *)(lVar5 + self->m_2e0) = 0;
        *(float *)(self->m_2e0 + 4 + lVar5) =
             (((float)iVar6 * fVar8) / (float)(self->m_273 + -1)) *
             self->m_2e8;
        *(u32 *)(self->m_2e0 + 8 + lVar5) = uVar9;
        *(float *)(self->m_2e0 + 0xc + lVar5) =
             (((float)iVar6 * fVar8) / (float)(self->m_273 + -1)) *
             self->m_2e8;
        lVar5 = (s64)(lVar5 + 0x10);
        iVar6 = (int)(iVar7);
      } while (iVar7 < self->m_273);
    }
    pcVar3 = (u8 *)((u8 *)((s64(*)(s64))ext::FUN_18018c8b0)((s64)(((s64)self))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_68), (u64)(pcVar3));
    pcVar4 = (u8 *)((u8 *)((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)(local_68), (u64)(pcVar4));
    self->m_2f8 = *(u8 *)(self->m_138 + 0x18c) + 1;
    return (u8)((1));
  }
  return (u8)(uVar2);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6acac[]; extern u8 DAT_180b6acb4[]; void FUN_18018c980(); void FUN_1801a0310(); void FUN_1804754e0(); }
// FUNCTION: MAIN 0x1801ac940
extern "C" void FUN_1801ac940(layout::esp38 *self)
{
  D2Buf<40> d2fr_28_b;
  u32 uVar1;
  u64 uVar2;
  u32 uVar3;
  u64 uVar4;
  int iVar5;
  float fVar6;
  float &local_28 = *(float *)((u8 *)d2fr_28_b.w);
  float &local_24 = *(float *)((u8 *)d2fr_28_b.w + 4);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  ((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64)self)), (u32 *)(local_18));
  ((u64(*)(u64, u64, u64))ext::FUN_1804754e0)((u64)(((u8 *)ext::DAT_180b661e0)), (u64)(&local_28), (u64)(local_18));
  uVar2 = (u64)(0);
  local_28 = (float)(local_28 + ((*(float*)ext::DAT_180b6acac) - 512.0f) * 0.5f);
  fVar6 = (float)(((*(float*)ext::DAT_180b6acb4) - 448.0f) * 0.5f);
  local_24 = (float)(local_24 + fVar6);
  uVar4 = (u64)(uVar2);
  if ('\0' < self->m_273) {
    do {
      iVar5 = (int)((int)uVar4);
      if ((int)(self->m_260 - 1) <= iVar5) {
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)((s64)iVar5 * 0x10 + self->m_2d0)), (u64)((u8 *)&local_28));
      }
      uVar4 = (u64)((u64)(iVar5 + 1U));
    } while ((int)(iVar5 + 1U) < (int)self->m_273);
  }
  D2_LOCKCAS2_AND(self->m_150, 0xfeffffff);
  if (((*(u8 *)(((s64)self) + 0x153) & 1) == 0) &&
     (uVar4 = uVar2, 0 < self->m_273 + -1)) {
    do {
      uVar2 = (u64)(uVar2 + 0x10);
      uVar3 = (u32)((int)uVar4 + 1);
      *(u32 *)(self->m_2d0 + -8 + uVar2) = 0x476a6000;
      uVar4 = (u64)((u64)uVar3);
    } while ((int)uVar3 < self->m_273 + -1);
  }
  ((u64(*)(s64, float))ext::FUN_1801a0310)((s64)(((s64)self)), (float)(fVar6));
  return;
}
