#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180190000_1801a0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1809a6a00[]; void FUN_18018df30(); void FUN_180193a50(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180198cd0
extern "C" u64 FUN_180198cd0(u32 param_1, u32 param_2, s64 param_3, u64 param_4)
{
  u64 xin_RAX;
  u64 uVar1;
  int iVar2;
  u32 in_stack_ffffffffffffffec;
  xin_RAX = (u64)(0);
  in_stack_ffffffffffffffec = (u32)(0);
  if (param_3 == 0) {
    (*(u32*)ext::DAT_1809a6a00) = (*(u32*)ext::DAT_1809a6a00) + 1;
    if (0x2f < (*(u32*)ext::DAT_1809a6a00)) {
      (*(u32*)ext::DAT_1809a6a00) = 0;
    }
    iVar2 = (int)((*(u32*)ext::DAT_1809a6a00) + 0x2600);
    if (iVar2 != -1) {
      ((u64(*)(s64, int))ext::FUN_18018df30)(0, (int)(iVar2));
      ((u64(*)(s64, int))ext::FUN_180193a50)(0, (int)(iVar2));
    }
    uVar1 = (u64)(((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(param_1), (int)(param_2), 0, (s64)(param_4), (u64)(CONCAT44(in_stack_ffffffffffffffec,(*(u32*)ext::DAT_1809a6a00) + 0x2600)), 0xffffffffffffffff));
    return (u64)(uVar1);
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_1801940c0(); void FUN_180194290(); void FUN_180197840(); void FUN_180199c80(); void FUN_18019ad00(); void FUN_18019d050(); }
// FUNCTION: MAIN 0x180198d80
extern "C" u8 FUN_180198d80(int param_1, s64 param_2, s64 param_3, u64 param_4, s64 param_5, int param_6, u32 param_7, u16 param_8)
{
  u64 xin_RAX;
  s64 xo_RAX;
  s64 *plVar1;
  u64 uVar2;
  u64 xo_RAX_00;
  u64 uVar3;
  char *pcVar4;
  s64 lVar5;
  int iVar6;
  xin_RAX = (u64)(0);
  if (param_1 != 0) {
    pcVar4 = (char *)((char *)(param_2 + 0x136));
    iVar6 = (int)(param_1);
    do {
      iVar6 = (int)(iVar6 + -1);
      if (param_5 == 0) {
        if (*pcVar4 != '\0') goto LAB_180198efd;
LAB_180198dee:
        xin_RAX = (u64)(((u64(*)(int, u64, s64))ext::FUN_18019ad00)((int)(param_6), (u64)((u64)param_8), (s64)(pcVar4 + -0x136)));
        if (-1 < (int)xin_RAX) {
          ((u64(*)(int, int, s64))ext::FUN_180199c80)((int)(param_6), (int)((u32)param_8), (s64)((s64)(pcVar4 + -0x136)));
          lVar5 = (s64)(param_3);
          if ((param_5 != 0) && ((*(u8 *)(param_5 + 0x48) & 8) != 0)) {
            xo_RAX = (s64)(((u64(*)(u32))ext::FUN_18019d050)((u32)(*(u32 *)(pcVar4 + 0x16a))));
            lVar5 = (s64)(xo_RAX);
          }
          if (lVar5 == 0) {
            uVar3 = (u64)(0);
            if ((pcVar4[-0x78] != -1) && (pcVar4[-0x78] != -4)) goto LAB_180198f2e;
          }
          plVar1 = (s64 *)((s64 *)((u64(*)(char))ext::FUN_1801940c0)((char)(pcVar4[-0xe])));
          uVar3 = (u64)(0);
          if (plVar1 == (s64 *)0x0) goto LAB_180198f2e;
          uVar2 = (u64)(((u64(*)(s64, s64, s64, u64, s64, u16, u32, u16, u32))ext::FUN_180197840)((s64)(plVar1), (s64)(pcVar4 + -0x136), (s64)(lVar5), (u64)(param_4), (s64)(param_5), (u16)((short)param_6), (u32)(param_7), (u16)(param_8), (u32)((int)xin_RAX)));
          if ((char)uVar2 != '\0') {
            if ((param_6 == 0x2b8) && (param_8 == 1)) {
              *(short *)((s64)plVar1 + 0x236) = -(short)(param_1 - iVar6);
              *(float *)(plVar1 + 0x3d) = (float)(u32)(param_1 - iVar6);
            }
            xin_RAX = (u64)((**(code **)(*plVar1 + 0x10))(plVar1));
            if ((char)xin_RAX != '\0') goto LAB_180198efd;
          }
          xo_RAX_00 = (u64)(((u64(*)(s64))ext::FUN_180194290)((s64)((s64)plVar1)));
          uVar3 = (u64)(xo_RAX_00);
LAB_180198f2e:
          return (u8)(uVar3 & 0xffffffffffffff00);
        }
      }
      else {
        xin_RAX = (u64)(0);
        if (*(char *)(param_5 + 0x74) == *pcVar4) goto LAB_180198dee;
LAB_180198efd:
        pcVar4 = (char *)(pcVar4 + 0x2f0);
      }
    } while (iVar6 != 0);
  }
  return (u8)((1));
}
