#include "auto/d2auto.h"

namespace ext { void FUN_18020cfd0(); }
extern "C" void FUN_18055c7a0(s64 param_1);

namespace ext { void FUN_18020cfd0(); }
extern "C" void FUN_18056c200(s64 param_1);

namespace ext { void FUN_18020cfd0(); }
extern "C" void FUN_18056e7c0(s64 param_1);

// NONMATCHING: zero-count guard uses jne/je instead of the original unsigned branch.
// FUNCTION: MAIN 0x18055c7a0
extern "C" void FUN_18055c7a0(s64 param_1)
{
  s64 xo_RAX;
  s64 lVar1;
  u32 uVar2;
  uVar2 = (u32)(0);
  if (*(char *)(param_1 + 0xd76) != '\0') {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(uVar2 & 0xff)));
      *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) & 0xffffffe7;
      *(u32 *)(xo_RAX + 0xc0) = 0x3f800000;
      *(u32 *)(xo_RAX + 0xc4) = 0x3f800000;
      *(u32 *)(xo_RAX + 200) = 0x3f800000;
      lVar1 = (s64)((s64)(int)uVar2);
      uVar2 = (u32)(uVar2 + 1);
      *(u8 *)(lVar1 + 0x10f8 + param_1) = 0;
    } while ((int)uVar2 < (int)(u32)*(u8 *)(param_1 + 0xd76));
  }
  return;
}

// NONMATCHING: zero-count guard uses jne/je instead of the original unsigned branch.
// FUNCTION: MAIN 0x18056c200
extern "C" void FUN_18056c200(s64 param_1)
{
  s64 xo_RAX;
  s64 lVar1;
  u32 uVar2;
  uVar2 = (u32)(0);
  if (*(char *)(param_1 + 0xd76) != '\0') {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(uVar2 & 0xff)));
      *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) & 0xffffffe7;
      *(u32 *)(xo_RAX + 0xc0) = 0x3f800000;
      *(u32 *)(xo_RAX + 0xc4) = 0x3f800000;
      *(u32 *)(xo_RAX + 200) = 0x3f800000;
      lVar1 = (s64)((s64)(int)uVar2);
      uVar2 = (u32)(uVar2 + 1);
      *(u8 *)(lVar1 + 0x1110 + param_1) = 0;
    } while ((int)uVar2 < (int)(u32)*(u8 *)(param_1 + 0xd76));
  }
  return;
}

// NONMATCHING: zero-count guard uses jne/je instead of the original unsigned branch.
// FUNCTION: MAIN 0x18056e7c0
extern "C" void FUN_18056e7c0(s64 param_1)
{
  s64 xo_RAX;
  s64 lVar1;
  u32 uVar2;
  uVar2 = (u32)(0);
  if (*(char *)(param_1 + 0xd76) != '\0') {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(uVar2 & 0xff)));
      *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) & 0xffffffe7;
      *(u32 *)(xo_RAX + 0xc0) = 0x3f800000;
      *(u32 *)(xo_RAX + 0xc4) = 0x3f800000;
      *(u32 *)(xo_RAX + 200) = 0x3f800000;
      lVar1 = (s64)((s64)(int)uVar2);
      uVar2 = (u32)(uVar2 + 1);
      *(u8 *)(lVar1 + 0x1100 + param_1) = 0;
    } while ((int)uVar2 < (int)(u32)*(u8 *)(param_1 + 0xd76));
  }
  return;
}
