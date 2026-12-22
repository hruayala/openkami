#include "auto/d2auto.h"
// Readable source of cNode: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x18018c740
extern "C" int FUN_18018c740(s64 param_1)
{
  s64 lVar1;
  int iVar2;
  if (*(s64 *)(param_1 + 0x20) != 0) {
    iVar2 = (int)(1);
    for (lVar1 = *(s64 *)(*(s64 *)(param_1 + 0x20) + 0x30); lVar1 != 0;
        lVar1 = *(s64 *)(lVar1 + 0x30)) {
      iVar2 = (int)(iVar2 + 1);
    }
    return (int)(iVar2);
  }
  return (int)(0);
}

namespace ext { void FUN_1801bce70(); }
// FUNCTION: MAIN 0x18018c7c0
extern "C" s64 FUN_18018c7c0(s64 param_1)
{
  if (*(char *)(param_1 + 0x3a) == '\0') {
    ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)(param_1 + 0x70), (u32 *)(param_1 + 0x60), (u64)(param_1 + 0x50), (u64)(param_1 + 0x40), (u8)(*(u8 *)(param_1 + 0x39)));
    *(u8 *)(param_1 + 0x3a) = 1;
    return (s64)(param_1 + 0x70);
  }
  return (s64)(param_1 + 0x70);
}
