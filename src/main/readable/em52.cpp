#include "auto/d2auto.h"
#include "game/layout/em52.h"
// Readable source of em52: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801670b0(); void FUN_1801989f0(); void FUN_180199500(); }
// FUNCTION: MAIN 0x1802922a0
extern "C" void FUN_1802922a0(s64 param_1)
{
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 8;
  iVar1 = (int)(*(int *)(param_1 + 0x25f0));
  if (iVar1 == 0) {
    uVar2 = (u32)(0x80000000);
  }
  else if (iVar1 == 1) {
    uVar2 = (u32)(0x20000);
  }
  else {
    if (iVar1 != 2) goto LAB_1802922e4;
    uVar2 = (u32)(0x10000);
  }
  ((u64(*)(s64, u32))ext::FUN_1801670b0)((s64)(param_1 + 0x11c0), (u32)(uVar2));
LAB_1802922e4:
  if (*(char *)(param_1 + 0x1291) == '\0') {
    *(u8 *)(param_1 + 0x1291) = 1;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 0, 10);
    iVar1 = (int)(*(int *)(param_1 + 0x25f0));
    if (iVar1 == 0) {
      uVar3 = (u32)(6);
    }
    else if (iVar1 == 1) {
      uVar3 = (u32)(7);
    }
    else if (iVar1 == 2) {
      uVar3 = (u32)(9);
    }
    else {
      if (iVar1 != 3) {
        return;
      }
      uVar3 = (u32)(8);
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, (int)(uVar3), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,1)), 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b240[]; void FUN_180170830(); void FUN_1801989f0(); void FUN_18023b0f0(); void FUN_18029a810(); void FUN_18029d050(); }
// FUNCTION: MAIN 0x180292360
extern "C" u64 FUN_180292360(s64 param_1)
{
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if ((*(char *)(param_1 + 0xe34) == '\x03') || (0 < *(int *)(param_1 + 0xe44))) {
    return (u64)(0);
  }
  *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x210;
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xd6, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  ((u64(*)(s64, short))ext::FUN_18023b0f0)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), 0x3c);
  if ((*(int *)(param_1 + 0x25f0) == 3) && ((*(u16*)ext::DAT_180b6b240) == 0x207)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x26003d);
  }
  ((u64(*)(s64))ext::FUN_18029a810)((s64)(param_1 + 0x12f0));
  if (((*(int *)(param_1 + 0xe88) != 0x25e) && (*(char *)(param_1 + 0xe34) == '\x02')) &&
     (*(char *)(param_1 + 0xe35) == '\x03')) {
    *(u32 *)(param_1 + 0xe34) = 3;
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    ((u64(*)(s64, u8))ext::FUN_18029d050)((s64)(param_1), 2);
    return (u64)(1);
  }
  if (((*(u32 *)(param_1 + 0xe68) & 0x4000) == 0) && (*(char *)(param_1 + 0x1128) == '\0')) {
    *(u32 *)(param_1 + 0xe34) = 3;
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    ((u64(*)(s64, u8))ext::FUN_18029d050)((s64)(param_1), 1);
    return (u64)(1);
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u8 *)(param_1 + 0x1128) = 1;
  *(u32 *)(param_1 + 0xe34) = 3;
  if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
    (**(code **)(param_1 + 0x11a0))(param_1);
    *(u64 *)(param_1 + 0x11a0) = 0;
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u8 *)(param_1 + 0xe37) = 0;
  *(u16 *)(param_1 + 0xe35) = 3;
  return (u64)(1);
}

namespace ext { void FUN_1801989f0(); void FUN_180199500(); }
// FUNCTION: MAIN 0x180292d40
extern "C" void FUN_180292d40(s64 param_1)
{
  int iVar1;
  u32 uVar2;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (((*(char *)(param_1 + 0x1295) == '\0') && (*(char *)(param_1 + 0x1296) == '\0')) &&
     (*(char *)(param_1 + 0x1294) == '\x01')) {
    *(u8 *)(param_1 + 0x1294) = 0;
    if (*(char *)(param_1 + 0x1293) == '\0') {
      iVar1 = (int)(*(int *)(param_1 + 0x25f0));
      *(u8 *)(param_1 + 0x1293) = 1;
      if (iVar1 == 0) {
        uVar2 = (u32)(0xb);
      }
      else if (iVar1 == 1) {
        uVar2 = (u32)(0xc);
      }
      else if (iVar1 == 2) {
        uVar2 = (u32)(0xe);
      }
      else {
        if (iVar1 != 3) {
          return;
        }
        uVar2 = (u32)(0xd);
      }
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, (int)(uVar2), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,2)), 0xffffffffffffffff);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x1293) == '\x01') {
    *(u8 *)(param_1 + 0x1293) = 0;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 2, 2, 10);
    return;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180292e00
extern "C" void FUN_180292e00(layout::em52 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xaa, 0x32, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180292e30
extern "C" void FUN_180292e30(layout::em52 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xaa, 0x31, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_18029bef0(); }
// FUNCTION: MAIN 0x180292f30
extern "C" void FUN_180292f30(layout::em52 *self, u32 param_2)
{
  if (((*(char *)&self->m_e34) != '\x01') ||
     ((*(char *)((s64)((s64 *)self) + 0xe35) != '\f' &&
      (*(char *)((s64)((s64 *)self) + 0xe35) != '\r')))) {
    ((u64(*)(s64))ext::FUN_18029bef0)((s64)((s64)((s64 *)self)));
    (**(code **)(self->m_00 + 0xe8))(((s64 *)self),param_2,0);
    (**(code **)(self->m_00 + 0xf0))(((s64 *)self));
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180166ef0(); void FUN_180169ec0(); void FUN_1801989f0(); void FUN_180199500(); }
// FUNCTION: MAIN 0x180292f90
extern "C" void FUN_180292f90(s64 param_1)
{
  int iVar1;
  u32 uVar2;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xfff7;
  if (*(int *)(param_1 + 0xe88) != 0x25e) {
    ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)(param_1 + 0x11c0), 0x7fffffff);
    ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)(param_1 + 0x11c0), 0xfffdffff);
    ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)(param_1 + 0x11c0), 0xfffeffff);
  }
  if (*(char *)(param_1 + 0x1291) != '\x01') {
    return;
  }
  *(u8 *)(param_1 + 0x1291) = 0;
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 0, 10);
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  if (iVar1 - 6U < 2) {
    if (*(int *)(param_1 + 0x25f0) == 0) {
      uVar2 = (u32)(0x39);
    }
    else {
      if (*(int *)(param_1 + 0x25f0) != 2) goto LAB_180293068;
      uVar2 = (u32)(0x3c);
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, (int)(uVar2), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  }
LAB_180293068:
  if (((*(int *)(param_1 + 0xe88) == 0x25e) && (*(char *)(param_1 + 0x1295) == '\0')) &&
     (*(char *)(param_1 + 0x1296) == '\0')) {
    iVar1 = (int)(*(int *)(param_1 + 0x25f0));
    if (iVar1 == 0) {
      uVar2 = (u32)(0x17);
    }
    else if (iVar1 == 1) {
      uVar2 = (u32)(0x18);
    }
    else if (iVar1 == 2) {
      uVar2 = (u32)(0x1a);
    }
    else {
      if (iVar1 != 3) {
        return;
      }
      uVar2 = (u32)(0x19);
    }
    *(u8 *)(param_1 + 0x1292) = 1;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, (int)(uVar2), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,1)), 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180b6b2ac[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_180239770(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x18029a690
extern "C" void FUN_18029a690(layout::em52 *self, u64 param_2, u64 param_3, u64 param_4)
{
  u64 *puVar1;
  s64 lVar2;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    ((u64(*)(s64, u32, u64, u64))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0xaa, param_3, param_4);
  }
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x11c0));
  puVar1 = (u64 *)((u64 *)(((s64)self) + 0x1338));
  lVar2 = (s64)(0x10);
  do {
    ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(puVar1 + 2)));
    if ((s64 *)*puVar1 != (s64 *)0x0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)*puVar1));
    }
    puVar1 = (u64 *)(puVar1 + 0x26);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)())ext::FUN_180239770)();
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_18029bef0(); void FUN_18043a5d0(); }
// FUNCTION: MAIN 0x18029a740
extern "C" void FUN_18029a740(s64 *param_1, float param_2)
{
  s64 lVar1;
  u32 xo_EAX;
  float fVar2;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  *(u8 *)(param_1 + 0x218) = 0xf;
  *(float *)(param_1 + 0x1ca) = param_2 + 0.5f;
  *(float *)(param_1[0x15] + 4) = param_2 + 0.5f;
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)((s64)param_1 + 0xb4) + 3.1415927f)));
  *(float *)((s64)param_1 + 0xb4) = fVar2;
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaa, 0x14, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  lVar1 = (s64)(*param_1);
  xo_EAX = (u32)(((u64(*)())ext::FUN_18043a5d0)());
  (**(code **)(lVar1 + 0xe8))(param_1,xo_EAX,0);
  ((u64(*)(s64))ext::FUN_18029bef0)((s64)((s64)param_1));
  (**(code **)(*param_1 + 0xf0))(param_1);
  return;
}

// FUNCTION: MAIN 0x18029a810
extern "C" void FUN_18029a810(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  puVar1 = (u32 *)((u32 *)(param_1 + 0xc));
  lVar2 = (s64)(2);
  do {
    *puVar1 = puVar1[-1];
    puVar1[0x4c] = puVar1[0x4b];
    puVar1[0x98] = puVar1[0x97];
    puVar1[0xe4] = puVar1[0xe3];
    puVar1[0x130] = puVar1[0x12f];
    puVar1[0x17c] = puVar1[0x17b];
    puVar1[0x1c8] = puVar1[0x1c7];
    puVar1[0x214] = puVar1[0x213];
    puVar1 = (u32 *)(puVar1 + 0x260);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044ea00(); }
// FUNCTION: MAIN 0x18029a890
extern "C" void FUN_18029a890(s64 param_1, int param_2)
{
  u16 uVar1;
  float fVar2;
  fVar2 = (float)(*(float *)(param_1 + 0x12c0) - 1.0f);
  *(float *)(param_1 + 0x12c0) = fVar2;
  if (fVar2 <= 0.0f) {
    if (param_2 == 0) {
      *(u32 *)(param_1 + 0x12c0) = 0x41f00000;
      uVar1 = (u16)(0x4a);
    }
    else if (param_2 == 1) {
      *(u32 *)(param_1 + 0x12c0) = 0x41a80000;
      uVar1 = (u16)(0x4c);
    }
    else {
      if (param_2 != 2) {
        return;
      }
      *(u32 *)(param_1 + 0x12c0) = 0x41400000;
      uVar1 = (u16)(0x4e);
    }
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), (u16)(uVar1), (s64)(param_1), 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x18029af20
extern "C" void FUN_18029af20(u8 *param_1, s64 *param_2)
{
  u32 *puVar1;
  int iVar2;
  u64 uVar3;
  u32 uVar4;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  *(u32 *)(param_1 + 0x50) = 0;
  *param_1 = 0;
  *(u32 *)(param_1 + 0xc) = 0;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x10)), (u64)(local_28));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x20)), (u64)(local_28));
  *(u32 *)(param_1 + 0x40) = 0;
  iVar2 = (int)((**(code **)(*param_2 + 0x60))(param_2));
  if (0x251 < iVar2) {
    if (iVar2 < 0x256) {
      uVar4 = (u32)(0x614);
    }
    else {
      if (iVar2 < 0x25a) goto LAB_18029b02d;
      if (iVar2 < 0x25e) {
        uVar4 = (u32)(0x618);
      }
      else {
        if (iVar2 != 0x25e) goto LAB_18029b02d;
        uVar4 = (u32)(0x640);
      }
    }
    uVar3 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)((u32)(uVar4), (u64)(local_28), (s64)(local_28), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    *(u64 *)(param_1 + 0x48) = uVar3;
  }
LAB_18029b02d:
  if (*(s64 *)(param_1 + 0x48) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x48) + 0xd40));
    *puVar1 = *puVar1 | 2;
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x58)), 0x19, 0x80100, 0, 0, 0, (u64)(*(s64 *)(param_1 + 0x48) + 0x50), (u64)(*(s64 *)(param_1 + 0x48)));
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x58), 0);
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0xc0)), 0x19, 0x80100, 0, 0, 0, (u64)(*(s64 *)(param_1 + 0x48) + 0x50), (u64)(*(s64 *)(param_1 + 0x48)));
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0xc0), 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x18029b0e0
extern "C" void FUN_18029b0e0(s64 param_1, s64 *param_2)
{
  u32 *puVar1;
  int iVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  s64 *plVar6;
  D2Buf<32> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  plVar6 = (s64 *)((s64 *)(param_1 + 0x48));
  lVar5 = (s64)(0x10);
  do {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    *(u32 *)(plVar6 + 1) = 0;
    *(u8 *)(plVar6 + -9) = 0;
    *(u32 *)((s64)plVar6 + -0x3c) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(plVar6 + -7)), (u64)(local_38));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(plVar6 + -5)), (u64)(local_38));
    *(u32 *)(plVar6 + -1) = 0;
    iVar2 = (int)((**(code **)(*param_2 + 0x60))(param_2));
    if (0x251 < iVar2) {
      if (iVar2 < 0x256) {
        uVar4 = (u32)(0x614);
      }
      else {
        if (iVar2 < 0x25a) goto LAB_18029b206;
        if (iVar2 < 0x25e) {
          uVar4 = (u32)(0x618);
        }
        else {
          if (iVar2 != 0x25e) goto LAB_18029b206;
          uVar4 = (u32)(0x640);
        }
      }
      lVar3 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)((u32)(uVar4), (u64)(local_38), (s64)(local_38), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
      *plVar6 = lVar3;
    }
LAB_18029b206:
    if (*plVar6 != 0) {
      puVar1 = (u32 *)((u32 *)(*plVar6 + 0xd40));
      *puVar1 = *puVar1 | 2;
      ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(plVar6 + 2)), 0x19, 0x80100, 0, 0, 0, (u64)(*plVar6 + 0x50), (u64)(*plVar6));
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(plVar6 + 2), 0);
      ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(plVar6 + 0xf)), 0x19, 0x80100, 0, 0, 0, (u64)(*plVar6 + 0x50), (u64)(*plVar6));
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(plVar6 + 0xf), 0);
    }
    plVar6 = (s64 *)(plVar6 + 0x26);
    lVar5 = (s64)(lVar5 + -1);
    if (lVar5 == 0) {
      return;
    }
  } while( true );
}

// FUNCTION: MAIN 0x18029bda0
extern "C" void FUN_18029bda0(s64 param_1)
{
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u8 *)(param_1 + 0x12d8) = 0;
  *(u32 *)(param_1 + 0xe34) = 2;
  if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
    (**(code **)(param_1 + 0x11a0))(param_1);
    *(u64 *)(param_1 + 0x11a0) = 0;
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u16 *)(param_1 + 0xe35) = 7;
  *(u8 *)(param_1 + 0xe37) = 0;
  return;
}

// FUNCTION: MAIN 0x18029be10
extern "C" void FUN_18029be10(s64 param_1)
{
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u8 *)(param_1 + 0x12d8) = 0;
  *(u32 *)(param_1 + 0xe34) = 2;
  if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
    (**(code **)(param_1 + 0x11a0))(param_1);
    *(u64 *)(param_1 + 0x11a0) = 0;
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u16 *)(param_1 + 0xe35) = 8;
  *(u8 *)(param_1 + 0xe37) = 0;
  return;
}

// FUNCTION: MAIN 0x18029be80
extern "C" void FUN_18029be80(s64 param_1)
{
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u8 *)(param_1 + 0x12d8) = 0;
  *(u32 *)(param_1 + 0xe34) = 2;
  if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
    (**(code **)(param_1 + 0x11a0))(param_1);
    *(u64 *)(param_1 + 0x11a0) = 0;
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u16 *)(param_1 + 0xe35) = 4;
  *(u8 *)(param_1 + 0xe37) = 0;
  return;
}

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); void FUN_18020e290(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18029bef0
extern "C" void FUN_18029bef0(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  d2cVec local_18;
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u32 *)(param_1 + 0xe34) = 2;
  if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
    (**(code **)(param_1 + 0x11a0))(param_1);
    *(u64 *)(param_1 + 0x11a0) = 0;
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u16 *)(param_1 + 0xe35) = 1;
  *(u8 *)(param_1 + 0xe37) = 0;
  *(u32 *)(param_1 + 0x1250) = 0;
  if (((float)*(int *)(param_1 + 0xe44) <
       (float)*(int *)(param_1 + 0x12e4) - (float)*(int *)(param_1 + 0x1020) * 0.3f) ||
     (*(char *)(param_1 + 0x12dc) == '\x01')) {
    *(u8 *)(param_1 + 0x12dc) = 1;
  }
  else {
    *(u8 *)(param_1 + 0x12dc) = 0;
  }
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar2 = (float)(atan2f(local_18.x,local_18.z));
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + 1.5707964f)));
  ((u64(*)(s64, float, float))ext::FUN_18020e290)((s64)(param_1), (float)(fVar2), (float)(0.5235988f));
  return;
}

namespace ext { void FUN_1802952e0(); }
// FUNCTION: MAIN 0x18029c000
extern "C" void FUN_18029c000(s64 param_1)
{
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u8 *)(param_1 + 0x12d8) = 0;
  *(u32 *)(param_1 + 0xe34) = 2;
  if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
    (**(code **)(param_1 + 0x11a0))(param_1);
    *(u64 *)(param_1 + 0x11a0) = 0;
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u64 *)(param_1 + 0x11a0) = ((u64)ext::FUN_1802952e0);
  *(u16 *)(param_1 + 0xe35) = 3;
  *(u8 *)(param_1 + 0xe37) = 0;
  return;
}

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); void FUN_18020e290(); void FUN_18029bef0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18029c080
extern "C" void FUN_18029c080(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  d2cVec local_18;
  if ((float)*(int *)(param_1 + 0xe44) <
      (float)*(int *)(param_1 + 0x12e4) - (float)*(int *)(param_1 + 0x1020) * 0.3f) {
    ((u64(*)(s64))ext::FUN_18029bef0)((s64)(param_1));
    return;
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u32 *)(param_1 + 0xe34) = 2;
  if (*(code **)(param_1 + 0x11a0) != (code *)0x0) {
    (**(code **)(param_1 + 0x11a0))(param_1);
    *(u64 *)(param_1 + 0x11a0) = 0;
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u16 *)(param_1 + 0xe35) = 0;
  *(u8 *)(param_1 + 0xe37) = 0;
  *(u8 *)(param_1 + 0x12d4) = 1;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar2 = (float)(atan2f(local_18.x,local_18.z));
  fVar2 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + 1.5707964f)));
  ((u64(*)(s64, float, float))ext::FUN_18020e290)((s64)(param_1), (float)(fVar2), (float)(0.5235988f));
  return;
}

// FUNCTION: MAIN 0x18029c200
extern "C" void FUN_18029c200(layout::em52 *self)
{
  self->m_1242 = self->m_1242 & 0xfff7;
  self->m_12d8 = 0;
  self->m_e34 = 2;
  if (self->m_11a0 != (code *)0x0) {
    // the original calls it with rcx = self (L2 clang difftest, 2026-11-14)
    ((void(*)(void *))self->m_11a0)(self);
    (*(u64 *)&self->m_11a0) = 0;
  }
  self->m_1242 = self->m_1242 & 0xfff7;
  *(u16 *)(((s64)self) + 0xe35) = 6;
  *(u8 *)(((s64)self) + 0xe37) = 0;
  return;
}
