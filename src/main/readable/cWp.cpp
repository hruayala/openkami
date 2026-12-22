#include "auto/d2auto.h"
#include "game/layout/cWp.h"
// Readable source of cWp: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ad370[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_18037e890(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2b8[]; void FUN_18020f1d0(); }
// FUNCTION: MAIN 0x18037e8d0
extern "C" u8 FUN_18037e8d0(layout::cWp *self)
{
  char cVar1;
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2b8), 4)) && (!D2Bit((*(u32*)ext::DAT_180b6b2a8), 0x1d))) {
    cVar1 = (char)(((u8(*)(s64 *))ext::FUN_18020f1d0)((s64 *)(((u64)self))));
    return (u8)(cVar1 != '\0');
  }
  return (u8)(1);
}
