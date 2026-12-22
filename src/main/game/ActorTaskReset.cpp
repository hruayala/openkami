#include "auto/d2auto.h"
#include <xmmintrin.h>

namespace ext { void FUN_1803edf40(); }

// FUNCTION: MAIN 0x1805bb690
extern "C" void FUN_1805bb690(s64 param_1, const __m128 *param_2)
{
  __m128 value = *param_2;
  *(u32 *)(param_1 + 0x1120) = *(u32 *)(param_1 + 0x1120) | 2;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  *(__m128 *)(param_1 + 0xe10) = value;
  ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
  *(u32 *)(param_1 + 0xe34) = 0x301;
}
