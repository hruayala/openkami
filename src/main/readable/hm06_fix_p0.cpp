#include "auto/d2auto.h"
// Readable source of hm06: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801989f0(unsigned, int, long long, long long, int, long long); void FUN_180300a70(long long, int, int, long long, int); }
// NONMATCHING: register order of constant arguments (3 / 0x59) only
// FUNCTION: MAIN 0x180318c00
extern "C" bool FUN_180318c00(long long param_1)
{
  ext::FUN_1801989f0(1, 7, param_1, 0, -1, -1);
  ext::FUN_180300a70(param_1, 3, 0x59, param_1, 0);
  return true;
}

namespace ext { void FUN_1803048b0(s64); bool FUN_18030f230(s64, int, int, float, float, u16); }
// NONMATCHING: lock or of bit 31 emitted as or imm32 instead of bts
// FUNCTION: MAIN 0x180318d10
extern "C" void FUN_180318d10(s64 *param_1)
{
  (**(void (**)(s64 *, char))(*param_1 + 0x98))(param_1, 1);
  (**(void (**)(s64 *, char))(*param_1 + 0xd8))(param_1, 1);
  *(u8 *)(param_1 + 600) = 1;
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x80000000);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x40000000);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x400000);
  ext::FUN_1803048b0((s64)param_1);
  ext::FUN_18030f230((s64)param_1, 0x80, 0, 1.0f, 0.0f, 0);
}
