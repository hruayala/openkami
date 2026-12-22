#include "auto/d2auto.h"
#include "game/layout/cKiType028.h"
// Readable source of cKiType028: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a59f8[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x18036af50
extern "C" u64 * FUN_18036af50(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a59f8);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180209330(); }
// FUNCTION: MAIN 0x18036af90
extern "C" void FUN_18036af90(s64 *param_1)
{
  switch(*(u8 *)((s64)param_1 + 0xe35)) {
  case 1:
    (**(code **)(*param_1 + 0xf0))(param_1);
    return;
  case 2:
  case 3:
  case 4:
  case 5:
  case 10:
  case 0xb:
  case 0x13:
  case 0x14:
  case 0x15:
    *(u32 *)((s64)param_1 + 0xe34) = 1;
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    (**(code **)(*param_1 + 0x118))(param_1);
    return;
  case 0xc:
  case 0xd:
  case 0x10:
    (**(code **)(*param_1 + 0x110))(param_1);
    return;
  case 0xe:
  case 0xf:
    ((u64(*)(s64))ext::FUN_180209330)((s64)((s64)param_1));
    return;
  case 0x11:
  case 0x12:
    (**(code **)(*param_1 + 0x130))(param_1);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_18067a448[]; void FUN_1801b1760(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x18036b040
extern "C" void FUN_18036b040(layout::cKiType028 *self)
{
  u64 uVar1;
  self->m_10ec = self->m_10ec | 0x42800;
  self->m_1155 = 0x1c;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1760)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_18067a448)), 0));
  uVar1 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(uVar1), (u64)(((s64)self) + 0x50), 2, (s64 *)(((s64)self)), (u64)(self->m_d90)));
  self->m_1070 = uVar1;
  return;
}
