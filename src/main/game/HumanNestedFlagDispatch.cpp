#include "auto/d2auto.h"
namespace ext { void FUN_180308340(); void FUN_180307b90(); void FUN_1803087e0(); }

extern "C" void FUN_180307b10(s64 *param_1);

// NONMATCHING: flag masks replace shift/test-byte operations and tail-call layout differs.
// FUNCTION: MAIN 0x180307b10
extern "C" void FUN_180307b10(s64 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((void(*)(s64*, u8))(*(u64*)(*param_1 + 0x98)))(param_1,1);
  *(u8 *)(param_1 + 600) = 4;
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x4000);
  if ((*(u32 *)(param_1 + 0x23d) >> 0xe & 1) == 0) {
    if ((*(u32 *)(param_1 + 0x1c7) >> 8 & 1) == 0) {
      ((u64(*)(s64))ext::FUN_180308340)((s64)((s64)param_1));
      return;
    }
    ((u64(*)(s64))ext::FUN_180307b90)((s64)((s64)param_1));
    return;
  }
  ((u64(*)(s64))ext::FUN_1803087e0)((s64)((s64)param_1));
  return;
}
