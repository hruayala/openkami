// plwp (the player wolf, Amaterasu) move/state functions, hand-written from the Ghidra output in the raw
// offset style of src/main/auto. Callees and globals keep address names (namespace ext).
#include "auto/d2auto.h"
#include "game/F6Bud.h"

#if defined(OPENKAMI_F6) || defined(__clang__)
float g_f6BudHeights[4];
#endif

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; void FUN_1802da510(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1803c6750
extern "C" void FUN_1803c6750(s64 param_1)
{
  float fVar1 = *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4);
  *(u8 *)(param_1 + 0xe76) = 10;
  *(u32 *)(param_1 + 0xe54) = 0;
  *(u8 *)(param_1 + 0x1145) = 1;
  *(float *)(param_1 + 0xb8) = fVar1 * *(float *)(param_1 + 0xb8);
  *(u32 *)(param_1 + 0xe48) = 0;
  F6BudRemember(*(float *)(*(s64 *)(param_1 + 0xa8) + 4), *(u8 *)(param_1 + 0xe36) == 0);   // F6: for the jump out of the bud
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    *(u8 *)(param_1 + 0xe36) = 1;
  case 1:
    ((u64(*)(s64))ext::FUN_1804b9c80)((s64)(param_1));
  }
  if ((*(char *)(param_1 + 0x1178) == '\0') && (((*(u8*)ext::DAT_180b6b129) != '\0' || ((*(u8*)ext::DAT_180b6b128) != '\0'))))
  {
    float uVar2 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)((*(float*)ext::DAT_180b6b134)), (float)(*(float *)(param_1 + 0xb4)), 1.0f));
    *(float *)(param_1 + 0xb4) = uVar2;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_180b6ac45[]; void FUN_1802da3d0(); void FUN_1803cfd70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803c73b0
extern "C" void FUN_1803c73b0(s64 param_1)
{
  float fVar1;
  u32 *puVar2;
  char cVar3;
  
  fVar1 = (float)(*(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4));
  *(u8 *)(param_1 + 0xe76) = 10;
  *(float *)(param_1 + 0xb8) = fVar1 * *(float *)(param_1 + 0xb8);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x298 + (s64)puVar2)), 0, 8, 1.0f, 0.0f, 0);
    *(u8 *)(param_1 + 0xe36) = 1;
  case 1:
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  cVar3 = (char)(((u64(*)(s64))ext::FUN_1804b9c80)((s64)(param_1)));
  if (cVar3 != '\0') {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_180b6ac45[]; void FUN_18020f270(); void FUN_1802da3d0(); void FUN_1803cecf0(); void FUN_1803cfd70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803c7480
extern "C" void FUN_1803c7480(s64 param_1)
{
  float fVar1;
  u32 *puVar2;
  s64 *plVar3;
  char cVar4;
  
  fVar1 = (float)(*(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4));
  *(u8 *)(param_1 + 0xe76) = 10;
  *(float *)(param_1 + 0xb8) = fVar1 * *(float *)(param_1 + 0xb8);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x2a0 + (s64)puVar2)), 0, 8, 1.0f, 0.0f, 0);
    *(u8 *)(param_1 + 0xe36) = 1;
  case 1:
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  cVar4 = (char)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 6.0f));
  if ((cVar4 != '\0') && (plVar3 = *(s64 **)(param_1 + 0x1138), plVar3 != (s64 *)0x0)) {
    (**(code **)(*plVar3 + 0x88))(plVar3,1);
    ((u64(*)(s64))ext::FUN_1803cecf0)((s64)(param_1));
  }
  cVar4 = (char)(((u64(*)(s64))ext::FUN_1804b9c80)((s64)(param_1)));
  if (cVar4 != '\0') {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_180b6ac45[]; void FUN_1802da3d0(); void FUN_1803cfd70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803c77b0
extern "C" void FUN_1803c77b0(s64 param_1)
{
  float fVar1;
  u32 *puVar2;
  char cVar3;
  
  fVar1 = (float)(*(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4));
  *(u8 *)(param_1 + 0xe76) = 10;
  *(float *)(param_1 + 0xb8) = fVar1 * *(float *)(param_1 + 0xb8);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x200 + (s64)puVar2)), 0, 8, 1.0f, 0.0f, 0);
    *(u8 *)(param_1 + 0xe36) = 1;
  case 1:
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  cVar3 = (char)(((u64(*)(s64))ext::FUN_1804b9c80)((s64)(param_1)));
  if (cVar3 != '\0') {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}
