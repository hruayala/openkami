#include "auto/d2auto.h"
#include "game/layout/hm1b.h"
// Readable source of hm1b: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18031f590(); }
// FUNCTION: MAIN 0x18031f650
extern "C" void FUN_18031f650(layout::hm1b *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(layout::hm1b *))ext::FUN_18031f590)(self);
    return;
  }
  return;
}

namespace ext { void FUN_1801be100(); void FUN_1803590c0(); }
// FUNCTION: MAIN 0x18034e620
extern "C" u64 FUN_18034e620(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1803590c0)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1590);
  }
  return (u64)(param_1);
}
