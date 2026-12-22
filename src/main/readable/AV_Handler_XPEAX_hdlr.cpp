#include "auto/d2auto.h"
// Readable source of .?AV?$Handler@XPEAX@hdlr@@: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x180132670
extern "C" u16 FUN_180132670(s64 param_1, char param_2, int param_3)
{
  s64 lVar1;
  lVar1 = *(s64 *)
           (*(s64 *)(*(s64 *)(param_1 + 0x20) + 0x40 + (s64)param_2 * 0x48) + 0x10 +
           (s64)param_3 * 0x38);
  if (lVar1 != 0) {
    return (u16)(*(u16 *)(lVar1 + 4));
  }
  return (u16)(0);
}

// FUNCTION: MAIN 0x1801326a0
// u32: the original zero-extends its result and callers read eax (L2 voidcheck narrow, 2026-11-14)
extern "C" u32 FUN_1801326a0(s64 param_1, char param_2, int param_3)
{
  s64 lVar1;
  lVar1 = (s64)(*(s64 *)(*(s64 *)(param_1 + 0x20) + (s64)param_2 * 0x48 + 0x40));
  if ((*(u8 *)(lVar1 + (s64)param_3 * 0x38) & 1) != 0) {
    return (u16)(0);
  }
  lVar1 = (s64)(*(s64 *)(lVar1 + 0x10 + (s64)param_3 * 0x38));
  if (lVar1 != 0) {
    return (u16)(*(u16 *)(lVar1 + 4));
  }
  return (u16)(0);
}

// FUNCTION: MAIN 0x1801326e0
// u32: the original zero-extends its result and callers read eax (L2 voidcheck narrow, 2026-11-14)
extern "C" u32 FUN_1801326e0(s64 param_1, char param_2, int param_3)
{
  s64 lVar1;
  lVar1 = *(s64 *)
           (*(s64 *)(*(s64 *)(param_1 + 0x20) + 0x40 + (s64)param_2 * 0x48) + 8 +
           (s64)param_3 * 0x38);
  if (lVar1 != 0) {
    return (u16)(*(u16 *)(lVar1 + 4));
  }
  return (u16)(0);
}

namespace ext { extern u8 DAT_1807e57c0[]; void FUN_180136160(); }
// FUNCTION: MAIN 0x1801327b0
extern "C" u32 FUN_1801327b0(s64 param_1, u16 param_2, char param_3)
{
  u32 uVar1;
  u64 uVar2;
  u32 uVar3;
  uVar1 = (u32)(((u32(*)(int *, int))ext::FUN_180136160)((int *)(((u8 *)ext::DAT_1807e57c0)), (int)((u32)param_2)));
  uVar2 = (u64)((u64)uVar1);
  uVar3 = (u32)(0);
  if (0 < *(int *)(param_1 + 4)) {
    do {
      // the virtual call passes the object (rcx; Ghidra dropped `this`, found by the L2 clang difftest 2026-11-14)
      s64 obj = *(s64 *)((s64)(int)uVar3 * 0x48 + *(s64 *)(param_1 + 0x20));
      uVar2 = ((u64(*)(s64))(*(code **)(*(s64 *)obj + 0x60)))(obj);
      if (((u32)uVar2 == (uVar1 & 0xffff)) &&
         (uVar2 = *(u64 *)(param_1 + 0x20),
         *(char *)(uVar2 + 0xc + (s64)(int)uVar3 * 0x48) == param_3)) {
        return (u32)(uVar3 & 0xff);
      }
      uVar3 = (u32)(uVar3 + 1);
    } while ((int)uVar3 < *(int *)(param_1 + 4));
  }
  return (u32)((int)CONCAT71((s64)(uVar2 >> 8),0xfe));
}

namespace ext { extern u8 DAT_1807e57c0[]; void FUN_180136160(); }
// FUNCTION: MAIN 0x180132850
extern "C" u64 FUN_180132850(s64 param_1, u16 param_2, char param_3)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  int iVar4;
  uVar1 = (u32)(((u32(*)(int *, int))ext::FUN_180136160)((int *)(((u8 *)ext::DAT_1807e57c0)), (int)((u32)param_2)));
  iVar4 = (int)(0);
  if (0 < *(int *)(param_1 + 4)) {
    lVar3 = (s64)(0);
    do {
      uVar2 = (u32)((**(code **)(**(s64 **)(lVar3 + *(s64 *)(param_1 + 0x20)) + 0x60))(*(s64 **)(lVar3 + *(s64 *)(param_1 + 0x20))));
      if ((uVar2 == (uVar1 & 0xffff)) &&
         (*(char *)(*(s64 *)(param_1 + 0x20) + 0xc + lVar3) == param_3)) {
        return (u64)(*(u64 *)(*(s64 *)(param_1 + 0x20) + (s64)iVar4 * 0x48));
      }
      iVar4 = (int)(iVar4 + 1);
      lVar3 = (s64)(lVar3 + 0x48);
    } while (iVar4 < *(int *)(param_1 + 4));
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180799b00[]; void FUN_1801892e0(); }
// FUNCTION: MAIN 0x1801329b0
extern "C" u8 FUN_1801329b0(s64 param_1)
{
  u64 xin_RAX;
  int iVar1;
  s64 lVar2;
  xin_RAX = (u64)(0);
  iVar1 = (int)(0);
  if (0 < *(int *)(param_1 + 4)) {
    lVar2 = (s64)(0);
    do {
      xin_RAX = (u64)(*(u64 *)(param_1 + 0x20));
      if ((*(u8 *)(lVar2 + 0x38 + xin_RAX) & 4) != 0) {
        xin_RAX = (u64)(((u64(*)(s64, int))ext::FUN_1801892e0)((s64)(((u8 *)ext::DAT_180799b00)), (int)(*(u32 *)(lVar2 + 8 + xin_RAX))));
        if ((char)xin_RAX == '\0') {
          return (u8)(xin_RAX & 0xffffffffffffff00);
        }
      }
      iVar1 = (int)(iVar1 + 1);
      lVar2 = (s64)(lVar2 + 0x48);
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  return (u8)((1));
}
