#include "auto/d2auto.h"
#include "game/layout/esp31.h"
// Readable source of esp31: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180678800[]; void FUN_18019fc90(); void FUN_1801be100(); }
// FUNCTION: MAIN 0x1801a9dd0
extern "C" u64 * FUN_1801a9dd0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_180678800);
  if ((void *)param_1[0x62] != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x62]));
  }
  ((u64(*)(u64 *))ext::FUN_18019fc90)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x340, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180670680[]; extern u8 DAT_1806706e8[]; extern u8 DAT_180670d88[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180671388[]; extern u8 DAT_1809a9550[]; void FUN_18013f2e0(); void FUN_18018c8b0(); void FUN_18018c980(); void FUN_18019fff0(); void FUN_1801bd5e0(); }
// FUNCTION: MAIN 0x1801a9e40
extern "C" u8 FUN_1801a9e40(layout::esp31 *self, u64 param_2)
{
  D2Buf<136> d2fr_88_b;
  char cVar1;
  char cVar2;
  s64 lVar3;
  s64 lVar4;
  u64 uVar5;
  void *pvVar6;
  u8 *pcVar7;
  d2cVec *pcVar8;
  u32 uVar9;
  u64 uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  u32 uVar14;
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_88_b.w);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  cVar1 = (char)(*(char *)(self->m_138 + 0x18d));
  self->m_273 = cVar1;
  if (('x' < cVar1) || (cVar1 == '\0')) {
    (*(u8 *)&self->m_273) = 0x10;
  }
  uVar5 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_18019fff0)((s64)(((s64)self)), (u64)(param_2), (u32)((int)self->m_273)));
  if ((char)uVar5 != '\0') {
    pvVar6 = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))((u64)(((s64)self->m_273 & 0xfffffffU) << 4), 0x10, (u64)((u8 *)&(*(u64*)ext::DAT_1809a9550))));
    self->m_310 = pvVar6;
    uVar5 = (u64)(0);
    if (pvVar6 != (void *)0x0) {
      uVar10 = (u64)(0);
      uVar5 = (u64)(uVar10);
      if ('\0' < self->m_273) {
        do {
          ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_1806706e8))((u64)((d2cVec *)((s64)(int)uVar5 * 0x10 + (*(s64 *)&self->m_310))), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
          uVar9 = (u32)((int)uVar5 + 1);
          uVar5 = (u64)((u64)uVar9);
        } while ((int)uVar9 < (int)self->m_273);
      }
      fVar12 = (float)(((float(*)(u32 *))ext::FUN_1801bd5e0)((u32 *)(((s64)self) + 0x25c)));
      lVar3 = (s64)(self->m_138);
      self->m_338 = fVar12 * 3.1415927f;
      self->m_318 = *(u32 *)(lVar3 + 0x13c);
      self->m_31c = *(u32 *)(lVar3 + 0x140);
      self->m_320 = 1.0f - *(float *)(lVar3 + 0x144);
      self->m_300 = *(u32 *)(lVar3 + 0x148);
      self->m_304 = *(u32 *)(lVar3 + 0x14c);
      self->m_308 = *(u32 *)(lVar3 + 0x150);
      self->m_334 = *(char *)(lVar3 + 0x18e) + '\x02';
      self->m_324 = (float)(int)*(char *)(lVar3 + 399) * 0.03f;
      self->m_328 = (float)(int)*(char *)(lVar3 + 400) * 0.01f;
      fVar12 = (float)(((float(*)(u32 *))ext::FUN_1801bd5e0)((u32 *)(((s64)self) + 0x25c)));
      lVar4 = (s64)(self->m_138);
      self->m_32c =
           ((float)(int)*(char *)(lVar3 + 0x191) + fVar12 * (float)(int)*(char *)(lVar3 + 0x193)) *
           3.1415927f * 0.0078125f;
      fVar12 = (float)(((float(*)(u32 *))ext::FUN_1801bd5e0)((u32 *)(((s64)self) + 0x25c)));
      cVar1 = (char)(*(char *)(lVar4 + 0x194));
      cVar2 = (char)(*(char *)(lVar4 + 0x192));
      fVar13 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(self->m_32c)));
      self->m_32c = fVar13;
      fVar12 = ((float(*)(float))ext::FUN_18013f2e0)((float)(((float)(int)cVar2 + fVar12 * (float)(int)cVar1) * 3.1415927f *
                             0.0078125f));
      self->m_330 = fVar12;
      ((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64)self)), (u32 *)(&local_88));
      uVar5 = (u64)(uVar10);
      if ('\0' < self->m_273) {
        do {
          iVar11 = (int)((int)uVar5);
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)((s64)iVar11 * 0x10 + self->m_2d0)), (u64)(&local_88));
          uVar14 = (u32)(0xbf800000);
          if ((self->m_150 >> 0x1c & 1) == 0) {
            uVar14 = (u32)(0x3f800000);
          }
          if ((self->m_150 >> 0x1b & 1) == 0) {
            fVar12 = (float)(1.0f);
          }
          else {
            fVar12 = (float)(-1.0f);
          }
          *(u32 *)(uVar10 + self->m_2e0) = 0;
          *(float *)(uVar10 + 4 + self->m_2e0) =
               (((float)iVar11 * fVar12) / (float)(self->m_273 + -1)) *
               self->m_2e8;
          *(u32 *)(uVar10 + 8 + self->m_2e0) = uVar14;
          *(float *)(uVar10 + 0xc + self->m_2e0) =
               (((float)iVar11 * fVar12) / (float)(self->m_273 + -1)) *
               self->m_2e8;
          uVar10 = (u64)(uVar10 + 0x10);
          uVar5 = (u64)((u64)(iVar11 + 1U));
        } while ((int)(iVar11 + 1U) < (int)self->m_273);
      }
      pcVar7 = (u8 *)((u8 *)((s64(*)(s64))ext::FUN_18018c8b0)((s64)(((s64)self))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_68), (u64)(pcVar7));
      pcVar8 = (d2cVec *)((d2cVec *)((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)(local_68), (u64)(pcVar8));
      return (u8)((1));
    }
  }
  return (u8)(uVar5 & 0xffffffffffffff00);
}
