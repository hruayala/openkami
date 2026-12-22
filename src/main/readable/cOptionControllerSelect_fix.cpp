#include "auto/d2auto.h"
// Readable source of cOptionControllerSelect: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806729c8[]; void FUN_1801b5360(); void FUN_18040b1e0(); void FUN_18040b380(); void FUN_18040b3a0(); }
// FUNCTION: MAIN 0x180147a90
extern "C" void FUN_180147a90(s64 *param_1)
{
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)(param_1 + 3));
  *(u8 *)((s64)param_1 + 0x89) = 0;
  *(u32 *)((s64)param_1 + 0x8c) = 0;
  ((u64(*)(s64, u64, bool))ext::FUN_18040b1e0)((s64)((s64)param_1), (u64)(*(u64 *)(param_1[2] + 0xa70)), true);
  ((void(*)(s64, int, bool))ext::FUN_18040b380)((s64)((s64)param_1), 0x29, true);
  ((void(*)(s64, int, bool))ext::FUN_18040b380)((s64)((s64)param_1), 0x50, true);
  ((void(*)(s64, int, bool))ext::FUN_18040b380)((s64)((s64)param_1), 5, true);
  ((void(*)(s64, int, bool))ext::FUN_18040b380)((s64)((s64)param_1), 6, false);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 7, (u16)(*(u16 *)(((u8 *)ext::DAT_1806729c8) + (u64)*(u8 *)(param_1 + 0x11) * 6)));
  (**(code **)(*param_1 + 0x28))(param_1);
  return;
}
