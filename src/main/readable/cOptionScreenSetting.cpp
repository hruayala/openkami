#include "auto/d2auto.h"
#include "game/layout/cOptionScreenSetting.h"
// Readable source of cOptionScreenSetting: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806727f0[]; extern u8 DAT_180672ea0[]; void FUN_1801be100(); void FUN_1801c48b0(); }
// FUNCTION: MAIN 0x18014b250
extern "C" u64 * FUN_18014b250(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180672ea0);
  ((u64(*)(u64))ext::FUN_1801c48b0)((u64)((s64)param_1 + 0xbd));
  *param_1 = ((u64)ext::DAT_1806727f0);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0xd8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1801b6b50(); }
// FUNCTION: MAIN 0x18014b470
extern "C" void FUN_18014b470(s64 param_1)
{
  s64 lVar1;
  int iVar2;
  u8 bVar3;
  u32 uVar4;
  iVar2 = (int)(*(int *)(param_1 + 0x50));
  if (*(char *)(param_1 + 0x8c) == '\0') {
    if (iVar2 == 0) {
      ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 0x53, 0x40ffffff);
      bVar3 = (u8)(0x54);
    }
    else {
      if (iVar2 != 1) {
        if (iVar2 != 2) {
          return;
        }
        ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 0x53, 0x80ffffff);
        ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 0x54, 0x40ffffff);
        return;
      }
      ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 0x53, 0x80ffffff);
      bVar3 = (u8)(0x54);
    }
  }
  else {
    if (iVar2 == 0) {
      ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 0x17, 0x40ffffff);
      uVar4 = (u32)(0x80ffffff);
    }
    else {
      if (iVar2 != 1) {
        if (iVar2 != 2) {
          return;
        }
        lVar1 = (s64)(param_1 + 0x18);
        ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(lVar1), 0x17, 0x80ffffff);
        ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(lVar1), 0x18, 0x80ffffff);
        ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(lVar1), 0x19, 0x40ffffff);
        return;
      }
      ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 0x17, 0x80ffffff);
      uVar4 = (u32)(0x40ffffff);
    }
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 0x18, (u32)(uVar4));
    bVar3 = (u8)(0x19);
  }
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), (u8)(bVar3), 0x80ffffff);
  return;
}

namespace ext { extern u8 DAT_1806712f0[]; extern u8 DAT_180671310[]; extern u8 DAT_180672e90[]; extern u8 DAT_18079bee8[]; extern u8 DAT_18079bef0[]; extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6ac48[]; void FUN_18014a9d0(); void FUN_180182ce0(); void FUN_1801b4a00(); void FUN_1801b5360(); void FUN_1801be040(); void FUN_18040b1e0(); void FUN_18040b380(); void FUN_18040b3a0(); }
// FUNCTION: MAIN 0x18014b970
extern "C" float FUN_18014b970(s64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  char cVar1;
  u8 *pcVar2;
  u64 *xo_RAX;
  s64 lVar3;
  s64 lVar4;
  u8 bVar5;
  u64 *puVar6;
  float fVar7;
  u64 local_30;
  s64 local_28;
  puVar6 = (u64 *)((u64 *)0x0);
  *(u32 *)(param_1 + 10) = 0;
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)(param_1 + 3));
  *(u64 *)((s64)param_1 + 0xbd) = CONCAT44((*(u32 *)((u8 *)&(*(float*)ext::DAT_18079bee8) + 4)),(u32)(*(float*)ext::DAT_18079bee8))
  ;
  *(u32 *)((s64)param_1 + 0xc5) = (*(u32*)ext::DAT_18079bef0);
  *(u32 *)(param_1 + 0x11) = (*(u32*)ext::DAT_18079bef0);
  pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  *(u8 *)((s64)param_1 + 0x8c) = (u8)pcVar2[0x20c] >> 2 & 1;
  local_30 = (u64)(0);
  local_28 = (s64)(0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)(param_1 + 0x12)), (u64)((u8 *)&local_30));
  param_1[0x13] = local_28;
  xo_RAX = (u64 *)(((u64(*)(u64))ext::FUN_1801be040)(0x40));
  if (xo_RAX != (u64 *)0x0) {
    ((u64 *(*)(u64 *, u32))ext::FUN_18014a9d0)((u64 *)(xo_RAX), 1);
    *xo_RAX = ((u64)ext::DAT_180672e90);
    puVar6 = (u64 *)(xo_RAX);
  }
  param_1[0x1a] = (s64)puVar6;
  ((u64(*)(s64, u64, char))ext::FUN_18040b1e0)((s64)((s64)param_1), (u64)(*(u64 *)(param_1[2] + 0xa70)), '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x29, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x62, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 99, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x33, '\x01');
  bVar5 = (u8)(0x50);
  if (*(char *)((s64)param_1 + 0x8c) != '\0') {
    bVar5 = (u8)(0x16);
  }
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), (u8)(bVar5), '\x01');
  cVar1 = (char)(((u64(*)())(*(void **)ext::DAT_180671310))());
  bVar5 = (u8)(6);
  if (cVar1 != '\0') {
    bVar5 = (u8)(5);
  }
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), (u8)(bVar5), '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x13, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0, '\x01');
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 3), 0x13));
  lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 3), 0));
  *(float *)(lVar4 + 0x20) = *(float *)(lVar3 + 0x20) - 20.0f;
  *(float *)(lVar4 + 0x24) = *(float *)(lVar3 + 0x24) + 10.0f;
  *(u32 *)(lVar4 + 0x28) = *(u32 *)(lVar3 + 0x28);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x15, 0x2a5);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x1b, 700);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x1c, 0x2bd);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x23, 0x292);
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x28, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x25, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x26, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x27, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x24, '\x01');
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x24, 0x2be);
  *(u32 *)(param_1 + 0x10) = 0;
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x3a, 0x2c3);
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x3a, '\0');
  *(u32 *)(param_1 + 0x17) = 0;
  *(u32 *)(param_1 + 0x16) = (u32)((*(u8*)ext::DAT_180b6ac44) >> 1);
  *(bool *)((s64)param_1 + 0xbc) = (*(u32 *)((u8 *)&(*(float*)ext::DAT_18079bee8) + 4)) == 0;
  if ((*(u32*)ext::DAT_180b6ac48) == 3) {
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 3), 0x7b));
    *(float *)(lVar3 + 0x24) = *(float *)(lVar3 + 0x24) + 11.0f;
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 3), 0x7d));
    *(float *)(lVar3 + 0x24) = *(float *)(lVar3 + 0x24) + 11.0f;
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 3), 0x7a));
    *(float *)(lVar3 + 0x24) = *(float *)(lVar3 + 0x24) + 11.0f;
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 3), 0x7c));
    *(float *)(lVar3 + 0x24) = *(float *)(lVar3 + 0x24) + 11.0f;
  }
  (**(code **)(*param_1 + 0x28))(param_1);
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 3), 0x13));
  lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 3), 0));
  fVar7 = (float)(*(float *)(lVar3 + 0x20) - 20.0f);
  *(float *)(lVar4 + 0x20) = fVar7;
  *(float *)(lVar4 + 0x24) = *(float *)(lVar3 + 0x24) + 10.0f;
  *(u32 *)(lVar4 + 0x28) = *(u32 *)(lVar3 + 0x28);
  return (float)(fVar7);
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b55a0(); }
// FUNCTION: MAIN 0x18014c8e0
extern "C" u8 FUN_18014c8e0(layout::cOptionScreenSetting *self)
{
  u64 *puVar1;
  u8 *puVar2;
  s64 lVar3;
  self->m_50 = 0;
  puVar1 = (u64 *)((*(u64 * *)&self->m_d0));
  if (puVar1 != (u64 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    (*(u64 *)&self->m_d0) = 0;
  }
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(((s64)self) + 0x18));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
  lVar3 = (s64)((s64)self->m_08);
  *(u64 *)((*(u8 **)ext::DAT_18079ba28) + lVar3 * 0x10 + 8) = 0;
  *(u64 *)(puVar2 + lVar3 * 0x10) = 0;
  return (u8)((1));
}

namespace ext { extern u8 DAT_180b6acf4[]; void FUN_18014d060(); void FUN_18040b380(); void FUN_18040b3a0(); }
// FUNCTION: MAIN 0x18014c9a0
extern "C" void FUN_18014c9a0(s64 param_1)
{
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x7a, 0x294);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x7c, 0x295);
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x7b, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x7d, '\x01');
  ((u64(*)(s64, u64, u32))ext::FUN_18014d060)((s64)(param_1), 0x7b, (u32)((u32)((*(u32*)ext::DAT_180b6acf4) != 0)));
  if ((*(u32*)ext::DAT_180b6acf4) == 0) {
    ((u64(*)(s64, u64, u32))ext::FUN_18014d060)((s64)(param_1), 0x7d, 1);
    return;
  }
  ((u64(*)(s64, u64, u32))ext::FUN_18014d060)((s64)(param_1), 0x7d, 0);
  return;
}
