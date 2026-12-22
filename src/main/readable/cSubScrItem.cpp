#include "auto/d2auto.h"
#include "game/layout/cSubScrItem.h"
// Readable source of cSubScrItem: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b20480[]; void FUN_1801b8260(); void FUN_1803dff60(); void FUN_1803e0260(); void FUN_18040ee10(); void FUN_18040ffc0(); }
// FUNCTION: MAIN 0x180424290
extern "C" void FUN_180424290(layout::cSubScrItem *self)
{
  D2Buf<88> d2fr_58_b;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u32 &local_20 = *(u32 *)((u8 *)d2fr_58_b.w + 56);
  u16 &local_1c = *(u16 *)((u8 *)d2fr_58_b.w + 60);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_58_b.w + 64);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_58_b.w + 68);
  u32 &local_10 = *(u32 *)((u8 *)d2fr_58_b.w + 72);
  if ((self->m_50 != '\0') && (self->m_08 != 0)) {
    ((u64(*)(s64))ext::FUN_18040ee10)((s64)((u64)(((u8 *)ext::DAT_180b20480))));
    (**(code **)(self->m_238 + 0x20))((s64 *)(((s64)self) + 0x238));
    ((u64(*)(s64))ext::FUN_18040ffc0)((s64)(((s64)self) + 0x98));
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(((s64)self) + 0x18));
    local_14 = (u32)(1);
    local_1c = (u16)(0);
    local_20 = (u32)(0);
    local_18 = (u32)(0);
    local_10 = (u32)(1);
    ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_58));
    ((u64(*)(u64, int, u32))ext::FUN_1803dff60)((u64)(local_58), 7, 10);
  }
  return;
}

namespace ext { extern u8 DAT_1806b17b0[]; extern u8 DAT_1806b17b4[]; extern u8 DAT_18079ba28[]; void FUN_1801b16c0(); void FUN_1801b8710(); }
// FUNCTION: MAIN 0x1804244c0
extern "C" u64 FUN_1804244c0(u64 param_1, int param_2)
{
  u32 uVar1;
  u64 uVar3;
  int *piVar4;
  int iVar5;
  u64 uVar2;
  if (param_2 == 0) {
    return (u64)(0);
  }
  uVar2 = (u64)(0);
  piVar4 = (int *)(((u8 *)ext::DAT_1806b17b0));
  iVar5 = (int)(0);
  do {
    if (*piVar4 == param_2) {
      iVar5 = (int)(*(int *)(((u8 *)ext::DAT_1806b17b4) + uVar2 * 8));
      break;
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    piVar4 = (int *)(piVar4 + 2);
  } while (uVar1 < 0x4d);
  uVar3 = (u64)(((u64(*)(s64, int, int))ext::FUN_1801b8710)((s64)((*(u8 **)ext::DAT_18079ba28)), 4, 1));
  if (iVar5 == 0) {
    return (u64)(0);
  }
  uVar3 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(uVar3), (u32)(iVar5)));
  return (u64)(uVar3);
}

namespace ext { extern u8 DAT_1807ab210[]; void FUN_180496f80(); }
// FUNCTION: MAIN 0x180424870
extern "C" int FUN_180424870(u64 param_1)
{
  short sVar1;
  int iVar2;
  int iVar3;
  iVar3 = (int)(0);
  iVar2 = (int)(0x10);
  do {
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(iVar2)));
    if (0 < sVar1) {
      iVar3 = (int)(iVar3 + 1);
    }
    iVar2 = (int)(iVar2 + 1);
  } while (iVar2 < 0x1f);
  return (int)(iVar3);
}

namespace ext { void FUN_180417c70(); }
// FUNCTION: MAIN 0x180424950
extern "C" void FUN_180424950(layout::cSubScrItem *self)
{
  ((u64(*)(s64))ext::FUN_180417c70)((s64)(((s64)self)));
  *(u32 *)(((s64)self) + 0x50) = 0;
  self->m_60 = 0;
  self->m_68 = 0;
  return;
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_180b20480[]; extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b54e0(); void FUN_18040d830(); void FUN_18040d910(); void FUN_180424530(); void FUN_180424d40(); void FUN_180425650(); void FUN_180425a20(); void FUN_180425b20(); void FUN_18043abd0(); void FUN_18043b4d0(); }
// FUNCTION: MAIN 0x1804254a0
extern "C" void FUN_1804254a0(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  short sVar1;
  s32 MVar2;
  u32 xo_EAX;
  u8 *this_;
  u8 *pcVar3;
  u64 uVar4;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_18_b.w + 8);
  ((u64(*)(int *))ext::FUN_18040d830)((int *)((int *)&(*(u64*)ext::DAT_180b20480)));
  switch(*(u8 *)(param_1 + 0x51)) {
  case 0:
    ((u64(*)(s64))ext::FUN_180425650)((s64)(param_1));
    break;
  case 2:
  case 3:
    ((u64(*)(s64))ext::FUN_180425b20)((s64)(param_1));
    break;
  case 4:
  case 5:
  case 6:
    ((u64(*)(s64))ext::FUN_180425a20)((s64)(param_1));
  }
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar2 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  if (*(s32 *)(param_1 + 0x2c4) != MVar2) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_10 = (s64)(param_1 + 0x18);
    local_14 = (u32)((u32)*(u16 *)(pcVar3 + 0x20c));
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x16);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf1, 0x20);
    *(s32 *)(param_1 + 0x2c4) = MVar2;
  }
  pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (*(u32 *)(param_1 + 0x2c0) != (u32)*(u16 *)(pcVar3 + 0x20c)) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_10 = (s64)(param_1 + 0x18);
    local_14 = (u32)((u32)*(u16 *)(pcVar3 + 0x20c));
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x16);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf1, 0x20);
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    *(u32 *)(param_1 + 0x2c0) = (u32)*(u16 *)(pcVar3 + 0x20c);
  }
  sVar1 = (short)(((u16(*)())ext::FUN_18043b4d0)());
  *(int *)(param_1 + 0x2a4) = (int)sVar1;
  ((u64(*)(int *))ext::FUN_18040d910)((int *)((int *)&(*(u64*)ext::DAT_180b20480)));
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x18));
  (**(code **)(*(s64 *)(param_1 + 0x238) + 0x18))((s64 *)(param_1 + 0x238));
  xo_EAX = (u32)(((u64(*)())ext::FUN_18043abd0)());
  uVar4 = (u64)(((u64(*)(u64, u32))ext::FUN_180424530)((u64)(param_1), (u32)(xo_EAX)));
  ((u64(*)(s64 *, int))ext::FUN_180424d40)((s64 *)((s64 *)(param_1 + 0x78)), (int)((int)uVar4 + -0x10));
  return;
}

namespace ext { extern u8 DAT_1807a9800[]; extern u8 DAT_1807a9810[]; void FUN_1801b63b0(); void FUN_1801b6ca0(); void FUN_18040efb0(); void FUN_18040f210(); void FUN_18040f470(); void FUN_18040f5d0(); }
// FUNCTION: MAIN 0x180425a20
extern "C" void FUN_180425a20(s64 param_1)
{
  u32 uVar1;
  char cVar2;
  u32 uVar3;
  u32 uVar4;
  cVar2 = (char)(*(char *)(param_1 + 0x52));
  if (cVar2 == '\0') {
    *(u8 *)(param_1 + 0x52) = 1;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0xb, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0xc, '\0');
    (*(u8*)ext::DAT_1807a9810) = 0;
    ((u64(*)(s64, int, u64))ext::FUN_18040f5d0)((s64)(param_1 + 0x98), 0, (u64)(((u8 *)ext::DAT_1807a9800)));
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x4c), 0x40000000);
      *(u16 *)(param_1 + 0x51) = 0;
      *(u8 *)(param_1 + 0x53) = 0;
    }
    goto LAB_180425ac4;
  }
  cVar2 = (char)(((u8(*)(s64))ext::FUN_18040f210)((s64)(param_1 + 0x98)));
  if (cVar2 != '\0') {
    *(char *)(param_1 + 0x52) = *(char *)(param_1 + 0x52) + '\x01';
  }
LAB_180425ac4:
  cVar2 = (char)(((u8(*)(s64))ext::FUN_18040f470)((s64)(param_1 + 0x98)));
  if (cVar2 != '\0') {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x4c), 0x40000000);
  }
  uVar4 = (u32)(((u32(*)(s64))ext::FUN_18040efb0)((s64)(param_1 + 0x98)));
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 0x18), 0x78, (u16)((short)uVar4 + 0x2000));
  return;
}

namespace ext { extern u8 DAT_1807a97c8[]; void FUN_1801b63b0(); void FUN_1801b6ca0(); void FUN_18040efb0(); void FUN_18040f210(); void FUN_18040f470(); void FUN_18040f5d0(); }
// FUNCTION: MAIN 0x180425b20
extern "C" void FUN_180425b20(s64 param_1)
{
  u32 uVar1;
  char cVar2;
  u32 uVar3;
  u32 uVar4;
  cVar2 = (char)(*(char *)(param_1 + 0x52));
  if (cVar2 == '\0') {
    *(u8 *)(param_1 + 0x52) = 1;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0xb, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0xc, '\0');
    ((u64(*)(s64, int, u64))ext::FUN_18040f5d0)((s64)(param_1 + 0x98), 1, (u64)(((u8 *)ext::DAT_1807a97c8)));
  }
  else if (cVar2 == '\x01') {
    cVar2 = (char)(((u8(*)(s64))ext::FUN_18040f210)((s64)(param_1 + 0x98)));
    if (cVar2 != '\0') {
      *(char *)(param_1 + 0x52) = *(char *)(param_1 + 0x52) + '\x01';
    }
  }
  else if (cVar2 == '\x02') {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x4c), 0x40000000);
    *(u16 *)(param_1 + 0x51) = 0;
    *(u8 *)(param_1 + 0x53) = 0;
  }
  cVar2 = (char)(((u8(*)(s64))ext::FUN_18040f470)((s64)(param_1 + 0x98)));
  if (cVar2 != '\0') {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x4c), 0x40000000);
  }
  uVar4 = (u32)(((u32(*)(s64))ext::FUN_18040efb0)((s64)(param_1 + 0x98)));
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 0x18), 0x78, (u16)((short)uVar4 + 0x2000));
  return;
}

namespace ext { extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; void FUN_1801b63b0(); void FUN_1801b71a0(); void FUN_1804244c0(); void FUN_180436610(); void FUN_180436620(); void FUN_180436630(); void FUN_180436d40(); void FUN_180496e90(); void FUN_1804971a0(); }
// FUNCTION: MAIN 0x180425f50
extern "C" void FUN_180425f50(s64 param_1, int param_2, int param_3)
{
  u8 uVar1;
  u8 uVar2;
  u8 uVar3;
  u8 bVar4;
  int iVar5;
  u32 uVar6;
  u64 uVar7;
  u32 uVar8;
  uVar3 = (u8)((u8)param_3);
  if (param_3 == 0xcd) {
    iVar5 = (int)(((u32(*)(u64))ext::FUN_180496e90)((u64)((*(u8 **)ext::DAT_1807ab210))));
    ((u64(*)(u64, int))ext::FUN_1804971a0)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(iVar5));
  }
  if (param_2 == 0) {
    uVar3 = (u8)(((u8(*)(s64 *))ext::FUN_180436630)((s64 *)(((u8 *)ext::DAT_180b205c0))));
    bVar4 = (u8)(((u8(*)(s64 *))ext::FUN_180436620)((s64 *)(((u8 *)ext::DAT_180b205c0))));
    uVar6 = (u32)((u32)bVar4);
    uVar8 = (u32)(param_3);
LAB_180426006:
    uVar1 = (u8)((u8)uVar6);
    uVar2 = (u8)((u8)uVar8);
  }
  else {
    if (param_2 == 1) {
      uVar3 = (u8)(((u8(*)(s64 *))ext::FUN_180436630)((s64 *)(((u8 *)ext::DAT_180b205c0))));
      bVar4 = (u8)(((u8(*)(s64 *))ext::FUN_180436610)((s64 *)(((u8 *)ext::DAT_180b205c0))));
      uVar8 = (u32)((u32)bVar4);
      uVar6 = (u32)(param_3);
      goto LAB_180426006;
    }
    if (param_2 != 2) goto LAB_180426015;
    uVar1 = (u8)(((u8(*)(s64 *))ext::FUN_180436620)((s64 *)(((u8 *)ext::DAT_180b205c0))));
    uVar2 = (u8)(((u8(*)(s64 *))ext::FUN_180436610)((s64 *)(((u8 *)ext::DAT_180b205c0))));
  }
  ((u64(*)(s64 *, u8, u8, u8))ext::FUN_180436d40)((s64 *)(((u8 *)ext::DAT_180b205c0)), (u8)(uVar2), (u8)(uVar1), (u8)(uVar3));
LAB_180426015:
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), (u8)((char)param_2 + 0x1e), (char)(param_3 != 0));
  if (param_3 != 0) {
    uVar7 = (u64)(((u64(*)(u64, int))ext::FUN_1804244c0)((u64)(param_1), (int)(param_3)));
    ((u64(*)(s64, u8, u64))ext::FUN_1801b71a0)((s64)(param_1 + 0x18), (u8)((char)param_2 + 0x1e), (u64)(uVar7));
  }
  return;
}

namespace ext { void FUN_1801b63b0(); void FUN_1801b71a0(); void FUN_1804244c0(); void FUN_1804246d0(); void FUN_18043ae10(); void FUN_18043afe0(); void FUN_18043b020(); }
// FUNCTION: MAIN 0x180426070
extern "C" void FUN_180426070(s64 param_1, u32 param_2)
{
  u64 uVar1;
  u8 uVar2;
  u32 uVar3;
  uVar3 = (u32)(((u64(*)(s64, u32))ext::FUN_1804246d0)(param_1, param_2));
  uVar2 = (u8)(((u64(*)(int))ext::FUN_18043ae10)((int)(uVar3)));
  ((u64(*)(u8))ext::FUN_18043b020)((u8)(uVar2));
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804244c0)((u64)(param_1), (int)(param_2)));
  ((u64(*)(s64, u8, u64))ext::FUN_1801b71a0)((s64)(param_1 + 0x18), 0x1c, (u64)(uVar1));
  uVar2 = (u8)(((u64(*)(u8))ext::FUN_18043afe0)((u8)(uVar2)));
  ((u64(*)(u64, u64, u64))ext::FUN_1801b63b0)((u64)(param_1 + 0x18), 0x30, (u64)(uVar2));
  return;
}

namespace ext { extern u8 DAT_1807a90b8[]; void FUN_1801b63b0(); void FUN_1801b71a0(); void FUN_1804244c0(); void FUN_1804246d0(); void FUN_1804247b0(); void FUN_18043ae10(); void FUN_18043afe0(); void FUN_18043b030(); }
// FUNCTION: MAIN 0x1804261a0
extern "C" void FUN_1804261a0(s64 param_1, int param_2)
{
  u64 uVar1;
  u8 uVar2;
  u32 uVar3;
  uVar3 = (u32)(((u64(*)(s64, int))ext::FUN_1804247b0)(param_1, param_2));
  uVar2 = (u8)(((u64(*)(int))ext::FUN_18043ae10)((int)(uVar3)));
  ((u64(*)(u8))ext::FUN_18043b030)((u8)(uVar2));
  ((u64(*)(u64, u64, u64))ext::FUN_1801b63b0)((u64)(param_1 + 0x18), 0x1d, (u64)(param_2 != 0));
  if (param_2 != 0) {
    uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804244c0)((u64)(param_1), (int)(param_2)));
    ((u64(*)(s64, u8, u64))ext::FUN_1801b71a0)((s64)(param_1 + 0x18), 0x1d, (u64)(uVar1));
    uVar3 = (u32)(((u64(*)(u64, u32))ext::FUN_1804246d0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), (u32)(param_2)));
    uVar2 = (u8)(((u64(*)(int))ext::FUN_18043ae10)((int)(uVar3)));
    uVar2 = (u8)(((u64(*)(u8))ext::FUN_18043afe0)((u8)(uVar2)));
    ((u64(*)(u64, u64, u64))ext::FUN_1801b63b0)((u64)(param_1 + 0x18), 0x31, (u64)(uVar2));
  }
  return;
}
