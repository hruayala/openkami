#include "auto/d2auto.h"
// Readable source of hx::SaveDataManager: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180672258[]; void FUN_180141bc0(); void FUN_1801be100(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x180141ca0
extern "C" u64 * FUN_180141ca0(u64 *param_1, u32 param_2)
{
  *param_1 = ((u64)ext::DAT_180672258);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 2), 0xb8, 0x10, (u64)((u8 *)((u64)ext::FUN_180141bc0)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0xc00);
  }
  return (u64 *)(param_1);
}
