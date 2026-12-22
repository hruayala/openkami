#include "auto/d2auto.h"
namespace ext { extern u8 DAT_1806709b8[]; extern u8 DAT_180af7ee8[]; extern u8 DAT_180af8068[]; }

extern "C" s64 FUN_180304bd0(s64 param_1, int param_2, float param_3);

// FUNCTION: MAIN 0x180304bd0
extern "C" s64 FUN_180304bd0(s64 param_1, int param_2, float param_3)
{
  s64 lVar1;
  s64 lVar2;
  u64 uVar3;
  s64 *plVar4;
  float fVar5;
  lVar2 = (s64)(0);
  if ((*(u8*)ext::DAT_180af8068) != 0) {
    uVar3 = (u64)((u64)(u32)(*(u8*)ext::DAT_180af8068));
    plVar4 = (s64 *)(((u8 *)ext::DAT_180af7ee8));
    do {
      lVar1 = (s64)(*plVar4);
      if ((((lVar1 != 0) && (lVar1 != param_1)) && (*(char *)(lVar1 + 0x1234) == param_2)) &&
         (fVar5 = ((float(*)(u64, u64))(*(void **)ext::DAT_1806709b8))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(lVar1 + 0xa8))), !(fVar5 > param_3))
         ) {
        lVar2 = (s64)(lVar1);
        param_3 = (float)(fVar5);
      }
      plVar4 = (s64 *)(plVar4 + 1);
      uVar3 = (u64)(uVar3 - 1);
    } while (uVar3 != 0);
  }
  return (s64)(lVar2);
}
