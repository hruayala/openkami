#include "auto/d2auto.h"
#include "game/layout/wp02.h"
// Readable source of wp02: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180380670(); }
// FUNCTION: MAIN 0x18034da00
extern "C" u64 FUN_18034da00(u64 param_1, u64 param_2)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_180380670)((u64)(param_1), (u64)(param_2), 0, 0);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1c70);
  }
  return (u64)(param_1);
}
