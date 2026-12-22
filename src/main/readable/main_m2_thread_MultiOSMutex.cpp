#include "auto/d2auto.h"
// Readable source of main::m2::thread::MultiOSMutex: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670210[]; extern u8 DAT_180675598[]; void FUN_1801be100(); }
// FUNCTION: MAIN 0x180163100
extern "C" u64 * FUN_180163100(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180675598);
  ((u64(*)(u64))(*(void **)ext::DAT_180670210))((u64)(param_1 + 1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x58);
  }
  return (u64 *)(param_1);
}
