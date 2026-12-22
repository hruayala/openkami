#include "auto/d2auto.h"
#include "game/layout/vt1c.h"
// Readable source of vt1c: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180363bf0(); }
extern "C" u64 FUN_180354d20(layout::vt1c *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18020aa10(); void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x180363de0
extern "C" void FUN_180363de0(layout::vt1c *self)
{
  s64 xo_RAX;
  u8 *pTVar1;
  s64 xo_RAX_00;
  switch (*(u8 *)(((s64)self) + 0xe36)) {
  case '\0':
    *(u8 *)(((s64)self) + 0xe36) = 1;
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 1));
    pTVar1 = (u8 *)((u8 *)((s64(*)(s64, u32))ext::FUN_18020aa10)((s64)(((s64)self)), 0xc));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)(pTVar1));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 4;
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 2));
    pTVar1 = (u8 *)((u8 *)((s64(*)(s64, u32))ext::FUN_18020aa10)((s64)(((s64)self)), 0xd));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_00), (u64)(pTVar1));
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 4;
    self->m_10b8 = self->m_10b8 & 0xfffffffffffffff7;
    self->m_1158 = self->m_1158 & 0xffffffef;
    break;
  case '\x01':
    break;
  default:
    return;
    break;
  }
  self->m_e34 = 1;
  return;
}
