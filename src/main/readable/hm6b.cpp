#include "auto/d2auto.h"
// Readable source of hm6b: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x180331750
extern "C" void FUN_180331750(s64 *param_1)
{
  ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(param_1), 4, 5);
  (**(code **)(*param_1 + 0x98))(param_1,7);
  (**(code **)(*param_1 + 0xd8))(param_1,4);
  *(u8 *)(param_1 + 600) = 1;
  return;
}
