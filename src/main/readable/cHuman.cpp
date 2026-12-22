#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/cHuman.h"
// Readable source of cHuman: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x180302c70
extern "C" u64 FUN_180302c70(s64 *param_1, int param_2)
{
  u64 uVar1;
  u64 uVar2;
  uVar1 = (u64)((**(code **)(*param_1 + 0x60))(param_1));
  if (((int)uVar1 == 0x409) && (param_2 == 0)) {
    uVar2 = (u64)((**(code **)(*param_1 + 200))(param_1,5));
    return (u64)(uVar2);
  }
  return (u64)(uVar1 & 0xffffffffffffff00);
}

// FUNCTION: MAIN 0x180302ce0
extern "C" u64 FUN_180302ce0(s64 *param_1, int param_2)
{
  u64 uVar1;
  u64 uVar2;
  uVar1 = (u64)((**(code **)(*param_1 + 0x60))(param_1));
  if (((int)uVar1 == 0x409) && (param_2 == 0)) {
    uVar2 = (u64)((**(code **)(*param_1 + 200))(param_1,5));
    return (u64)(uVar2);
  }
  return (u64)(uVar1 & 0xffffffffffffff00);
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180302eb0
extern "C" void FUN_180302eb0(s64 param_1)
{
  if (0x1e < *(u8 *)(param_1 + 0x1276)) {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0, 0x71, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
    *(u8 *)(param_1 + 0x1276) = 0;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180303090
extern "C" void FUN_180303090(s64 param_1)
{
  if (0x1e < *(u8 *)(param_1 + 0x1276)) {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0, 0x71, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
    *(u8 *)(param_1 + 0x1276) = 0;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1803030e0
extern "C" void FUN_1803030e0(u64 param_1)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0, 0xa6, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180303120
extern "C" void FUN_180303120(u64 param_1)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0, 0xa4, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180303170
extern "C" void FUN_180303170(u64 param_1)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0, 0xa4, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1803031b0
extern "C" void FUN_1803031b0(s64 param_1)
{
  if (0x1e < *(u8 *)(param_1 + 0x1276)) {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0, 0x71, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
    *(u8 *)(param_1 + 0x1276) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x180303220
extern "C" void FUN_180303220(s64 param_1)
{
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 0x70, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
  if ((~(u8)(*(u32 *)(param_1 + 0x11e8) >> 0x15) & 1) != 0) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x6f, (u64)(param_1), 0, 0, 0);
  }
  *(u8 *)(param_1 + 0x1276) = 0x5a;
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1803032e0
extern "C" void FUN_1803032e0(s64 param_1)
{
  if (0x1e < *(u8 *)(param_1 + 0x1276)) {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0, 0x71, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
    *(u8 *)(param_1 + 0x1276) = 0;
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x180303340
extern "C" void FUN_180303340(s64 param_1)
{
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (*(s64 **)(param_1 + 0x1290) != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)(param_1 + 0x1290)));
    *(u64 *)(param_1 + 0x1290) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xa3, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1803033a0
extern "C" void FUN_1803033a0(s64 param_1)
{
  if (0x1e < *(u8 *)(param_1 + 0x1276)) {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0, 0x71, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
    *(u8 *)(param_1 + 0x1276) = 0;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1803033f0
extern "C" void FUN_1803033f0(u64 param_1)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0, 0xa6, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180303420
extern "C" void FUN_180303420(s64 param_1)
{
  if (0x1e < *(u8 *)(param_1 + 0x1276)) {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0, 0x71, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
    *(u8 *)(param_1 + 0x1276) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x180303750
extern "C" u64 FUN_180303750(s64 *param_1, int param_2)
{
  u64 xin_RAX;
  u64 uVar1;
  u32 in_register_00000014;
  xin_RAX = (u64)(0);
  if (param_2 == 0) {
    uVar1 = (**(code **)(*param_1 + 200))
                      (param_1,CONCAT71((s64)(CONCAT44(in_register_00000014,param_2) >> 8),9));
    return (u64)(uVar1);
  }
  if ((((param_2 != 1) && (param_2 == 2)) &&
      (xin_RAX = (u64)(*(u32 *)(param_1 + 0x1c7) >> 8),
      (*(u32 *)(param_1 + 0x1c7) >> 8 & 1) == 0)) &&
     (xin_RAX = (u64)(*(u32 *)(param_1 + 0x23d) >> 0xe),
     (*(u32 *)(param_1 + 0x23d) >> 0xe & 1) == 0)) {
    uVar1 = (u64)((**(code **)(*param_1 + 200))(param_1,0x18));
    return (u64)(uVar1);
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1801cf7f0(); void FUN_1803053c0(); void FUN_18030fa40(); void FUN_18030fae0(); }
// FUNCTION: MAIN 0x1803037f0
extern "C" void FUN_1803037f0(s64 param_1)
{
  u32 uVar1;
  char cVar2;
  u32 uVar3;
  if ((*(u32 *)(param_1 + 0x11fc) >> 0x1d & 1) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x10);
  }
  if ((*(u32 *)(param_1 + 0x11fc) >> 0x1c & 1) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 8);
  }
  if (((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) && ((*(u32 *)(param_1 + 0x11e8) >> 2 & 1) == 0)) &&
     ((*(u32 *)(param_1 + 0x11ec) >> 4 & 1) == 0)) {
    ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)(param_1), 0x3b);
  }
  if ((*(u8 *)(param_1 + 0x11ec) & 0x18) == 0) {
    cVar2 = (char)(((u8(*)(s64))ext::FUN_1803053c0)((s64)(param_1)));
    if (cVar2 == '\0') {
      if (*(short *)(param_1 + 0xe3c) == 0) {
        ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)(param_1), 0x3b);
      }
      else {
        *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
      }
    }
    else {
      ((u64(*)(s64))ext::FUN_18030fae0)((s64)(param_1));
    }
    if ((*(u8 *)(param_1 + 0x11ec) & 0x18) == 0) {
      return;
    }
  }
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11f0), 0x80000000);
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x80000000);
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x200000);
  if (*(char *)(param_1 + 0x1224) != '\0') {
    return;
  }
  ((u64(*)(s64))ext::FUN_18030fa40)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x180303af0
extern "C" void FUN_180303af0(s64 param_1)
{
  u8 bVar1;
  float fVar2;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) && (0x1e < *(u8 *)(param_1 + 0x1276))) {
      *(u8 *)(param_1 + 0x1276) = 0x1e;
    }
    bVar1 = (u8)(*(u8 *)(param_1 + 0x1276));
    if (bVar1 != 0) {
      if (bVar1 < 0x1f) {
        fVar2 = (float)(1.0f - (float)bVar1 / 30.0f);
      }
      else {
        fVar2 = (float)(0.0f);
      }
      ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xd20)), (float)(fVar2), (float)(fVar2), (float)(fVar2));
    }
    if (*(char *)(param_1 + 0x1276) != '\0') {
#if defined(OPENKAMI_F6) || defined(__clang__)
      { int n_ = F6RN30(); u8 c_ = *(u8 *)(param_1 + 0x1276); *(u8 *)(param_1 + 0x1276) = (u8)(c_ > n_ ? c_ - n_ : 0); }   // F6 M3 (NPC): 30 Hz frames
#else
      *(char *)(param_1 + 0x1276) = *(char *)(param_1 + 0x1276) + -1;
#endif
    }
    if (*(s64 *)(param_1 + 0x1218) != 0) {
      ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(*(s64 *)(param_1 + 0x1218) + 0xd20)), (float)(*(float *)(param_1 + 0xd20)), (float)(*(float *)(param_1 + 0xd24)), (float)(*(float *)(param_1 + 0xd28)));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2bc[]; void FUN_180166f40(); void FUN_1801670f0(); }
// FUNCTION: MAIN 0x180303d30
extern "C" void FUN_180303d30(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1e & 1) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x400000);
  }
  if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x400000);
  }
  if ((*(u32 *)(param_1 + 0x11e8) >> 0xd & 1) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x400000);
  }
  if ((*(u32 *)(param_1 + 0x11e8) >> 0x15 & 1) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x400000);
  }
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(*(u64 *)(param_1 + 0x1188)), (int)((u32)((*(u32 *)(param_1 + 0x11ec) >> 0x16 & 1) == 0)));
  uVar1 = (u32)(*(u32 *)(param_1 + 0x120c));
  if (*(int *)(param_1 + 0x1258) == 8) {
    uVar1 = (u32)(~*(u32 *)(param_1 + 0x1208) & (uVar1 | 0x4000000));
  }
  uVar2 = (u32)(uVar1 | 0x100);
  if ((*(u32 *)(param_1 + 0x11ec) >> 6 & 1) == 0) {
    uVar2 = (u32)(uVar1);
  }
  if (uVar2 != *(u32 *)(param_1 + 0x1210)) {
    ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(param_1 + 0x1120), (u32)(uVar2));
    if (*(s64 *)(param_1 + 0x1218) != 0) {
      ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(*(s64 *)(param_1 + 0x1218) + 0x1078), (u32)(uVar2));
    }
    *(u32 *)(param_1 + 0x1210) = uVar2;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1801cf7f0(); }
// FUNCTION: MAIN 0x180303f00
extern "C" void FUN_180303f00(s64 param_1)
{
  u32 uVar1;
  if (((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && ((*(u32 *)(param_1 + 0x11e8) >> 0x14 & 1) == 0)) &&
     ((*(u8 *)(param_1 + 0x11ee) & 1) == 0)) {
    if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1e & 1) != 0) {
      ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)(param_1), 0x28);
    }
    if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) {
      ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)(param_1), 0x28);
    }
    if ((*(u32 *)(param_1 + 0x11e8) >> 0x15 & 1) != 0) {
      ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)(param_1), 0x28);
    }
    if ((*(u32 *)(param_1 + 0x11ec) >> 0x17 & 1) == 0) {
      uVar1 = (u32)(*(u8 *)(param_1 + 0x1221) + F6RHalf(0x11));   // F6 M3 (NPC): 0x11 per 30 Hz frame
      if (0xff < uVar1) {
        uVar1 = (u32)(0xff);
      }
    }
    else {
      uVar1 = (u32)(*(u8 *)(param_1 + 0x1221) - F6RHalf(0x11));   // F6 M3 (NPC): 0x11 per 30 Hz frame
      if ((int)uVar1 < 0) {
        *(u8 *)(param_1 + 0x1221) = 0;
        return;
      }
    }
    *(char *)(param_1 + 0x1221) = (char)uVar1;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1801cf7f0(); }
// FUNCTION: MAIN 0x180304190
extern "C" void FUN_180304190(s64 param_1)
{
  u8 bVar1;
  u32 uVar2;
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && ((*(u32 *)(param_1 + 0x11e8) >> 0x14 & 1) == 0)) {
    if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1e & 1) != 0) {
      ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)(param_1), 0x28);
    }
    if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) {
      ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)(param_1), 0x28);
    }
    if ((*(u32 *)(param_1 + 0x11e8) >> 0x15 & 1) != 0) {
      ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)(param_1), 0x28);
    }
    bVar1 = (u8)(*(u8 *)(param_1 + 0x1224));
    if ((*(u32 *)(param_1 + 0x11ec) >> 3 & 1) == 0) {
      if ((*(u32 *)(param_1 + 0x11ec) >> 4 & 1) == 0) {
        uVar2 = (u32)(bVar1 + F6RHalf(0x11));   // F6 M3 (NPC): per 30 Hz frame
        if (0xff < uVar2) {
          uVar2 = (u32)(0xff);
        }
      }
      else {
        uVar2 = (u32)(bVar1 - F6RHalf(8));   // F6 M3 (NPC): per 30 Hz frame
        if ((int)uVar2 < 0) {
          *(u8 *)(param_1 + 0x1224) = 0;
          return;
        }
      }
    }
    else {
      uVar2 = (u32)(bVar1 - F6RHalf(0x22));   // F6 M3 (NPC): per 30 Hz frame
      if ((int)uVar2 < 0) {
        *(u8 *)(param_1 + 0x1224) = 0;
        return;
      }
    }
    *(char *)(param_1 + 0x1224) = (char)uVar2;
  }
  return;
}

namespace ext { void FUN_180300a50(); void FUN_180300a60(); void FUN_180300bf0(); void FUN_180300ce0(); void FUN_1803ec750(); void FUN_1803ed7d0(); void FUN_1803edf40(); void FUN_1803ee060(); }
// FUNCTION: MAIN 0x180304270
extern "C" void FUN_180304270(u8 *param_1)
{
  char cVar1;
  u32 uVar2;
  u64 uVar3;
  u8 uVar4;
  u8 *puVar5;
  u8 uVar6;
  u8 *puVar7;
  u8 *puVar8;
  u8 *puVar9;
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_180300ce0)((s64)(param_1)));
  puVar5 = (u8 *)((u8 *)0x0);
  puVar9 = (u8 *)(puVar5);
  puVar8 = (u8 *)(puVar5);
  puVar7 = (u8 *)((u8 *)0xf);
  if ((char)uVar3 != '\0') {
    puVar8 = (u8 *)(((u64)ext::FUN_180300a60));
    puVar9 = (u8 *)(param_1);
    puVar7 = (u8 *)(puVar5);
  }
  uVar4 = (u8)(SUB81(puVar7,0));
  if ((*(int *)(param_1 + 0x1258) == 8) && ((int)puVar7 == 0)) {
    uVar4 = (u8)(3);
  }
  uVar2 = (u32)(((u32(*)(s64))ext::FUN_180300bf0)((s64)(param_1)));
  cVar1 = (char)((char)uVar2);
  uVar6 = (u8)(0xf);
  if (cVar1 != '\0') {
    uVar6 = (u8)(5);
  }
  ((u64(*)(s64, u8, u8))ext::FUN_1803ec750)((s64)((s64)(param_1 + 0x1070)), (u8)(uVar4), (u8)(uVar6));
  puVar7 = (u8 *)(puVar5);
  if (cVar1 != '\0') {
    puVar5 = (u8 *)(((u64)ext::FUN_180300a50));
    puVar7 = (u8 *)(param_1);
  }
  ((u64(*)(s64, u64, u64, u64, u64))ext::FUN_1803ed7d0)((s64)((s64)(param_1 + 0x1070)), (u64)(puVar8), (u64)(puVar9), (u64)(puVar5), (u64)(puVar7));
  if (((char)uVar3 == '\0') && (cVar1 == '\0')) {
    ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)((s64)(param_1 + 0x1070)), '\0');
  }
  else {
    ((u64(*)(s64, char))ext::FUN_1803ee060)((s64)((s64)(param_1 + 0x1070)), '\0');
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x1803046d0
extern "C" float FUN_1803046d0(s64 param_1)
{
  s64 lVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u64 uVar5;
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && ((*(u32 *)(param_1 + 0x11e8) >> 0xe & 1) != 0)) {
    lVar1 = (s64)(*(s64 *)(param_1 + 0x1218));
    uVar5 = (u64)(*(u64 *)(lVar1 + 0xea8));
    *(u64 *)(param_1 + 0xea0) = *(u64 *)(lVar1 + 0xea0);
    *(u64 *)(param_1 + 0xea8) = uVar5;
    uVar5 = (u64)(*(u64 *)(lVar1 + 0xeb8));
    *(u64 *)(param_1 + 0xeb0) = *(u64 *)(lVar1 + 0xeb0);
    *(u64 *)(param_1 + 0xeb8) = uVar5;
    uVar5 = (u64)(*(u64 *)(lVar1 + 0xec8));
    *(u64 *)(param_1 + 0xec0) = *(u64 *)(lVar1 + 0xec0);
    *(u64 *)(param_1 + 0xec8) = uVar5;
    uVar5 = (u64)(*(u64 *)(lVar1 + 0xed8));
    *(u64 *)(param_1 + 0xed0) = *(u64 *)(lVar1 + 0xed0);
    *(u64 *)(param_1 + 0xed8) = uVar5;
    uVar5 = (u64)(*(u64 *)(lVar1 + 0xee8));
    *(u64 *)(param_1 + 0xee0) = *(u64 *)(lVar1 + 0xee0);
    *(u64 *)(param_1 + 0xee8) = uVar5;
    uVar5 = (u64)(*(u64 *)(lVar1 + 0xef8));
    *(u64 *)(param_1 + 0xef0) = *(u64 *)(lVar1 + 0xef0);
    *(u64 *)(param_1 + 0xef8) = uVar5;
    uVar5 = (u64)(*(u64 *)(lVar1 + 0xf08));
    *(u64 *)(param_1 + 0xf00) = *(u64 *)(lVar1 + 0xf00);
    *(u64 *)(param_1 + 0xf08) = uVar5;
    uVar5 = (u64)(*(u64 *)(lVar1 + 0xf18));
    *(u64 *)(param_1 + 0xf10) = *(u64 *)(lVar1 + 0xf10);
    *(u64 *)(param_1 + 0xf18) = uVar5;
    xin_XMM0_Da = (float)(*(float *)(lVar1 + 0xf20));
    uVar2 = (u32)(*(u32 *)(lVar1 + 0xf24));
    uVar3 = (u32)(*(u32 *)(lVar1 + 0xf28));
    uVar4 = (u32)(*(u32 *)(lVar1 + 0xf2c));
    *(float *)(param_1 + 0xf20) = xin_XMM0_Da;
    *(u32 *)(param_1 + 0xf24) = uVar2;
    *(u32 *)(param_1 + 0xf28) = uVar3;
    *(u32 *)(param_1 + 0xf2c) = uVar4;
    *(u32 *)(param_1 + 0xe54) = *(u32 *)(lVar1 + 0xe54);
  }
  return (float)(xin_XMM0_Da);
}

// FUNCTION: MAIN 0x180304790
extern "C" void FUN_180304790(s64 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x23d), 0xdfffffff);
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x23d), 0xfffdffff);
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x23d), 0xfffffffb);
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x23d), 0xfffffffe);
  *(u8 *)((s64)param_1 + 0x12b6) = 0xff;
  *(u8 *)((s64)param_1 + 0x1283) = 0xff;
  if ((*(u8 *)(param_1 + 0x23d) & 1) == 0) {
    param_1[0x25c] = 0;
  }
  if ((((*(char *)((s64)param_1 + 0xe34) != '\x01') ||
       (((*(char *)((s64)param_1 + 0xe35) != '\0' &&
         (*(char *)((s64)param_1 + 0xe35) != '\x02')) &&
        (*(char *)((s64)param_1 + 0xe35) != '\x01')))) &&
      (*(char *)((s64)param_1 + 0xe34) != '\x02')) ||
     ((*(u32 *)((s64)param_1 + 0x11f4) >> 0x12 & 1) != 0)) {
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  D2_LOCKCAS2_AND(*(u32 *)((s64)param_1 + 0x11f4), 0xfffbffff);
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_1802ff900(); }
// FUNCTION: MAIN 0x180304950
extern "C" void FUN_180304950(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  float *pfVar1;
  s64 lVar2;
  float *const local_18 = (float *)((u8 *)d2fr_18_b.w);
  float &local_10 = *(float *)((u8 *)d2fr_18_b.w + 8);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)local_18));
  ((u64(*)(s64 *, u64, u32 *))ext::FUN_1802ff900)((s64 *)(param_1 + 0x1268), (u64)(local_18), 0);
  pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
  *pfVar1 = (local_18[0] - *pfVar1) * F6RAppr(0.05f) + *pfVar1;
  lVar2 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(lVar2 + 8) = (local_10 - *(float *)(lVar2 + 8)) * 0.05f + *(float *)(lVar2 + 8);
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801bd6d0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x180304ab0
extern "C" void FUN_180304ab0(s64 param_1)
{
  u32 uVar1;
  u32 local_res8 [2];
  u32 local_res10;
  u32 *local_res18;
  if ((((*(u32 *)(param_1 + 0x11e8) >> 0xe & 1) == 0) &&
      ((*(u32 *)(param_1 + 0x11e8) >> 0x15 & 1) == 0)) && ((*(u8 *)(param_1 + 0xf32) & 1) != 0))
  {
    local_res18 = (u32 *)(local_res8);
    local_res8[0] = 0;
    local_res10 = (u32)(0);
    uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((~(u8)(*(u32 *)(param_1 + 0x11e8) >> 0x15) & 1) != 0) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, (u16)((u16)uVar1 & 3), (u64)(param_1), 0, 0, 0);
    }
  }
  return;
}

// FUNCTION: MAIN 0x180304e80
extern "C" float FUN_180304e80()
{
  return 0.0f;
}

// FUNCTION: MAIN 0x1803051e0
extern "C" s64 FUN_1803051e0(s64 param_1)
{
  u64 uVar1;
  uVar1 = (u64)((u64)(*(char *)(param_1 + 0x1234) >> 7));
  switch(*(char *)(param_1 + 0x1234)) {
  default:
    return (s64)((u64)uVar1 << 8);
  case '\x01':
  case '\x03':
  case '\x04':
  case '\x05':
  case '\x06':
  case '\a':
  case '\b':
  case '\t':
  case '\v':
  case '\f':
  case '\r':
  case '\x0e':
  case '\x0f':
  case '\x10':
    return (s64)(CONCAT71(uVar1,1));
  }
}

namespace ext { extern u8 DAT_1806709b8[]; extern u8 DAT_1808909c0[]; void FUN_180168ef0(); void FUN_1801695d0(); void FUN_1801695f0(); }
// FUNCTION: MAIN 0x180305310
extern "C" u8 FUN_180305310(s64 param_1)
{
  short sVar1;
  u64 uVar2;
  float fVar3;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  uVar2 = (u64)(((u64(*)(s64, int))ext::FUN_180168ef0)((s64)(((u8 *)ext::DAT_1808909c0)), 7));
  if ((int)uVar2 == 1) {
    sVar1 = (short)(((u16(*)(s64))ext::FUN_1801695d0)((s64)(((u8 *)ext::DAT_1808909c0))));
    uVar2 = (u64)((sVar1));
    if (sVar1 != 0) {
      ((u64(*)(s64, u64))ext::FUN_1801695f0)((s64)(((u8 *)ext::DAT_1808909c0)), (u64)(local_18));
      fVar3 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_1806709b8))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(local_18)));
      return (u8)((u64)(fVar3 <= 90000.0f));
    }
  }
  return (u8)(uVar2 & 0);
}

// FUNCTION: MAIN 0x180305500
extern "C" u8 FUN_180305500(s64 param_1, int param_2)
{
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if ((((param_2 != 0) && (param_2 == 1)) && (xin_RAX = 0, *(char *)(param_1 + 0xe34) == '\x01')) &&
     (((*(char *)(param_1 + 0xe35) == '\x01' || (*(char *)(param_1 + 0xe35) == '\x02')) ||
      ((*(char *)(param_1 + 0xe35) == '\x03' ||
       ((*(char *)(param_1 + 0xe35) == '\x04' || (*(char *)(param_1 + 0xe35) == '\x06')))))))) {
    return (u8)(0);
  }
  return (u8)((1));
}

namespace ext { void FUN_1802dbac0(); void FUN_1803062d0(); void FUN_1803064d0(); void FUN_1803066d0(); void FUN_180306810(); void FUN_180306960(); void FUN_18030fde0(); }
// FUNCTION: MAIN 0x180306080
extern "C" void FUN_180306080(s64 param_1)
{
  char cVar1;
  char cVar2;
  u32 uVar3;
  u32 uVar4;
  s64 *plVar5;
  ((u64(*)(s64 *))ext::FUN_1803062d0)((s64 *)((s64 *)param_1));
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  (**(code **)(*plVar5 + 0x70))(plVar5);
  (**(code **)(*plVar5 + 0x70))(plVar5);
  cVar2 = (char)(*(char *)((s64)plVar5 + 0xe34));
  if (cVar2 == '\x01') {
    if (((*(char *)((s64)plVar5 + 0xe35) != '\0') &&
        (*(char *)((s64)plVar5 + 0xe35) != 'K')) &&
       (*(char *)((s64)plVar5 + 0xe35) != '\x01')) {
      if (*(char *)((s64)plVar5 + 0xe35) == '\x02') {
        *(u8 *)(param_1 + 0xe36) = 2;
        goto LAB_1803061e3;
      }
      if (*(char *)((s64)plVar5 + 0xe35) == 'A') {
        *(u8 *)(param_1 + 0xe36) = 2;
        goto LAB_1803061e3;
      }
      if (*(char *)((s64)plVar5 + 0xe35) == '\x03') {
        *(u8 *)(param_1 + 0xe36) = 2;
        goto LAB_1803061e3;
      }
      goto LAB_18030613c;
    }
  }
  else {
LAB_18030613c:
    if (cVar2 == '\x02') {
      *(u8 *)(param_1 + 0xe36) = 2;
      goto LAB_1803061e3;
    }
    if (cVar2 == '\x01') {
      if (*(char *)((s64)plVar5 + 0xe35) == ';') {
        *(u8 *)(param_1 + 0xe36) = 3;
        goto LAB_1803061e3;
      }
      if (*(char *)((s64)plVar5 + 0xe35) == '<') {
        *(u8 *)(param_1 + 0xe36) = 3;
        goto LAB_1803061e3;
      }
      if (*(char *)((s64)plVar5 + 0xe35) == '=') {
        *(u8 *)(param_1 + 0xe36) = 3;
        goto LAB_1803061e3;
      }
      if (*(char *)((s64)plVar5 + 0xe35) == 'T') {
        *(u8 *)(param_1 + 0xe36) = 4;
        goto LAB_1803061e3;
      }
      if (*(char *)((s64)plVar5 + 0xe35) == 'G') {
        *(u8 *)(param_1 + 0xe36) = 3;
        goto LAB_1803061e3;
      }
      if (*(char *)((s64)plVar5 + 0xe35) == 'F') {
        *(u8 *)(param_1 + 0xe36) = 5;
        goto LAB_1803061e3;
      }
    }
    if (*(char *)(param_1 + 0xe36) != '\0') goto LAB_1803061e3;
  }
  *(u8 *)(param_1 + 0xe36) = 1;
LAB_1803061e3:
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\x01') {
    ((u64(*)(s64, char))ext::FUN_180306960)((s64)(param_1), (char)(cVar1));
  }
  else {
    if (cVar2 == '\x02') {
      ((u64(*)(s64, char))ext::FUN_1803064d0)((s64)(param_1), (char)(cVar1));
      return;
    }
    if (cVar2 == '\x03') {
      ((u64(*)(s64, char))ext::FUN_1803066d0)((s64)(param_1), (char)(cVar1));
      return;
    }
    if (cVar2 == '\x04') {
      ((u64(*)(s64, char))ext::FUN_180306810)((s64)(param_1), (char)(cVar1));
      return;
    }
    if (cVar2 == '\x05') {
      D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x10000);
      *(u8 *)(param_1 + 0x1221) = 0;
      ((u64(*)(s64))ext::FUN_18030fde0)((s64)(param_1));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a119c[]; extern u8 DAT_1807a119e[]; extern u8 DAT_1807a119f[]; extern u8 DAT_180b4dff0[]; void FUN_1802dbac0(); void FUN_18030f0b0(); void FUN_18044e3c0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1803064d0
extern "C" void FUN_1803064d0(s64 param_1, char param_2)
{
  s64 lVar1;
  s64 lVar2;
  u64 uVar3;
  s64 *plVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 uVar7;
  float fVar8;
  float fVar9;
  if ((param_2 != '\x02') && ((~(u8)(*(u32 *)(param_1 + 0x11e8) >> 0x15) & 1) != 0)) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u32 *)(param_1 + 0x11e4)), 0x80, (u64)(param_1), 0, 0, 0);
  }
  if (param_2 == '\0') {
LAB_18030657b:
    uVar7 = (u32)(0);
  }
  else if (param_2 == '\x01') {
    uVar7 = (u32)((u32)(*(u8*)ext::DAT_1807a119c));
  }
  else if (param_2 == '\x03') {
    uVar7 = (u32)((u32)(*(u8*)ext::DAT_1807a119e));
  }
  else {
    if (param_2 != '\x04') {
      if (param_2 != '\x05') goto LAB_180306599;
      goto LAB_18030657b;
    }
    uVar7 = (u32)((u32)(*(u8*)ext::DAT_1807a119f));
  }
  ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f0b0)((s64)(param_1), 0x82, (u32)(uVar7), (float)(1.0f), 0.0f, 0);
LAB_180306599:
  plVar4 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  puVar5 = (u32 *)((u32 *)(**(code **)(*plVar4 + 0x70))(plVar4));
  lVar1 = (s64)(*(s64 *)((u64)puVar5[*puVar5] + 0x68 + (s64)puVar5));
  puVar6 = (u32 *)((u32 *)(**(code **)(*plVar4 + 0x70))(plVar4));
  lVar2 = (s64)(plVar4[0x1e7]);
  if ((lVar2 == lVar1 + (s64)puVar5) ||
     (lVar2 == (s64)puVar6 +
               *(s64 *)((u64)puVar6[*puVar6] + 0x70 + (s64)puVar6))) {
    fVar8 = (float)(*(float *)(plVar4 + 0x1e9) - *(float *)((s64)plVar4 + 0xf54));
    fVar9 = (float)((float)*(u16 *)(lVar2 + 4) - 1.0f);
    if (fVar8 < 0.0f) {
      fVar8 = (float)(fVar8 + fVar9);
    }
    puVar5 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(float *)(param_1 + 0xf48) =
         (((float)*(u16 *)
                   (*(s64 *)((u64)puVar5[*puVar5] + 0x2d8 + (s64)puVar5) + 4 +
                   (s64)puVar5) - 1.0f) * fVar8) / fVar9;
  }
  uVar3 = (u64)(*(u64 *)(param_1 + 0xf40));
  if (((*(u32 *)(param_1 + 0x11e8) >> 0xe & 1) != 0) ||
     ((*(u32 *)(param_1 + 0x11e8) >> 0x15 & 1) != 0)) {
    *(u64 *)(param_1 + 0xf40) = 0;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  *(u64 *)(param_1 + 0xf40) = uVar3;
  return;
}

namespace ext { extern u8 DAT_1807a11a0[]; extern u8 DAT_1807a11a1[]; extern u8 DAT_1807a11a3[]; void FUN_1802dbac0(); void FUN_18030f0b0(); void FUN_1803cddd0(); void FUN_1803cdfc0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1803066d0
extern "C" void FUN_1803066d0(s64 param_1, char param_2)
{
  short sVar1;
  s64 lVar2;
  u64 uVar3;
  u32 uVar4;
  if (param_2 == '\0') {
LAB_180306719:
    uVar4 = (u32)(0);
  }
  else if (param_2 == '\x01') {
    uVar4 = (u32)((u32)(*(u8*)ext::DAT_1807a11a0));
  }
  else if (param_2 == '\x02') {
    uVar4 = (u32)((u32)(*(u8*)ext::DAT_1807a11a1));
  }
  else {
    if (param_2 != '\x04') {
      if (param_2 != '\x05') goto LAB_18030673a;
      goto LAB_180306719;
    }
    uVar4 = (u32)((u32)(*(u8*)ext::DAT_1807a11a3));
  }
  ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f0b0)((s64)(param_1), 0xa1, (u32)(uVar4), (float)(1.0f), 0.0f, 0);
LAB_18030673a:
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  sVar1 = (short)(((short(*)(s64))ext::FUN_1803cddd0)((s64)(lVar2)));
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_1803cdfc0)((s64)(lVar2)));
  if ((*(char *)(lVar2 + 0xe34) == '\x01') && (*(char *)(lVar2 + 0xe35) == 'G')) {
    *(u32 *)(param_1 + 0xf54) = 0x40000000;
  }
  else {
    *(float *)(param_1 + 0xf54) = (float)(int)sVar1 / (float)(int)(short)uVar3 + 1.0f;
  }
  uVar3 = (u64)(*(u64 *)(param_1 + 0xf40));
  if (((*(u32 *)(param_1 + 0x11e8) >> 0xe & 1) != 0) ||
     ((*(u32 *)(param_1 + 0x11e8) >> 0x15 & 1) != 0)) {
    *(u64 *)(param_1 + 0xf40) = 0;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  *(u64 *)(param_1 + 0xf40) = uVar3;
  return;
}

namespace ext { extern u8 DAT_1807a11a4[]; extern u8 DAT_1807a11a5[]; extern u8 DAT_1807a11a6[]; void FUN_1802dbac0(); void FUN_18030f0b0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180306810
extern "C" void FUN_180306810(s64 param_1, char param_2)
{
  u32 *puVar1;
  u64 uVar2;
  s64 lVar3;
  u32 uVar4;
  float fVar5;
  float fVar6;
  if (param_2 == '\0') {
LAB_180306865:
    uVar4 = (u32)(0);
  }
  else if (param_2 == '\x01') {
    uVar4 = (u32)((u32)(*(u8*)ext::DAT_1807a11a4));
  }
  else if (param_2 == '\x02') {
    uVar4 = (u32)((u32)(*(u8*)ext::DAT_1807a11a5));
  }
  else {
    if (param_2 != '\x03') {
      if (param_2 != '\x05') goto LAB_180306880;
      goto LAB_180306865;
    }
    uVar4 = (u32)((u32)(*(u8*)ext::DAT_1807a11a6));
  }
  ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f0b0)((s64)(param_1), 0xa8, (u32)(uVar4), (float)(1.0f), 0.0f, 0);
LAB_180306880:
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar5 = (float)(*(float *)(lVar3 + 0xf48) - *(float *)(lVar3 + 0xf54));
  fVar6 = (float)((float)*(u16 *)(*(s64 *)(lVar3 + 0xf38) + 4) - 1.0f);
  if (fVar5 < 0.0f) {
    fVar5 = (float)(fVar5 + fVar6);
  }
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  uVar2 = (u64)(*(u64 *)(param_1 + 0xf40));
  *(float *)(param_1 + 0xf48) =
       (((float)*(u16 *)
                 (*(s64 *)((u64)puVar1[*puVar1] + 0x490 + (s64)puVar1) + 4 +
                 (s64)puVar1) - 1.0f) * fVar5) / fVar6;
  if (((*(u32 *)(param_1 + 0x11e8) >> 0xe & 1) != 0) ||
     ((*(u32 *)(param_1 + 0x11e8) >> 0x15 & 1) != 0)) {
    *(u64 *)(param_1 + 0xf40) = 0;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  *(u64 *)(param_1 + 0xf40) = uVar2;
  return;
}

namespace ext { extern u8 DAT_1807a1199[]; extern u8 DAT_1807a119a[]; extern u8 DAT_1807a119b[]; void FUN_18030f0b0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180306960
extern "C" void FUN_180306960(s64 param_1, char param_2)
{
  u64 uVar1;
  u32 uVar2;
  if (param_2 == '\0') {
LAB_180306998:
    uVar2 = (u32)(0);
  }
  else if (param_2 == '\x02') {
    uVar2 = (u32)((u32)(*(u8*)ext::DAT_1807a1199));
  }
  else if (param_2 == '\x03') {
    uVar2 = (u32)((u32)(*(u8*)ext::DAT_1807a119a));
  }
  else {
    if (param_2 != '\x04') {
      if (param_2 != '\x05') goto LAB_1803069bb;
      goto LAB_180306998;
    }
    uVar2 = (u32)((u32)(*(u8*)ext::DAT_1807a119b));
  }
  ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f0b0)((s64)(param_1), 0x81, (u32)(uVar2), (float)(1.0f), 0.0f, 0);
LAB_1803069bb:
  uVar1 = (u64)(*(u64 *)(param_1 + 0xf40));
  if (((*(u32 *)(param_1 + 0x11e8) >> 0xe & 1) != 0) ||
     ((*(u32 *)(param_1 + 0x11e8) >> 0x15 & 1) != 0)) {
    *(u64 *)(param_1 + 0xf40) = 0;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  *(u64 *)(param_1 + 0xf40) = uVar1;
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030b510
extern "C" void FUN_18030b510(s64 *param_1)
{
  char cVar1;
  char xo_AL;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe37));
  if (cVar1 == '\0') {
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
    *(u8 *)((s64)param_1 + 0xe37) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return;
    }
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x43, 5, (float)(1.0f), 0.0f, 0));
    if (xo_AL == '\0') {
      return;
    }
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x41, 5, (float)(1.0f), 0.0f, 0);
  *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + 1;
  if (0x3b < *(short *)((s64)param_1 + 0xe3c)) {
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); void FUN_18030ed20(); void FUN_18030f230(); void FUN_180317b20(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030b720
extern "C" void FUN_18030b720(s64 *param_1)
{
  char cVar1;
  char xo_AL;
  char xo_AL_00;
  s64 lVar2;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe37));
  if (cVar1 == '\0') {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(3.1415927f));
    ((u64(*)(s64))ext::FUN_18030ed20)((s64)((s64)param_1));
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return;
    }
    ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)((s64)(param_1 + 0x24f)), 2, 0);
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x37, 0, (float)(1.0f), 0.0f, 0x10));
    if (xo_AL == '\0') {
      return;
    }
    ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)((s64)(param_1 + 0x24f)), 3, 0x5a);
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)((s64)(param_1 + 0x24f)), 2, 0);
  xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x36, 0, (float)(1.0f), 0.0f, 0));
  if (xo_AL_00 == '\0') {
    return;
  }
  *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); void FUN_18030ed20(); void FUN_18030f230(); void FUN_180317b20(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030b840
extern "C" void FUN_18030b840(s64 *param_1)
{
  char cVar1;
  char xo_AL;
  char xo_AL_00;
  u16 uVar2;
  s64 lVar3;
  int iVar4;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe37));
  if (cVar1 == '\0') {
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)(*(u8 **)(lVar3 + 0xa8)), (float)(3.1415927f));
    ((u64(*)(s64))ext::FUN_18030ed20)((s64)((s64)param_1));
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      if (cVar1 != '\x03') {
        return;
      }
      ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)((s64)(param_1 + 0x24f)), 3, 0);
      xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x40, 5, (float)(1.0f), 0.0f, 0));
      if (xo_AL == '\0') {
        return;
      }
      (**(code **)(*param_1 + 0x80))(param_1,0);
      return;
    }
    ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)((s64)(param_1 + 0x24f)), 2, 0);
    uVar2 = (u16)(0x10);
    iVar4 = (int)(0x37);
    goto LAB_18030b935;
  }
  ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)((s64)(param_1 + 0x24f)), 2, 0);
  uVar2 = (u16)(0);
  iVar4 = (int)(0x36);
LAB_18030b935:
  xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), (int)(iVar4), 0, (float)(1.0f), 0.0f, (u16)(uVar2)));
  if (xo_AL_00 != '\0') {
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18020e210(); void FUN_18030f230(); void FUN_18044e3c0(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030bdc0
extern "C" void FUN_18030bdc0(s64 *param_1)
{
  char cVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe37));
  if (cVar1 == '\0') {
    if (param_1[0x240] != 0) {
      ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)(*(u8 **)(param_1[0x240] + 0xa8)), (float)(3.1415927f));
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 99, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    if ((~(u8)(*(u32 *)(param_1 + 0x23d) >> 0x15) & 1) != 0) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u32 *)((s64)param_1 + 0x11e4)), 0x10, (u64)(param_1), 0, 0, 0);
    }
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      if (cVar1 == '\x03') {
        if ((~(u8)(*(u32 *)(param_1 + 0x23d) >> 0x15) & 1) != 0) {
          ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x183, (u64)(param_1), 0, 0, 0);
        }
        if ((~(u8)(*(u32 *)(param_1 + 0x23d) >> 0x15) & 1) != 0) {
          ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u32 *)((s64)param_1 + 0x11e4)), 0x28, (u64)(param_1), 0, 0, 1);
        }
        *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
      }
      else if (cVar1 != '\x04') {
        return;
      }
      xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x23, 5, (float)(1.0f), 0.0f, 0));
      if (xo_AL == '\0') {
        return;
      }
      if ((int)param_1[0x23d] < 0) {
        return;
      }
      (**(code **)(*param_1 + 0x80))(param_1,0);
      return;
    }
    xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x37, 5, (float)(1.0f), 0.0f, 0x10));
    if (xo_AL_00 == '\0') {
      return;
    }
    if ((*(u32 *)((s64)param_1 + 0x11f4) >> 0x12 & 1) != 0) {
      (**(code **)(*param_1 + 0xd8))(param_1,2);
      (**(code **)(*param_1 + 0xe0))(param_1);
      return;
    }
    goto LAB_18030c008;
  }
  xo_AL_01 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x36, 0, (float)(0.8f), 0.0f, 0));
  if (xo_AL_01 == '\0') {
    return;
  }
LAB_18030c008:
  *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  return;
}

namespace ext { void FUN_18020e210(); void FUN_18030f230(); void FUN_1804ab6d0(); }
// FUNCTION: MAIN 0x18030c020
extern "C" void FUN_18030c020(s64 *param_1)
{
  char cVar1;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  if (*(char *)((s64)param_1 + 0xe37) == '\0') {
    if (param_1[0x240] != 0) {
      ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)(*(u8 **)(param_1[0x240] + 0xa8)), (float)(3.1415927f));
    }
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe37) != '\x01') {
    return;
  }
  cVar1 = (char)(((u8(*)(s64))ext::FUN_1804ab6d0)((s64)(param_1[0x243])));
  if ((cVar1 != '\0') && (-1 < (int)param_1[0x23d])) {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030c180
extern "C" void FUN_18030c180(s64 *param_1)
{
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  if (*(char *)((s64)param_1 + 0xe37) == '\0') {
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
    *(u8 *)((s64)param_1 + 0xe37) = 1;
  }
  else if (*(char *)((s64)param_1 + 0xe37) != '\x01') goto LAB_18030c200;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 5, (float)(1.0f), 0.0f, 0);
  *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + 1;
  if (0x78 < *(short *)((s64)param_1 + 0xe3c)) {
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
LAB_18030c200:
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)((u8 *)(param_1 + 0x1c2)), (float)(0.2617994f));
  return;
}

namespace ext { void FUN_18020e210(); void FUN_180305310(); void FUN_18030f0b0(); void FUN_18030f230(); void FUN_1804aa840(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x18030c4a0
extern "C" void FUN_18030c4a0(s64 *param_1)
{
  char cVar1;
  s64 lVar2;
  char xo_AL;
  u64 uVar3;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  if (param_1[0x240] != 0) {
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)(*(d2cVec **)(param_1[0x240] + 0xa8)), (float)(0.2617994f));
  }
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe37));
  if (cVar1 == '\0') {
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x21, 0, (float)(1.0f), 0.0f, 0));
    if (xo_AL != '\0') {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    }
  }
  else {
    if (cVar1 == '\x01') {
      ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f0b0)((s64)((s64)param_1), 0x40, 5, (float)(1.0f), 0.0f, 0);
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    }
    else if (cVar1 != '\x02') {
      return;
    }
    lVar2 = (s64)(param_1[0x1e8]);
    if (((*(u32 *)(param_1 + 0x23d) >> 0xe & 1) != 0) || ((*(u32 *)(param_1 + 0x23d) >> 0x15 & 1) != 0)) {
      param_1[0x1e8] = 0;
    }
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    param_1[0x1e8] = lVar2;
    if ((char)uVar3 != '\0') {
      *(u8 *)((s64)param_1 + 0xe37) = 1;
    }
    uVar3 = (u64)(((u64(*)(s64))ext::FUN_180305310)((s64)(param_1)));
    if ((char)uVar3 == '\0') {
      (**(code **)(*param_1 + 0x80))(param_1,0);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169ec0(); void FUN_18030f230(); void FUN_18030fa40(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030c660
extern "C" void FUN_18030c660(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  if (*(s64 *)(param_1 + 0x1218) != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(*(s64 *)(param_1 + 0x1218)));
  }
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x200000);
  if (*(char *)(param_1 + 0xe37) == '\0') {
    *(u32 *)(param_1 + 0xe54) = 0x40e00000;
    *(u8 *)(param_1 + 0xe37) = 1;
    *(u32 *)(param_1 + 0xe3c) = 0xa0019;
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') {
    return;
  }
  if (*(short *)(param_1 + 0xe3c) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x800000);
    if (*(short *)(param_1 + 0xe3e) != 0) {
      *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) + -1;
    }
  }
  else {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x42, 5, (float)(1.0f), 0.0f, 0);
  iVar3 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  if ((iVar3 != 7) && (*(short *)(param_1 + 0xe3e) == 0)) {
    ((u64(*)(s64))ext::FUN_18030fa40)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030ca80
extern "C" void FUN_18030ca80(s64 *param_1)
{
  char cVar1;
  char xo_AL;
  char xo_AL_00;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe37));
  if (cVar1 == '\0') {
    *(u8 *)((s64)param_1 + 0xe37) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return;
    }
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x37, 2, (float)(1.0f), 0.0f, 0x10));
    if (xo_AL == '\0') {
      return;
    }
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x36, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL_00 != '\0') {
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168cf0(); void FUN_180168d70(); void FUN_180169ec0(); void FUN_1801bd6d0(); void FUN_18020e290(); void FUN_18030f230(); void FUN_1804abe10(); }
// FUNCTION: MAIN 0x18030d250
extern "C" void FUN_18030d250(s64 *param_1)
{
  bool bVar1;
  int iVar2;
  u32 uVar3;
  u64 uVar4;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  bVar1 = (bool)(false);
  uVar4 = (u64)(((u64(*)(s64, s64, int))ext::FUN_180168d70)((s64)(((u8 *)ext::DAT_1808909c0)), (s64)(param_1[0x15]), 0));
  if ((int)uVar4 != 0) {
    iVar2 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
    if (iVar2 - 6U < 2) {
      bVar1 = (bool)(true);
      ((float(*)(s64, int))ext::FUN_180168cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xffffffff);
    }
  }
  if (*(char *)((s64)param_1 + 0xe37) == '\0') {
    uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    *(short *)((s64)param_1 + 0xe3c) =
         (short)uVar3 + (short)((u64)uVar3 / 0x1e) * -0x1e + 0x3c;
  }
  else if (*(char *)((s64)param_1 + 0xe37) != '\x01') {
    return;
  }
  if (bVar1) {
    ((u64(*)(s64, float, float))ext::FUN_18020e290)((s64)((s64)param_1), (float)(1.0f), (float)(0.2617994f));
  }
  ((u64(*)(s64))ext::FUN_1804abe10)((s64)(param_1[0x243]));
  if (*(short *)((s64)param_1 + 0xe3c) != 0) {
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
  }
  if ((*(short *)((s64)param_1 + 0xe3c) == 0) && (!bVar1)) {
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}

namespace ext { void FUN_18030db10(); void FUN_18030dbd0(); void FUN_18030dc60(); void FUN_18030dcd0(); void FUN_18030e150(); void FUN_18030e2e0(); void FUN_18030e3b0(); }
// FUNCTION: MAIN 0x18030da60
extern "C" void FUN_18030da60(s64 param_1)
{
  char cVar1;
  ((u64(*)(s64 *, u8))ext::FUN_18030db10)((s64 *)((s64 *)param_1), (u8)(*(u8 *)(param_1 + 0x1226)));
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    ((u64(*)(s64 *, int))ext::FUN_18030e150)((s64 *)((s64 *)param_1), 0x2a);
    return;
  }
  if (cVar1 == '\x01') {
    ((u64(*)(s64 *))ext::FUN_18030dcd0)((s64 *)((s64 *)param_1));
    return;
  }
  if (cVar1 == '\x02') {
    if ((*(u32 *)(param_1 + 0x11e8) >> 0xe & 1) != 0) {
      ((u64(*)(s64))ext::FUN_18030e3b0)((s64)(param_1));
      return;
    }
    ((u64(*)(s64, int, int))ext::FUN_18030e2e0)((s64)(param_1), 0x2b, 0);
    return;
  }
  if (cVar1 == '\x03') {
    if ((*(u32 *)(param_1 + 0x11e8) >> 0xe & 1) != 0) {
      ((u64(*)(s64 *))ext::FUN_18030dc60)((s64 *)((s64 *)param_1));
      return;
    }
    ((u64(*)(s64 *, int))ext::FUN_18030dbd0)((s64 *)((s64 *)param_1), 0x2b);
    return;
  }
  return;
}

namespace ext { void FUN_1801bd6d0(); void FUN_18030f0b0(); void FUN_1804aa840(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x18030e000
extern "C" void FUN_18030e000(s64 param_1, int param_2, int param_3, int param_4)
{
  u64 uVar1;
  u32 uVar2;
  u64 uVar3;
  if (*(s64 *)(param_1 + 0x1218) != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(*(s64 *)(param_1 + 0x1218)));
  }
  if (*(char *)(param_1 + 0xe37) == '\0') {
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if (((uVar2 == (uVar2 / 3) * 3) || (param_2 = param_3, uVar2 % 3 == 1)) ||
       (param_2 = param_4, uVar2 % 3 == 2)) {
      ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f0b0)((s64)(param_1), (int)(param_2), 5, (float)(1.0f), 0.0f, 0);
    }
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') {
    return;
  }
  uVar1 = (u64)(*(u64 *)(param_1 + 0xf40));
  if (((*(u32 *)(param_1 + 0x11e8) >> 0xe & 1) != 0) ||
     ((*(u32 *)(param_1 + 0x11e8) >> 0x15 & 1) != 0)) {
    *(u64 *)(param_1 + 0xf40) = 0;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  *(u64 *)(param_1 + 0xf40) = uVar1;
  if (((char)uVar3 != '\0') && (*(int *)(param_1 + 0x11fc) < 0)) {
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); void FUN_1804ac1a0(); }
// FUNCTION: MAIN 0x18030e150
extern "C" void FUN_18030e150(s64 *param_1, int param_2)
{
  char cVar1;
  char xo_AL;
  if ((*(u32 *)(param_1 + 0x23d) >> 0xe & 1) == 0) {
    if (param_1[0x243] != 0) {
      ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
    }
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), (int)(param_2), 5, (float)(1.0f), 0.0f, 0));
    cVar1 = (char)(xo_AL);
  }
  else {
    ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
    cVar1 = (char)(((u8(*)(s64))ext::FUN_1804ac1a0)((s64)(param_1[0x243])));
  }
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0xe8))(param_1);
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); }
// FUNCTION: MAIN 0x18030e6b0
extern "C" void FUN_18030e6b0(s64 param_1, u32 param_2)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), (u64)(param_2), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1) +
                (s64)puVar1));
  *(u32 *)(param_1 + 0x11e0) = param_2;
  return;
}

namespace ext { void FUN_18020def0(); }
// FUNCTION: MAIN 0x18030e9d0
extern "C" void FUN_18030e9d0(s64 param_1, int param_2)
{
  if (param_2 == 0) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), 1);
    *(u32 *)(param_1 + 0xd8c) = 1;
  }
  else if (param_2 == 1) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), 0);
    *(u32 *)(param_1 + 0xd8c) = 4;
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x18030ea10
extern "C" void FUN_18030ea10(s64 param_1, float param_2, char param_3)
{
  *(char *)(param_1 + 0x1220) = (char)(s64)(param_2 * 255.0f);
  if (param_3 == '\0') {
    return;
  }
  if (((*(u32 *)(param_1 + 0x11e8) >> 0x14 & 1) == 0) && (((*(u64*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
    *(float *)(param_1 + 0xd2c) =
         (float)*(u8 *)(param_1 + 0x1220) * 0.003921569f * (float)*(u8 *)(param_1 + 0x1221) *
         0.003921569f * (float)*(u8 *)(param_1 + 0x1224) * 0.003921569f *
         (float)*(u8 *)(param_1 + 0x1222) * 0.003921569f;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18030eb10
extern "C" void FUN_18030eb10(u64 param_1)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0, 0x72, (u64)(param_1), 0, 0x13, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18030ed20
extern "C" void FUN_18030ed20(s64 param_1)
{
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 0x45, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
  if ((D2Bit((u32)(*(u32 *)(param_1 + 0x11e8)), 0xe) == 0) &&
     ((~(u8)(*(u32 *)(param_1 + 0x11e8) >> 0x15) & 1) != 0)) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u32 *)(param_1 + 0x11e4)), 0x10, (u64)(param_1), 0, 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x18030eef0
extern "C" void FUN_18030eef0(s64 param_1, float param_2, char param_3)
{
  *(char *)(param_1 + 0x1221) = (char)(s64)(param_2 * 255.0f);
  if (param_3 == '\0') {
    return;
  }
  if (((*(u32 *)(param_1 + 0x11e8) >> 0x14 & 1) == 0) && (((*(u64*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
    *(float *)(param_1 + 0xd2c) =
         (float)*(u8 *)(param_1 + 0x1220) * 0.003921569f * (float)*(u8 *)(param_1 + 0x1221) *
         0.003921569f * (float)*(u8 *)(param_1 + 0x1224) * 0.003921569f *
         (float)*(u8 *)(param_1 + 0x1222) * 0.003921569f;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_180134f50(); void FUN_180198670(); void FUN_1801989f0(); void FUN_18020f270(); }
// FUNCTION: MAIN 0x18030ef50
extern "C" void FUN_18030ef50(s64 param_1, s64 param_2, u32 param_3, u32 param_4, int param_5, u32 param_6)
{
  D2Buf<136> d2fr_88_b;
  u64 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  if (((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && ((*(u32 *)(param_1 + 0x11e8) >> 1 & 1) == 0)) &&
     (*(int *)(param_1 + 0x1258) != 8)) {
    if ((*(s64 *)(param_1 + 0x1300) == param_2) && (*(s64 *)(param_1 + 0xf38) != param_2))
    {
      ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0x12, (int)(*(int *)(param_1 + 0x12fc)));
      *(u64 *)(param_1 + 0x1300) = 0;
    }
    if (*(s64 *)(param_1 + 0xf38) == param_2) {
      if (param_5 == 0) {
        uVar1 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(0.0f)));
        if ((char)uVar1 == '\0') {
          return;
        }
      }
      else if ((param_5 == 1) && (*(s64 *)(param_1 + 0x1300) == *(s64 *)(param_1 + 0xf38))
              ) {
        return;
      }
      if (*(s64 *)(param_1 + 0x1300) != 0) {
        ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0x12, (int)(*(int *)(param_1 + 0x12fc)));
      }
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
      local_10 = (u32 *)((u32 *)(param_1 + 0x11c0));
      *(s64 *)(param_1 + 0x11d0) = param_1;
      *local_10 = 0xcdcdcdcd;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(param_3), (int)(param_4), (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0x12)), 0xffffffffffffffff);
      *(u64 *)(param_1 + 0x1300) = *(u64 *)(param_1 + 0xf38);
      *(u32 *)(param_1 + 0x12fc) = param_6;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a11b0[]; extern u8 DAT_1807a12b0[]; void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18030f0b0
extern "C" void FUN_18030f0b0(s64 param_1, int param_2, u32 param_3, float param_4, float param_5, u16 param_6)
{
  s64 lVar1;
  s64 lVar2;
  u32 uVar3;
  lVar2 = (s64)(0);
  lVar1 = (s64)(lVar2);
  if ((((u8 *)ext::DAT_1807a11b0))[param_2] != 0) {
    uVar3 = *(u32 *)(*(s64 *)(param_1 + 0xe80) +
                     (u64)(u8)(((u8 *)ext::DAT_1807a11b0))[param_2] * 4);
    if (uVar3 != 0) {
      lVar1 = (s64)((u64)uVar3 + *(s64 *)(param_1 + 0xe80));
    }
  }
  if ((((u8 *)ext::DAT_1807a12b0))[param_2] != 0) {
    uVar3 = *(u32 *)(*(s64 *)(param_1 + 0xe80) +
                     (u64)(u8)(((u8 *)ext::DAT_1807a12b0))[param_2] * 4);
    if (uVar3 != 0) {
      lVar2 = (s64)((u64)uVar3 + *(s64 *)(param_1 + 0xe80));
    }
  }
  uVar3 = (u32)(0);
  if ((*(u32 *)(param_1 + 0x11ec) >> 0xf & 1) == 0) {
    uVar3 = (u32)(param_3);
  }
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar1), (u64)(lVar2), (int)(uVar3), (float)(param_4), (float)(param_5), (u16)(param_6));
  return;
}

namespace ext { extern u8 DAT_1807a11b0[]; extern u8 DAT_1807a12b0[]; void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18030f230
// Returns what the original leaves in rax (callers read it; L2 voidcheck 2026-11-14; was void)
extern "C" u64 FUN_18030f230(s64 param_1, int param_2, int param_3, float param_4, float param_5, u16 param_6)
{
  u32 uVar1;
  u64 uVar2;
  s64 lVar3;
  s64 lVar4;
  int iVar5;
  float fVar6;
  if ((((u8 *)ext::DAT_1807a11b0))[param_2] == 0) {
LAB_18030f26b:
    lVar3 = (s64)(0);
  }
  else {
    uVar1 = *(u32 *)(*(s64 *)(param_1 + 0xe80) +
                     (u64)(u8)(((u8 *)ext::DAT_1807a11b0))[param_2] * 4);
    if (uVar1 == 0) goto LAB_18030f26b;
    lVar3 = (s64)((u64)uVar1 + *(s64 *)(param_1 + 0xe80));
  }
  if ((((u8 *)ext::DAT_1807a12b0))[param_2] == 0) {
LAB_18030f290:
    lVar4 = (s64)(0);
  }
  else {
    uVar1 = *(u32 *)(*(s64 *)(param_1 + 0xe80) +
                     (u64)(u8)(((u8 *)ext::DAT_1807a12b0))[param_2] * 4);
    if (uVar1 == 0) goto LAB_18030f290;
    lVar4 = (s64)((u64)uVar1 + *(s64 *)(param_1 + 0xe80));
  }
  iVar5 = (int)(0);
  if ((*(u32 *)(param_1 + 0x11ec) >> 0xf & 1) == 0) {
    iVar5 = (int)(param_3);
  }
  if ((*(s64 *)(param_1 + 0xf38) == lVar3) && (*(s64 *)(param_1 + 0xf40) == lVar4)) {
    fVar6 = (float)(param_4);
    if ((param_6 & 4) != 0) {
      fVar6 = (float)(-param_4);
    }
    if (*(float *)(param_1 + 0xf54) == fVar6) goto LAB_18030f2fb;
  }
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar3), (u64)(lVar4), (int)(iVar5), (float)(param_4), (float)(param_5), (u16)(param_6));
LAB_18030f2fb:
  uVar2 = (u64)(*(u64 *)(param_1 + 0xf40));
  if (((*(u32 *)(param_1 + 0x11e8) >> 0xe & 1) != 0) ||
     ((*(u32 *)(param_1 + 0x11e8) >> 0x15 & 1) != 0)) {
    *(u64 *)(param_1 + 0xf40) = 0;
  }
  const u64 r = ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  *(u64 *)(param_1 + 0xf40) = uVar2;
  return r;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18030f660
extern "C" void FUN_18030f660(s64 param_1, char param_2)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  u8 *pcVar4;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(s64 *)(lVar3 + 0x1138) == param_1) {
    *(u64 *)(lVar3 + 0x1138) = 0;
  }
  *(u8 *)(param_1 + 0x12b6) = 0xff;
  if ((*(u8 *)(param_1 + 0x11e8) & 1) == 0) {
    *(u64 *)(param_1 + 0x12e0) = 0;
  }
  *(u32 *)(param_1 + 0xe34) = 1;
  if (param_2 != '\0') {
    *(u16 *)(param_1 + 0x1272) = 0;
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11f0), 0x40000000);
    pcVar4 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)((u8 *)(param_1 + 0x12a0))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(pcVar4));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
  }
  return;
}
