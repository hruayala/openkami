#include "auto/d2auto.h"
// Readable source of cOptionControllerSetting: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180182ce0(); void FUN_1801b6b50(); }
// FUNCTION: MAIN 0x180148150
extern "C" void FUN_180148150(s64 param_1)
{
  int iVar1;
  u8 *pcVar2;
  u32 uVar3;
  iVar1 = (int)(*(int *)(param_1 + 0x50));
  if (iVar1 == 0) {
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 0x53, 0x80ffffff);
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 0x54, 0x80ffffff);
    return;
  }
  if (0 < iVar1) {
    if (iVar1 < 3) {
      pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
      uVar3 = (u32)(0x80ffffff);
      if (((u8)pcVar2[0x20c] & 4) == 0) {
        uVar3 = (u32)(0x40ffffff);
      }
      ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 0x53, (u32)(uVar3));
      ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 0x54, 0x80ffffff);
      return;
    }
    if (iVar1 == 3) {
      ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 0x53, 0x80ffffff);
      ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 0x54, 0x40ffffff);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; void FUN_18014a690(); void FUN_180182ce0(); void FUN_1804085a0(); }
// FUNCTION: MAIN 0x180148210
extern "C" void FUN_180148210(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  u8 *pcVar2;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (((u8)pcVar2[0x20c] & 4) != 0) {
    d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x4a));
    local_18 = (u64)((*(u64*)ext::DAT_180b6ad20) & local_28);
    local_10 = (u64)((*(u64*)ext::DAT_180b6ad28) & local_20);
    bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
    if (bVar1) {
      ((u64(*)(s64, u32))ext::FUN_18014a690)((s64)(*(s64 *)(param_1 + 0x10)), 3);
    }
  }
  ((u64(*)(s64, u8, u8))ext::FUN_1804085a0)((s64)(param_1), 4, 7);
  return;
}

namespace ext { extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; void FUN_18014a690(); void FUN_1804085a0(); }
// FUNCTION: MAIN 0x180148290
extern "C" void FUN_180148290(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x4a));
  local_18 = (u64)((*(u64*)ext::DAT_180b6ad20) & local_28);
  local_10 = (u64)((*(u64*)ext::DAT_180b6ad28) & local_20);
  bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
  if (bVar1) {
    ((u64(*)(s64, u32))ext::FUN_18014a690)((s64)(*(s64 *)(param_1 + 0x10)), 0);
  }
  ((u64(*)(s64, u8, u8))ext::FUN_1804085a0)((s64)(param_1), 4, 0xe);
  return;
}

namespace ext { extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; void FUN_18014a690(); void FUN_180182ce0(); void FUN_1804085a0(); }
// FUNCTION: MAIN 0x180148300
extern "C" void FUN_180148300(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  u8 *pcVar2;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (((u8)pcVar2[0x20c] & 4) != 0) {
    d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x4a));
    local_18 = (u64)((*(u64*)ext::DAT_180b6ad20) & local_28);
    local_10 = (u64)((*(u64*)ext::DAT_180b6ad28) & local_20);
    bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
    if (bVar1) {
      ((u64(*)(s64, u32))ext::FUN_18014a690)((s64)(*(s64 *)(param_1 + 0x10)), 4);
    }
  }
  ((u64(*)(s64, u8, u8))ext::FUN_1804085a0)((s64)(param_1), 4, 0xb);
  return;
}

namespace ext { void FUN_180148150(); void FUN_180182ce0(); void FUN_1801b4a00(); void FUN_1801b5360(); void FUN_1801b6b50(); void FUN_1804085a0(); void FUN_18040b1e0(); void FUN_18040b380(); void FUN_18040b3a0(); }
// FUNCTION: MAIN 0x180148580
extern "C" void FUN_180148580(s64 *param_1)
{
  u8 *pcVar1;
  s64 lVar2;
  bool bVar3;
  *(u32 *)(param_1 + 10) = 0;
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)(param_1 + 3));
  pcVar1 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (*(short *)(pcVar1 + 0x20c) == 6 || *(short *)(pcVar1 + 0x20c) == 5) {
    *(u8 *)(param_1 + 0x11) = 0;
  }
  else {
    *(u8 *)(param_1 + 0x11) = 1;
  }
  *(u32 *)(param_1 + 0x12) = 0;
  ((u64(*)(s64, u64, char))ext::FUN_18040b1e0)((s64)((s64)param_1), (u64)(*(u64 *)(param_1[2] + 0xa70)), '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x29, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x60, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x62, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 100, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x33, '\x01');
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 3), 0x62));
  *(u32 *)((s64)param_1 + 0x8c) = *(u32 *)(lVar2 + 0x38);
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x50, '\x01');
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)((s64)(param_1 + 3)), 0x54, 0x80ffffff);
  ((u64(*)(s64))ext::FUN_180148150)((s64)((s64)param_1));
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x41, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x40, '\x01');
  bVar3 = (bool)((char)param_1[0x11] == '\0');
  if (bVar3) {
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 8, '\0');
  }
  else {
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 8, '\x01');
  }
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x10, (char)(!bVar3));
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 4, '\x01');
  ((u64(*)(s64, u8, u8))ext::FUN_1804085a0)((s64)((s64)param_1), 4, 5);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x15, 0x2a4);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x16, 0x2a6);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x1b, 0x2a7);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x1d, 0x2a8);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x23, 0x292);
  bVar3 = (bool)((char)param_1[0x11] == '\0');
  if (bVar3) {
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x17, 0x2aa);
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 8, '\0');
  }
  else {
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x17, 0x2a9);
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 8, '\x01');
  }
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 9, (char)(bVar3));
  (**(code **)(*param_1 + 0x28))(param_1);
  return;
}
