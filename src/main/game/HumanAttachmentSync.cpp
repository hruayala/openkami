#include "auto/d2auto.h"
#include <xmmintrin.h>
namespace ext { extern u8 DAT_180b6b2ac[]; }

extern "C" void FUN_180304640(s64 param_1);

// NONMATCHING: flag gate uses a dword mask instead of a shift and byte test.
// FUNCTION: MAIN 0x180304640
extern "C" void FUN_180304640(s64 param_1)
{
  u64 *puVar1;
  s64 lVar2;
  u64 uVar3;
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && (*(s64 *)(param_1 + 0x1218) != 0)) {
    puVar1 = (u64 *)(*(u64 **)(*(s64 *)(param_1 + 0x1218) + 0xa8));
    *(__m128*)puVar1 = **(const __m128**)(param_1 + 0xa8);
    lVar2 = (s64)(*(s64 *)(param_1 + 0x1218));
    *(__m128*)(lVar2 + 0xb0) = *(const __m128*)(param_1 + 0xb0);
    lVar2 = (s64)(*(s64 *)(param_1 + 0x1218));
    *(__m128*)(lVar2 + 0xfe0) = *(const __m128*)(param_1 + 0xfe0);
    *(u32 *)(*(s64 *)(param_1 + 0x1218) + 0xe54) = *(u32 *)(param_1 + 0xe54);
    *(u32 *)(*(s64 *)(param_1 + 0x1218) + 0xe50) = *(u32 *)(param_1 + 0xe50);
  }
  return;
}
