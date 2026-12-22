#include "auto/d2auto.h"
#include "game/layout/es1e.h"
// Readable source of es1e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1803470b0
extern "C" s64 FUN_1803470b0(layout::es1e *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1230));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1190));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x10f0));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1070));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x12d0);
  }
  return (s64)(((s64)self));
}

namespace ext { void FUN_180166f40(); void FUN_1801ba350(); void FUN_18020cf90(); void FUN_18020f830(); void FUN_1802117f0(); void FUN_1803e7e70(); void FUN_1803e8350(); }
// FUNCTION: MAIN 0x18035e820
extern "C" void FUN_18035e820(layout::es1e *self)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  s64 xo_RAX_05;
  s64 xo_RAX_06;
  ((u64(*)(s64 *))ext::FUN_1802117f0)((s64 *)(((s64 *)self)));
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(((s64 *)self) + 0x21e)), (u64)((u8 *)0x0), (float)(0.0f));
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(((s64 *)self) + 0x232)), (u64)((u8 *)0x0), (float)(0.0f));
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(((s64 *)self) + 0x246)), (u64)((u8 *)0x0), (float)(0.0f));
  if ((self->m_10c0 & 7) != 0) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), 0));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffe;
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), 5));
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), 6));
    *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) & 0xfffffffe;
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), 7));
    *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) & 0xfffffffe;
    xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), 1));
    *(u32 *)(xo_RAX_03 + 0x70) = *(u32 *)(xo_RAX_03 + 0x70) | 1;
    xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), 2));
    *(u32 *)(xo_RAX_04 + 0x70) = *(u32 *)(xo_RAX_04 + 0x70) | 1;
    xo_RAX_05 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), 3));
    *(u32 *)(xo_RAX_05 + 0x70) = *(u32 *)(xo_RAX_05 + 0x70) | 1;
    xo_RAX_06 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), 4));
    *(u32 *)(xo_RAX_06 + 0x70) = *(u32 *)(xo_RAX_06 + 0x70) | 1;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64 *)self) + 0x20e), 0);
  }
  if ((self->m_d40 & 2) == 0) {
    ((u64(*)(s64, u32))ext::FUN_18020f830)((s64)((s64)((s64 *)self)), 0);
    ((u64(*)(s64, u8))ext::FUN_1803e8350)((s64)((s64)(((s64 *)self) + 0x21b)), (u8)((u8)(s64)
                        ((float)self->m_d78 * 0.003921569f *
                         self->m_d2c *
                         (float)self->m_d7a * 0.003921569f *
                         (float)self->m_d79 * 0.003921569f * 255.0f)));
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(((s64 *)self) + 0x21b)), (u64)((u8 *)(((s64 *)self) + 10)), (float *)((float *)0x0), (s64)((s64)(((s64 *)self) + 0x1fc)), d2_fbits(self->m_e50 + 0.5f), (int)((int)(short)self->m_d70), (float)(self->m_c8));
  }
  return;
}
