#include "auto/d2auto.h"
#include "openkami/Cheats.h"

namespace ext { extern u8 DAT_180b205c0[]; }
extern "C" void FUN_180496530(u64 param_1, int param_2);

namespace ext { extern u8 DAT_180b205c0[]; }
extern "C" void FUN_180496500(u64 param_1, int param_2);

// NONMATCHING: Upper clamp reverses the comparison operands and conditional move.
// FUNCTION: MAIN 0x180496500
extern "C" void FUN_180496500(u64 param_1, int param_2)
{
  int iVar1;
  if (param_2 < 0 && openkami::CheatInk())  // OpenKami: Unlimited Ink; the clamp to the maximum stays
    param_2 = 0;
  iVar1 = (int)(*(int *)((*(u64*)ext::DAT_180b205c0) + 8) + param_2);
  if (iVar1 < 0) {
    *(u32 *)((*(u64*)ext::DAT_180b205c0) + 8) = 0;
    return;
  }
  if (*(int *)((*(u64*)ext::DAT_180b205c0) + 0xc) < iVar1) {
    iVar1 = (int)(*(int *)((*(u64*)ext::DAT_180b205c0) + 0xc));
  }
  *(int *)((*(u64*)ext::DAT_180b205c0) + 8) = iVar1;
  return;
}

// NONMATCHING: Signed clamp uses compare/cmov instead of the original sign-flag cmov.
// FUNCTION: MAIN 0x180496530
extern "C" void FUN_180496530(u64 param_1, int param_2)
{
  int iVar1;
  int iVar2;
  iVar2 = (int)(*(int *)((*(u64*)ext::DAT_180b205c0) + 0xc) + param_2);
  iVar1 = (int)(0);
  if (-1 < iVar2) {
    iVar1 = (int)(iVar2);
  }
  *(int *)((*(u64*)ext::DAT_180b205c0) + 0xc) = iVar1;
  return;
}
