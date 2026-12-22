#include "auto/d2auto.h"
// Readable source of cKiType024: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a5890[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x18036aec0
extern "C" u64 * FUN_18036aec0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a5890);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}
