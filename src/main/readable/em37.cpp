#include "auto/d2auto.h"
// Readable source of em37: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180680ef0[]; void FUN_1801be100(); void FUN_18026c3c0(); }
// FUNCTION: MAIN 0x180284f50
extern "C" u64 * FUN_180284f50(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180680ef0);
  ((u64(*)(u64 *))ext::FUN_18026c3c0)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x12e0);
  }
  return (u64 *)(param_1);
}
