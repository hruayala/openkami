#include "auto/d2auto.h"
namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180b205c0[]; void FUN_180199e50(); void FUN_1802391d0(); void FUN_18045ae60(); }

extern "C" u8 FUN_180273f10(s64 param_1);

// FUNCTION: MAIN 0x180273f10
extern "C" u8 FUN_180273f10(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  s64 lVar4;
  u64 uVar5;
  s64 lVar6;
  puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x83, (u64)((s64)puVar3 +
                *(s64 *)((u64)puVar3[*puVar3] + 0x180 + (s64)puVar3)));
  uVar5 = (u64)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  if ((char)uVar5 == '\0') {
    return (u8)(uVar5 & 0xffffffffffffff00);
  }
  puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  lVar6 = ((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar3[*puVar3] + 0x188 + (s64)puVar3) +
                        (s64)puVar3), (u64)(param_1 + 0x50), 0x12, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90)));
  *(s64 *)(param_1 + 0x13f8) = lVar6;
  if (lVar6 != 0) {
    *(u32 *)(lVar6 + 100) = *(u32 *)(lVar6 + 100) & 0xfffffffe;
  }
  lVar4 = (s64)(*(u64*)ext::DAT_180b205c0);
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x364), 0xff7fffff);
  return (u8)((1));
}
