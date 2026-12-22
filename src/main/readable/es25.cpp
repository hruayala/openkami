#include "auto/d2auto.h"
#include "game/layout/es25.h"
// Readable source of es25: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 FUN_1803497e0(layout::es25 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18020f830(); void FUN_1802117f0(); void FUN_1803e7e70(); void FUN_1803e8350(); }
// FUNCTION: MAIN 0x18035f940
extern "C" void FUN_18035f940(layout::es25 *self)
{
  ((u64(*)(s64 *))ext::FUN_1802117f0)((s64 *)(((s64 *)self)));
  if ((self->m_d40 & 2) == 0) {
    ((u64(*)(s64, u32))ext::FUN_18020f830)((s64)((s64)((s64 *)self)), 0);
    ((u64(*)(s64, u8))ext::FUN_1803e8350)((s64)((s64)(((s64 *)self) + 0x20e)), (u8)((u8)(s64)
                        ((float)self->m_d78 * 0.003921569f *
                         self->m_d2c *
                         (float)self->m_d7a * 0.003921569f *
                         (float)self->m_d79 * 0.003921569f * 255.0f)));
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(((s64 *)self) + 0x20e)), (u64)((u8 *)(((s64 *)self) + 10)), (float *)((float *)0x0), (s64)((s64)(((s64 *)self) + 0x1fc)), d2_fbits(self->m_e50 + 0.5f), (int)((int)(short)self->m_d70), (float)(self->m_c8));
  }
  return;
}
