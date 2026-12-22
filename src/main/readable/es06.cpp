#include "auto/d2auto.h"
#include "game/layout/es06.h"
// Readable source of es06: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 FUN_180354d60(layout::es06 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807a8bd8[]; extern u8 DAT_180af7574[]; void FUN_18020cf90(); void FUN_1802115d0(); void FUN_1803de3a0(); void FUN_1803de560(); }
// FUNCTION: MAIN 0x18035e040
extern "C" u8 FUN_18035e040(layout::es06 *self)
{
  u64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  xo_RAX = (u64)(((u64(*)(s64))ext::FUN_1802115d0)((s64)(((s64)self))));
  if ((char)xo_RAX == '\0') {
    return (u8)(xo_RAX);
  }
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
  ((u64(*)(s64, u64))ext::FUN_1803de560)((s64)(xo_RAX_00), (u64)(CONCAT44((*(u32*)ext::DAT_1807a8bd8),(*(u32*)ext::DAT_180af7574))));
  self->m_d77 = 0xff;
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
  ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(xo_RAX_01), 2, 1);
  ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(xo_RAX_01), 5, 1);
  return (u8)((1));
}
