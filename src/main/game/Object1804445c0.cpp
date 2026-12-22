#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180b4e010[]; }
// FUNCTION: MAIN 0x1804445c0
extern "C" void FUN_1804445c0(s64 param_1)
{
  u64 uVar1;
  uVar1 = (u64)(*(u64 *)(param_1 + 0x360));
  if (*(s64 *)(param_1 + 0x358) != 0) {
    *(u64 *)(*(s64 *)(param_1 + 0x358) + 0x360) = *(u64 *)(param_1 + 0x360);
  }
  else {
    (*(u64*)ext::DAT_180b4e010) = uVar1;
  }
  if (*(s64 *)(param_1 + 0x360) != 0) {
    *(u64 *)(*(s64 *)(param_1 + 0x360) + 0x358) = *(u64 *)(param_1 + 0x358);
  }
  *(u32 *)(param_1 + 0x370) = 0;
  return;
}
