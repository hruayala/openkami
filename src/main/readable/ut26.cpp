#include "auto/d2auto.h"
#include "game/layout/ut26.h"
// Readable source of ut26: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b5828[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1804f2ab0
extern "C" u64 * FUN_1804f2ab0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b5828);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18020d770(); }
// FUNCTION: MAIN 0x1804f2b00
extern "C" u32 FUN_1804f2b00(layout::ut26 *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 == 0) {
    return (u32)(0);
  }
  self->m_d40 = self->m_d40 | 0x800000;
  return (u32)(1);
}
