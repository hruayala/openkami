#include "auto/d2auto.h"
#include "game/layout/et31.h"
// Readable source of et31: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020d770(); }
// FUNCTION: MAIN 0x1802eb540
extern "C" u64 FUN_1802eb540(layout::et31 *self)
{
  u32 *puVar1;
  u64 uVar2;
  puVar1 = (u32 *)(self->m_e80);
  uVar2 = (u64)(((u64(*)(s64, s64, u32 *, u8))ext::FUN_18020d770)((s64)(((s64)self)), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u32 *)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if ((int)uVar2 == 0) {
    return (u64)(uVar2);
  }
  self->m_d84 = 3;
  self->m_d70 = 5;
  return (u64)(1);
}

namespace ext { void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 FUN_180346210(layout::et31 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main
