#include "auto/d2auto.h"
#include "game/layout/cKiType037.h"
// Readable source of cKiType037: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a66a0[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x18036c4c0
extern "C" u64 * FUN_18036c4c0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a66a0);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

// FUNCTION: MAIN 0x18036c500
extern "C" void FUN_18036c500(s64 *param_1)
{
  switch(*(u8 *)((s64)param_1 + 0xe35)) {
  case 1:
  case 2:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    (**(code **)(*param_1 + 0xf0))(param_1);
    return;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    *(u32 *)((s64)param_1 + 0xe34) = 1;
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18036c5a0
extern "C" void FUN_18036c5a0(layout::cKiType037 *self)
{
  s64 xo_RAX;
  u64 uVar1;
  s64 xo_RAX_00;
  u32 uVar2;
  if (self->m_e36 == '\0') {
    (*(u8 *)&self->m_e36) = 1;
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(((s64)self)), 1));
    if (self->m_f38 == xo_RAX) {
      uVar1 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(((s64)self)), 2));
      uVar2 = (u32)(2);
    }
    else {
      uVar1 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(((s64)self)), 1));
      uVar2 = (u32)(1);
    }
    xo_RAX_00 = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(((s64)self)), (u32)(uVar2)));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)(xo_RAX_00), (u64)(uVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1078), 1);
  }
  else if (self->m_e36 != '\x01') {
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self)));
  return;
}
