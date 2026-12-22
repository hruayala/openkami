#include "auto/d2auto.h"
#include "game/layout/hm1e.h"
// Readable source of hm1e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180302210(); }
// FUNCTION: MAIN 0x18031f9b0
extern "C" s64 FUN_18031f9b0(s64 param_1)
{
  u64 uVar1;
  switch(*(char *)(param_1 + 0x1234)) {
  default:
    return (s64)((u64)(u64)(*(char *)(param_1 + 0x1234) >> 7) << 8);
  case '\x01':
  case '\x02':
  case '\x03':
  case '\x04':
  case '\x06':
  case '\a':
  case '\b':
  case '\t':
  case '\n':
  case '\v':
  case '\f':
  case '\r':
  case '\x0e':
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x12':
  case '\x13':
  case '\x14':
  case '\x15':
  case '\x16':
  case '\x17':
  case '\x18':
  case '\x19':
  case '\x1a':
  case '\x1b':
  case '\x1c':
  case '\x1d':
  case '\x1e':
  case '\x1f':
    uVar1 = (u64)(((s64(*)(s64 *, u64))ext::FUN_180302210)((s64 *)(param_1), 0));
    return (s64)(uVar1);
  }
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18034fa70
extern "C" s64 FUN_18034fa70(layout::hm1e *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x13b0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1310));
  self->m_11c0 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1190)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1120));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1450);
  }
  return (s64)(((s64)self));
}
