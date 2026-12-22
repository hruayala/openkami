#include "auto/d2auto.h"
namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023ad90(); void FUN_1804b9c80(); }

// FUNCTION: MAIN 0x1802e48d0
extern "C" u8 FUN_1802e48d0(s64 param_1)
{
  float uVar1;
  u64 uVar2;
  float fVar3;
  uVar1 = *(float *)(param_1 + 0xf54);
  fVar3 = (float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50))));
  *(float *)(param_1 + 0xf54) = fVar3 * *(float *)(param_1 + 0xf54);
  if ((*(u32 *)(param_1 + 0xd40) & 0x200000) != 0) {
    *(float *)(param_1 + 0xf54) = uVar1;
    return (u8)(0);
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  *(float *)(param_1 + 0xf54) = uVar1;
  return (u8)((char)uVar2);
}
