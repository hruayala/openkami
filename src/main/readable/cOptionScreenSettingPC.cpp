#include "auto/d2auto.h"
// Readable source of cOptionScreenSettingPC: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180674f08[]; extern u8 DAT_180b6b2ac[]; void FUN_18014a9d0(); void FUN_180152b80(); void FUN_18015a590(); void FUN_18015a620(); void FUN_18015af60(); void FUN_18015c4e0(); void FUN_18015d030(); void FUN_1801633d0(); void FUN_1801633f0(); void FUN_180163400(); void FUN_1801b5360(); void FUN_1801be040(); void FUN_18040b1e0(); void FUN_18040b380(); void FUN_18040b3a0(); }
// FUNCTION: MAIN 0x18015b460
extern "C" void FUN_18015b460(s64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  bool bVar1;
  s32 TVar2;
  s32 AVar3;
  u8 *pWVar4;
  u8 *pPVar5;
  u64 uVar6;
  u64 *xo_RAX;
  u64 *puVar7;
  *(u32 *)(param_1 + 10) = 0;
  *(u32 *)((s64)param_1 + 0x54) = 1;
  *(u16 *)((s64)param_1 + 0xb1) = 0;
  if (*(int *)(param_1[2] + 0xa58) == 0) {
    pWVar4 = (u8 *)(((u64(*)())ext::FUN_180152b80)());
    *(u32 *)((s64)param_1 + 0x8c) = *(u32 *)(pWVar4 + 0xc);
    pWVar4 = (u8 *)(((u64(*)())ext::FUN_180152b80)());
    *(u32 *)(param_1 + 0x12) = *(u32 *)(pWVar4 + 0x10);
    pPVar5 = (u8 *)(((u64(*)())ext::FUN_18015a590)());
    bVar1 = (bool)(((bool(*)(u64))ext::FUN_180163400)((u64)(pPVar5)));
    *(bool *)(param_1 + 0x16) = bVar1;
    pWVar4 = (u8 *)(((u64(*)())ext::FUN_180152b80)());
    *(u32 *)((s64)param_1 + 0x94) = *(u32 *)(pWVar4 + 0x18);
    pPVar5 = (u8 *)(((u64(*)())ext::FUN_18015a590)());
    TVar2 = (s32)(((s32(*)(u64))ext::FUN_1801633f0)((u64)(pPVar5)));
    *(s32 *)((s64)param_1 + 0xa4) = TVar2;
    pPVar5 = (u8 *)(((u64(*)())ext::FUN_18015a590)());
    AVar3 = (s32)(((s32(*)(u64))ext::FUN_1801633d0)((u64)(pPVar5)));
    *(s32 *)(param_1 + 0x15) = AVar3;
    pWVar4 = (u8 *)(((u64(*)())ext::FUN_180152b80)());
    *(u32 *)((s64)param_1 + 0xac) = *(u32 *)(pWVar4 + 0x1c);
    uVar6 = (u64)(((u64(*)(u64))ext::FUN_18015c4e0)((u64)(param_1)));
    *(int *)((s64)param_1 + 0x9c) = (int)uVar6;
    *(int *)(param_1 + 0x14) = (int)uVar6;
  }
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)(param_1 + 3));
  xo_RAX = (u64 *)(((u64(*)(u64))ext::FUN_1801be040)(0x40));
  if (xo_RAX == (u64 *)0x0) {
    puVar7 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *, u32))ext::FUN_18014a9d0)((u64 *)(xo_RAX), 0);
    *xo_RAX = ((u64)ext::DAT_180674f08);
    puVar7 = (u64 *)(xo_RAX);
  }
  param_1[0x17] = (s64)puVar7;
  ((u64(*)(s64, u64, char))ext::FUN_18040b1e0)((s64)((s64)param_1), (u64)(*(u64 *)(param_1[2] + 0xa70)), '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x29, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x60, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x90, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x40, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x41, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x32, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x33, '\x01');
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0xe & 1) == 0) {
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x61, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x91, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x42, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x43, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x62, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x92, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x44, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x45, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 99, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x93, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x46, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x47, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 100, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x94, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x48, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x49, '\0');
    ((u64(*)(s64))ext::FUN_18015a620)((s64)((s64)param_1));
  }
  else {
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x61, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x91, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x42, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x43, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x62, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x92, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x44, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x45, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 99, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x93, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x46, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x47, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 100, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x94, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x48, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x49, '\x01');
    ((u64(*)(s64))ext::FUN_18015af60)((s64)((s64)param_1));
  }
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x15, 0x2c7);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x22, 0x291);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x23, 0x292);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0xe & 1) == 0) {
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x16, 0x2db);
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x18, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x1a, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x1c, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x1e, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x1d, '\0');
  }
  else {
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x16, 0x2c8);
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x18, 0x2d4);
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x1a, 0x2d8);
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x1c, 0x2d9);
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x1e, 0x2db);
    pWVar4 = (u8 *)(((u64(*)())ext::FUN_180152b80)());
    ((u64(*)(s64, float, char))ext::FUN_18015d030)((s64)((s64)param_1), (float)(*(float *)(pWVar4 + 0x18)), '\x01');
  }
  *(u32 *)(param_1 + 0x11) = 0;
  (**(code **)(*param_1 + 0x28))(param_1);
  return;
}
