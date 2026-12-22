#include "auto/d2auto.h"
#include "game/layout/hm8e.h"
// Readable source of hm8e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801989f0(); void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ea10(); }
// FUNCTION: MAIN 0x180333660
extern "C" void FUN_180333660(layout::hm8e *self)
{
  ((u64(*)(layout::hm8e *))ext::FUN_180300080)(self);
  ((u64(*)(s64, float, char))ext::FUN_18030ea10)((s64)(((s64)self)), 0.800000011920929f, 0);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(((s64)self)), 0x436);
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x436, 1, (u64)(((s64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  self->m_1311 = 0;
  return;
}

namespace ext { void FUN_1803336c0(); }
// FUNCTION: MAIN 0x1803337d0
extern "C" u8 FUN_1803337d0(s64 param_1)
{
  u8 uVar1;
  if (*(char *)(param_1 + 0x1225) == '\a') {
    uVar1 = (u8)(((s64(*)(s64))ext::FUN_1803336c0)(param_1));
    return (u8)(uVar1);
  }
  return (u8)(0);
}

// FUNCTION: MAIN 0x1803338c0
extern "C" u64 FUN_1803338c0(s64 param_1)
{
  return (u64)(*(u64 *)(*(s64 *)(param_1 + 0x1188) + 0x50) >> 0x3d & 0xffffffffffffff01);
}

namespace ext { void FUN_18030f340(); }
// FUNCTION: MAIN 0x180333af0
extern "C" void FUN_180333af0(layout::hm8e *self, char param_2)
{
  u64 uVar1;
  uVar1 = (u64)(7);
  if (param_2 == '\x01') {
    uVar1 = (u64)(1);
  }
  ((u64(*)(s64, u8))ext::FUN_18030f340)((s64)(((u64)self)), (u8)(uVar1));
  return;
}
