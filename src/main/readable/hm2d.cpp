#include "auto/d2auto.h"
#include "game/layout/hm2d.h"
// Readable source of hm2d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180323f70(); }
// FUNCTION: MAIN 0x180324040
extern "C" u8 FUN_180324040(s64 param_1)
{
  u8 uVar1;
  if (*(char *)(param_1 + 0x1225) == '\a') {
    uVar1 = (u8)(((s64(*)(s64))ext::FUN_180323f70)(param_1));
    return (u8)(uVar1);
  }
  return (u8)(0);
}

namespace ext { void FUN_1803242c0(); void FUN_180324370(); }
// FUNCTION: MAIN 0x180324350
extern "C" void FUN_180324350(s64 *param_1)
{
  if (*(char *)((s64)param_1 + 0x1227) == '\x19') {
    ((u64(*)(s64 *))ext::FUN_1803242c0)((s64 *)(param_1));
    return;
  }
  if (*(char *)((s64)param_1 + 0x1227) == '\x1a') {
    ((u64(*)(s64 *))ext::FUN_180324370)((s64 *)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_1803243e0(); }
// FUNCTION: MAIN 0x1803244f0
extern "C" void FUN_1803244f0(layout::hm2d *self)
{
  if (self->m_1226 == '\x06') {
    ((u64(*)(layout::hm2d *))ext::FUN_1803243e0)(self);
    return;
  }
  return;
}
