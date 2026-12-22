#include "auto/d2auto.h"
#include "game/layout/em60.h"
// Readable source of em60: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1802a8500(); }
// FUNCTION: MAIN 0x1802a85f0
extern "C" u64 FUN_1802a85f0(layout::em60 *self, u64 param_2)
{
  ((u64(*)(layout::em60 *))ext::FUN_1802a8500)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x2280);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1808909c0[]; void FUN_1801674c0(); void FUN_1801695a0(); void FUN_18019c730(); void FUN_180238840(); void FUN_180238f20(); void FUN_180239080(); void FUN_180239b40(); void FUN_1802b4120(); void FUN_1802b4400(); void FUN_1802b53c0(); void FUN_1802dbac0(); void FUN_1803ce0d0(); }
extern "C" void FUN_1802a8820(s64 *param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180799b50[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_180239770(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1802b3ff0
extern "C" void FUN_1802b3ff0(layout::em60 *self, u64 param_2, u64 param_3, u64 param_4)
{
  u64 *puVar1;
  s64 lVar2;
  ((u64(*)(s64, u32, u64, u64))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0xb8, param_3, param_4);
  if ((self->m_e88 == 0x260) && (self->m_15c8 != (s64 *)0x0))
  {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(self->m_15c8));
  }
  puVar1 = (u64 *)((u64 *)(((s64)self) + 0x16c8));
  lVar2 = (s64)(0x10);
  do {
    ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(puVar1 + 2)));
    if ((s64 *)*puVar1 != (s64 *)0x0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)*puVar1));
    }
    puVar1 = (u64 *)(puVar1 + 0x18);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x15e8));
  ((u64(*)())ext::FUN_180239770)();
  return;
}
