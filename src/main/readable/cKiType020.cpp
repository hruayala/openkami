#include "auto/d2auto.h"
#include "game/layout/cKiType020.h"
// Readable source of cKiType020: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a55c0[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x18036a4a0
extern "C" u64 * FUN_18036a4a0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a55c0);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

// FUNCTION: MAIN 0x18036a4e0
extern "C" void FUN_18036a4e0(layout::cKiType020 *self)
{
  switch(*(u8 *)(((s64)self) + 0xe35)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    self->m_e34 = 1;
  }
  return;
}
