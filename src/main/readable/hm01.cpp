#include "auto/d2auto.h"
#include "game/layout/hm01.h"
// Readable source of hm01: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180302210(); void FUN_180302c60(); }
// FUNCTION: MAIN 0x180317fd0
extern "C" void FUN_180317fd0(layout::hm01 *self)
{
  u64 uVar1;
  if (self->m_1225 != '\a') {
    ((u8(*)())ext::FUN_180302c60)();
    return;
  }
  uVar1 = (u64)(((s64(*)(s64 *, u64))ext::FUN_180302210)((s64 *)(((s64 *)self)), 2));
  if ((char)uVar1 == '\0') {
    return;
  }
  (**(code **)(self->m_00 + 200))(((s64 *)self),0x19);
  return;
}

namespace ext { void FUN_180302210(); }
// FUNCTION: MAIN 0x180318020
extern "C" void FUN_180318020(s64 *param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((s64(*)(s64 *, u64))ext::FUN_180302210)((s64 *)(param_1), 2));
  if ((char)uVar1 == '\0') {
    return;
  }
  (**(code **)(*param_1 + 200))(param_1,0x19);
  return;
}
