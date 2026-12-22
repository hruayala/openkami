#include "auto/d2auto.h"
#include "game/layout/et10.h"
// Readable source of et10: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180684128[]; void FUN_180166ed0(); void FUN_1801679c0(); void FUN_1801be100(); }
// FUNCTION: MAIN 0x1802e60c0
extern "C" u64 * FUN_1802e60c0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180684128);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_1801679c0)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18020d770(); }
// FUNCTION: MAIN 0x1802e6110
extern "C" u64 FUN_1802e6110(layout::et10 *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    self->m_e34 = 1;
    return (u64)(1);
  }
  return (u64)(0);
}
