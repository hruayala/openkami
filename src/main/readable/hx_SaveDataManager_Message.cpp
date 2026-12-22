#include "auto/d2auto.h"
// Readable source of hx::SaveDataManager::Message: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671170[]; extern u8 DAT_180672248[]; void FUN_1801be100(); }
// FUNCTION: MAIN 0x180141c50
extern "C" u64 * FUN_180141c50(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180672248);
  ((u64(*)(u64))(*(void **)ext::DAT_180671170))((u64)(param_1 + 2));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x28);
  }
  return (u64 *)(param_1);
}
