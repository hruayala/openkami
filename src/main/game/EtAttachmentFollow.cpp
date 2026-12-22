#include "auto/d2auto.h"
#include <xmmintrin.h>
namespace ext { void FUN_18020c9d0(); }

// FUNCTION: MAIN 0x1802e81f0
extern "C" void FUN_1802e81f0(s64 param_1)
{
  u64 *puVar1;
  u64 *puVar2;
  u64 uVar3;
  if (*(s64 *)(param_1 + 0x1070) != 0) {
    puVar1 = (u64 *)(*(u64 **)(*(s64 *)(param_1 + 0x1070) + 0xa8));
    puVar2 = (u64 *)(*(u64 **)(param_1 + 0xa8));
    *(__m128*)puVar2 = *(const __m128*)puVar1;
    *(u32 *)(param_1 + 0xb4) = *(u32 *)(*(s64 *)(param_1 + 0x1070) + 0xb4);
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}
