#include "auto/d2auto.h"
#include "game/layout/cScrGear.h"
// Readable source of cScrGear: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b40b8[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_1804a71f0(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1804a73f0(); }
// FUNCTION: MAIN 0x1804a7250
extern "C" void FUN_1804a7250(layout::cScrGear *self)
{
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) && ((self->m_d40 & 0x80000) == 0)) {
    if (self->m_e34 < 2) {
      ((u64(*)(s64))ext::FUN_1804a73f0)((s64)(((s64)self)));
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(((s64)self) + 0xd20)), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    return;
  }
  return;
}

namespace ext { void FUN_1801b17f0(); void FUN_18020cf90(); void FUN_180212140(); void FUN_1803ddf80(); }
extern "C" void FUN_1804a72b0(layout::cScrGear *self);  // lifted (src/main/lifted); hand-written: src/candidates/main
