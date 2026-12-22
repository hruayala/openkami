#include "auto/d2auto.h"
// Readable source of et96: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806bae88[]; void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180598e80
extern "C" u64 * FUN_180598e80(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806bae88);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1120);
  }
  return (u64 *)(param_1);
}
