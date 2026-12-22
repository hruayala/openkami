#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f0650(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180508000(); void FUN_180508880(); }
extern "C" void FUN_180508c30(int param_1);

// FUNCTION: MAIN 0x180508c30
extern "C" void FUN_180508c30(int param_1)
{
  u8 *puVar1;
  u32 uVar2;
  s64 lVar3;
  code *pcVar4;
  s64 *plVar5;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (param_1 == 0) {
    uVar2 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))(puVar1 + 0x20));
    plVar5 = (s64 *)(*(s64 **)(puVar1 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
    pcVar4 = (code *)(((u64)ext::FUN_180508880));
  }
  else {
    uVar2 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    plVar5 = (s64 *)(*(s64 **)(puVar1 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
    pcVar4 = (code *)(((u64)ext::FUN_180508000));
  }
  *(u8 *)(plVar5[3] + 0xc) = 0;
  lVar3 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(pcVar4), (int)(uVar2)));
  plVar5[3] = lVar3;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar5));
  return;
}
