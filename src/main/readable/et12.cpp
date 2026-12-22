#include "auto/d2auto.h"
#include "game/layout/et12.h"
// Readable source of et12: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806841b8[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_1802e6be0(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18020d770(); }
// FUNCTION: MAIN 0x1802e6c20
extern "C" u64 FUN_1802e6c20(layout::et12 *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    self->m_e34 = 0;
    return (u64)(1);
  }
  return (u64)(0);
}
