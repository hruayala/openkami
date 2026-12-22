#include "auto/d2auto.h"
#include "game/layout/cDogLikeHm.h"
// Readable source of cDogLikeHm: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1804841b0(); }
extern "C" u64 FUN_180484230(layout::cDogLikeHm *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1804849a0
extern "C" void FUN_1804849a0(s64 *param_1)
{
  u16 uVar1;
  uVar1 = (u16)((**(code **)(*param_1 + 0x60))(param_1));
  if ((uVar1 != 900) && (2 < uVar1 - 0x387)) {
    *(u32 *)(param_1 + 0x18) = 0x3fa00000;
    *(u32 *)((s64)param_1 + 0xc4) = 0x3fa00000;
    *(u32 *)(param_1 + 0x19) = 0x3fa00000;
    *(u32 *)((s64)param_1 + 0xe34) = 1;
    return;
  }
  *(u32 *)(param_1 + 0x18) = 0x3fd33333;
  *(u32 *)((s64)param_1 + 0xc4) = 0x3fd33333;
  *(u32 *)(param_1 + 0x19) = 0x3fd33333;
  *(u32 *)((s64)param_1 + 0xe34) = 1;
  return;
}
