#include "auto/d2auto.h"
// Readable source of cMcBoot: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6acc8[]; void FUN_1801bfb80(); void FUN_1801c1620(); void FUN_1801c7150(); }
// FUNCTION: MAIN 0x1805fe540
extern "C" u8 FUN_1805fe540(s64 param_1)
{
  char cVar1;
  *(u8 *)(param_1 + 0x20c) = 0;
  cVar1 = (char)(((u8(*)(s64))ext::FUN_1801bfb80)((s64)(param_1)));
  if (cVar1 != '\0') {
    *(u32 *)(param_1 + 0x90) = *(u32 *)(param_1 + 0x90) | 0x1000000;
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0xfffffffe);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0xfffffffd);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc8), 0xdfffffff);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc8), 0xffffbfff);
    (*(u8*)ext::DAT_180b6ac45) = 1;
    ((u64(*)(s64, u64, char))ext::FUN_1801c7150)((s64)(param_1), (u64)("id/idsavecore.idd"), 0);
    ((u64(*)(s64, u32, u32))ext::FUN_1801c1620)((s64)(param_1), 0, 0);
    *(u8 *)(param_1 + 0x280) = 0;
    return (u8)(1);
  }
  return (u8)(0);
}
