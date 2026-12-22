#include "auto/d2auto.h"
// Readable source of hm3d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1803048b0(s64); bool FUN_18030f230(s64, int, int, float, float, u16); }
// NONMATCHING: lock or of bit 31 emitted as or imm32 instead of bts
// FUNCTION: MAIN 0x180327af0
extern "C" void FUN_180327af0(s64 *param_1)
{
  (**(void (**)(s64 *, char))(*param_1 + 0x98))(param_1, 7);
  (**(void (**)(s64 *, char))(*param_1 + 0xd8))(param_1, 4);
  *(u8 *)(param_1 + 600) = 1;
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x2000000);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x80000000);
  ext::FUN_1803048b0((s64)param_1);
  ext::FUN_18030f230((s64)param_1, 0x82, 0, 1.0f, 0.0f, 0);
}
