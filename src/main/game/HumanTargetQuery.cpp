#include "auto/d2auto.h"
#include <xmmintrin.h>
namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168d70(); void FUN_1801693c0(); }

extern "C" u64 FUN_180301780(s64 param_1);

// FUNCTION: MAIN 0x180301780
extern "C" u64 FUN_180301780(s64 param_1)
{
  u64 *puVar1;
  u64 uVar2;
  s64 lVar3;
  uVar2 = (u64)(((u64(*)(s64, s64, int))ext::FUN_180168d70)((s64)(((u8 *)ext::DAT_1808909c0)), (s64)(*(u64 *)(param_1 + 0xa8)), 0));
  if ((int)uVar2 == 2) {
    lVar3 = (s64)(((u64(*)(s64))ext::FUN_1801693c0)((s64)(((u8 *)ext::DAT_1808909c0))));
    if ((lVar3 != 0) && (*(s64 *)(lVar3 + 0x20) != 0)) {
      puVar1 = (u64 *)(*(u64 **)(*(s64 *)(lVar3 + 0x20) + 0xa8));
      *(__m128*)(param_1 + 0x1240) = *(const __m128*)puVar1;
      return (u64)(0x16);
    }
  }
  return (u64)(0);
}
