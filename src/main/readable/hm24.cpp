#include "auto/d2auto.h"
#include "game/layout/hm24.h"
// Readable source of hm24: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180306a90(); void FUN_18030f230(); }
// FUNCTION: MAIN 0x180321830
extern "C" void FUN_180321830(layout::hm24 *self)
{
  ((u64(*)(layout::hm24 *))ext::FUN_180306a90)(self);
  ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f230)((s64)(((u64)self)), 0x80, 0, 0.0f, 0.0f, 0);
  return;
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180321dc0
extern "C" void FUN_180321dc0(u64 param_1)
{
  ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x8b, 5, 0.0f, 0.0f, 0);
  return;
}
