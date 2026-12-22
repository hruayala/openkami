#include "auto/d2auto.h"
// Readable source of cAdxEx: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b3508[]; void FUN_18014d240(); void FUN_1801be100(); void FUN_180451290(); }
// FUNCTION: MAIN 0x1804540e0
extern "C" u64 * FUN_1804540e0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b3508);
  ((u64(*)(u64 *))ext::FUN_18014d240)((u64 *)(param_1 + 0x36));
  ((u64(*)(u64 *))ext::FUN_180451290)((u64 *)(param_1 + 4));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1d8);
  }
  return (u64 *)(param_1);
}
