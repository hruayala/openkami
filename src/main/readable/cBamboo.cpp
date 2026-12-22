#include "auto/d2auto.h"
// Readable source of cBamboo: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180679ee8[]; extern u8 DAT_180799b50[]; void FUN_180134f50(); void FUN_180167110(); void FUN_180167240(); void FUN_1801989f0(); void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_180212140(); void FUN_1803de3a0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804ff940
extern "C" void FUN_1804ff940(s64 *param_1)
{
  int iVar1;
  s64 lVar2;
  u64 uVar3;
  s64 xo_RAX;
  u32 uVar4;
  D2Buf<0x80> local_88_b; u8 *const local_88 = (u8 *)local_88_b.w;   // the FUN_180134f50 block (0x80 bytes)
  u32 &local_40 = *(u32 *)(local_88 + 0x48);
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)((s64)param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 0x800000;
  *(u16 *)(param_1 + 0x21b) = 0;
  *(u8 *)((s64)param_1 + 0x10db) = 0;
  *(u16 *)((s64)param_1 + 0xe35) = 0x1200;
  lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar2), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x20e)), 10, 0x200000, 0, 0, 0, (u64)(param_1 + 10), (u64)(param_1));
  uVar4 = (u32)(0);
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)((s64)(param_1 + 0x20e)), 0, 200, 0, 0);
  param_1[0x216] = 7;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x817) {
    uVar3 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180672110)), 0));
    ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x22f, (u64)(uVar3));
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
    local_40 = (u32)(0x10);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x22f, 1, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(uVar4,10)), 0xffffffffffffffff);
  }
  else if (iVar1 == 0x81c) {
    uVar3 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180672110)), 0));
    ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x234, (u64)(uVar3));
  }
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(xo_RAX), 1, 1);
  return;
}
