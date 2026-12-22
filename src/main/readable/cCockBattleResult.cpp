#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of cCockBattleResult: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; void FUN_1801b6ca0(); void FUN_1801b6cf0(); void FUN_1803f9ff0(); void FUN_1803fa260(); }
// FUNCTION: MAIN 0x1803f9800
extern "C" u8 FUN_1803f9800(s64 param_1)
{
  D2Buf<16> d2lb_48_b;
  D2Buf<16> d2lb_38_b;
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  short *psVar1;
  char cVar2;
  bool bVar3;
  u64 xin_RAX;
  u64 &local_48 = *(u64 *)((u8 *)d2lb_48_b.w);
  u64 &local_40 = *(u64 *)((u8 *)d2lb_48_b.w + 8);
  u64 &local_38 = *(u64 *)((u8 *)d2lb_38_b.w);
  u64 &local_30 = *(u64 *)((u8 *)d2lb_38_b.w + 8);
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  xin_RAX = (u64)(0);
  cVar2 = (char)(*(char *)(param_1 + 0x62));
  if (cVar2 == '\0') {
    ((u64(*)(s64))ext::FUN_1803f9ff0)((s64)(param_1));
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 0x37, 0x2006);
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 9, 0x2007);
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 10, 0x2008);
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 0xd, 0x2009);
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 0xe, 0x200a);
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 3, 0x200e);
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(param_1 + 8), 0xf, (u32)(*(u32 *)(param_1 + 0x170)));
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(param_1 + 8), 0x3b, (u32)(*(u32 *)(param_1 + 0x18c)));
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(param_1 + 8), 0xb, (u32)(*(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x18c)));
    ((u64(*)(s64, s32, int))ext::FUN_1803fa260)((s64)(param_1), 6, (int)(*(u32 *)(param_1 + 0x68)));
    ((u64(*)(s64, s32, int))ext::FUN_1803fa260)((s64)(param_1), 7, (int)(*(u32 *)(param_1 + 0x6c)));
    ((u64(*)(s64, s32, int))ext::FUN_1803fa260)((s64)(param_1), 56, (int)(*(u32 *)(param_1 + 0x70)));
    *(u16 *)(param_1 + 0x198) = 0x1e;
    xin_RAX = (u64)(0);
    *(u16 *)(param_1 + 99) = 0;
    *(char *)(param_1 + 0x62) = *(char *)(param_1 + 0x62) + '\x01';
  }
  else if (cVar2 == '\x01') {
    psVar1 = (short *)((short *)(param_1 + 0x198));
    *psVar1 = *psVar1 - F6RN30();   // F6: battle result wait countdown in 30 Hz frames
    if (*psVar1 < 0) {
      *(u16 *)(param_1 + 0x198) = 0;
      *(u8 *)(param_1 + 0x62) = 2;
      *(u16 *)(param_1 + 99) = 0;
      return (u8)(0);
    }
  }
  else if (cVar2 == '\x02') {
    d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x4a));
    d2_lbe_bit<2>((void *)((u8 *)&local_48), (u64)(0x4b));
    d2_lbe_bit<2>((void *)((u8 *)&local_38), (u64)(0x54));
    local_18 = (u64)((local_28 | local_48 | local_38) & (*(u64*)ext::DAT_180b6ad20));
    local_10 = (u64)((local_20 | local_40 | local_30) & (*(u64*)ext::DAT_180b6ad28));
    bVar3 = (bool)(d2_lbv_bool((u8 *)&local_18));
    xin_RAX = (u64)((bVar3));
    if (bVar3) {
      return (u8)((1));
    }
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; void FUN_1801b6ca0(); void FUN_1801b6cf0(); void FUN_1803f9ff0(); void FUN_1803fa260(); }
// FUNCTION: MAIN 0x1803f99e0
extern "C" u8 FUN_1803f99e0(s64 param_1)
{
  D2Buf<16> d2lb_48_b;
  D2Buf<16> d2lb_38_b;
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  short *psVar1;
  char cVar2;
  bool bVar3;
  u64 xin_RAX;
  u64 &local_48 = *(u64 *)((u8 *)d2lb_48_b.w);
  u64 &local_40 = *(u64 *)((u8 *)d2lb_48_b.w + 8);
  u64 &local_38 = *(u64 *)((u8 *)d2lb_38_b.w);
  u64 &local_30 = *(u64 *)((u8 *)d2lb_38_b.w + 8);
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  xin_RAX = (u64)(0);
  cVar2 = (char)(*(char *)(param_1 + 0x62));
  if (cVar2 == '\0') {
    ((u64(*)(s64))ext::FUN_1803f9ff0)((s64)(param_1));
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 0x37, 0x2006);
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 9, 0x2007);
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 10, 0x2008);
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 5, 0x200c);
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 0xb, 0x2009);
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 0x38, 0x200d);
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 0xd, 0x200e);
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(param_1 + 8), 0xe, (u32)(*(u32 *)(param_1 + 0x170)));
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(param_1 + 8), 0x39, (u32)(*(u32 *)(param_1 + 0x18c)));
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(param_1 + 8), 0xf, (u32)(*(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x18c)));
    ((u64(*)(s64, s32, int))ext::FUN_1803fa260)((s64)(param_1), 6, (int)(*(u32 *)(param_1 + 0x68)));
    ((u64(*)(s64, s32, int))ext::FUN_1803fa260)((s64)(param_1), 7, (int)(*(u32 *)(param_1 + 0x6c)));
    ((u64(*)(s64, s32, int))ext::FUN_1803fa260)((s64)(param_1), 8, (int)(*(u32 *)(param_1 + 0x70)));
    *(u16 *)(param_1 + 0x198) = 0x1e;
    xin_RAX = (u64)(0);
    *(u16 *)(param_1 + 99) = 0;
    *(char *)(param_1 + 0x62) = *(char *)(param_1 + 0x62) + '\x01';
  }
  else if (cVar2 == '\x01') {
    psVar1 = (short *)((short *)(param_1 + 0x198));
    *psVar1 = *psVar1 - F6RN30();   // F6: battle result wait countdown in 30 Hz frames
    if (*psVar1 < 0) {
      *(u16 *)(param_1 + 0x198) = 0;
      *(u8 *)(param_1 + 0x62) = 2;
      *(u16 *)(param_1 + 99) = 0;
      return (u8)(0);
    }
  }
  else if (cVar2 == '\x02') {
    d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x4a));
    d2_lbe_bit<2>((void *)((u8 *)&local_48), (u64)(0x4b));
    d2_lbe_bit<2>((void *)((u8 *)&local_38), (u64)(0x54));
    local_18 = (u64)((local_28 | local_48 | local_38) & (*(u64*)ext::DAT_180b6ad20));
    local_10 = (u64)((local_20 | local_40 | local_30) & (*(u64*)ext::DAT_180b6ad28));
    bVar3 = (bool)(d2_lbv_bool((u8 *)&local_18));
    xin_RAX = (u64)((bVar3));
    if (bVar3) {
      return (u8)((1));
    }
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_18079ba28[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; void FUN_1801b55a0(); void FUN_180449ef0(); }
// FUNCTION: MAIN 0x1803f9bd0
extern "C" void FUN_1803f9bd0(s64 param_1)
{
  u8 *puVar1;
  if (*(int *)(param_1 + 0x118) - 0x17U < 2) {
    ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x120));
    ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 8));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
    *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x228) = 0;
    *(u64 *)(puVar1 + 0x220) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x118) == 0) {
      ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 8));
      goto LAB_1803f9c56;
    }
    ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 8));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
    *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x208) = 0;
    *(u64 *)(puVar1 + 0x200) = 0;
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(param_1 + 0x150)));
  *(u64 *)(param_1 + 0x150) = 0;
LAB_1803f9c56:
  *(u64 *)(param_1 + 0x184) = 0;
  *(u64 *)(param_1 + 0x18c) = 0;
  *(u32 *)(param_1 + 0x16c) = 0;
  *(u32 *)(param_1 + 0x164) = 0;
  *(u64 *)(param_1 + 0x17c) = 0;
  *(u32 *)(param_1 + 0x118) = 0;
  *(u32 *)(param_1 + 0x61) = 0;
  *(u16 *)(param_1 + 0x19c) = 1;
  *(u8 *)(param_1 + 0x19e) = 0;
  ((u64(*)(s64, int, float, float, float))ext::FUN_180449ef0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 7, (float)(0.0f), (float)(0.0f), (float)(-1.0f));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffffbff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xfffffdff);
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801b63b0(); void FUN_1803f69f0(); void FUN_1803fa210(); void FUN_18044a160(); }
// FUNCTION: MAIN 0x1803f9d10
extern "C" void FUN_1803f9d10(s64 param_1)
{
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0) {
    *(short *)(param_1 + 0x194) = *(short *)(param_1 + 0x194) - F6RN30();   // F6: battle result display countdown in 30 Hz frames
  }
  if (*(short *)(param_1 + 0x194) < 0) {
    if (*(int *)(param_1 + 0x118) - 0x17U < 2) {
      *(u16 *)(param_1 + 0x194) = 0;
    }
    else {
      if (*(int *)(param_1 + 0x118) != 0) {
        *(u16 *)(param_1 + 0x194) = 0xb4;
        ((u64(*)(s64))ext::FUN_1803fa210)((s64)(param_1));
        ((u64(*)(s64))ext::FUN_1803f69f0)((s64)(param_1));
        if (*(char *)(param_1 + 0xdc) < '\x01') {
          ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 2, '\0');
        }
        if (*(int *)(param_1 + 0x70) == 4) {
          ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 7, 0);
          *(char *)(param_1 + 0x61) = *(char *)(param_1 + 0x61) + '\x01';
          *(u16 *)(param_1 + 0x62) = 0;
          *(u8 *)(param_1 + 100) = 0;
          return;
        }
        ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xe8, 0);
        *(char *)(param_1 + 0x61) = *(char *)(param_1 + 0x61) + '\x01';
        *(u16 *)(param_1 + 0x62) = 0;
        *(u8 *)(param_1 + 100) = 0;
        return;
      }
      *(u16 *)(param_1 + 0x194) = 0x78;
      ((u64(*)(s64))ext::FUN_1803f69f0)((s64)(param_1));
      if (*(char *)(param_1 + 0xdc) < '\x01') {
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 2, '\0');
      }
      if (*(int *)(param_1 + 0x70) == 4) {
        ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 7, 0);
        *(char *)(param_1 + 0x61) = *(char *)(param_1 + 0x61) + '\x01';
        *(u16 *)(param_1 + 0x62) = 0;
        *(u8 *)(param_1 + 100) = 0;
        return;
      }
      if (*(char *)(param_1 + 0x19e) != '\0') {
        ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xe8, 0);
        *(char *)(param_1 + 0x61) = *(char *)(param_1 + 0x61) + '\x01';
        *(u16 *)(param_1 + 0x62) = 0;
        *(u8 *)(param_1 + 100) = 0;
        return;
      }
    }
    *(char *)(param_1 + 0x61) = *(char *)(param_1 + 0x61) + '\x01';
    *(u16 *)(param_1 + 0x62) = 0;
    *(u8 *)(param_1 + 100) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1806af690[]; extern u8 DAT_1806af69c[]; extern u8 DAT_1807ab210[]; void FUN_180496550(); }
// FUNCTION: MAIN 0x1803fa210
extern "C" void FUN_1803fa210(s64 param_1)
{
  u32 uVar1;
  int *piVar2;
  uVar1 = (u32)(0);
  piVar2 = (int *)(((u8 *)ext::DAT_1806af690));
  do {
    if (*piVar2 == 0x19) {
      return;
    }
    if (*piVar2 == *(int *)(param_1 + 0x118)) break;
    uVar1 = (u32)(uVar1 + 1);
    piVar2 = (int *)(piVar2 + 4);
  } while (uVar1 < 0x17);
  ((u64(*)(u64, int))ext::FUN_180496550)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(*(int *)(((u8 *)ext::DAT_1806af69c) + (u64)uVar1 * 0x10)));
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b71a0(); void FUN_1801b86d0(); }
// FUNCTION: MAIN 0x1803fa260
extern "C" u8 FUN_1803fa260(s64 param_1, u8 param_2, int param_3)
{
  u64 xin_RAX;
  u64 uVar1;
  u32 uVar2;
  xin_RAX = (u64)(0);
  if (param_3 == 0) {
    uVar2 = (u32)(0x38);
  }
  else if (param_3 == 1) {
    uVar2 = (u32)(0x37);
  }
  else if (param_3 == 2) {
    uVar2 = (u32)(0x36);
  }
  else if (param_3 == 3) {
    uVar2 = (u32)(0x35);
  }
  else {
    if (param_3 != 4) {
      return (u8)(xin_RAX & 0xffffffffffffff00);
    }
    uVar2 = (u32)(0x34);
  }
  uVar1 = (u64)(((s64(*)(s64, u32))ext::FUN_1801b86d0)((s64)((*(u8 **)ext::DAT_18079ba28)), (u32)(uVar2)));
  ((u64(*)(s64, u8, u64))ext::FUN_1801b71a0)((s64)(param_1 + 8), (u8)(param_2), (u64)(uVar1));
  return (u8)((1));
}
