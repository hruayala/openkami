#include "auto/d2auto.h"
#include "game/layout/hm51.h"
// Readable source of hm51: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18032b8d0(); }
// FUNCTION: MAIN 0x18032b8b0
extern "C" void FUN_18032b8b0(s64 param_1)
{
  if (*(char *)(param_1 + 0x1226) == '\x06') {
    ((u64(*)(s64 *))ext::FUN_18032b8d0)((s64 *)((s64 *)param_1));
    return;
  }
  return;
}

namespace ext { void FUN_1801be100(); void FUN_180359450(); }
// FUNCTION: MAIN 0x18034c610
extern "C" u64 FUN_18034c610(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_180359450)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x15a0);
  }
  return (u64)(param_1);
}
