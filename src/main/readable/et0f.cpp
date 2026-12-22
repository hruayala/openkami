#include "auto/d2auto.h"
#include "game/layout/et0f.h"
// Readable source of et0f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1802e4820(); }
extern "C" u64 FUN_1802e4890(layout::et0f *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180167110(); void FUN_180167240(); void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020d6f0(); }
// FUNCTION: MAIN 0x1802e4940
extern "C" u64 FUN_1802e4940(layout::et0f *self)
{
  u64 uVar1;
  u64 uVar2;
  uVar1 = (u64)(((u64(*)(u64, u64, u8, char))ext::FUN_18020d6f0)((u64)(((s64)self)), (u64)(self->m_e80), 0, 0));
  if ((int)uVar1 != 0) {
    uVar2 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_180672110)), 0));
    ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x40a, (u64)(uVar2));
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(((s64)self) + 0x10c0), 0xf, 0x100000, 0, 0x16, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
    ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)(((s64)self) + 0x10c0), 0, 0x50, 0, 0);
    self->m_1100 = self->m_1100 | 0x101fff7;
    uVar1 = (u64)(uVar1 & 0xff);
  }
  return (u64)(uVar1);
}
