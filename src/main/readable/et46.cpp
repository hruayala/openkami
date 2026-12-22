#include "auto/d2auto.h"
// Readable source of et46: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180685060[]; void FUN_1801be100(); void FUN_1802e01d0(); }
// FUNCTION: MAIN 0x1802ed940
extern "C" u64 * FUN_1802ed940(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180685060);
  ((u64(*)(u64 *, u64, u64, u64))ext::FUN_1802e01d0)(param_1, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11a0);
  }
  return (u64 *)(param_1);
}
