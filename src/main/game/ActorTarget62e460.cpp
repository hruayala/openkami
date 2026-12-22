#include "auto/d2auto.h"
#include <xmmintrin.h>

namespace ext { void FUN_18062f9f0(); }
// FUNCTION: MAIN 0x18062e460
extern "C" void FUN_18062e460(s64 param_1)
{
  u32 *puVar1;
  u64 *puVar2;
  s64 lVar3;
  u64 *puVar4;
  u64 uVar5;
  uVar5 = (u64)(((u64(*)(s64))ext::FUN_18062f9f0)((s64)(param_1)));
  puVar2 = (u64 *)(*(u64 **)(param_1 + 0xa8));
  *(char *)(param_1 + 0x1101) = (char)uVar5;
  lVar3 = (s64)(*(s64 *)(param_1 + 0x1108 + (s64)(char)uVar5 * 8));
  *(s64 *)(param_1 + 0x1148) = lVar3;
  puVar4 = (u64 *)(*(u64 **)(lVar3 + 0xa8));
  *(__m128 *)puVar2 = *(const __m128 *)puVar4;
  *(__m128 *)(param_1 + 0x1030) = **(__m128 **)(param_1 + 0xa8);
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1148) + 0x1070));
  *puVar1 = *puVar1 | 1;
  return;
}

