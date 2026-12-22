#include "auto/d2auto.h"
#include "game/layout/es64.h"
// Readable source of es64: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 FUN_180355cc0(layout::es64 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_180360dc0(); }
// FUNCTION: MAIN 0x180360d10
extern "C" void FUN_180360d10(layout::es64 *self)
{
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    if (self->m_e34 == '\x04') {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    else if (self->m_e34 == '\x05') {
      (**(code **)(self->m_00 + 0x78))(((s64 *)self));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64 *)self) + 0x206)), (u64)((u8 *)self->m_a8));
    ((u64(*)(s64))ext::FUN_180360dc0)((s64)((s64)((s64 *)self)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  return;
}
