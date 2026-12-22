#include "auto/d2auto.h"
#include "game/layout/ut25.h"
// Readable source of ut25: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1804f15d0(); }
// FUNCTION: MAIN 0x1804f1650
extern "C" u64 FUN_1804f1650(layout::ut25 *self, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(layout::ut25 *, u64, u64, u64))ext::FUN_1804f15d0)(self, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1170);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_18020d770(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x1804f1750
extern "C" u32 FUN_1804f1750(layout::ut25 *self)
{
  u32 *puVar1;
  int iVar2;
  u64 uVar3;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 == 0) {
    return (u32)(0);
  }
  puVar1 = (u32 *)(self->m_e80);
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x23d, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x48 + (s64)puVar1) +
                (s64)puVar1));
  puVar1 = (u32 *)(self->m_e80);
  self->m_d40 = self->m_d40 | 0x800000;
  uVar3 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                        (s64)puVar1), (u64)(((s64)self) + 0x50), 0x402, (s64 *)(((s64)self)), (u64)(self->m_d90)));
  self->m_1078 = uVar3;
  return (u32)(1);
}
