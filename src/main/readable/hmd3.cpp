#include "auto/d2auto.h"
#include "game/layout/hmd3.h"
// Readable source of hmd3: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180302210(); void FUN_180302c60(); }
// FUNCTION: MAIN 0x180339470
extern "C" void FUN_180339470(layout::hmd3 *self)
{
  u64 uVar1;
  if (self->m_1225 != '\b') {
    ((u8(*)())ext::FUN_180302c60)();
    return;
  }
  uVar1 = (u64)(((s64(*)(s64 *, u64))ext::FUN_180302210)((s64 *)(((s64 *)self)), 1));
  if ((char)uVar1 == '\0') {
    return;
  }
  (**(code **)(self->m_00 + 200))(((s64 *)self),0x1a);
  return;
}

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x1803394c0
extern "C" void FUN_1803394c0(layout::hmd3 *self)
{
  ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(((s64 *)self)), 4, 5);
  (**(code **)(self->m_00 + 0x98))(((s64 *)self),8);
  (**(code **)(self->m_00 + 0xd8))(((s64 *)self),4);
  self->m_12c0 = 1;
  return;
}

namespace ext { void FUN_180306070(); void FUN_180306d80(); }
// FUNCTION: MAIN 0x180339500
extern "C" void FUN_180339500(layout::hmd3 *self)
{
  if ((int)self->m_1258 != 0x100) {
    ((u64(*)())ext::FUN_180306070)();
    return;
  }
  ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(((s64 *)self)), 4, 5);
  (**(code **)(self->m_00 + 0x98))(((s64 *)self),8);
  (**(code **)(self->m_00 + 0xd8))(((s64 *)self),4);
  self->m_12c0 = 1;
  return;
}
