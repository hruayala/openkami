#include "auto/d2auto.h"


extern "C" u8 FUN_1803eeb80(s64 *param_1, short param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803eeec0(); void FUN_1803ef0c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180481a10(); }
extern "C" void FUN_1803ed170(s64 param_1, short param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1806af528[]; extern u8 DAT_1806af52c[]; extern u8 DAT_1806af530[]; extern u8 DAT_1806af534[]; extern u8 DAT_1806af538[]; extern u8 DAT_180b6b230[]; extern u8 DAT_180b6b238[]; void FUN_1801b1770(); void FUN_1803ed320(); }
extern "C" u8 FUN_1803edef0(s64 param_1, short param_2, u64 param_3, u64 param_4);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: Residual comparison differences in ops.
// FUNCTION: MAIN 0x1803ed170
extern "C" void FUN_1803ed170(s64 param_1, short param_2)
{
  u32 uVar1;
  u64 uVar2;
  u32 uVar3;
  u64 *puVar4;
  puVar4 = (u64 *)((u64 *)(param_1 + 200));
  while( true ) {
    do {
      uVar2 = (u64)(*puVar4);
      if (uVar2 == 0xffffffffffffffff) {
        return;
      }
      puVar4 = (u64 *)((u64 *)(uVar2 & 0xfffffffffffffffe));
    } while ((uVar2 & 1) == 0);
    if (puVar4 == (u64 *)0x0) break;
    if (*(short *)((s64)puVar4 + 0x3a) == param_2) {
      do {
        uVar1 = (u32)(*(u32*)(puVar4 + 0xd));
      } while (!D2_CAS(&(*(u32 *)(puVar4 + 0xd)), uVar1 | 0x10000000, uVar1));
      return;
    }
  }
  return;
}

// NONMATCHING: Tagged-list traversal hoists the initial link load.
// FUNCTION: MAIN 0x1803eeb80
extern "C" u8 FUN_1803eeb80(s64 *param_1, short param_2)
{
  u64 uVar1;
  u64 *xin_RAX;
  xin_RAX = (u64 *)(0);
  if (*param_1 != 0) {
    xin_RAX = (u64 *)((u64 *)(param_1 + 0x19));
    while (uVar1 = *xin_RAX, uVar1 != 0xffffffffffffffff) {
      xin_RAX = (u64 *)((u64 *)(uVar1 & 0xfffffffffffffffe));
      if ((uVar1 & 1) != 0) {
        if (xin_RAX == (u64 *)0x0) break;
        if (*(short *)((s64)xin_RAX + 0x3a) == param_2) {
          return (u8)(*(u8*)((s64)xin_RAX + 0x38) & 1);
        }
      }
    }
  }
  return (u8)0;
}
