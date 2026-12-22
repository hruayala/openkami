#include "auto/d2auto.h"
#include "game/layout/cSubScrStatus.h"
// Readable source of cSubScrStatus: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801b8260(); }
// FUNCTION: MAIN 0x180433440
extern "C" void FUN_180433440(layout::cSubScrStatus *self)
{
  if ((*(char *)(((s64)self) + 0x50) != '\0') && (*(char *)(((s64)self) + 0x50) == '\x01')) {
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(((s64)self) + 0x18));
    (**(code **)(self->m_60 + 0x20))(((s64)self) + 0x60);
    (**(code **)(self->m_e8 + 0x20))((s64 *)(((s64)self) + 0xe8));
    return;
  }
  return;
}

// FUNCTION: MAIN 0x1804336b0
extern "C" void FUN_1804336b0(layout::cSubScrStatus *self)
{
  self->m_2ac = 0;
  self->m_2a4 = 0;
  self->m_2b4 = 0;
  self->m_4c = 0;
  self->m_29e = 0;
  self->m_2b8 = 0;
  self->m_2bb = 0;
  self->m_2bc = 0x14;
  self->m_29f = 0x1010101;
  self->m_2b0 = 0x80808080;
  return;
}

namespace ext { extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_180435a40(); void FUN_18043a8b0(); void FUN_18043aa20(); void FUN_18043aa40(); void FUN_18043b3c0(); void FUN_18043b4e0(); void FUN_18043b550(); void FUN_18043b560(); void FUN_18044a000(); void FUN_18044a160(); void FUN_18044f210(); void FUN_180496500(); void FUN_180496530(); void FUN_180496e90(); }
// FUNCTION: MAIN 0x1804337c0
extern "C" void FUN_1804337c0(s64 param_1)
{
  bool bVar1;
  short sVar2;
  u16 uVar3;
  int iVar4;
  u64 uVar5;
  ((u64(*)(s64, int, short, u16))ext::FUN_18044f210)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0, 0x9f, 0xc);
  ((u64(*)(short))ext::FUN_18043a8b0)((short)(*(short *)(param_1 + 0x284) - *(short *)(param_1 + 0x282)));
  sVar2 = (short)(((u16(*)())ext::FUN_18043b4e0)());
  ((u64(*)(u16))ext::FUN_18043b560)((u16)(((short)*(char *)(param_1 + 0x296) - (short)*(char *)(param_1 + 0x29a)) * 300 +
                sVar2));
  if (0 < (int)*(char *)(param_1 + 0x296) - (int)*(char *)(param_1 + 0x29a)) {
    sVar2 = (short)(((u16(*)())ext::FUN_18043b4e0)());
    ((u64(*)(short))ext::FUN_18043b3c0)((short)(sVar2));
  }
  sVar2 = (short)(((u16(*)())ext::FUN_18043aa40)());
  ((u64(*)(u16))ext::FUN_18043b550)((u16)(((short)*(char *)(param_1 + 0x297) - (short)*(char *)(param_1 + 0x29b)) * 200 +
                sVar2));
  sVar2 = (short)((short)*(char *)(param_1 + 0x298) - (short)*(char *)(param_1 + 0x29c));
  ((u64(*)(u64, int))ext::FUN_180496530)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(sVar2 * 0x3c00));
  if (0 < sVar2) {
    iVar4 = (int)(((u32(*)(u64))ext::FUN_180496e90)((u64)((*(u8 **)ext::DAT_1807ab210))));
    ((u64(*)(u64, int))ext::FUN_180496500)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(iVar4));
  }
  *(char *)((*(u64*)ext::DAT_180b205c0) + 0x14) =
       *(char *)((*(u64*)ext::DAT_180b205c0) + 0x14) + (*(char *)(param_1 + 0x299) - *(char *)(param_1 + 0x29d));
  if ((int)*(char *)(param_1 + 0x296) - (int)*(char *)(param_1 + 0x29a) < 1) {
    if ((int)*(char *)(param_1 + 0x297) - (int)*(char *)(param_1 + 0x29b) < 1) {
      if ((int)*(char *)(param_1 + 0x298) - (int)*(char *)(param_1 + 0x29c) < 1) {
        bVar1 = (bool)(0 < (int)*(char *)(param_1 + 0x299) - (int)*(char *)(param_1 + 0x29d));
      }
      else {
        bVar1 = (bool)(true);
      }
    }
    else {
      bVar1 = (bool)(true);
    }
  }
  else {
    bVar1 = (bool)(true);
  }
  *(bool *)(param_1 + 0x2b8) = bVar1;
  if (bVar1 != false) {
    ((u64(*)(s64, int, u16))ext::FUN_18044a000)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x89, 0);
    ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x89, 0);
  }
  *(u8 *)(param_1 + 0x29a) = *(u8 *)(param_1 + 0x296);
  *(u8 *)(param_1 + 0x29b) = *(u8 *)(param_1 + 0x297);
  *(u8 *)(param_1 + 0x29c) = *(u8 *)(param_1 + 0x298);
  *(u8 *)(param_1 + 0x29d) = *(u8 *)(param_1 + 0x299);
  ((u64(*)(short))ext::FUN_18043a8b0)((short)(*(short *)(param_1 + 0x28a) + *(short *)(param_1 + 0x28c) +
                *(short *)(param_1 + 0x288) + *(short *)(param_1 + 0x286)));
  *(u64 *)(param_1 + 0x286) = 0;
  uVar3 = (u16)(((u16(*)())ext::FUN_18043aa20)());
  *(u16 *)(param_1 + 0x280) = uVar3;
  *(u16 *)(param_1 + 0x282) = uVar3;
  *(u16 *)(param_1 + 0x284) = uVar3;
  ((u64(*)(s64))ext::FUN_180435a40)((s64)(param_1));
  if ((((0xe < *(u8 *)(param_1 + 0x296)) && (9 < *(u8 *)(param_1 + 0x298))) &&
      (3 < *(u8 *)(param_1 + 0x297))) && (2 < *(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x14))) {
    uVar5 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
    ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar5), 2, 0x22, 0, 0, 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_1801b6cf0(); void FUN_180405820(); void FUN_180405da0(); void FUN_180433ad0(); void FUN_1804348a0(); void FUN_18043b4d0(); void FUN_18043b4e0(); void FUN_180496e80(); void FUN_180496e90(); }
// FUNCTION: MAIN 0x1804344c0
extern "C" void FUN_1804344c0(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  s64 lVar1;
  short sVar2;
  u32 uVar3;
  s32 MVar4;
  s64 lVar5;
  s64 lVar6;
  u8 *this_;
  u8 *pcVar7;
  char cVar8;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_18_b.w + 8);
  ((u64(*)(s64))ext::FUN_1804348a0)((s64)(param_1));
  lVar1 = (s64)(param_1 + 0x18);
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(lVar1), 6, (u32)((int)*(short *)(param_1 + 0x284)));
  if ((*(u8 *)(param_1 + 0x296) < 0xf) && (*(char *)(param_1 + 0x2ac) == '\0')) {
    *(u8 *)(param_1 + 0x2b4) = 0;
    *(u16 *)(param_1 + 0x2a4) = 0;
    if (*(u8 *)(param_1 + 0x2b0) < 10) {
      *(u8 *)(param_1 + 0x2b0) = 0;
      sVar2 = (short)(*(short *)(param_1 + 0x286));
      *(short *)(param_1 + 0x286) = *(short *)(param_1 + 0x28e);
      *(short *)(param_1 + 0x284) =
           *(short *)(param_1 + 0x284) + (sVar2 - *(short *)(param_1 + 0x28e));
    }
    else {
      *(u8 *)(param_1 + 0x2b0) = *(u8 *)(param_1 + 0x2b0) - 9;
    }
  }
  if ((*(u8 *)(param_1 + 0x298) < 10) && (*(char *)(param_1 + 0x2ad) == '\0')) {
    *(u8 *)(param_1 + 0x2b5) = 0;
    *(u16 *)(param_1 + 0x2a6) = 0;
    if (*(u8 *)(param_1 + 0x2b1) < 10) {
      *(u8 *)(param_1 + 0x2b1) = 0;
      sVar2 = (short)(*(short *)(param_1 + 0x28a));
      *(short *)(param_1 + 0x28a) = *(short *)(param_1 + 0x292);
      *(short *)(param_1 + 0x284) =
           *(short *)(param_1 + 0x284) + (sVar2 - *(short *)(param_1 + 0x292));
    }
    else {
      *(u8 *)(param_1 + 0x2b1) = *(u8 *)(param_1 + 0x2b1) - 9;
    }
  }
  if ((*(u8 *)(param_1 + 0x297) < 4) && (*(char *)(param_1 + 0x2ae) == '\0')) {
    *(u8 *)(param_1 + 0x2b6) = 0;
    *(u16 *)(param_1 + 0x2a8) = 0;
    if (*(u8 *)(param_1 + 0x2b2) < 10) {
      *(u8 *)(param_1 + 0x2b2) = 0;
      sVar2 = (short)(*(short *)(param_1 + 0x288));
      *(short *)(param_1 + 0x288) = *(short *)(param_1 + 0x290);
      *(short *)(param_1 + 0x284) =
           *(short *)(param_1 + 0x284) + (sVar2 - *(short *)(param_1 + 0x290));
    }
    else {
      *(u8 *)(param_1 + 0x2b2) = *(u8 *)(param_1 + 0x2b2) - 9;
    }
  }
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x14) < 3) && (*(char *)(param_1 + 0x2af) == '\0')) {
    *(u8 *)(param_1 + 0x2b7) = 0;
    *(u16 *)(param_1 + 0x2aa) = 0;
    if (*(u8 *)(param_1 + 0x2b3) < 10) {
      *(u8 *)(param_1 + 0x2b3) = 0;
      sVar2 = (short)(*(short *)(param_1 + 0x28c));
      *(short *)(param_1 + 0x28c) = *(short *)(param_1 + 0x294);
      *(short *)(param_1 + 0x284) =
           *(short *)(param_1 + 0x284) + (sVar2 - *(short *)(param_1 + 0x294));
    }
    else {
      *(u8 *)(param_1 + 0x2b3) = *(u8 *)(param_1 + 0x2b3) - 9;
    }
  }
  sVar2 = (short)(*(short *)(param_1 + 0x280));
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0x12));
  *(float *)(lVar5 + 0x2c) =
       (float)((int)*(short *)(param_1 + 0x280) + ((sVar2 + -1) / 500) * -500) / 500.0f;
  lVar6 = (s64)(((u8 *(*)(u64, s64))ext::FUN_1801b4950)((u64)(lVar1), (s64)(lVar5)));
  *(float *)(lVar5 + 0x6c) = *(float *)(lVar6 + 0x48) * *(float *)(lVar5 + 0x2c);
  cVar8 = (char)(-0x80 - *(char *)((s64)*(char *)(param_1 + 0x29e) + 0x2b0 + param_1));
  if (cVar8 == -0x80) {
    cVar8 = (char)('\0');
  }
  *(char *)(lVar5 + 0x3b) = cVar8;
  ((u64(*)(s64))ext::FUN_180433ad0)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(lVar1));
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0x30));
  lVar6 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0x31));
  ((u64(*)(s64, float, float))ext::FUN_180405da0)((s64)(param_1 + 0x60), (float)(*(float *)(lVar5 + 0x3c)), (float)(*(float *)(lVar5 + 0x40)));
  ((u64(*)(s64, float, float))ext::FUN_180405820)((s64)(param_1 + 0xe8), (float)(*(float *)(lVar6 + 0x3c)), (float)(*(float *)(lVar6 + 0x40)));
  sVar2 = (short)(((u16(*)())ext::FUN_18043b4e0)());
  *(int *)(param_1 + 200) = (int)sVar2;
  sVar2 = (short)(((u16(*)())ext::FUN_18043b4d0)());
  *(int *)(param_1 + 0xcc) = (int)sVar2;
  uVar3 = (u32)(((u32(*)(u64))ext::FUN_180496e90)((u64)((*(u8 **)ext::DAT_1807ab210))));
  *(u32 *)(param_1 + 0x158) = uVar3;
  uVar3 = (u32)(((u32(*)(u64))ext::FUN_180496e80)((u64)((*(u8 **)ext::DAT_1807ab210))));
  *(u32 *)(param_1 + 0x15c) = uVar3;
  (**(code **)(*(s64 *)(param_1 + 0x60) + 0x18))(param_1 + 0x60);
  (**(code **)(*(s64 *)(param_1 + 0xe8) + 0x18))(param_1 + 0xe8);
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar4 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  if (*(s32 *)(param_1 + 0x2c4) != MVar4) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar7 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar7 + 0x20c));
    local_10 = (s64)(lVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x1c);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf1, 0x20);
    *(s32 *)(param_1 + 0x2c4) = MVar4;
  }
  pcVar7 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (*(u32 *)(param_1 + 0x2c0) != (u32)*(u16 *)(pcVar7 + 0x20c)) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar7 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar7 + 0x20c));
    local_10 = (s64)(lVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x1c);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf1, 0x20);
    pcVar7 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    *(u32 *)(param_1 + 0x2c0) = (u32)*(u16 *)(pcVar7 + 0x20c);
  }
  return;
}

namespace ext { void FUN_1804337c0(); void FUN_180434a60(); void FUN_180435de0(); }
// FUNCTION: MAIN 0x1804348a0
extern "C" void FUN_1804348a0(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0x52));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_180435de0)((s64)(param_1));
    *(char *)(param_1 + 0x52) = *(char *)(param_1 + 0x52) + '\x01';
    *(u8 *)(param_1 + 0x53) = 0;
  }
  else {
    if (cVar1 == '\x01') {
      ((u64(*)(s64))ext::FUN_180434a60)((s64)(param_1));
      return;
    }
    if (cVar1 == '\x02') {
      ((u64(*)(s64))ext::FUN_1804337c0)((s64)(param_1));
      *(u16 *)(param_1 + 0x52) = 0;
      return;
    }
    if (cVar1 == '\x03') {
      *(u16 *)(param_1 + 0x280) = *(u16 *)(param_1 + 0x282);
      *(u16 *)(param_1 + 0x286) = *(u16 *)(param_1 + 0x28e);
      *(u16 *)(param_1 + 0x288) = *(u16 *)(param_1 + 0x290);
      *(u16 *)(param_1 + 0x28a) = *(u16 *)(param_1 + 0x292);
      *(u16 *)(param_1 + 0x28c) = *(u16 *)(param_1 + 0x294);
      *(u8 *)(param_1 + 0x296) = *(u8 *)(param_1 + 0x29a);
      *(u8 *)(param_1 + 0x297) = *(u8 *)(param_1 + 0x29b);
      *(u8 *)(param_1 + 0x298) = *(u8 *)(param_1 + 0x29c);
      *(u8 *)(param_1 + 0x299) = *(u8 *)(param_1 + 0x29d);
      *(u16 *)(param_1 + 0x52) = 0;
      return;
    }
  }
  return;
}

namespace ext { void FUN_1804337c0(); }
// FUNCTION: MAIN 0x180434a20
extern "C" void FUN_180434a20(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_1804337c0)((s64)(param_1));
  *(u16 *)(param_1 + 0x52) = 0;
  return;
}

namespace ext { extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; void FUN_18043aa20(); void FUN_18043aa40(); void FUN_180496e90(); }
// FUNCTION: MAIN 0x180435de0
extern "C" void FUN_180435de0(s64 param_1)
{
  u8 uVar1;
  u16 uVar2;
  short sVar3;
  int iVar4;
  char cVar5;
  uVar2 = (u16)(((u16(*)())ext::FUN_18043aa20)());
  *(u16 *)(param_1 + 0x280) = uVar2;
  *(u16 *)(param_1 + 0x282) = uVar2;
  *(u16 *)(param_1 + 0x284) = uVar2;
  *(char *)(param_1 + 0x296) = *(char *)((*(u64*)ext::DAT_180b205c0) + 0x15) + '\x03';
  sVar3 = (short)(((u16(*)())ext::FUN_18043aa40)());
  cVar5 = (char)((char)((int)sVar3 / 200));
  if (cVar5 == '\0') {
    cVar5 = (char)('\x01');
  }
  *(char *)(param_1 + 0x297) = cVar5;
  iVar4 = (int)(((u32(*)(u64))ext::FUN_180496e90)((u64)((*(u8 **)ext::DAT_1807ab210))));
  cVar5 = ((char)(iVar4 / 0x3c00) + (char)(iVar4 >> 0x1f)) -
          (char)((s64)iVar4 * 0x88888889 >> 0x3f);
  *(char *)(param_1 + 0x298) = cVar5;
  uVar1 = (u8)(*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x14));
  *(u8 *)(param_1 + 0x29a) = *(u8 *)(param_1 + 0x296);
  *(u8 *)(param_1 + 0x29b) = *(u8 *)(param_1 + 0x297);
  *(u16 *)(param_1 + 0x28e) = *(u16 *)(param_1 + 0x286);
  *(u16 *)(param_1 + 0x290) = *(u16 *)(param_1 + 0x288);
  *(u16 *)(param_1 + 0x292) = *(u16 *)(param_1 + 0x28a);
  *(u16 *)(param_1 + 0x294) = *(u16 *)(param_1 + 0x28c);
  *(u8 *)(param_1 + 0x299) = uVar1;
  *(char *)(param_1 + 0x29c) = cVar5;
  *(u8 *)(param_1 + 0x29d) = uVar1;
  return;
}
