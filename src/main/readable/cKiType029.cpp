#include "auto/d2auto.h"
// Readable source of cKiType029: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a5b60[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x18036b0f0
extern "C" u64 * FUN_18036b0f0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a5b60);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

// FUNCTION: MAIN 0x18036b130
extern "C" void FUN_18036b130(s64 *param_1)
{
  s64 lVar1;
  switch(*(u8 *)((s64)param_1 + 0xe35)) {
  case 1:
  case 0x10:
    lVar1 = (s64)(*param_1);
    if ((*(u32 *)((s64)param_1 + 0x10ec) & 0x10000) == 0) {
      (**(code **)(lVar1 + 0xf0))();
      return;
    }
    break;
  case 2:
    (**(code **)(*param_1 + 0xe8))(param_1);
    return;
  case 3:
  case 4:
  case 5:
  case 10:
  case 0xb:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    *(u32 *)((s64)param_1 + 0xe34) = 1;
    return;
  case 6:
  case 7:
  case 8:
  case 9:
    (**(code **)(*param_1 + 0x118))(param_1);
    return;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    lVar1 = (s64)(*param_1);
    break;
  default:
    return;
  }
  (**(code **)(lVar1 + 0xf8))();
  return;
}
