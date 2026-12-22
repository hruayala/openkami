#include "auto/d2auto.h"
#include "game/layout/gt1c_p1.h"
// Readable source of gt1c: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020c9d0(s64); s64 FUN_18020cf90(s64, int); void FUN_180212140(s64, char); void FUN_1802da050(); s64 *FUN_1802da050(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }
// FUNCTION: MAIN 0x1802fb7a0
extern "C" void FUN_1802fb7a0(layout::gt1c *self)
{
  s64 xo_RAX;
  ext::FUN_180212140((s64)(((s64)self)), 4);
  ext::FUN_18020c9d0((s64)(((s64)self)));
  xo_RAX = (s64)(ext::FUN_18020cf90((s64)(((s64)self)), 1));
  *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3a0) & 0x400000) == 0) {
    ((s64 *(*)(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x91d, (u64)(self->m_a8), (s64)(((s64)self) + 0xb0), 0, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
  }
  else {
    self->m_e34 = 2;
  }
  self->m_d72 = 0x5dc;
  return;
}
