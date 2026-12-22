#include "auto/d2auto.h"
// Readable source of esp08: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b240[]; void FUN_18048bc00(); }
// FUNCTION: MAIN 0x18019f9b0
extern "C" u8 FUN_18019f9b0(s64 param_1)
{
  short sVar1;
  u16 uVar2;
  int iVar3;
  u64 xin_RAX;
  u64 uVar4;
  xin_RAX = (u64)(0);
  sVar1 = (short)(*(short *)(param_1 + 0x268));
  if (sVar1 == 0) {
    uVar2 = (u16)(*(u16 *)(param_1 + 0x26a));
    xin_RAX = (u64)((u64)(uVar2 - 0x2e));
    if ((((u16)(uVar2 - 0x2e) < 3) || (uVar2 == 0x58)) || (uVar2 == 0x5e)) goto LAB_18019fa4a;
  }
  if (((sVar1 != 2) || (*(short *)(param_1 + 0x26a) != 0x33)) &&
     ((xin_RAX = 0, sVar1 != 0xaa ||
      (uVar2 = *(short *)(param_1 + 0x26a) - 0xb, xin_RAX = (u64)uVar2, 3 < uVar2)))) {
    if (sVar1 == 6) {
      iVar3 = (int)(((u32(*)(s64))ext::FUN_18048bc00)((s64)(((u8 *)ext::DAT_180b65ed0))));
      xin_RAX = (u64)((iVar3));
      if ((*(u16*)ext::DAT_180b6b240) == 0x106) {
        if ((iVar3 == 0xf) && (*(short *)(param_1 + 0x26a) == 10)) goto LAB_18019fa4a;
      }
      else {
        uVar4 = (u64)((u64)(xin_RAX >> 8));
        if ((*(u16*)ext::DAT_180b6b240) == 0x111) {
          if ((iVar3 == 0x4f) && (*(short *)(param_1 + 0x26a) == 0x54)) {
            return (u8)(CONCAT71(uVar4,1));
          }
        }
        else if ((*(u16*)ext::DAT_180b6b240) == 0x206) {
          if ((iVar3 == 0xa5) && (*(short *)(param_1 + 0x26a) == 0x18)) {
            return (u8)(CONCAT71(uVar4,1));
          }
        }
        else if ((*(u16*)ext::DAT_180b6b240) == 0x209) {
          if ((iVar3 == 0x5f) && (*(short *)(param_1 + 0x26a) == 0xb)) {
            return (u8)(CONCAT71(uVar4,1));
          }
        }
        else if ((((*(u16*)ext::DAT_180b6b240) == 0x312) && (iVar3 == 0xa9)) && (*(short *)(param_1 + 0x26a) == 4)
                ) {
          return (u8)(CONCAT71(uVar4,1));
        }
      }
    }
    if (*(short *)(param_1 + 0x268) == 1) {
      iVar3 = (int)(((u32(*)(s64))ext::FUN_18048bc00)((s64)(((u8 *)ext::DAT_180b65ed0))));
      xin_RAX = (u64)((iVar3));
      if ((((*(u16*)ext::DAT_180b6b240) == 0x102) && (iVar3 == 0xc)) && (*(short *)(param_1 + 0x26a) == 0x27))
      goto LAB_18019fa4a;
    }
    return (u8)(xin_RAX & 0xffffffffffffff00);
  }
LAB_18019fa4a:
  return (u8)((1));
}
