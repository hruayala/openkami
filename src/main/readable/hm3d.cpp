#include "auto/d2auto.h"
#include "game/layout/hm3d.h"
// Readable source of hm3d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180302210(); }
// FUNCTION: MAIN 0x180327a20
extern "C" void FUN_180327a20(s64 *param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((s64(*)(s64 *, u64))ext::FUN_180302210)((s64 *)(param_1), 1));
  if ((char)uVar1 == '\0') {
    return;
  }
  (**(code **)(*param_1 + 200))(param_1,0x19);
  return;
}

namespace ext { void FUN_180302210(); void FUN_180302c60(); }
// FUNCTION: MAIN 0x180327a60
extern "C" void FUN_180327a60(layout::hm3d *self)
{
  u64 uVar1;
  if (self->m_1225 != '\a') {
    ((u8(*)())ext::FUN_180302c60)();
    return;
  }
  uVar1 = (u64)(((s64(*)(s64 *, u64))ext::FUN_180302210)((s64 *)(((s64 *)self)), 1));
  if ((char)uVar1 == '\0') {
    return;
  }
  (**(code **)(self->m_00 + 200))(((s64 *)self),0x19);
  return;
}

namespace ext { void FUN_180305d20(); void FUN_180306070(); void FUN_180327af0(); }
// FUNCTION: MAIN 0x180327ba0
extern "C" void FUN_180327ba0(layout::hm3d *self)
{
  switch ((int)self->m_1258) {
  case 0x100:
    ((u64(*)(s64 *))ext::FUN_180327af0)((s64 *)(((s64 *)self)));
    return;
    break;
  case 0x101:
    break;
  default:
    ((u64(*)())ext::FUN_180306070)();
    return;
    break;
  }
  ((u64(*)(s64 *))ext::FUN_180305d20)((s64 *)(((s64 *)self)));
  (**(code **)(self->m_00 + 0x98))(((s64 *)self),2);
  return;
}

namespace ext { void FUN_180305d20(); }
// FUNCTION: MAIN 0x180327bf0
extern "C" void FUN_180327bf0(s64 *param_1)
{
  ((u64(*)(s64 *))ext::FUN_180305d20)((s64 *)(param_1));
  (**(code **)(*param_1 + 0x98))(param_1,2);
  return;
}

namespace ext { void FUN_1801be100(); void FUN_180359360(); }
// FUNCTION: MAIN 0x180351a20
extern "C" u64 FUN_180351a20(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_180359360)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1590);
  }
  return (u64)(param_1);
}
