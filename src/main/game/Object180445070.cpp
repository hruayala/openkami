#include "auto/d2auto.h"


// FUNCTION: MAIN 0x180445070
extern "C" void FUN_180445070(s64 param_1, s64 param_2)
{
    if (*(int*)(param_1 + 0x1c) != 0 && *(s64*)(param_1 + 0x40) == param_2) {
        if ((*(u8*)(param_1 + 0x14) & 1) == 0) {
            __m128* position = *(__m128**)(*(s64*)(param_1 + 0x40) + 0xa8);
            *(__m128*)(param_1 + 0x50) = *position;
        }
        *(u64*)(param_1 + 0x40) = 0;
    }
}

namespace ext { extern u8 DAT_180b4e018[]; }
// FUNCTION: MAIN 0x180445c80
extern "C" void FUN_180445c80(s64 *param_1)
{
    if (*param_1 != 0)
        *(s64*)(*param_1 + 8) = param_1[1];
    else
        *(s64*)ext::DAT_180b4e018 = param_1[1];
    if (param_1[1] != 0)
        *(s64*)param_1[1] = *param_1;
    *(u32*)((s64)param_1 + 0x1c) = 0;
}

namespace ext { extern u8 DAT_180b4e018[]; void FUN_180454a20(); }
// FUNCTION: MAIN 0x1804450a0
extern "C" void FUN_1804450a0(s64 *param_1)
{
  s64 lVar1;
  if (*(int *)((s64)param_1 + 0x1c) != 0) {
    if ((*(u8 *)((s64)param_1 + 0x14) & 1) != 0) {
      ((u64(*)(int, short))ext::FUN_180454a20)((int)(*(int *)((s64)param_1 + 0x1c)), 0);
      return;
    }
    lVar1 = (s64)(param_1[1]);
    if (*param_1 != 0) {
      *(s64 *)(*param_1 + 8) = param_1[1];
    }
    else {
      (*(u64*)ext::DAT_180b4e018) = lVar1;
    }
    if ((s64 *)param_1[1] != (s64 *)0x0) {
      *(s64 *)param_1[1] = *param_1;
    }
    *(u32 *)((s64)param_1 + 0x1c) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180b4e018[]; }
// FUNCTION: MAIN 0x180445020
extern "C" void FUN_180445020(s64 *param_1, short param_2, char param_3)
{
  s64 lVar1;
  if (((*(int *)((s64)param_1 + 0x1c) != 0) && ((short)param_1[2] == param_2)) &&
     ((param_3 == '\0' || ((*(u8 *)((s64)param_1 + 0x14) & 1) == 0)))) {
    lVar1 = (s64)(param_1[1]);
    if (*param_1 != 0) {
      *(s64 *)(*param_1 + 8) = param_1[1];
    }
    else {
      (*(u64*)ext::DAT_180b4e018) = lVar1;
    }
    if ((s64 *)param_1[1] != (s64 *)0x0) {
      *(s64 *)param_1[1] = *param_1;
    }
    *(u32 *)((s64)param_1 + 0x1c) = 0;
  }
  return;
}

namespace ext { void FUN_1804450a0(); void FUN_180454a20(); }
// FUNCTION: MAIN 0x18044ef80
extern "C" u32 FUN_18044ef80(s64 param_1, int param_2, u16 param_3)
{
  u32 uVar1;
  s64 *plVar2;
  if (param_2 == 0) {
    return (u32)(0xffffffff);
  }
  plVar2 = (s64 *)(*(s64 **)(param_1 + 0x28));
  while( true ) {
    if (plVar2 == (s64 *)0x0) {
      uVar1 = (u64)(((u32(*)(int, u16))ext::FUN_180454a20)((int)(param_2), (u16)(param_3)));
      return (u32)(uVar1);
    }
    if ((*(int *)((s64)plVar2 + 0x1c) == param_2) &&
       ((*(u8 *)((s64)plVar2 + 0x14) & 1) == 0)) break;
    plVar2 = (s64 *)((s64 *)plVar2[1]);
  }
  ((u64(*)(s64 *))ext::FUN_1804450a0)((s64 *)(plVar2));
  return (u64)(0);
}
