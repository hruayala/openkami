#include "auto/d2auto.h"
// Readable source of em52: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// NONMATCHING: Compiler folds the final two return values into setne plus add and lays out the range branches differently.
// FUNCTION: MAIN 0x18029aee0
extern "C" int FUN_18029aee0(s64 obj)
{
  const int state = *(int *)(obj + 0xe88);
  if (state < 0x252)
    return 3;
  if (state <= 0x255)
    return 0;
  if (state <= 0x259)
    return 3;
  if (state <= 0x25d)
    return 1;
  if (state == 0x25e)
    return 2;
  return 3;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_180166ef0(); void FUN_180166f40(); void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x18029bc40
extern "C" void FUN_18029bc40(char *param_1, u32 param_2, short param_3, u8 *param_4, u8 *param_5, u8 *param_6, u32 param_7, char param_8)
{
  u32 uVar1;
  char *pcVar3;
  u64 uVar2;
  uVar2 = (u64)(0);
  pcVar3 = (char *)(param_1);
  do {
    if (*pcVar3 == '\0') {
      pcVar3 = (char *)(param_1 + uVar2 * 0x130);
      *(u32 *)(pcVar3 + 0x50) = param_2;
      pcVar3[0] = '\x01';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[0xc] = '\0';
      pcVar3[0xd] = '\0';
      pcVar3[0xe] = '\0';
      pcVar3[0xf] = '\0';
      *(float *)(pcVar3 + 8) = (float)(int)param_3;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar3 + 0x10)), (u64)(param_4));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar3 + 0x20)), (u64)(param_5));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar3 + 0x30)), (u64)(param_6));
      *(u32 *)(pcVar3 + 0x40) = param_7;
      pcVar3[4] = param_8;
      pcVar3[0x98] = '\0';
      pcVar3[0x99] = '\0';
      pcVar3[0x9a] = '\0';
      pcVar3[0x9b] = '\0';
      pcVar3[0x9c] = '\0';
      pcVar3[0x9d] = '\0';
      pcVar3[0x9e] = '\0';
      pcVar3[0x9f] = '\0';
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(pcVar3 + 0x58), 0);
      pcVar3[0x100] = '\0';
      pcVar3[0x101] = '\0';
      pcVar3[0x102] = '\0';
      pcVar3[0x103] = '\0';
      pcVar3[0x104] = '\0';
      pcVar3[0x105] = '\0';
      pcVar3[0x106] = '\0';
      pcVar3[0x107] = '\0';
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(pcVar3 + 0xc0), 0);
      ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar3 + 0x58)), 0x7fffffff);
      ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar3 + 0x58)), 0xfffdffff);
      ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar3 + 0x58)), 0xfffeffff);
      ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar3 + 0xc0)), 0x7fffffff);
      ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar3 + 0xc0)), 0xfffdffff);
      ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar3 + 0xc0)), 0xfffeffff);
      if (*(s64 *)(pcVar3 + 0x48) != 0) {
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(pcVar3 + 0x48) + 0xa8)), (u64)((u8 *)(pcVar3 + 0x10)));
        ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(*(s64 *)(pcVar3 + 0x48)));
      }
      return;
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    pcVar3 = (char *)(pcVar3 + 0x130);
  } while (uVar1 < 0x10);
  return;
}
