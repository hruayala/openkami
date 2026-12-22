#include "auto/d2auto.h"
// Readable source of es18: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x18035e540
extern "C" float FUN_18035e540(u64 param_1, int param_2, float param_3, float param_4)
{
  s64 xo_RAX;
  float fVar1;
  float fVar2;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(param_2)));
  fVar2 = (float)(param_3 + *(float *)(xo_RAX + 0x60));
  fVar1 = (float)(param_4 + *(float *)(xo_RAX + 100));
  *(float *)(xo_RAX + 0x60) = fVar2;
  *(float *)(xo_RAX + 100) = fVar1;
  if (fVar2 < 0.0f) {
    do {
      fVar2 = (float)(fVar2 + 1.0f);
    } while (fVar2 < 0.0f);
    *(float *)(xo_RAX + 0x60) = fVar2;
  }
  if (1.0f < fVar1) {
    do {
      fVar1 = (float)(fVar1 + -1.0f);
    } while (1.0f < fVar1);
    *(float *)(xo_RAX + 100) = fVar1;
  }
  fVar1 = (float)(*(float *)(xo_RAX + 100));
  if (fVar1 < 0.0f) {
    do {
      fVar1 = (float)(fVar1 + 1.0f);
    } while (fVar1 < 0.0f);
    *(float *)(xo_RAX + 100) = fVar1;
  }
  fVar1 = (float)(*(float *)(xo_RAX + 100));
  if (1.0f < fVar1) {
    fVar1 = (float)(fVar1 - 1.0f);
    *(float *)(xo_RAX + 100) = fVar1;
  }
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1801bd580(); void FUN_18020c9d0(); void FUN_18035e540(); }
// FUNCTION: MAIN 0x18035e5f0
extern "C" void FUN_18035e5f0(s64 *param_1)
{
  float fVar1;
  if (*(char *)((s64)param_1 + 0xe34) == '\x04') {
    (**(code **)(*param_1 + 0x50))(param_1);
  }
  else if (*(char *)((s64)param_1 + 0xe34) == '\x05') {
    (**(code **)(*param_1 + 0x78))(param_1);
  }
  if ((int)param_1[0x1c7] == 0) {
    fVar1 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    ((u64(*)(u64, int, float, float))ext::FUN_18035e540)((u64)(param_1), 0, (float)(-(fVar1 * 0.03f)), (float)(0.0f));
    if (((int)param_1[0x1d1] == 0xe2a) || ((int)param_1[0x1d1] == 0xe48)) {
      ((u64(*)(u64, int, float, float))ext::FUN_18035e540)((u64)(param_1), 1, (float)(-(fVar1 * 0.03f)), (float)(0.0f));
    }
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x206)), (u64)((u8 *)param_1[0x15]));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}
