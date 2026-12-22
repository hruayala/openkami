#include "auto/d2auto.h"
#include "game/layout/cCockSgStmcGauge.h"
// Readable source of cCockSgStmcGauge: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b240[]; void FUN_1803f6660(); void FUN_180405ee0(); void FUN_180405f50(); void FUN_18043aa30(); void FUN_18043aa40(); }
// FUNCTION: MAIN 0x180405e60
extern "C" void FUN_180405e60(s64 param_1)
{
  char cVar1;
  short sVar2;
  if ((*(u16*)ext::DAT_180b6b240) == 0xc00) {
    return;
  }
  sVar2 = (short)(((u16(*)())ext::FUN_18043aa40)());
  if (sVar2 == 0) {
    return;
  }
  ((u64(*)(s64))ext::FUN_1803f6660)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_180405f50)((s64)(param_1));
  cVar1 = (char)(*(char *)(param_1 + 0x61));
  if (cVar1 != '\0') {
    if (cVar1 != '\x01') {
      if (cVar1 == '\x02') {
        ((u64(*)(s64))ext::FUN_180405ee0)((s64)(param_1));
        sVar2 = (short)(((u16(*)())ext::FUN_18043aa30)());
        *(int *)(param_1 + 0x70) = (int)sVar2;
        return;
      }
      goto LAB_180405ecd;
    }
    *(u8 *)(param_1 + 0x61) = 2;
  }
  *(u64 *)(param_1 + 0x68) = 0;
LAB_180405ecd:
  sVar2 = (short)(((u16(*)())ext::FUN_18043aa30)());
  *(int *)(param_1 + 0x70) = (int)sVar2;
  return;
}

namespace ext { extern u8 DAT_18079ba00[]; void FUN_1801b3650(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_1801b5b10(); void FUN_1801b63b0(); void FUN_1801b6cf0(); void FUN_18043aa30(); void FUN_18043aa40(); }
// FUNCTION: MAIN 0x180405f50
extern "C" void FUN_180405f50(s64 param_1)
{
  s64 lVar1;
  u32 uVar2;
  short sVar3;
  short sVar4;
  u32 uVar5;
  s64 lVar6;
  s64 lVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  float fVar12;
  sVar3 = (short)(((u16(*)())ext::FUN_18043aa30)());
  iVar8 = (int)(sVar3 + -1);
  sVar11 = ((short)(iVar8 / 200) + (short)(iVar8 >> 0x1f)) -
           (short)((s64)iVar8 * 0x51eb851f >> 0x3f);
  sVar3 = (short)(((u16(*)())ext::FUN_18043aa40)());
  iVar8 = (int)(sVar3 + -1);
  sVar10 = ((short)(iVar8 / 200) + (short)(iVar8 >> 0x1f)) -
           (short)((s64)iVar8 * 0x51eb851f >> 0x3f);
  sVar3 = (short)(((u16(*)())ext::FUN_18043aa30)());
  lVar1 = (s64)(param_1 + 8);
  fVar12 = (float)((float)((sVar3 + -1) % 200 + 1) / 200.0f);
  lVar6 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0));
  if ((*(u8 **)ext::DAT_18079ba00)[0x2d] == '\0') {
    *(float *)(lVar6 + 0x54) = *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x48);
    *(float *)(lVar6 + 0x58) = *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x4c);
  }
  iVar9 = (int)(0);
  iVar8 = (int)(0);
  do {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), (u8)((char)iVar8 + 3), '\0');
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(lVar1), (u8)((char)iVar8 + 3), 8);
    iVar8 = (int)(iVar8 + 1);
  } while (iVar8 < 3);
  sVar3 = (short)(((u16(*)())ext::FUN_18043aa40)());
  sVar4 = (short)(((u16(*)())ext::FUN_18043aa30)());
  if (sVar3 == sVar4) {
    lVar6 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 7));
    D2_LOCKCAS2_AND(*(u32 *)(lVar6 + 0xa8), 0xdfffffff);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(lVar1), 2, 6);
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(lVar1), 7, 100);
    iVar8 = (int)(0);
    if (0 < sVar10) {
      do {
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), (u8)((char)iVar8 + 3), '\x01');
        iVar8 = (int)(iVar8 + 1);
      } while (iVar8 < sVar10);
    }
    if (0 < sVar11) {
      do {
        ((u64(*)(s64, u8))ext::FUN_1801b5b10)((s64)(lVar1), (u8)((char)iVar9 + 3));
        iVar9 = (int)(iVar9 + 1);
      } while (iVar9 < sVar11);
    }
  }
  else {
    lVar6 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 7));
    D2_LOCKCAS2_AND(*(u32 *)(lVar6 + 0xa8), 0xdfffffff);
    ((u64(*)(s64, u8))ext::FUN_1801b5b10)((s64)(lVar1), 2);
    sVar3 = (short)(((u16(*)())ext::FUN_18043aa30)());
    fVar12 = (float)((float)((int)sVar3 % 200 + 1) / 200.0f);
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(lVar1), 7, (u32)((int)(fVar12 * 100.0f)));
    sVar3 = (short)(((u16(*)())ext::FUN_18043aa30)());
    iVar8 = (int)(0);
    if (0 < sVar10) {
      do {
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), (u8)((char)iVar8 + 3), '\x01');
        iVar8 = (int)(iVar8 + 1);
      } while (iVar8 < sVar10);
    }
    if (0 < (int)sVar3 / 200) {
      do {
        ((u64(*)(s64, u8))ext::FUN_1801b5b10)((s64)(lVar1), (u8)((char)iVar9 + 3));
        iVar9 = (int)(iVar9 + 1);
      } while (iVar9 < (int)sVar3 / 200);
    }
  }
  lVar6 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 9));
  lVar7 = (s64)(((u8 *(*)(u64, s64))ext::FUN_1801b4950)((u64)(lVar1), (s64)(lVar6)));
  *(float *)(lVar6 + 0x24) = *(float *)(lVar7 + 0xc) - fVar12 * *(float *)(lVar6 + 0x60);
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(lVar1));
  return;
}

namespace ext { void FUN_1803f67c0(); }
// FUNCTION: MAIN 0x180406270
extern "C" void FUN_180406270(layout::cCockSgStmcGauge *self)
{
  ((u64(*)(s64))ext::FUN_1803f67c0)((s64)(((s64)self)));
  self->m_68 = 0;
  self->m_7e = 0;
  return;
}

namespace ext { void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x1804062a0
extern "C" void FUN_1804062a0(s64 param_1, char param_2)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 7));
  puVar1 = (u32 *)((u32 *)(lVar4 + 0xa8));
  if (param_2 != '\0') {
    D2_LOCKCAS2_AND(*puVar1, 0xdfffffff);
    return;
  }
  D2_LOCKCAS2_OR(*puVar1, 0x20000000);
  return;
}

namespace ext { void FUN_1801b48e0(); void FUN_1801b5380(); void FUN_1801b5f10(); void FUN_1801b61a0(); void FUN_1801b7ea0(); void FUN_1803f6810(); }
// FUNCTION: MAIN 0x180406380
extern "C" float FUN_180406380(layout::cCockSgStmcGauge *self)
{
  s64 lVar1;
  float fVar2;
  ((u64(*)(s64))ext::FUN_1803f6810)((s64)(((s64)self)));
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(((s64)self) + 8), 1, 5);
  ((u64(*)(s64, char))ext::FUN_1801b61a0)((s64)(((s64)self) + 8), '\x01');
  ((u64(*)(s64))ext::FUN_1801b7ea0)((s64)(((s64)self) + 8));
  ((u64(*)(s64, u8, short))ext::FUN_1801b5f10)((s64)(((s64)self) + 8), 8, -1);
  lVar1 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(((s64)self) + 8), 2));
  self->m_68 = 0;
  self->m_7c = 0;
  self->m_7e = 0;
  fVar2 = (float)(*(float *)(lVar1 + 0x2c) * *(float *)(lVar1 + 0x18));
  self->m_74 = fVar2;
  self->m_78 = *(u32 *)(lVar1 + 8);
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1801b4a00(); void FUN_1801b8260(); void FUN_1803e0030(); void FUN_1803e0260(); }
// FUNCTION: MAIN 0x180406410
extern "C" void FUN_180406410(layout::cCockSgStmcGauge *self)
{
  D2Buf<168> d2fr_a8_b;
  s64 lVar1;
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_a8_b.w);
  float &local_a4 = *(float *)((u8 *)d2fr_a8_b.w + 4);
  float *const local_98 = (float *)((u8 *)d2fr_a8_b.w + 16);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_a8_b.w + 32);
  float &local_84 = *(float *)((u8 *)d2fr_a8_b.w + 36);
  float *const local_78 = (float *)((u8 *)d2fr_a8_b.w + 48);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_a8_b.w + 64);
  u32 &local_30 = *(u32 *)((u8 *)d2fr_a8_b.w + 120);
  u16 &local_2c = *(u16 *)((u8 *)d2fr_a8_b.w + 124);
  u32 &local_28 = *(u32 *)((u8 *)d2fr_a8_b.w + 128);
  u32 &local_24 = *(u32 *)((u8 *)d2fr_a8_b.w + 132);
  u32 &local_20 = *(u32 *)((u8 *)d2fr_a8_b.w + 136);
  ((u64(*)(s64))ext::FUN_1801b8260)((s64)(((s64)self) + 8));
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 2));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)local_98), (float)(*(float *)(lVar1 + 0x44) * *(float *)(lVar1 + 0x5c)), (float)(*(float *)(lVar1 + 0x48) * *(float *)(lVar1 + 0x60)), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_a8), (float)(*(float *)(lVar1 + 0x44) * *(float *)(lVar1 + 0x5c)), (float)(*(float *)(lVar1 + 0x48) * *(float *)(lVar1 + 0x60)), (float)(0.0f), (float)(1.0f));
  local_24 = (u32)(1);
  local_2c = (u16)(0);
  local_30 = (u32)(0);
  local_28 = (u32)(0);
  local_20 = (u32)(1);
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_68));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(*(float *)(lVar1 + 0x44) * *(float *)(lVar1 + 0x5c)), (float)(*(float *)(lVar1 + 0x48) * *(float *)(lVar1 + 0x60)), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)local_78), (float)(*(float *)(lVar1 + 0x44) * *(float *)(lVar1 + 0x5c)), (float)(*(float *)(lVar1 + 0x48) * *(float *)(lVar1 + 0x60)), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float, int, u32))ext::FUN_1803e0030)((u64)(local_68), (float)(*(float *)(lVar1 + 0x3c) - local_98[0] * 0.5f), (float)(*(float *)(lVar1 + 0x40) - local_a4 * 0.5f), (float)(local_78[0]), (float)(local_84), 7, 10);
  return;
}
