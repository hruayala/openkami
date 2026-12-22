#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180400000_180410000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18079ba00[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1801b1b10(); void FUN_1803f67f0(); void FUN_180403fc0(); void FUN_180404050(); void FUN_180404250(); }
// NONMATCHING: Volatile flag tests use immediate masks instead of shift and byte test, and branch layout differs.
// FUNCTION: MAIN 0x180404100
extern "C" void FUN_180404100(s64 param_1)
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  u8 bVar4;
  s64 *plVar5;
  s64 lVar6;
  puVar2 = (u8 *)((*(u8 **)ext::DAT_18079ba00));
  uVar3 = (u32)(((u32(*)(u64))ext::FUN_1801b1b10)((u64)((*(u8 **)ext::DAT_18079ba00))));
  puVar2[0x2c] = (char)uVar3;
  if (((*(volatile u32*)ext::DAT_180b6b2a0) >> 0x12 & 1) == 0) {
    if (((*(volatile u32*)ext::DAT_180b6b2ac) >> 0xe & 1) == 0) {
      ((u64(*)(s64))ext::FUN_180404250)((s64)(param_1));
      bVar4 = (u8)((u8)((u32)(*(volatile u32*)ext::DAT_180b6b2bc) >> 0x1d) & 1);
      if ((*(char *)(param_1 + 0x33d) == '\0') && (((*(volatile u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0)) {
        ((u64(*)(s64, u8))ext::FUN_1803f67f0)((s64)(param_1 + 0x2e0), (u8)(bVar4));
      }
      if (*(char *)(param_1 + 0x5ed) == '\0') {
        ((u64(*)(s64, u8))ext::FUN_1803f67f0)((s64)(param_1 + 0x590), (u8)(bVar4));
      }
      ((u64(*)(s64))ext::FUN_180403fc0)((s64)(param_1));
      ((u64(*)(s64))ext::FUN_180404050)((s64)(param_1));
    }
    plVar5 = (s64 *)((s64 *)(param_1 + 0x1330));
    lVar6 = (s64)(0x19);
    do {
      plVar1 = (s64 *)((s64 *)*plVar5);
      if ((plVar1 != (s64 *)0x0) && (*(char *)((s64)plVar1 + 0x5f) == '\0')) {
        (**(void (**)(s64*))(*plVar1 + 0x18))(plVar1);
      }
      plVar5 = (s64 *)(plVar5 + 2);
      lVar6 = (s64)(lVar6 + -1);
    } while (lVar6 != 0);
    return;
  }
  if (*(char *)(param_1 + 0x20f) == '\0') {
    s64* child = (s64*)(param_1 + 0x1b0);
    (**(void (**)(s64*))(*child + 0x18))(child);
  }
  return;
}

namespace ext { extern u8 DAT_1809c6c18[]; }
extern "C" void FUN_180404840(u64 param_1, char param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_18079ba20[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8b30[]; extern u8 DAT_1809c15a0[]; void FUN_1801b2490(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b5000(); void FUN_1801b8710(); void FUN_1801ca850(); void FUN_1801cbef0(); void FUN_1801cbfa0(); void FUN_1801cbfc0(); void FUN_1801cc0a0(); void FUN_1801cc0c0(); void FUN_1801cc130(); void FUN_1801cc320(); void FUN_1801cc340(); void FUN_1801cc350(); void FUN_1803dc210(); }
// FUNCTION: MAIN 0x180408250
extern "C" void FUN_180408250(s64 param_1, u16 param_2, u16 param_3)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  short *psVar4;
  s64 lVar5;
  u64 uVar6;
  u64 *puVar7;
  D2Buf<8> local_res8_b; u8 *const local_res8 = (u8 *)local_res8_b.w;
  lVar1 = (s64)(param_1 + 0x18);
  lVar2 = (s64)(((u64(*)(s64, int, int))ext::FUN_1801b8710)((s64)(*(u64 *)(*(u8 **)ext::DAT_18079ba20)), (int)(*(u32 *)(param_1 + 8)), 2));
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), (int)((u32)param_2)));
  ((u8 *(*)(u64, s64))ext::FUN_1801b4950)((u64)(lVar1), (s64)(lVar3));
  if (lVar2 != 0) {
    psVar4 = (short *)((short *)((s64(*)(u32 *, u32))ext::FUN_1801b2490)((u32 *)(lVar2), 2));
    lVar5 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b2490)((u32 *)(lVar2), 3));
    ((u64(*)(s64, int, s64, short *))ext::FUN_1803dc210)((s64)((s64)(*(u8 **)ext::DAT_1807a8b30)), 3, (s64)(lVar5), (short *)(psVar4));
    uVar6 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b2490)((u32 *)(lVar2), 1));
    *(u64 *)((*(u8 **)ext::DAT_18079bef8) + 0x10) = uVar6;
    ((u64(*)(u32 *))ext::FUN_1801cbfc0)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809c15a0)));
    ((u64(*)(s64, u32))ext::FUN_1801cbef0)((s64)((u64)(((u8 *)ext::DAT_1809c15a0))), 2);
    puVar7 = (u64 *)((u64 *)((u32 *(*)(u64, u32 *, s64))ext::FUN_1801b5000)((u64)(lVar1), (u32 *)(local_res8), (s64)(lVar3)));
    ((u64(*)(s64, u64))ext::FUN_1801cc350)((s64)((u64)(((u8 *)ext::DAT_1809c15a0))), (u64)(*puVar7));
    ((u64(*)(u32 *, char))ext::FUN_1801cc320)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809c15a0)), (char)(~(u8)(*(u32 *)(lVar3 + 0xa8) >> 6) & 1));
    ((u64(*)(s64, u32, u32))ext::FUN_1801cc130)((s64)((u64)(((u8 *)ext::DAT_1809c15a0))), (u32)((u32)*(u8 *)(lVar3 + 0x80)), (u32)((int)*(short *)(lVar3 + 0x7a)));
    ((u64(*)(s64, float))ext::FUN_1801cc340)((s64)((u64)(((u8 *)ext::DAT_1809c15a0))), (float)(*(float *)(lVar3 + 0x28)));
    ((u64(*)(s64, float, float))ext::FUN_1801cc0a0)((s64)((u64)(((u8 *)ext::DAT_1809c15a0))), (float)(*(float *)(lVar3 + 0x44)), (float)(*(float *)(lVar3 + 0x48)));
    ((u64(*)(s64, float, float, u32))ext::FUN_1801cbfa0)((s64)((u64)(((u8 *)ext::DAT_1809c15a0))), (float)(*(float *)(lVar3 + 0x3c)), *(float *)(lVar3 + 0x40), 3);
    ((u64(*)(s64, u16))ext::FUN_1801cc0c0)((s64)((u64)(((u8 *)ext::DAT_1809c15a0))), (u16)(param_3));
    ((u64(*)(u32 *, u32 *, u32 *))ext::FUN_1801ca850)((u32 *)(((u8 *)ext::DAT_1809c15a0)), 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; void FUN_180140ec0(); void FUN_1801af560(); }
// FUNCTION: MAIN 0x18040b9d0
extern "C" bool FUN_18040b9d0(s64 param_1)
{
  u64 uVar1;
  bool bVar2;
  uVar1 = (u64)(((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(u32 *)(param_1 + 0x18))));
  bVar2 = (bool)((int)uVar1 == 0);
  if ((bVar2) && (*(char *)(param_1 + 0x2c) != (char)bVar2)) {
    ((u64(*)(void*, int, void*, int, int))ext::FUN_180140ec0)(ext::DAT_180792020, 5, *(void**)(param_1 + 0x10), 0, 0);
  }
  *(bool *)(param_1 + 0x2c) = bVar2;
  return (bool)(bVar2);
}

namespace ext { void FUN_1801b8260(); void FUN_1803dff60(); void FUN_1803e0260(); }
// FUNCTION: MAIN 0x18040ffc0
extern "C" void FUN_18040ffc0(s64 param_1)
{
  D2Buf<80> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;
  if (*(s64 **)(param_1 + 0x138) != (s64 *)0x0) {
    (**(code **)(**(s64 **)(param_1 + 0x138) + 0x18))(*(s64 **)(param_1 + 0x138));
  }
  ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0x170));
  ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0x140));
  *(u32*)(local_58 + 0x44) = 1;
  *(u16*)(local_58 + 0x3c) = 0;
  *(u32*)(local_58 + 0x38) = 0;
  *(u32*)(local_58 + 0x40) = 0;
  *(u32*)(local_58 + 0x48) = 1;
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_58));
  ((u64(*)(u64, int, u32))ext::FUN_1803dff60)((u64)(local_58), 7, 10);
  ((void(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 8));
  return;
}
