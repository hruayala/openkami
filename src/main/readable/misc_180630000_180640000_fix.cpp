#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180630000_180640000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18033e780(); void FUN_1804998f0(); void FUN_18049db50(); }
// NONMATCHING: flag bit tests compile to bt instead of shr/test; rbx/prologue differ
// FUNCTION: MAIN 0x180630530
extern "C" void FUN_180630530(s64 param_1)
{
  u32 f = *(u32 *)(param_1 + 0x11a0);
  if (((f >> 0x1b & 1) == 0) && ((f >> 0x1c & 1) != 0)) {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xefffffff);
    if ((*(u32 *)(param_1 + 0x1240) & 0xff00) == 0xa00) {
      if (*(s64 **)(param_1 + 0x1250) != (s64 *)0x0) {
        ((u64(*)(s64 *))ext::FUN_18049db50)((s64 *)(*(s64 **)(param_1 + 0x1250)));
      }
      if (*(s64 **)(param_1 + 0x1248) != (s64 *)0x0) {
        ((u64(*)(s64 *))ext::FUN_1804998f0)((s64 *)(*(s64 **)(param_1 + 0x1248)));
      }
    } else {
      ((u64(*)(s64))ext::FUN_18033e780)((s64)(*(s64 *)(param_1 + 0x1248)));
    }
  }
}

namespace ext { void FUN_180134f50(); void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1806339b0
extern "C" void FUN_1806339b0(s64 param_1, s64 param_2)
{
  u32 in_stack_ffffffffffffff6c;
  D2Buf<0x80> local_88_b; u8 *const local_88 = (u8 *)local_88_b.w;   // the FUN_180134f50 block (0x80 bytes)
  u32 * &local_10 = *(u32 * *)(local_88 + 0x78);
  in_stack_ffffffffffffff6c = (u32)(0);
  if (param_2 == 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), -1, 2);
    *(u64 *)(param_1 + 0x1070) = 0;
    return;
  }
  if ((*(int *)(param_1 + 0xe38) == 1) && (*(s64 *)(param_1 + 0x1070) != param_2)) {
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
    local_10 = (u32 *)((u32 *)(param_1 + 0x1080));
    *(s64 *)(param_1 + 0x1090) = param_1;
    *local_10 = 0xcdcdcdcd;
    *(u32 *)(param_1 + 0x1098) = *(u32 *)(param_1 + 0x1098) | 2;
    *(u32 *)(param_1 + 0x1088) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x468, 1, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff);
    *(s64 *)(param_1 + 0x1070) = param_2;
    return;
  }
  *(s64 *)(param_1 + 0x1070) = param_2;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75140[]; void FUN_180133280(); void FUN_180170830(); void FUN_1802df1b0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180637110(); }
// NONMATCHING: register allocation / spill layout differs
// FUNCTION: MAIN 0x180635090
extern "C" u8 FUN_180635090(int param_1)
{
  u8 *puVar1;
  int iVar3;
  u32 uVar4;
  s64 *plVar6;
  s64 lVar7;
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x8000000) != 0) return 0;
  lVar7 = (s64)((s64)param_1 * 0x38 + (*(u64*)ext::DAT_180b75140));
  if (((u8(*)(u8))ext::FUN_1802df1b0)((u8)(*(u8 *)(lVar7 + 0x89)))) return 0;
  if (!((u8(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((u32)*(u8 *)(lVar7 + 0x88)))) return 0;
  if (*(u8 *)(lVar7 + 0x89) == 1) {
    ((u64(*)(u32))ext::FUN_180170830)(0x4a0017);
  }
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x8000000);
  ((u64(*)(u8 *))ext::FUN_1803f4900)(puVar1);
  iVar3 = (**(int (**)(u8 *, int))(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20, -1);
  if (-1 < iVar3) {
    uVar4 = (**(int (**)(u8 *))(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20);
    plVar6 = (s64 *)((s64 *)((s64)iVar3 * 0x70 + *(s64 *)(puVar1 + 0x28)));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar6));
    if (plVar6[3] != 0) {
      plVar6[3] = 0;
    }
    lVar7 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_180637110)), (u64)(lVar7 + 0x58), (int)(uVar4)));
    plVar6[3] = lVar7;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar6));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar6));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
  return 1;
}
