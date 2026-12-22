#include "auto/d2auto.h"
#include "game/layout/hmc0.h"
// Readable source of hmc0: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180335ed0(); }
extern "C" void FUN_180335fe0(layout::hmc0 *self);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18030f340(); }
// FUNCTION: MAIN 0x180336000
extern "C" void FUN_180336000(layout::hmc0 *self, char param_2)
{
  u64 uVar1;
  uVar1 = (u64)(2);
  if (param_2 == '\x01') {
    uVar1 = (u64)(1);
  }
  ((u64(*)(s64, u8))ext::FUN_18030f340)((s64)(((u64)self)), (u8)(uVar1));
  return;
}
