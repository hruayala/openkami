#include "auto/d2auto.h"
// Readable source of cHumanFisher: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18030b1d0(s64 *); void FUN_1803438b0(s64); }
// NONMATCHING: vtable load/rcx setup scheduled before the byte store (scheduling only)
// FUNCTION: MAIN 0x180311f30
extern "C" void FUN_180311f30(s64 *param_1)
{
  if (*(char *)((s64)param_1 + 0x1227) != '\x19') {
    ext::FUN_18030b1d0(param_1);
    return;
  }
  ext::FUN_1803438b0(param_1[0x262]);
  *(u8 *)((s64)param_1 + 0xe37) = 0;
  if (1 < *(u32 *)(param_1 + 0x263)) {
    *(u32 *)(param_1 + 0x263) = 3;
    (**(void (**)(s64 *))(*param_1 + 0x108))(param_1);
    return;
  }
  *(u32 *)(param_1 + 0x263) = 0;
  (**(void (**)(s64 *))(*param_1 + 0x108))(param_1);
}
