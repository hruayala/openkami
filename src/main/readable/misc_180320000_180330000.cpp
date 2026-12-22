#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180320000_180330000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180af7ee0[]; void FUN_180335120(); void FUN_1803f0850(); }
// FUNCTION: MAIN 0x180320ee0
extern "C" void FUN_180320ee0(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  u64 uVar3;
  char cVar4;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if ((cVar1 == '\0') || (cVar1 == '\x01')) {
    lVar2 = (s64)(((u64(*)(s64 *, int))ext::FUN_1803f0850)((s64 *)(((u8 *)ext::DAT_180af7ee0)), 0x4bd));
    cVar4 = (char)('\0');
    if (lVar2 != 0) {
      uVar3 = (u64)(((u64(*)(s64))ext::FUN_180335120)((s64)(lVar2)));
      cVar4 = (char)((char)uVar3 != '\0');
    }
  }
  else {
    if (cVar1 != '\x02') goto LAB_180320f58;
    lVar2 = (s64)(((u64(*)(s64 *, int))ext::FUN_1803f0850)((s64 *)(((u8 *)ext::DAT_180af7ee0)), 0x4bd));
    if (lVar2 == 0) {
      cVar4 = (char)('\0');
    }
    else {
      uVar3 = (u64)(((u64(*)(s64))ext::FUN_180335120)((s64)(lVar2)));
      cVar4 = (char)(((char)uVar3 != '\0') * '\x02');
    }
  }
  *(char *)(param_1 + 0xe36) = cVar4;
LAB_180320f58:
  if (*(char *)(param_1 + 0xe36) != cVar1) {
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { void FUN_180302210(); }
// FUNCTION: MAIN 0x180321e20
extern "C" void FUN_180321e20(s64 *param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((s64(*)(s64 *, u64))ext::FUN_180302210)((s64 *)(param_1), 1));
  if ((char)uVar1 == '\0') {
    return;
  }
  (**(code **)(*param_1 + 200))(param_1,0x1a);
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1802dbac0(); void FUN_1803062d0(); void FUN_180325c50(); void FUN_180325cc0(); void FUN_180325d70(); void FUN_180325dc0(); }
// FUNCTION: MAIN 0x180325b80
extern "C" void FUN_180325b80(s64 *param_1)
{
  float fVar1;
  char cVar2;
  s64 lVar3;
  fVar1 = (float)(*(float *)(param_1 + 0x28b));
  *(float *)(param_1 + 0x28b) = fVar1 + 0.2f;
  if (1.0f < fVar1 + 0.2f) {
    *(u32 *)(param_1 + 0x28b) = 0x3f800000;
  }
  ((u64(*)(s64 *))ext::FUN_1803062d0)((s64 *)(param_1));
  (**(code **)(*param_1 + 0xd8))(param_1,6);
  cVar2 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar2 == '\0') {
    ((u64(*)(s64 *))ext::FUN_180325d70)((s64 *)(param_1));
  }
  else if (cVar2 == '\x01') {
    ((u64(*)(s64))ext::FUN_180325cc0)((s64)((s64)param_1));
  }
  else if (cVar2 == '\x02') {
    ((u64(*)(s64))ext::FUN_180325dc0)((s64)((s64)param_1));
  }
  else if (cVar2 == '\x03') {
    ((u64(*)(s64 *))ext::FUN_180325c50)((s64 *)(param_1));
  }
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)param_1[0x15]), (u64)(*(u8 **)(lVar3 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x16)), (u64)((u8 *)(lVar3 + 0xb0)));
  return;
}

namespace ext { void FUN_1801bd6d0(); void FUN_180307840(); void FUN_18030f0b0(); }
// FUNCTION: MAIN 0x180325cc0
extern "C" void FUN_180325cc0(s64 param_1)
{
  char xo_AL;
  u32 uVar1;
  int iVar2;
  if (*(char *)(param_1 + 0xe37) != '\0') {
    if (*(char *)(param_1 + 0xe37) != '\x01') {
      return;
    }
    goto LAB_180325d42;
  }
  uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  if (uVar1 == (uVar1 / 3) * 3) {
    iVar2 = (int)(0x81);
LAB_180325d18:
    ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f0b0)((s64)(param_1), (int)(iVar2), 5, (float)(1.0f), 0.0f, 0);
  }
  else {
    if (uVar1 % 3 == 1) {
      iVar2 = (int)(0x82);
      goto LAB_180325d18;
    }
    if (uVar1 % 3 == 2) {
      iVar2 = (int)(0x83);
      goto LAB_180325d18;
    }
  }
  *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
LAB_180325d42:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180307840)((s64)(param_1)));
  if ((xo_AL != '\0') && (*(int *)(param_1 + 0x11fc) < 0)) {
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_18035ffa0(); }
// FUNCTION: MAIN 0x18032efe0
extern "C" float FUN_18032efe0(s64 param_1)
{
  s64 lVar1;
  s64 *plVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  iVar4 = (int)(0);
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x81, 5, (float)(1.0f), 0.0f, 0);
  fVar5 = (float)(*(float *)(param_1 + 0xf48) / 29.0f);
  if (*(char *)(param_1 + 0xe37) == '\0') {
    iVar3 = (int)(0);
    *(u8 *)(param_1 + 0x1313) = 1;
    if ('\0' < *(char *)(param_1 + 0x1314)) {
      plVar2 = (s64 *)((s64 *)(param_1 + 0x1318));
      do {
        ((u64(*)(s64))ext::FUN_18035ffa0)((s64)(*plVar2));
        plVar2 = (s64 *)(plVar2 + 1);
        iVar3 = (int)(iVar3 + 1);
      } while (iVar3 < *(char *)(param_1 + 0x1314));
    }
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') goto LAB_18032f0e5;
  if ('\0' < *(char *)(param_1 + 0x1314)) {
    plVar2 = (s64 *)((s64 *)(param_1 + 0x1318));
    do {
      lVar1 = (s64)(*plVar2);
      plVar2 = (s64 *)(plVar2 + 1);
      iVar4 = (int)(iVar4 + 1);
      *(float *)(lVar1 + 0x10e0) = fVar5;
      *(float *)(lVar1 + 0xd2c) = 1.0f - fVar5 * 0.0f;
    } while (iVar4 < *(char *)(param_1 + 0x1314));
  }
LAB_18032f0e5:
  if (29.0f < *(float *)(param_1 + 0xf48)) {
    *(u32 *)(param_1 + 0xe34) = 0x20205;
  }
  return (float)(*(float *)(param_1 + 0xf48));
}

namespace ext { extern u8 DAT_1807a1230[]; void FUN_1801989f0(); void FUN_18030f230(); void FUN_180330b90(); }
// FUNCTION: MAIN 0x18032f500
extern "C" float FUN_18032f500(s64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  lVar2 = (s64)(0);
  if (*(char *)(param_1 + 0xe37) == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x42f, 0x15, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') goto LAB_18032f573;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x80, 5, (float)(3.0f), 0.0f, 0);
LAB_18032f573:
  ((u64(*)(s64))ext::FUN_180330b90)((s64)(param_1));
  if ((*(u8*)ext::DAT_1807a1230) != 0) {
    uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0xe80) + (u64)(*(u8*)ext::DAT_1807a1230) * 4));
    if (uVar1 != 0) {
      lVar2 = (s64)(*(s64 *)(param_1 + 0xe80) + (u64)uVar1);
    }
  }
  if ((float)*(u16 *)(lVar2 + 4) <= *(float *)(param_1 + 0x1344)) {
    *(u32 *)(param_1 + 0xe34) = 0x10105;
  }
  return (float)(*(float *)(param_1 + 0x1344));
}

namespace ext { void FUN_18030f230(); void FUN_180360100(); }
// FUNCTION: MAIN 0x18032f7a0
extern "C" float FUN_18032f7a0(s64 param_1)
{
  s64 lVar1;
  s64 *plVar2;
  int iVar3;
  int iVar4;
  float xo_XMM0_Da;
  float fVar5;
  iVar4 = (int)(0);
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x81, 5, (float)(1.0f), 0.0f, 0);
  iVar3 = (int)(0);
  fVar5 = (float)(1.0f - *(float *)(param_1 + 0xf48) / 29.0f);
  if ('\0' < *(char *)(param_1 + 0x1314)) {
    plVar2 = (s64 *)((s64 *)(param_1 + 0x1318));
    do {
      lVar1 = (s64)(*plVar2);
      iVar3 = (int)(iVar3 + 1);
      *(float *)(lVar1 + 0x10e0) = fVar5;
      *(u8 *)(lVar1 + 0x10e8) = 0;
      *(float *)(*plVar2 + 0xd2c) = 1.0f - fVar5 * 0.0f;
      plVar2 = (s64 *)(plVar2 + 1);
    } while (iVar3 < *(char *)(param_1 + 0x1314));
  }
  fVar5 = (float)(*(float *)(param_1 + 0xf48));
  if (29.0f < fVar5) {
    *(u8 *)(param_1 + 0x1313) = 0;
    if ('\0' < *(char *)(param_1 + 0x1314)) {
      plVar2 = (s64 *)((s64 *)(param_1 + 0x1318));
      do {
        xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_180360100)((s64)(*plVar2)));
        plVar2 = (s64 *)(plVar2 + 1);
        iVar4 = (int)(iVar4 + 1);
        fVar5 = (float)(xo_XMM0_Da);
      } while (iVar4 < *(char *)(param_1 + 0x1314));
    }
    *(u32 *)(param_1 + 0xe34) = 0x10505;
  }
  return (float)(fVar5);
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; void FUN_180300a70(); void FUN_180360100(); void FUN_180360120(); void FUN_18044a160(); void FUN_18044c200(); }
// FUNCTION: MAIN 0x18032faf0
extern "C" void FUN_18032faf0(s64 param_1)
{
  u64 uVar1;
  uVar1 = (u64)(*(u64 *)(param_1 + 0x1318 + (s64)*(char *)(param_1 + 0x1315) * 8));
  ((u64(*)(s64))ext::FUN_180360120)((s64)(uVar1));
  ((u64(*)(s64))ext::FUN_180360100)((s64)(uVar1));
  *(char *)(param_1 + 0x1315) = *(char *)(param_1 + 0x1315) + '\x01';
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180300a70)((u64)(param_1), 3, 0x1a0, (u64)(uVar1), 0);
  if (*(char *)(param_1 + 0x1315) == *(char *)(param_1 + 0x1314)) {
    ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)(((u8 *)ext::DAT_180b4dff0)), 0xbe, 0);
    ((u64(*)(u64, u64, u64))ext::FUN_18044c200)((u64)(((u8 *)ext::DAT_180b4dff0)), 2, (u64)((*(u16*)ext::DAT_180b6b240)));
    *(u8 *)(param_1 + 0x1313) = 0;
    if (((*(char *)(param_1 + 0xe34) == '\x05') && (*(char *)(param_1 + 0xe35) == '\x03')) &&
       (*(char *)(param_1 + 0xe36) == '\0')) {
      *(u32 *)(param_1 + 0xe34) = 0x10405;
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x405;
  }
  return;
}
