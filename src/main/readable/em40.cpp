#include "auto/d2auto.h"
#include "game/layout/em40.h"
// Readable source of em40: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801baf70(); void FUN_18020d770(); }
// FUNCTION: MAIN 0x180287780
extern "C" u64 FUN_180287780(layout::em40 *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(((s64)self) + 0x1070), (u64)(((s64)self)), 0xd, 2.0f);
    ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(((s64)self) + 0x1110), (u64)(((s64)self)), 0xe, 2.0f);
    ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(((s64)self) + 0x11b0), (u64)(((s64)self)), 0xf, 2.0f);
    self->m_1250 = 0;
    self->m_e34 = 1;
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180354e50
extern "C" s64 FUN_180354e50(layout::em40 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x11b0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1110));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1070));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1260);
  }
  return (s64)(((s64)self));
}
