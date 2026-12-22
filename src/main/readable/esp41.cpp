#include "auto/d2auto.h"
#include "game/layout/esp41.h"
// Readable source of esp41: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670680[]; extern u8 DAT_180670d88[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_18018c8b0(); void FUN_18018c980(); void FUN_18019fff0(); }
// FUNCTION: MAIN 0x1801acf20
extern "C" u8 FUN_1801acf20(layout::esp41 *self, u64 param_2)
{
  D2Buf<136> d2fr_88_b;
  char cVar1;
  u32 uVar2;
  u64 uVar3;
  u8 *pcVar4;
  u8 *pcVar5;
  u32 uVar6;
  s64 lVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  u32 uVar11;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  cVar1 = (char)(*(char *)(self->m_138 + 0x18d));
  self->m_273 = cVar1;
  if (('x' < cVar1) || (cVar1 == '\0')) {
    (*(u8 *)&self->m_273) = 0x10;
  }
  uVar6 = (u32)((u32)*(char *)(self->m_138 + 0x18e));
  if ((int)self->m_273 < (int)uVar6) {
    uVar6 = (u32)((int)self->m_273);
  }
  self->m_300 = uVar6;
  if (self->m_140 != 0) {
    uVar2 = (u32)((u32)*(u8 *)(self->m_140 + 0xd76));
    if ((int)uVar2 < (int)uVar6) {
      uVar6 = (u32)(uVar2);
    }
    self->m_300 = uVar6;
  }
  uVar3 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_18019fff0)((s64)(((s64)self)), (u64)(param_2), (u32)((int)self->m_273)));
  if ((char)uVar3 != '\0') {
    ((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64)self)), (u32 *)(local_88));
    if ('\0' < self->m_273) {
      lVar7 = (s64)(0);
      iVar8 = (int)(0);
      do {
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)((s64)iVar8 * 0x10 + self->m_2d0)), (u64)(local_88));
        if ((self->m_150 >> 0x1c & 1) == 0) {
          uVar11 = (u32)(0x3f800000);
        }
        else {
          uVar11 = (u32)(0xbf800000);
        }
        if ((self->m_150 >> 0x1b & 1) == 0) {
          fVar10 = (float)(-1.0f);
        }
        else {
          fVar10 = (float)(1.0f);
        }
        iVar9 = (int)(iVar8 + 1);
        *(u32 *)(lVar7 + self->m_2e0) = 0;
        *(float *)(self->m_2e0 + 4 + lVar7) =
             (((float)iVar8 * fVar10) / (float)(self->m_273 + -1)) *
             self->m_2e8;
        *(u32 *)(self->m_2e0 + 8 + lVar7) = uVar11;
        *(float *)(self->m_2e0 + 0xc + lVar7) =
             (((float)iVar8 * fVar10) / (float)(self->m_273 + -1)) *
             self->m_2e8;
        lVar7 = (s64)(lVar7 + 0x10);
        iVar8 = (int)(iVar9);
      } while (iVar9 < self->m_273);
    }
    pcVar4 = (u8 *)((u8 *)((s64(*)(s64))ext::FUN_18018c8b0)((s64)(((s64)self))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_68), (u64)(pcVar4));
    pcVar5 = (u8 *)((u8 *)((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)(local_68), (u64)(pcVar5));
    self->m_2f8 = *(u8 *)(self->m_138 + 0x18c) + 1;
    return (u8)((1));
  }
  return (u8)(uVar3);
}

namespace ext { extern u8 DAT_180671360[]; void FUN_18018c980(); void FUN_1801a02a0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1801ad150
extern "C" void FUN_1801ad150(s64 *param_1)
{
  s64 xo_RAX;
  u8 *pcVar1;
  u64 uVar2;
  u32 uVar3;
  u64 uVar4;
  int iVar5;
  s64 lVar6;
  s64 lVar7;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  ((u64(*)(s64 *))ext::FUN_1801a02a0)((s64 *)(param_1));
  uVar2 = (u64)(0);
  if (param_1[0x28] == 0) {
    iVar5 = (int)(*(char *)((s64)param_1 + 0x273) + -1);
    if (0 < iVar5) {
      lVar6 = (s64)((s64)iVar5 << 4);
      lVar7 = (s64)((s64)(*(char *)((s64)param_1 + 0x273) + -2) << 4);
      do {
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar6 + param_1[0x5a])), (u64)((u8 *)(lVar7 + param_1[0x5a])));
        iVar5 = (int)(iVar5 + -1);
        lVar7 = (s64)(lVar7 + -0x10);
        lVar6 = (s64)(lVar6 + -0x10);
      } while (0 < iVar5);
    }
    pcVar1 = (u8 *)((u8 *)((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(param_1), (u32 *)(local_18)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)param_1[0x5a]), (u64)(pcVar1));
  }
  else {
    uVar4 = (u64)(uVar2);
    if (0 < (int)param_1[0x60]) {
      do {
        iVar5 = (int)((int)uVar4);
        xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1[0x28]), (int)(iVar5)));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)((s64)iVar5 * 0x10 + param_1[0x5a])), (u64)(*(u8 **)(xo_RAX + 0xa8)))
        ;
        uVar4 = (u64)((u64)(iVar5 + 1U));
      } while ((int)(iVar5 + 1U) < (int)param_1[0x60]);
    }
  }
  if (((*(u8 *)((s64)param_1 + 0x153) & 1) == 0) && (uVar4 = uVar2, 0 < *(char *)((s64)param_1 + 0x273) + -1)) {
    do {
      uVar2 = (u64)(uVar2 + 0x10);
      uVar3 = (u32)((int)uVar4 + 1);
      *(u32 *)(param_1[0x5a] + -8 + uVar2) = 0x477ff000;
      uVar4 = (u64)((u64)uVar3);
    } while ((int)uVar3 < *(char *)((s64)param_1 + 0x273) + -1);
  }
  return;
}
