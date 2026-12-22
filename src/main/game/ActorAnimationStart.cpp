#include "auto/d2auto.h"
#include "game/F6Rd.h"

namespace ext { void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x180513e90
extern "C" void FUN_180513e90(s64 param_1)
{
  u32 *puVar1;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u32, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                        (s64)puVar1), 0, 0, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x180644950
extern "C" void FUN_180644950(s64 param_1)
{
  u32 *puVar1;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u32, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                        (s64)puVar1), 0, 0, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x180523800
extern "C" void FUN_180523800(s64 param_1)
{
  u32 *puVar1;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u32, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                        (s64)puVar1), 0, 0, (float)(1.0f), 0.0f, 0);
  *(u32 *)(param_1 + 0xe34) = 0x301;
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1805bb4e0
extern "C" void FUN_1805bb4e0(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u32, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                        (s64)puVar1), 0, 0, (float)(1.0f), 0.0f, 0);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
#if defined(OPENKAMI_F6) || defined(__clang__)
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(F6RK(0.17453292f))); // F6: turn rate scaled to tick
#else
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(0.17453292f));
#endif
  return;
}

namespace ext { void FUN_18020e130(); void FUN_18020e210(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1805bb550
extern "C" void FUN_1805bb550(s64 param_1)
{
  u32 *puVar1;
  u32 in_stack_ffffffffffffffd4;
  in_stack_ffffffffffffffd4 = (u32)(0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u32, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                        (s64)puVar1), 0, 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((u8 *)(param_1 + 0xe10)), (float)(3.1415927f));
#if defined(OPENKAMI_F6) || defined(__clang__)
  ((u64(*)(s64, float))ext::FUN_18020e130)((s64)(param_1), (float)(F6RK(1.0f))); // F6: race actor forward speed scaled to tick
#else
  ((u64(*)(s64, float))ext::FUN_18020e130)((s64)(param_1), (float)(1.0f));
#endif
  return;
}

