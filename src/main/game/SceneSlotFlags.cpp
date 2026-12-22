#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1807e57c8[]; extern u8 DAT_1807e57d8[]; }
// FUNCTION: MAIN 0x18048c930
extern "C" void FUN_18048c930(u64 param_1, u8 param_2)
{
  *(u8 *)((*(u64*)ext::DAT_1807e57c8) + 1 + (s64)(*(s32*)ext::DAT_1807e57d8) * 0x10) = param_2;
  return;
}

// FUNCTION: MAIN 0x18048bc20
// u32: the original zero-extends its result and callers read eax (L2 voidcheck narrow, 2026-11-14)
extern "C" u32 FUN_18048bc20(u64 param_1)
{
  return (u8)(*(u8 *)((*(u64*)ext::DAT_1807e57c8) + 1 + (s64)(*(s32*)ext::DAT_1807e57d8) * 0x10));
}

namespace ext { extern u8 DAT_1807e57c0[]; extern u8 DAT_1807e57c8[]; extern u8 DAT_1807e57d8[]; void FUN_180136850(); }
// FUNCTION: MAIN 0x18048cc70
extern "C" void FUN_18048cc70()
{
  ((u64(*)(s64, u32, int))ext::FUN_180136850)((s64)((u64)(((u8 *)ext::DAT_1807e57c0))), (u32)((u32)*(u8 *)((*(u64*)ext::DAT_1807e57c8) + 1 + (s64)(*(s32*)ext::DAT_1807e57d8) * 0x10)), 0);
  return;
}

namespace ext { void FUN_18048bce0(); void FUN_18048cbb0(); }
extern "C" u8 FUN_18048c080(u32 *param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807e4f00[]; void FUN_1801329b0(); void FUN_180133790(); void FUN_18048bf00(); }
extern "C" void FUN_18048beb0(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18048c170(); void FUN_18048c280(); void FUN_18048c380(); }
extern "C" u8 FUN_18048c120(u32 *param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180b65f60[]; void FUN_180493640(); void FUN_180494f20(); }
extern "C" u8 FUN_18048c0d0(u32 *param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: State-byte dispatch uses different sign-extension and branch instructions.
// FUNCTION: MAIN 0x18048c080
extern "C" u8 FUN_18048c080(u32 *param_1)
{
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (*(char *)((s64)param_1 + 1) == '\0') {
    ((u64(*)(u64))ext::FUN_18048cbb0)((u64)(param_1));
    *(char *)((s64)param_1 + 1) = *(char *)((s64)param_1 + 1) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 1) != '\x01') goto LAB_18048c096;
  xin_RAX = (u64)(((u64(*)(u64))ext::FUN_18048bce0)((u64)(param_1)));
  if ((char)xin_RAX != '\0') {
    *param_1 = 1;
    return (u8)((1));
  }
LAB_18048c096:
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

// NONMATCHING: State-byte dispatch uses different sign-extension and branch instructions.
// FUNCTION: MAIN 0x18048c0d0
extern "C" u8 FUN_18048c0d0(u32 *param_1)
{
  u64 uVar1;
  if (*(char *)((s64)param_1 + 1) == '\0') {
    ((u64(*)(s64, int))ext::FUN_180494f20)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0);
    *(char *)((s64)param_1 + 1) = *(char *)((s64)param_1 + 1) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 1) != '\x01') {
    return (u8)(0);
  }
  uVar1 = (u64)(((u64(*)(s64 *, int))ext::FUN_180493640)((s64 *)(((u8 *)ext::DAT_180b65f60)), 0));
  if ((char)uVar1 == '\0') {
    return (u8)(0);
  }
  *param_1 = 2;
  return (u8)(1);
}
