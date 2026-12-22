#include "auto/d2auto.h"
#include "game/layout/hx_hxWirelessController.h"
// Readable source of hx::hxWirelessController: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x18013fa30
extern "C" u32 FUN_18013fa30(s64 param_1)
{
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0) {
    iVar2 = (int)(*(u8 *)(param_1 + 0x9e) - 0x7f);
    if ((*(char *)(param_1 + 0x9c) == '\x7f') && (iVar2 == 0)) {
      iVar2 = (int)(*(u16 *)(param_1 + 0x26) - 0x7f);
    }
    else {
      uVar4 = (u32)(*(u16 *)(param_1 + 0x26) - 0x7f);
      iVar1 = (int)(*(u16 *)(param_1 + 0x24) - 0x7f);
      if ((u16)(*(u16 *)(param_1 + 0x24) - 0x40) < 0x7f) {
        iVar1 = 0;
      }
      uVar3 = uVar4;
      if ((u16)(*(u16 *)(param_1 + 0x26) - 0x40) < 0x7f) {
        uVar3 = 0;
      }
      if ((iVar1 != 0) && (uVar3 == 0)) {
        uVar3 = uVar4;
      }
      iVar2 = iVar2 + uVar3;
    }
    uVar3 = (u32)(iVar2 + 0x7f);
    uVar4 = 0;
    if ((-1 < (int)uVar3) && (uVar4 = uVar3, 0xff < (int)uVar3)) {
      uVar4 = 0xff;
    }
    return uVar4 & 0xff;
  }
  return (u32)*(u8 *)(param_1 + 0x26);
}

namespace ext { extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x18013fb50
extern "C" u32 FUN_18013fb50(s64 param_1)
{
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) != 0) {
    iVar2 = (int)(*(u8 *)(param_1 + 0xa2) - 0x7f);
    if ((*(char *)(param_1 + 0xa0) == '\x7f') && (iVar2 == 0)) {
      iVar2 = (int)(*(u16 *)(param_1 + 0x22) - 0x7f);
    }
    else {
      uVar4 = (u32)(*(u16 *)(param_1 + 0x22) - 0x7f);
      iVar1 = (int)(*(u16 *)(param_1 + 0x20) - 0x7f);
      if (*(u16 *)(param_1 + 0x20) - 0x40 < 0x7f) {
        iVar1 = (int)(0);
      }
      uVar3 = (u32)(uVar4);
      if (*(u16 *)(param_1 + 0x22) - 0x40 < 0x7f) {
        uVar3 = (u32)(0);
      }
      if ((iVar1 != 0) && (uVar3 == 0)) {
        uVar3 = (u32)(uVar4);
      }
      iVar2 = (int)(iVar2 + uVar3);
    }
    uVar3 = (u32)(iVar2 + 0x7f);
    uVar4 = (u32)(0);
    if ((-1 < (int)uVar3) && (uVar4 = uVar3, 0xff < (int)uVar3)) {
      uVar4 = (u32)(0xff);
    }
    return (u32)(uVar4 & 0xff);
  }
  return (u32)((u32)*(u8 *)(param_1 + 0x22));
}

namespace ext { void FUN_18013ecd0(); }
// FUNCTION: MAIN 0x18013ff80
extern "C" u64 FUN_18013ff80(layout::hx__hxWirelessController *self, s64 param_2)
{
  *(u64 *)(param_2 + 0x17c) = 0;
  *(u32 *)(param_2 + 0x178) = 0;
  ((u64 *(*)())ext::FUN_18013ecd0)();
  return (u64)(1);
}

namespace ext { extern u8 DAT_180671218[]; extern u8 DAT_180671238[]; }
extern "C" void FUN_180140380(layout::hx__hxWirelessController *self);  // lifted (src/main/lifted); hand-written: src/candidates/main
