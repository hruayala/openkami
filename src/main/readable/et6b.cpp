#include "auto/d2auto.h"
#include "game/layout/et6b.h"
// Readable source of et6b: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020d770(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802f28d0
extern "C" u8 FUN_1802f28d0(layout::et6b *self)
{
  u32 *puVar1;
  u64 uVar2;
  puVar1 = (u32 *)(self->m_e80);
  uVar2 = (u64)(((u64(*)(s64, s64, u32 *, u8))ext::FUN_18020d770)((s64)(((s64)self)), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u32 *)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if ((int)uVar2 != 0) {
    puVar1 = (u32 *)(self->m_e80);
    self->m_e34 = 0;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    return (u8)((1));
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}
