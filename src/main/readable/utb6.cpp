#include "auto/d2auto.h"
#include "game/layout/utb6.h"
// Readable source of utb6: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18056ed90(); }
// FUNCTION: MAIN 0x18056ee50
extern "C" u64 FUN_18056ee50(layout::utb6 *self, u64 param_2)
{
  ((u64(*)(layout::utb6 *))ext::FUN_18056ed90)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x16a0);
  }
  return (u64)(((u64)self));
}
