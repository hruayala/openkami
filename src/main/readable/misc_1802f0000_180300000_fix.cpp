#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1802f0000_180300000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a0bac[]; extern u8 DAT_180b205c0[]; void FUN_180166f40(); void FUN_180170830(); void FUN_1801b9640(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1802fe370
extern "C" u8 FUN_1802fe370(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  u32 uVar3;
  d2cVec local_18;
  if (*(char *)(param_1 + 0x1081) != '\0') {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(*(float *)(lVar2 + 0x80)), (float)(*(float *)(lVar2 + 0x84)), (float)(*(float *)(lVar2 + 0x88)), (float)(1.0f));
    cVar1 = (char)(((u8(*)(s64, u64))ext::FUN_1801b9640)((s64)(param_1 + 0x1088), (u64)(&local_18)));
    if (cVar1 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)((u32)(*(u32 *)(((u8 *)ext::DAT_1807a0bac) + (u64)*(u32 *)(param_1 + 0xe38) * 0x20)));
      goto LAB_1802fe3eb;
    }
  }
  uVar3 = (u32)(*(u32 *)(((u8 *)ext::DAT_1807a0bac) + (u64)*(u32 *)(param_1 + 0xe38) * 0x20) & 0xffff);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                ((u64)(uVar3 >> 5) +
                (u64)
                (*(u32 *)(((u8 *)ext::DAT_1807a0bac) + (u64)*(u32 *)(param_1 + 0xe38) * 0x20) >> 0x10) *
                8) * 4) & 0x80000000U >> ((u8)uVar3 & 0x1f)) == 0) {
    return (u8)((*(u64*)ext::DAT_180b205c0) & 0xffffffffffffff00);
  }
LAB_1802fe3eb:
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1118), 1);
  *(u8 *)(param_1 + 0x11a8) = 0;
  return (u8)((1));
}
