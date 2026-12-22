#include "auto/d2auto.h"
#include "game/layout/cKakejiku.h"
// Readable source of cKakejiku: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18049f850(); }
// FUNCTION: MAIN 0x18049f8c0
extern "C" u64 FUN_18049f8c0(layout::cKakejiku *self, u64 param_2)
{
  ((u64(*)(layout::cKakejiku *))ext::FUN_18049f850)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x10c0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18049fb00(); }
// FUNCTION: MAIN 0x18049fab0
extern "C" void FUN_18049fab0(layout::cKakejiku *self)
{
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    if (self->m_e34 < 2) {
      ((u64(*)(s64))ext::FUN_18049fb00)((s64)(((s64)self)));
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return;
  }
  return;
}
