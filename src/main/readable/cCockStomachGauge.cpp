#include "auto/d2auto.h"
#include "game/layout/cCockStomachGauge.h"
// Readable source of cCockStomachGauge: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6b240[]; void FUN_18019c850(); void FUN_1801b4a00(); void FUN_1803f6660(); void FUN_1803f67f0(); void FUN_180407170(); void FUN_1804071e0(); void FUN_18043aa30(); void FUN_18043aa40(); }
// FUNCTION: MAIN 0x180407010
extern "C" void FUN_180407010(layout::cCockStomachGauge *self)
{
  short *psVar1;
  char cVar2;
  short sVar3;
  s64 lVar4;
  float fVar5;
  if ((*(u16*)ext::DAT_180b6b240) == 0xc00) {
    return;
  }
  sVar3 = (short)(((u16(*)())ext::FUN_18043aa40)());
  if (sVar3 == 0) {
    return;
  }
  ((u64(*)(s64))ext::FUN_1803f6660)((s64)(((s64)self)));
  ((u64(*)(s64))ext::FUN_1804071e0)((s64)(((s64)self)));
  if (((*(char *)&self->m_7e) != '\0') && (self->m_5d == '\0')) {
    self->m_7e = 0;
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 1));
    ((u64(*)(u32, u32, u64, float, float, float, u32, u32))ext::FUN_18019c850)(0, 0xdc, 0, *(float *)(lVar4 + 0x3c), *(float *)(lVar4 + 0x40), 0.0f, 0x3f800000, 0xffffffff);
  }
  sVar3 = (short)(((u16(*)())ext::FUN_18043aa30)());
  if (self->m_70 < (int)sVar3) {
    ((u64(*)(s64, u8))ext::FUN_1803f67f0)((s64)(((s64)self)), 0);
    self->m_7c = 0xb4;
  }
  else {
    psVar1 = (short *)((short *)(((s64)self) + 0x7c));
    *psVar1 = *psVar1 + -1;
    if ((*psVar1 < 0) && (self->m_7c = 0, self->m_5d == '\0')) {
      ((u64(*)(s64, u8))ext::FUN_1803f67f0)((s64)(((s64)self)), 1);
    }
  }
  cVar2 = (char)(self->m_61);
  if (cVar2 != '\0') {
    if (cVar2 != '\x01') {
      if (cVar2 == '\x02') {
        ((u64(*)(s64))ext::FUN_180407170)((s64)(((s64)self)));
      }
      goto LAB_180407110;
    }
    (*(u8 *)&self->m_61) = 2;
  }
  self->m_68 = 0;
LAB_180407110:
  if (self->m_7f != (*(u8*)ext::DAT_180b6ac5c)) {
    self->m_7f = (*(u8*)ext::DAT_180b6ac5c);
    if ((*(u8*)ext::DAT_180b6ac5c) == '\0') {
      lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0));
      fVar5 = (float)(*(float *)(lVar4 + 0x20) - -62.0f);
    }
    else {
      lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0));
      fVar5 = (float)(*(float *)(lVar4 + 0x20) - 62.0f);
    }
    *(float *)(lVar4 + 0x20) = fVar5;
  }
  sVar3 = (short)(((u16(*)())ext::FUN_18043aa30)());
  self->m_70 = (int)sVar3;
  return;
}

namespace ext { extern u8 DAT_18079ba00[]; void FUN_1801b3650(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_1801b5b10(); void FUN_1801b63b0(); void FUN_1801b6cf0(); void FUN_18043aa30(); void FUN_18043aa40(); }
// FUNCTION: MAIN 0x1804071e0
extern "C" void FUN_1804071e0(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  int iVar3;
  short sVar4;
  s64 lVar5;
  s64 lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  lVar1 = (s64)(param_1 + 8);
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0));
  if ((*(u8 **)ext::DAT_18079ba00)[0x2d] == '\0') {
    *(float *)(lVar5 + 0x54) = *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x48);
    *(float *)(lVar5 + 0x58) = *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x4c);
  }
  iVar9 = (int)(0);
  iVar7 = (int)(0);
  do {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), (u8)((char)iVar7 + 3), '\0');
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(lVar1), (u8)((char)iVar7 + 3), 8);
    iVar7 = (int)(iVar7 + 1);
  } while (iVar7 < 3);
  sVar4 = (short)(((u16(*)())ext::FUN_18043aa30)());
  iVar7 = (int)((sVar4 + -1) / 200);
  sVar4 = (short)(((u16(*)())ext::FUN_18043aa40)());
  iVar8 = (int)(0);
  if (3 < iVar7) {
    iVar7 = (int)(3);
  }
  iVar3 = (int)((int)sVar4 / 200);
  if (4 < (int)sVar4 / 200) {
    iVar3 = (int)(4);
  }
  iVar10 = (int)(iVar3 + -1);
  if (iVar3 < 2) {
    iVar10 = (int)(0);
  }
  if (0 < iVar10) {
    do {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), (u8)((char)iVar8 + 3), '\x01');
      iVar8 = (int)(iVar8 + 1);
    } while (iVar8 < iVar10);
  }
  if (0 < iVar7) {
    do {
      ((u64(*)(s64, u8))ext::FUN_1801b5b10)((s64)(lVar1), (u8)((char)iVar9 + 3));
      iVar9 = (int)(iVar9 + 1);
    } while (iVar9 < iVar7);
  }
  sVar4 = (short)(((u16(*)())ext::FUN_18043aa30)());
  iVar7 = (int)((int)sVar4 + iVar7 * -200);
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(lVar1), 7, (u32)(iVar7));
  if (iVar7 == 200) {
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(lVar1), 2, 6);
  }
  else {
    ((u64(*)(s64, u8))ext::FUN_1801b5b10)((s64)(lVar1), 2);
  }
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 9));
  lVar6 = (s64)(((u8 *(*)(u64, s64))ext::FUN_1801b4950)((u64)(lVar1), (s64)(lVar5)));
  fVar2 = (float)(*(float *)(lVar6 + 0xc));
  *(u32 *)(lVar5 + 0x28) = 0x3f800000;
  *(float *)(lVar5 + 0x24) = fVar2 - ((float)iVar7 / 200.0f) * *(float *)(lVar5 + 0x60);
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(lVar1));
  return;
}

namespace ext { void FUN_1803f67c0(); }
// FUNCTION: MAIN 0x1804073c0
extern "C" void FUN_1804073c0(layout::cCockStomachGauge *self)
{
  ((u64(*)(s64))ext::FUN_1803f67c0)((s64)(((s64)self)));
  self->m_38 = 0x42540000;
  self->m_68 = 0;
  self->m_7e = 0;
  self->m_58 = 10;
  self->m_3c = 0x43920000;
  self->m_40 = 0xc2700000;
  self->m_44 = 0x43920000;
  return;
}

namespace ext { void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x180407420
extern "C" void FUN_180407420(s64 param_1, char param_2)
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

namespace ext { extern u8 DAT_180b6ac5c[]; void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b5380(); void FUN_1801b61a0(); void FUN_1801b7ea0(); void FUN_1803f6810(); }
// FUNCTION: MAIN 0x180407520
extern "C" float FUN_180407520(layout::cCockStomachGauge *self)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  float fVar4;
  ((u64(*)(s64))ext::FUN_1803f6810)((s64)(((s64)self)));
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(((s64)self) + 8), 1, 5);
  if ((*(u8*)ext::DAT_180b6ac5c) != '\0') {
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0));
    *(float *)(lVar3 + 0x20) = *(float *)(lVar3 + 0x20) - 62.0f;
  }
  ((u64(*)(s64, char))ext::FUN_1801b61a0)((s64)(((s64)self) + 8), '\x01');
  ((u64(*)(s64))ext::FUN_1801b7ea0)((s64)(((s64)self) + 8));
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 7));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xdfffffff);
  lVar3 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(((s64)self) + 8), 2));
  self->m_68 = 0;
  self->m_7c = 0;
  self->m_7e = 0;
  fVar4 = (float)(*(float *)(lVar3 + 0x2c) * *(float *)(lVar3 + 0x18));
  self->m_74 = fVar4;
  self->m_78 = *(u32 *)(lVar3 + 8);
  self->m_7f = (*(u8*)ext::DAT_180b6ac5c);
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801b4a00(); void FUN_1801b8260(); void FUN_1803e0030(); void FUN_1803e0260(); void FUN_18043aa40(); }
extern "C" void FUN_180407610(layout::cCockStomachGauge *self);  // lifted (src/main/lifted); hand-written: src/candidates/main
