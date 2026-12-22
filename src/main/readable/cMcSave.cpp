#include "auto/d2auto.h"
// Readable source of cMcSave: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18079beb0[]; extern u8 DAT_180b6acc4[]; void FUN_1801beb90(); void FUN_1801c4b10(); void FUN_1801c51d0(); void FUN_1801c52e0(); void FUN_1801c6eb0(); void FUN_1801c79f0(); }
// FUNCTION: MAIN 0x1801c3570
extern "C" void FUN_1801c3570(s64 param_1)
{
  u64 uVar1;
  u64 *puVar2;
  s64 lVar3;
  u64 *puVar4;
  int local_res8 [2];
  u32 local_res10 [2];
  u32 local_res18 [2];
  if (*(int *)(param_1 + 0x1fc) == 0) {
    puVar4 = (u64 *)(*(u64 **)(param_1 + 0x220));
    puVar2 = (u64 *)
             ((s64(*)(s64, int))ext::FUN_1801c51d0)((s64)(param_1), (int)(*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd0)));
    lVar3 = (s64)(8);
    do {
      uVar1 = (u64)(puVar4[1]);
      *puVar2 = *puVar4;
      puVar2[1] = uVar1;
      uVar1 = (u64)(puVar4[3]);
      puVar2[2] = puVar4[2];
      puVar2[3] = uVar1;
      uVar1 = (u64)(puVar4[5]);
      puVar2[4] = puVar4[4];
      puVar2[5] = uVar1;
      uVar1 = (u64)(puVar4[7]);
      puVar2[6] = puVar4[6];
      puVar2[7] = uVar1;
      uVar1 = (u64)(puVar4[9]);
      puVar2[8] = puVar4[8];
      puVar2[9] = uVar1;
      uVar1 = (u64)(puVar4[0xb]);
      puVar2[10] = puVar4[10];
      puVar2[0xb] = uVar1;
      uVar1 = (u64)(puVar4[0xd]);
      puVar2[0xc] = puVar4[0xc];
      puVar2[0xd] = uVar1;
      uVar1 = (u64)(puVar4[0xf]);
      puVar2[0xe] = puVar4[0xe];
      puVar2[0xf] = uVar1;
      lVar3 = (s64)(lVar3 + -1);
      puVar2 = (u64 *)(puVar2 + 0x10);
      puVar4 = (u64 *)(puVar4 + 0x10);
    } while (lVar3 != 0);
    ((u64(*)(u64, s64, u32 *, u32 *, int *))ext::FUN_1801c52e0)((u64)(param_1), (s64)(*(s64 *)(param_1 + 0x220)), (u32 *)(local_res18), (u32 *)(local_res10), (int *)(local_res8));
    ((u64(*)(s64, int, int, short, int, int, int))ext::FUN_1801c79f0)((s64)(param_1), (int)(*(int *)(param_1 + 0xd4) + 2), (int)(*(int *)(param_1 + 0xd0) + *(int *)(param_1 + 0xd4)), (short)((short)*(u32 *)(*(s64 *)(param_1 + 0x220) + 4)), (int)(local_res18[0]), (int)(local_res10[0]), (int)(local_res8[0]));
    ((u64(*)(s64, u64, char))ext::FUN_1801c6eb0)((s64)(param_1), (u64)(*(u64 *)(*(s64 *)(param_1 + 0x220) + 0x350)), '\0');
    ((u64(*)(s64))ext::FUN_1801c4b10)((s64)(param_1));
    *(u32 *)(param_1 + 0x94) = 0xe;
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x1);
    (*(u32*)ext::DAT_18079beb0) = (*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd0)) % 0x1e;
  }
  ((u64(*)(s64))ext::FUN_1801beb90)((s64)(param_1));
  return;
}
