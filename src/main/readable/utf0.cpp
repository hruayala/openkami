#include "auto/d2auto.h"
#include "game/layout/utf0.h"
// Readable source of utf0: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1805a8230(); }
// FUNCTION: MAIN 0x1805a82c0
extern "C" u64 FUN_1805a82c0(layout::utf0 *self, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(layout::utf0 *, u64, u64, u64))ext::FUN_1805a8230)(self, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1170);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_1803f3360(); void FUN_1805a8690(); }
// FUNCTION: MAIN 0x1805a8350
extern "C" void FUN_1805a8350(layout::utf0 *self)
{
  char xo_AL;
  s64 lVar1;
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) &&
     (((*(u8*)ext::DAT_180b66360) != '\x02' || (D2Bit((*(u32*)ext::DAT_180b6b2ac), 1))))) {
    ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)(((s64)self)), (short)(self->m_d70), 0x1e, 0x3c);
  }
  else {
    self->m_d78 = 0xff;
  }
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) && ((self->m_d40 & 0x80000) == 0)) {
    if (!D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d)) {
      lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      xo_AL = (char)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(lVar1), 0x60b));
      if (xo_AL == '\0') {
        self->m_d40 = self->m_d40 & 0xfffffffd;
        if (self->m_e34 == '\x01') {
          ((u64(*)(s64))ext::FUN_1805a8690)((s64)(((s64)self)));
        }
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1030)), (u64)(self->m_a8));
        ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
        return;
      }
    }
    self->m_d40 = self->m_d40 | 2;
  }
  return;
}
