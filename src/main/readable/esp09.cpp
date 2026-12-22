#include "auto/d2auto.h"
// Readable source of esp09: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806765c0[]; void FUN_18018d400(); void FUN_1801be100(); }
// FUNCTION: MAIN 0x18019fd00
extern "C" u64 * FUN_18019fd00(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806765c0);
  if ((void *)param_1[0x5a] != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x5a]));
  }
  if ((void *)param_1[0x5b] != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x5b]));
  }
  if ((void *)param_1[0x5c] != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x5c]));
  }
  ((u64(*)(u64 *))ext::FUN_18018d400)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x300, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1809a7c40[]; void FUN_1801bb200(); void FUN_1801bb2b0(); }
// FUNCTION: MAIN 0x18019fd90
extern "C" void FUN_18019fd90(s64 param_1, s64 param_2, u8 *param_3, int param_4)
{
  int iVar1;
  float fVar2;
  iVar1 = (int)(*(int *)(param_1 + 0x2f8));
  fVar2 = (float)((float)(param_4 % iVar1) / (float)iVar1);
  if (param_4 / iVar1 == 0) {
    ((u64(*)(u32 *, u32 *))ext::FUN_1801bb2b0)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809a7c40)), (u32 *)((u32 *)param_2));
  }
  else {
    ((u64(*)(u32 *, u32 *))ext::FUN_1801bb2b0)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809a7c40)), (u32 *)((u32 *)((u64)(param_4 / iVar1 - 1) * 0x10 + param_2)));
    fVar2 = (float)(fVar2 + 1.0f);
  }
  ((u64(*)(u64, u64, float))ext::FUN_1801bb200)((u64)((u8 *)&(*(u64*)ext::DAT_1809a7c40)), (u64)(param_3), (float)(fVar2));
  return;
}
