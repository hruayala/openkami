#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180260000_180270000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180199500(long long, int, int, unsigned char); bool FUN_180239420(long long); unsigned long long FUN_1804ba080(long long, long long, unsigned long long, int, float, float, unsigned short); }
// NONMATCHING: draft kept: register/scheduling differences in first-state setup
// FUNCTION: MAIN 0x180266150
extern "C" void FUN_180266150(long long param_1)
{
  switch (*(unsigned char *)(param_1 + 0xe36)) {
  case 0: {
    unsigned int *p = *(unsigned int **)(param_1 + 0xe80);
    ext::FUN_1804ba080(param_1, (long long)p + *(long long *)((unsigned long long)p[*p] + 0x90 + (long long)p), *(long long *)((unsigned long long)p[*p] + 0x2a8 + (long long)p) + (long long)p, 5, 1.0f, 0.0f, 0);
    *(unsigned short *)(param_1 + 0xe36) = 1;
    *(unsigned long long *)(param_1 + 0x1c84) = 0;
    *(unsigned char *)(param_1 + 0x1ce8) = 0;
  }
  case 1:
    if (ext::FUN_180239420(param_1) && (*(char *)(param_1 + 0xe34) != 1 || *(char *)(param_1 + 0xe35) != 0)) {
      ext::FUN_180199500(param_1, 1, 2, 0x14);
      *(unsigned int *)(param_1 + 0xe34) = 1;
      *(unsigned int *)(param_1 + 0x11a0) = 0;
    }
  }
}

namespace ext { extern float DAT_180671c08; void FUN_1801989f0(u32, int, s64, s64, int, s64); void FUN_180199500(s64, int, int, u8); bool FUN_180239420(s64); u64 FUN_1804ba080(s64, s64, u64, int, float, float, u16); }
// NONMATCHING: State constants and countdown use registers instead of immediate operands
// FUNCTION: MAIN 0x180266230
extern "C" void FUN_180266230(s64 param_1)
{
  int *piVar1;
  u32 *puVar2;
  *(u8 *)(param_1 + 0x1c8c) = 1;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ext::FUN_1804ba080(param_1, (s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xa0 + (s64)puVar2),
                     *(s64 *)((u64)puVar2[*puVar2] + 0x2b8 + (s64)puVar2) + (s64)puVar2,
                     8, ext::DAT_180671c08, 0.0f, 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
    *(u32 *)(param_1 + 0x11a8) = 0;
    ext::FUN_1801989f0(0x6e, 5, param_1, 0, -1, -1);
  case 1:
    break;
  default:
    return;
  }
  if (ext::FUN_180239420(param_1)) {
    piVar1 = (int *)((int *)(param_1 + 0x11a4));
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && ((*(char *)(param_1 + 0xe34) != '\x01' || (*(char *)(param_1 + 0xe35) != '\0')))) {
      ext::FUN_180199500(param_1, 1, 2, 0x14);
      *(u32 *)(param_1 + 0xe34) = 1;
      *(u32 *)(param_1 + 0x11a0) = 0;
    }
  }
  return;
}

namespace ext { void FUN_1801989f0(u32, int, s64, s64, int, s64); s64 FUN_18026cc40(s64, int); u64 FUN_1804ba080(s64, s64, u64, int, float, float, u16); }
// NONMATCHING: The state comparison arms are laid out in reverse order
// FUNCTION: MAIN 0x18026ccd0
extern "C" void FUN_18026ccd0(s64 param_1, int param_2, int param_3, float param_4, float param_5, u16 param_6)
{
  s64 lVar1;
  s64 lVar2;
  u32 uVar3;
  lVar1 = (s64)(*(s64 *)(param_1 + 0x1090));
  lVar2 = ext::FUN_18026cc40(param_1, param_2);
  ext::FUN_1804ba080(param_1, lVar2, 0, param_3, param_4, param_5, param_6);
  if (param_2 == 0x26) {
    if (*(char *)(param_1 + 0x12d0) == '\0') {
      if ((u32)*(u8 *)(lVar1 + 0x1397) != *(int *)(param_1 + 0xe38) + 4U) {
        return;
      }
      uVar3 = (u32)(3);
    }
    else {
      if ((u32)*(u8 *)(lVar1 + 0x1397) != *(u32 *)(param_1 + 0xe38)) {
        return;
      }
      uVar3 = (u32)(3);
    }
  }
  else {
    if (param_2 != 0x18) {
      return;
    }
    if (*(u32 *)(param_1 + 0xe38) >= 2) {
      return;
    }
    uVar3 = (u32)(0xc);
  }
  ext::FUN_1801989f0(0x83, (int)uVar3, param_1, 0, -1, -1);
  return;
}
