#include "auto/d2auto.h"
#include "game/layout/ut2c.h"
// Readable source of ut2c: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18057b830(); }
extern "C" u64 FUN_18057b8b0(layout::ut2c *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18057ba60(); }
// FUNCTION: MAIN 0x18057b950
extern "C" void FUN_18057b950(layout::ut2c *self)
{
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) && (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0)) {
    if (self->m_e34 == '\x01') {
      ((u64(*)(s64))ext::FUN_18057ba60)((s64)(((s64)self)));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1030)), (u64)(self->m_a8));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return;
  }
  return;
}
