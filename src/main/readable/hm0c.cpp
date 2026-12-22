#include "auto/d2auto.h"
#include "game/layout/hm0c.h"
// Readable source of hm0c: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020cf90(); }
// FUNCTION: MAIN 0x18031c570
extern "C" void FUN_18031c570(layout::hm0c *self)
{
  u64 xo_RAX;
  u64 xo_RAX_00;
  xo_RAX = ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u64)self)), 0);
  xo_RAX_00 = ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u64)self)), 1);
  if (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2ac) + 3)) & 1) != 0) {
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
    return;
  }
  if ((*(u32 *)((*((u64*)ext::DAT_180b205c0) + 0x73c)) & 0x1000000) != 0) {
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
    return;
  }
  *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffe;
  *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
  return;
}

namespace ext { void FUN_18031c5f0(); void FUN_18031c680(); }
// FUNCTION: MAIN 0x18031c710
extern "C" void FUN_18031c710(layout::hm0c *self)
{
  switch ((int)self->m_1258) {
  case 0x100:
    ((u64(*)(s64 *))ext::FUN_18031c680)((s64 *)(((s64 *)self)));
    return;
    break;
  case 0x101:
    ((u64(*)(s64 *))ext::FUN_18031c5f0)((s64 *)(((s64 *)self)));
    return;
    break;
  }
  return;
}
