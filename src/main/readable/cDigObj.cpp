#include "auto/d2auto.h"
#include "game/layout/cDigObj.h"
// Readable source of cDigObj: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18050dbb0(); }
// FUNCTION: MAIN 0x18050dc60
extern "C" u64 FUN_18050dc60(layout::cDigObj *self, u64 param_2)
{
  ((u64(*)(layout::cDigObj *))ext::FUN_18050dbb0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1140);
  }
  return (u64)(((u64)self));
}

// FUNCTION: MAIN 0x18050dca0
extern "C" u64 FUN_18050dca0(s64 *param_1)
{
  int iVar1;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 != 0x378) {
    return (u64)(0);
  }
  *(u32 *)(param_1 + 0x1c7) = 1;
  return (u64)(1);
}
