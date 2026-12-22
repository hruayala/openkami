#include "auto/d2auto.h"
#include "game/layout/ut28.h"
// Readable source of ut28: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b6a38[]; void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x180516f50
extern "C" u64 * FUN_180516f50(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806b6a38);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20f)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10a0, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_180517200(); }
// FUNCTION: MAIN 0x180517160
extern "C" void FUN_180517160(layout::ut28 *self)
{
  *(u32 *)(self->m_1090 + 0x1070) = 0x43020000;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    self->m_d40 = self->m_d40 | 0x802000;
    if ((char)self->m_e72 < '\0') {
      *(u32 *)(((s64)self) + 0xe34) = 2;
      self->m_e72 = self->m_e72 & 0xff7f;
    }
    if ((self->m_e34 != '\x01') && (self->m_e34 == '\x02')) {
      ((u64(*)(s64))ext::FUN_180517200)((s64)(((s64)self)));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1030)), (u64)(self->m_a8));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return;
  }
  return;
}
