#include "auto/d2auto.h"
#include "game/layout/gtfd.h"
// Readable source of gtfd: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180686fa0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_1802f8d40(); }
// FUNCTION: MAIN 0x1802fd480
extern "C" u64 * FUN_1802fd480(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_180686fa0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x210));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_1802f8d40)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1807a0b88[]; void FUN_180167110(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802fd500
extern "C" u8 FUN_1802fd500(layout::gtfd *self)
{
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
  *(u32 *)(((s64)self) + 0xe34) = 0;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1080)), (u8)((((u8 *)ext::DAT_1807a0b88))[(u64)self->m_e38 * 8]), 0x800000, 0, 0, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  self->m_1093 = 0;
  return (u8)((1));
}

namespace ext { extern u8 DAT_1807a0b8c[]; extern u8 DAT_180af7698[]; void FUN_180166f40(); void FUN_180170830(); void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x1802fd580
extern "C" void FUN_1802fd580(layout::gtfd *self)
{
  switch (self->m_e34) {
  case '\0':
    if ((*(char *)&self->m_1093) != '\x01') goto LAB_1802fd5e7;
    self->m_e34 += 1;
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return;
    break;
  }
  ((u64(*)(u32))ext::FUN_180170830)((u32)(*(u32 *)(((u8 *)ext::DAT_1807a0b8c) + (u64)self->m_e38 * 8)));
  (*(u32*)ext::DAT_180af7698) = 10;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1080), 0);
  (*(char *)&self->m_e34) = (*(char *)&self->m_e34) + '\x01';
LAB_1802fd5e7:
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  return;
}
