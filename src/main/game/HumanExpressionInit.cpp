#include "auto/d2auto.h"
namespace ext { void FUN_180306ad0(); void FUN_180317ae0(); void FUN_180317b00(); }

extern "C" void FUN_180310900(s64 *param_1);

// NONMATCHING: constant for the final ushort store is zero-extended instead of sign-extended.
// FUNCTION: MAIN 0x180310900
extern "C" void FUN_180310900(s64 *param_1)
{
  ((u64(*)(s64 *, int))ext::FUN_180306ad0)((s64 *)(param_1), 0x84);
  ((u64(*)(s64, u8, u8, u8, u8))ext::FUN_180317ae0)((s64)((s64)(param_1 + 599)), 0, 0, 0x1e, 0x1e);
  ((u64(*)(s64, u8, u8, u8, u8))ext::FUN_180317b00)((s64)((s64)(param_1 + 599)), 0, 0, 0xf, 0xf);
  *(u16 *)((s64)param_1 + 0x128c) = 0xffd8;
  return;
}
