#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of et7d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1808909c0[]; void FUN_18016a080(); void FUN_18035a780(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x18050ef30
extern "C" void FUN_18050ef30(s64 *param_1)
{
  char cVar1;
  float fVar2;
  int iVar3;
  u64 uVar4;
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe35));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(char *)((s64)param_1 + 0xe35) = *(char *)((s64)param_1 + 0xe35) + '\x01';
      *(u32 *)(param_1 + 0x20e) = 0;
    }
  }
  else if (cVar1 == '\x01') {
#if defined(OPENKAMI_F6) || defined(__clang__)
    *(int *)(param_1 + 0x20e) = (int)param_1[0x20e] + F6RN30(); // F6: et7d dojo 60-frame hold at 30 Hz
#else
    *(int *)(param_1 + 0x20e) = (int)param_1[0x20e] + 1;
#endif
    if (0x3b < (int)param_1[0x20e]) {
      *(u8 *)((s64)param_1 + 0xe35) = 2;
      return;
    }
  }
  else if ((cVar1 == '\x02') &&
#if defined(OPENKAMI_F6) || defined(__clang__)
          (fVar2 = *(float *)((s64)param_1 + 0xd2c) - F6RK(0.1f), // F6: et7d dojo fade scaled to tick
#else
          (fVar2 = *(float *)((s64)param_1 + 0xd2c) - 0.1f,
#endif
          *(float *)((s64)param_1 + 0xd2c) = fVar2, fVar2 <= 0.0f)) {
    iVar3 = (int)(((int(*)(s64, int))ext::FUN_18016a080)((s64)(((u8 *)ext::DAT_1808909c0)), 0xffffffff));
    ((int(*)(s64, int))ext::FUN_18016a080)((s64)(((u8 *)ext::DAT_1808909c0)), (int)(iVar3 + -1));
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
    *(char *)((s64)param_1 + 0xe35) = *(char *)((s64)param_1 + 0xe35) + '\x01';
    return;
  }
  return;
}
