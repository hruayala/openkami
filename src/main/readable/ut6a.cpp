#include "auto/d2auto.h"
#include "game/layout/ut6a.h"
// Readable source of ut6a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b58b0[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_1804f2f00(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18020d6f0(); }
// FUNCTION: MAIN 0x1804f2f40
extern "C" u32 FUN_1804f2f40(layout::ut6a *self)
{
  int iVar1;
  iVar1 = (int)(((u64(*)(u64, u64, u8, char))ext::FUN_18020d6f0)((u64)(((s64)self)), (u64)(self->m_e80), 0, 0));
  if (iVar1 != 0) {
    self->m_e34 = 0;
    return (u32)(1);
  }
  return (u32)(0);
}
