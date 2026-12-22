#include "auto/d2auto.h"
// Readable source of .?AV?$Handler@XX@hdlr@@: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18030eef0(); }
// FUNCTION: MAIN 0x1803ef590
extern "C" u64 FUN_1803ef590(s64 param_1, u32 param_2, u32 param_3)
{
  u32 uVar1;
  s64 *plVar2;
  s64 lVar3;
  int iVar4;
  u32 uVar5;
  u64 uVar6;
  uVar6 = (u64)((u64)param_2);
  plVar2 = (s64 *)(*(s64 **)(param_1 + 8 + uVar6 * 8));
  lVar3 = (s64)(*(s64 *)(param_1 + 8 + (u64)param_3 * 8));
  iVar4 = (int)((**(code **)(*plVar2 + 0x60))(plVar2, param_2, param_3));
  if (iVar4 == 0x444) {
    *(u32 *)(plVar2 + 0x1c7) = *(u32 *)(plVar2 + 0x1c7) & 0xffffff00;
    *(u32 *)(plVar2 + 0x1c7) = *(u32 *)(plVar2 + 0x1c7) | param_3;
    D2_LOCKCAS2_OR(*(u32 *)(plVar2 + 0x23d), 0x200000);
    D2_LOCKCAS2_OR(*(u32 *)((s64)plVar2 + 0x11ec), 0x20000);
    ((u64(*)(s64, float, char))ext::FUN_18030eef0)((s64)((s64)plVar2), (float)(0.0f), '\x01');
    *(u32 *)(lVar3 + 0xe38) = *(u32 *)(lVar3 + 0xe38) & 0xffffff00;
    *(u32 *)(lVar3 + 0xe38) = *(u32 *)(lVar3 + 0xe38) | param_2;
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x11e8), 0xffdfffff);
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x11ec), 0xfffdffff);
    ((u64(*)(s64, float, char))ext::FUN_18030eef0)((s64)(lVar3), (float)(1.0f), '\x01');
    *(s64 *)(param_1 + 8 + uVar6 * 8) = lVar3;
    *(s64 **)(param_1 + 8 + (u64)param_3 * 8) = plVar2;
  }
  return (u64)(*(u64 *)(param_1 + 8 + uVar6 * 8));
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af80f0[]; extern u8 DAT_180af80f8[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1803efbe0
extern "C" void FUN_1803efbe0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180af80f8));
  if ((~(*(u8 *)((*(u64*)ext::DAT_180af80f0) + 0x18) >> 1) & 1) != 0) {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x11e8), 0x7fffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c5250[]; void FUN_1802dbac0(); void FUN_180313ff0(); void FUN_1803ef3c0(); void FUN_1803efd00(); void FUN_1803f3170(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x1803efc50
extern "C" void FUN_1803efc50(s64 param_1, u64 param_2, s64 param_3)
{
  u32 uVar1;
  u8 *puVar2;
  u32 uVar3;
  int iVar4;
  u64 uVar5;
  D2_LOCKCAS2_OR(*(u32 *)(param_3 + 0x11e8), 0x80000000);
  *(u64 *)(param_1 + 0x210) = param_2;
  *(s64 *)(param_1 + 0x218) = param_3;
  uVar5 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u64 *)(param_1 + 0x220) = uVar5;
  ((u64(*)(char *, char, char))ext::FUN_180313ff0)((char *)(((u8 *)ext::DAT_1809c5250)), (char)(*(char *)(param_3 + 0xe38)), '\x01');
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  iVar4 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar2 + 0x20), (u64)(((u64)ext::FUN_1803efd00)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar4));
  return;
}

namespace ext { extern u8 DAT_180b6b238[]; void FUN_1801b16c0(); void FUN_1802ff900(); }
// FUNCTION: MAIN 0x1803efe10
extern "C" void FUN_1803efe10(u64 param_1, u64 param_2, u64 param_3, u32 param_4, int param_5)
{
  s64 local_18 [2];
  local_18[0] = ((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)((*(u64*)ext::DAT_180b6b238)), (u32)(param_4));
  local_18[0] = (u64)*(u32 *)(local_18[0] + 4 + (s64)param_5 * 4) + local_18[0];
  ((u64(*)(s64 *, u64, u32 *))ext::FUN_1802ff900)((s64 *)(local_18), (u64)(param_2), (u32 *)(param_3));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; void FUN_1804af380(); }
// FUNCTION: MAIN 0x1803efe60
extern "C" void FUN_1803efe60(s64 *param_1, char param_2, u16 *param_3, u32 *param_4)
{
  u32 *puVar1;
  u64 uVar2;
  u32 uVar3;
  u32 *puVar4;
  u32 *puVar5;
  puVar1 = (u32 *)(*(u32 **)(*param_1 + 8 + (s64)param_2 * 0x28));
  puVar5 = (u32 *)((u32 *)0x0);
LAB_1803efe90:
  do {
    puVar4 = (u32 *)(puVar1);
    if ((puVar4[1] == 0xffffffff) && (puVar4[3] == 0xffffffff)) {
LAB_1803eff22:
      if (puVar5 == (u32 *)0x0) {
        if (param_4 != (u32 *)0x0) {
          *param_4 = 0xfffffffd;
        }
        if (param_3 != (u16 *)0x0) {
          *param_3 = 0xffff;
          return;
        }
      }
      else {
        uVar2 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
        if ((int)uVar2 == 1) {
          if (param_4 != (u32 *)0x0) {
            *param_4 = puVar5[1];
          }
          if (param_3 != (u16 *)0x0) {
            *param_3 = (short)puVar5[2];
            return;
          }
        }
        else {
          if (param_4 != (u32 *)0x0) {
            *param_4 = puVar5[3];
          }
          if (param_3 != (u16 *)0x0) {
            *param_3 = (short)puVar5[4];
          }
        }
      }
      return;
    }
    if ((puVar4[1] == 0xfffffffe) || (puVar4[3] == 0xfffffffe)) {
      uVar3 = (u32)(*puVar4 & 0xffff);
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                    ((u64)(uVar3 >> 5) + (u64)(*puVar4 >> 0x10) * 8) * 4) &
          0x80000000U >> ((u8)uVar3 & 0x1f)) == 0) goto LAB_1803eff22;
    }
    else {
      uVar3 = (u32)(*puVar4);
      if ((uVar3 == 0xffffffff) ||
         ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                    ((u64)((uVar3 & 0xffff) >> 5) + (u64)(uVar3 >> 0x10) * 8) * 4) &
          0x80000000U >> ((u8)(uVar3 & 0xffff) & 0x1f)) != 0)) {
        puVar1 = (u32 *)(puVar4 + 5);
        puVar5 = (u32 *)(puVar4);
        goto LAB_1803efe90;
      }
    }
    puVar1 = (u32 *)(puVar4 + 5);
  } while( true );
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2ac[]; void FUN_1804af380(); }
// FUNCTION: MAIN 0x1803effb0
extern "C" u64 FUN_1803effb0(s64 *param_1, u32 param_2)
{
  u32 *puVar1;
  u64 xin_RAX;
  u64 uVar2;
  u32 uVar3;
  u32 *puVar4;
  u32 *puVar5;
  xin_RAX = (u64)(0);
  if (param_2 != 0xff) {
    xin_RAX = (u64)(0);
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
      puVar1 = (u32 *)(*(u32 **)(*param_1 + 8 + (u64)param_2 * 0x28));
      puVar5 = (u32 *)((u32 *)0x0);
LAB_1803f0000:
      do {
        puVar4 = (u32 *)(puVar1);
        if ((puVar4[1] == 0xffffffff) && (puVar4[3] == 0xffffffff)) {
LAB_1803f0092:
          if (puVar5 == (u32 *)0x0) {
            return (u64)((*(u64*)ext::DAT_180b205c0) & 0xffffffffffffff00);
          }
          uVar2 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
          if ((int)uVar2 == 1) {
            return (u64)((u64)*(u8 *)((s64)puVar5 + 10));
          }
          return (u64)((u64)*(u8 *)((s64)puVar5 + 0x12));
        }
        if ((puVar4[1] == 0xfffffffe) || (puVar4[3] == 0xfffffffe)) {
          uVar3 = (u32)(*puVar4 & 0xffff);
          if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                        ((u64)(uVar3 >> 5) + (u64)(*puVar4 >> 0x10) * 8) * 4) &
              0x80000000U >> ((u8)uVar3 & 0x1f)) == 0) goto LAB_1803f0092;
        }
        else {
          uVar3 = (u32)(*puVar4);
          if ((uVar3 == 0xffffffff) ||
             ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                        ((u64)((uVar3 & 0xffff) >> 5) + (u64)(uVar3 >> 0x10) * 8) * 4) &
              0x80000000U >> ((u8)(uVar3 & 0xffff) & 0x1f)) != 0)) {
            puVar1 = (u32 *)(puVar4 + 5);
            puVar5 = (u32 *)(puVar4);
            goto LAB_1803f0000;
          }
        }
        puVar1 = (u32 *)(puVar4 + 5);
      } while( true );
    }
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

// FUNCTION: MAIN 0x1803f0200
extern "C" u64 FUN_1803f0200(s64 *param_1, int param_2)
{
  int iVar1;
  u32 uVar2;
  u64 uVar3;
  uVar3 = (u64)(0);
  if (*(u8 *)(param_1 + 0x31) != 0) {
    do {
      iVar1 = (int)(*(int *)(*param_1 + uVar3 * 0x28));
      if (iVar1 == 0xffff) {
        return (u64)(0xffffffff);
      }
      if (iVar1 == param_2) {
        return (u64)(uVar3);
      }
      uVar2 = (u32)((int)uVar3 + 1);
      uVar3 = (u64)((u64)uVar2);
    } while (uVar2 < *(u8 *)(param_1 + 0x31));
  }
  return (u64)(0xffffffff);
}

// FUNCTION: MAIN 0x1803f0240
extern "C" u64 FUN_1803f0240(s64 *param_1, u32 param_2)
{
  u32 uVar1;
  u64 uVar2;
  uVar2 = (u64)(0);
  if (*(u8 *)(param_1 + 0x31) != 0) {
    do {
      if (*(u8 *)(*param_1 + 4 + uVar2 * 0x28) == param_2) {
        return (u64)(uVar2);
      }
      uVar1 = (u32)((int)uVar2 + 1);
      uVar2 = (u64)((u64)uVar1);
    } while (uVar1 < *(u8 *)(param_1 + 0x31));
  }
  return (u64)(0xffffffff);
}
