#include "auto/d2auto.h"
// Readable source of utd8: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806bb8e8[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805a7260
extern "C" u64 * FUN_1805a7260(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806bb8e8);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x21e));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x211));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1170);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_1805a77e0(); void FUN_1805a79e0(); void FUN_1805a7a50(); void FUN_1805a80a0(); }
// FUNCTION: MAIN 0x1805a72f0
extern "C" void FUN_1805a72f0(s64 *param_1)
{
  char cVar1;
  u8 *pcVar2;
  s64 lVar3;
  float fVar4;
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) && ((*(u32 *)(param_1 + 0x1a8) & 0x80000) == 0)) {
    pcVar2 = (u8 *)((u8 *)param_1[0x15]);
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar3 + 0xa8)), (u64)(pcVar2)));
    if (500.0f <= fVar4) {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      return;
    }
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
    ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)((s64)param_1), (short)((short)param_1[0x1ae]), 0x5a, 0x1e);
    cVar1 = (char)(*(char *)((s64)param_1 + 0xe34));
    if (cVar1 == '\x01') {
      ((u64(*)(s64))ext::FUN_1805a77e0)((s64)((s64)param_1));
    }
    else if (cVar1 == '\x04') {
      (**(code **)(*param_1 + 0x50))(param_1);
    }
    else if (cVar1 == '\x05') {
      (**(code **)(*param_1 + 0x78))(param_1);
    }
    ((u64(*)(s64))ext::FUN_1805a7a50)((s64)((s64)param_1));
    ((u64(*)(s64))ext::FUN_1805a79e0)((s64)((s64)param_1));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
    if (*(char *)((s64)param_1 + 0x115c) != '\0') {
      if (*(float *)(param_1 + 0x22b) <= 0.0f) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x20201;
        *(u8 *)((s64)param_1 + 0x115c) = 0;
        ((u64(*)(s64))ext::FUN_1805a80a0)((s64)((s64)param_1));
        return;
      }
      *(float *)(param_1 + 0x22b) = *(float *)(param_1 + 0x22b) - 1.0f;
      ((u64(*)(s64))ext::FUN_1805a80a0)((s64)((s64)param_1));
      return;
    }
  }
  return;
}
