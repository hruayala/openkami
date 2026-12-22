#include "auto/d2auto.h"
// Readable source of cOptionControllerSettingPC: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18079ba28[]; void FUN_180155900(); void FUN_1801b55a0(); }
// FUNCTION: MAIN 0x180155220
extern "C" u8 FUN_180155220(s64 param_1)
{
  u64 *puVar1;
  u8 *puVar2;
  s64 lVar3;
  *(u32 *)(param_1 + 0x50) = 0;
  if (*(char *)(param_1 + 0x9e) != '\0') {
    ((u64(*)(s64))ext::FUN_180155900)((s64)(param_1));
    *(u8 *)(param_1 + 0x9e) = 0;
  }
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x18));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
  lVar3 = (s64)((s64)*(int *)(param_1 + 8) * 0x10);
  *(u64 *)((*(u8 **)ext::DAT_18079ba28) + lVar3 + 8) = 0;
  *(u64 *)(puVar2 + lVar3) = 0;
  puVar1 = (u64 *)(*(u64 **)(param_1 + 0xa0));
  if (puVar1 != (u64 *)0x0) {
    lVar3 = (s64)((**(code **)*puVar1)(puVar1,1));
    *(u64 *)(param_1 + 0xa0) = 0;
  }
  return (u8)((1));
}
