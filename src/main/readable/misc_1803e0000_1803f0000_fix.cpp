#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1803e0000_1803f0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670680[]; extern u8 DAT_180670d90[]; void FUN_1803eb3c0(); }
// FUNCTION: MAIN 0x1803eb750
extern "C" void FUN_1803eb750(u8 *param_1, float param_2)
{
  D2Buf<80> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;
  ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)(local_58));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)(local_58), (u64)(param_1));
  ((void(*)(u8*, float))ext::FUN_1803eb3c0)(local_58, param_2);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803eeec0(); void FUN_1803ef0c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180481a10(); }
// NONMATCHING: Register allocation and zero-store encodings differ after correcting virtual return widths and the stack argument.
// FUNCTION: MAIN 0x1803ec4d0
extern "C" u8 FUN_1803ec4d0(s64 param_1)
{
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  s64 *plVar5;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if (*(s64 *)(param_1 + 0x80) != 0) {
    ((u64(*)(s64, u64, u64, u64, float, u32, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(*(s64 *)(param_1 + 0x80)), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  }
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar2 = (int)((**(int (**)(u8*, int))(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20, 1));
  if (-1 < iVar2) {
    uVar3 = (u32)((**(u32 (**)(u8*))(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
    plVar5 = (s64 *)((s64 *)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28)));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
    if (plVar5[3] != 0) {
      plVar5[3] = 0;
    }
    lVar4 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_1803eeec0)((u64)(((u64)ext::FUN_1803ef0c0)), (u64)(param_1), (int)(uVar3)));
    plVar5[3] = lVar4;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  return (u8)((1));
}
