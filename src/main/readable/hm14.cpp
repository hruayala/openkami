#include "auto/d2auto.h"
#include "game/layout/hm14.h"
// Readable source of hm14: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180306ad0(); }
// FUNCTION: MAIN 0x18031d990
extern "C" void FUN_18031d990(layout::hm14 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(s64 *, u32))ext::FUN_180306ad0)((s64 *)(((s64)self)), 0x80);
    return;
  }
  return;
}

namespace ext { void FUN_1801be100(); void FUN_180359050(); }
// FUNCTION: MAIN 0x1803495c0
extern "C" u64 FUN_1803495c0(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_180359050)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1590);
  }
  return (u64)(param_1);
}
