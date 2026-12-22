#include "auto/d2auto.h"
#include "game/layout/cCockSgInkGauge.h"
// Readable source of cCockSgInkGauge: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1803f6660(); void FUN_1804054a0(); }
// FUNCTION: MAIN 0x180405410
extern "C" void FUN_180405410(layout::cCockSgInkGauge *self)
{
  int iVar1;
  ((u64(*)(s64))ext::FUN_1803f6660)((s64)(((s64)self)));
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0) {
    self->m_78 = self->m_74;
    iVar1 = (int)((u64)((s64)self->m_70 * -0x77777777) >> 0x20) +
            self->m_70;
    self->m_88 = (short)(iVar1 >> 0xd) - (short)(iVar1 >> 0x1f);
    self->m_7c = (float)((self->m_74 + -1) % 0x3c00 + 1) / 15360.0f;
  }
  ((u64(*)(s64))ext::FUN_1804054a0)((s64)(((s64)self)));
  return;
}

namespace ext { void FUN_1801b36f0(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_1801b63b0(); void FUN_180405720(); }
// FUNCTION: MAIN 0x1804054a0
extern "C" void FUN_1804054a0(layout::cCockSgInkGauge *self)
{
  short sVar1;
  s64 lVar2;
  s64 lVar3;
  s64 lVar4;
  s64 lVar5;
  short sVar6;
  int iVar7;
  u8 bVar8;
  int iVar9;
  sVar1 = (short)(self->m_88);
  iVar9 = (int)(self->m_78 + -1);
  sVar6 = ((short)(iVar9 / 0x3c00) + (short)(iVar9 >> 0x1f)) -
          (short)((s64)iVar9 * 0x88888889 >> 0x3f);
  if (sVar1 < 0xb) {
    iVar9 = (int)(0);
    do {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(((s64)self) + 8), (u8)((char)iVar9 + 5), (char)(iVar9 < sVar1));
      iVar9 = (int)(iVar9 + 1);
    } while (iVar9 < 10);
  }
  iVar7 = (int)((int)sVar6);
  ((u64(*)(s64, int))ext::FUN_180405720)((s64)(((s64)self)), (int)(iVar7 + 1));
  iVar9 = (int)(0);
  if (0 < sVar6) {
    do {
      lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), (int)(iVar9 + 0xf)));
      iVar9 = (int)(iVar9 + 1);
      *(u32 *)(lVar2 + 0x68) = 0;
      *(u32 *)(lVar2 + 0x60) = self->m_6c;
    } while (iVar9 < iVar7);
  }
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), (int)(iVar7 + 0xf)));
  *(float *)(lVar2 + 0x68) = 1.0f - self->m_7c;
  *(float *)(lVar2 + 0x60) = (*(float *)&self->m_6c) * self->m_7c;
  iVar9 = (int)((u64)((s64)self->m_78 * -0x77777777) >> 0x20) +
          self->m_78;
  iVar9 = (int)((-1 - (iVar9 >> 0x1f)) + (iVar9 >> 0xd));
  if (iVar9 < 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(((s64)self) + 8), 2, '\0');
    bVar8 = (u8)(5);
  }
  else {
    if (10 < iVar9) goto LAB_1804055bf;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(((s64)self) + 8), 2, '\x01');
    bVar8 = (u8)((char)iVar9 + 5);
  }
  ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(((s64)self) + 8), 2, (u8)(bVar8));
LAB_1804055bf:
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0x19));
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 1));
  lVar4 = (s64)(((u8 *(*)(u64, s64))ext::FUN_1801b4950)((u64)(((s64)self) + 8), (s64)(lVar2)));
  lVar5 = (s64)(((u8 *(*)(u64, s64))ext::FUN_1801b4950)((u64)(((s64)self) + 8), (s64)(lVar3)));
  *(float *)(lVar2 + 0x5c) =
       ((float)(int)self->m_88 / 10.0f) * *(float *)(lVar4 + 0x14);
  *(float *)(lVar3 + 0x5c) =
       ((float)(int)self->m_88 / 10.0f) * *(float *)(lVar5 + 0x14);
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(((s64)self) + 8));
  return;
}

namespace ext { void FUN_1803f67c0(); }
// FUNCTION: MAIN 0x180405670
extern "C" void FUN_180405670(layout::cCockSgInkGauge *self)
{
  int iVar1;
  ((u64(*)(s64))ext::FUN_1803f67c0)((s64)(((s64)self)));
  iVar1 = (int)((u64)((s64)self->m_70 * -0x77777777) >> 0x20) +
          self->m_70;
  self->m_88 = (short)(iVar1 >> 0xd) - (short)(iVar1 >> 0x1f);
  *(u64 *)(((s64)self) + 0x78) = 0;
  self->m_8c = 0;
  self->m_80 = 0;
  return;
}

namespace ext { void FUN_1801b36f0(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x1804056d0
extern "C" void FUN_1804056d0(s64 param_1, char param_2, int param_3)
{
  if (param_3 <= 10) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 2, (char)(param_2));
    ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 8), 2, (u8)((char)param_3 + 5));
  }
  return;
}

namespace ext { void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x1804057c0
extern "C" void FUN_1804057c0(s64 param_1, int param_2)
{
  int iVar1;
  if (param_2 < 0xb) {
    iVar1 = (int)(0);
    do {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), (u8)((char)iVar1 + 5), (char)(iVar1 < param_2));
      iVar1 = (int)(iVar1 + 1);
    } while (iVar1 < 10);
  }
  return;
}
