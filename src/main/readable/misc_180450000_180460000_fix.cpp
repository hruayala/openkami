#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180450000_180460000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x1804521f0
extern "C" void FUN_1804521f0(s64 param_1, float param_2, int param_3, int param_4, char param_5)
{
  s64 lVar1;
  if (*(char *)(param_1 + 0x2f8) != '\0') {
    if (*(int *)(param_1 + 0x308) <= 1) {
      *(float *)(param_1 + 0x16c + (s64)param_3 * 4) = param_2;
      if (param_5 != '\0') {
        *(float *)(param_1 + 0x164 + (s64)param_3 * 4) = param_2;
      }
    }
    else if (param_4 == -1) {
      lVar1 = (s64)((s64)param_3);
      *(float *)(param_1 + 0x2e0 + lVar1 * 8) = param_2;
      if (param_5 != '\0') {
        *(float *)(param_1 + 0x2d0 + lVar1 * 8) = param_2;
      }
      *(float *)(param_1 + 0x2e4 + lVar1 * 8) = param_2;
      if (param_5 != '\0') {
        *(float *)(param_1 + 0x2d4 + lVar1 * 8) = param_2;
        return;
      }
    }
    else {
      *(float *)(param_1 + 0x2e0 + ((s64)param_4 + (s64)param_3 * 2) * 4) = param_2;
      if (param_5 != '\0') {
        *(float *)(param_1 + 0x2d0 + ((s64)param_4 + (s64)param_3 * 2) * 4) = param_2
        ;
        return;
      }
    }
  }
  return;
}

// FUNCTION: MAIN 0x180459d90
extern "C" bool FUN_180459d90(s64 param_1, u32 param_2, short param_3)
{
  short *psVar1;
  s64 lVar2;
  if (param_2 <= 0xf) {
    lVar2 = (s64)(param_1 + (s64)(int)param_2 * 8);
    psVar1 = (short *)((short *)(*(s64 *)(param_1 + 0x10 + (s64)(int)param_2 * 8) + 0xe3e));
    *psVar1 = *psVar1 + param_3;
    psVar1 = (short *)((short *)(*(s64 *)(lVar2 + 0x10) + 0xe3c));
    *psVar1 = *psVar1 + param_3 * 0x14;
    if (*(short *)(*(s64 *)(lVar2 + 0x10) + 0xe3c) > 900) {
      *(u16 *)(*(s64 *)(lVar2 + 0x10) + 0xe3c) = 900;
    }
    return (bool)(*(u8 *)(*(s64 *)(lVar2 + 0x10) + 0xe36) >= 3);
  }
  return (bool)((bool)1);
}
