#include "auto/d2auto.h"
namespace ext { void FUN_1803208f0(); void FUN_180320a10(); }

extern "C" void FUN_180320890(s64 *param_1);

// NONMATCHING: flag test and tail-call layout differ after the CAS loop.
// FUNCTION: MAIN 0x180320890
extern "C" void FUN_180320890(s64 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((void(*)(s64*, u8))(*(u64*)(*param_1 + 0x98)))(param_1,9);
  *(u8 *)(param_1 + 600) = 2;
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x200000);
  if ((*(u32 *)(param_1 + 0x23d) >> 0xe & 1) == 0) {
    ((u64(*)(s64))ext::FUN_1803208f0)((s64)((s64)param_1));
    return;
  }
  ((u64(*)(s64))ext::FUN_180320a10)((s64)((s64)param_1));
  return;
}
