#include "auto/d2auto.h"
// Readable source of ut35: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern float DAT_180671c08; }
namespace ext { void FUN_1802dbac0(); void FUN_1804b9b70(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180651660
extern "C" void FUN_180651660(s64 param_1)
{
  s64 lVar1;
  s64 *plVar2;
  u32 *puVar3;
  plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  switch (*(u8 *)(param_1 + 0xe35)) {
  case 0:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar3 +
                          *(s64 *)((u64)puVar3[*puVar3] + 0x68 + (s64)puVar3)), (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x70 + (s64)puVar3) +
                  (s64)puVar3), 10, ext::DAT_180671c08, 0.0f, 0);
    *(u16 *)(param_1 + 0xe3c) = 0;
    *(u8 *)(param_1 + 0x11a9) = 2;
    *(u8 *)(param_1 + 0xe35) = 1;
    puVar3 = (u32 *)((u32 *)(**(code **)(*plVar2 + 0x70))(plVar2));
    lVar1 = (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x118 + (s64)puVar3));
    *(u32 *)(plVar2 + 0x1ea) = 0;
    plVar2[0x1e7] = (s64)puVar3 + lVar1;
  case 1:
    if (((u8(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1))) {
      *(u8 *)(param_1 + 0x11b0) = 0x4b;
      *(u32 *)(param_1 + 0xe34) = 0x101;
    }
    return;
  default:
    return;
  }
}
