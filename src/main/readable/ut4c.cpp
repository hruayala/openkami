#include "auto/d2auto.h"
#include "game/layout/ut4c.h"
// Readable source of ut4c: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ba558[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18057f960
extern "C" u64 * FUN_18057f960(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806ba558);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10e0, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180167110(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x18057fa60
extern "C" void FUN_18057fa60(layout::ut4c *self)
{
  s64 xo_RAX;
  self->m_e34 = 1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1070)), 0x14, 0x200000, 0, 5, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  self->m_10b0 = self->m_10b0 | 0x1000000;
  self->m_d72 = 0x5dc;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
  *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  return;
}
