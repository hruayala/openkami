#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1802b0000_1802c0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670660[]; void FUN_1801b16c0(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802b6160(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802b3ef0
extern "C" void FUN_1802b3ef0(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  float fVar3;
  *(u8 *)(param_1 + 0x1561) = 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar1 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x49));
    lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 6));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar2), (u64)(uVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1534) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((u8 *)(param_1 + 0x1570)), (float)(*(float *)(param_1 + 0x1580) * *(float *)(param_1 + 0x1080) *
                *(float *)(param_1 + 0xf54)));
  fVar3 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((u8 *)(param_1 + 0x1570)), (u64)(*(u8 **)(param_1 + 0xa8))));
  if (fVar3 < 3.0f) {
    ((u64(*)(s64, char))ext::FUN_1802b6160)((s64)(param_1), '\x01');
  }
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; extern float DAT_180671c08; void FUN_1801989f0(u32, int, s64, s64, int, s64); void FUN_18019c730(u32, u32, s64, s64, float, u32); s64 FUN_18020cfd0(s64, int); void FUN_18023a660(); void FUN_1802d9d90(); void FUN_1802d9ea0(); void FUN_1802d9eb0(); void FUN_1802d9ec0(); void FUN_1802d9ed0(); void FUN_1802d9ef0(); void FUN_1802d9f00(); void FUN_1803fc240(); }
// FUNCTION: MAIN 0x1802b4120
extern "C" u8 FUN_1802b4120(s64 *param_1)
{
  s64 *plVar1;
  char cVar2;
  u32 uVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  if ((char)param_1[0x2ac] != '\0') {
    *(char *)(param_1 + 0x2ac) = (char)param_1[0x2ac] + -1;
  }
  if (*(int *)((s64)param_1 + 0x11b4) < 0) {
    plVar1 = (s64 *)(param_1 + 0x234);
    uVar3 = (u32)(((u32(*)(u64 *, s64))ext::FUN_1802d9d90)((u64 *)(plVar1), (s64)(param_1 + 0x2bd)));
    if ((char)uVar3 != '\0') {
      ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18)), (s64 *)(param_1), '\0');
      *(u32 *)((s64)param_1 + 0x11b4) = 10;
      uVar3 = (u32)(((u32(*)(u32 *))ext::FUN_1802d9ef0)((u32 *)(plVar1)));
      if ((char)uVar3 == '\0') {
        *(u32 *)((s64)param_1 + 0xe34) = 2;
        *(u32 *)(param_1 + 0x235) = 0;
        *(u32 *)(param_1 + 0x2a6) = 0;
      }
      cVar2 = (char)(((bool(*)(s64))ext::FUN_18023a660)((s64)(param_1)));
      if (cVar2 == '\0') {
        if ((char)param_1[0x2b7] != '\0') {
          *(u32 *)((s64)param_1 + 0xe34) = 0x302;
          *(u32 *)(param_1 + 0x235) = 0;
          *(u32 *)((s64)param_1 + 0x11ac) = 1;
          return (u8)(0);
        }
        xo_RAX = ext::FUN_18020cfd0((s64)param_1, 0);
        ext::FUN_18019c730(2, 0x1e, 0, (u64)(*(u8 **)(xo_RAX + 0xa8)), ext::DAT_180671c08, 0xffffffffu);
        return (u8)(0);
      }
      ((bool(*)(u64 *, s64 *))ext::FUN_1802d9f00)((u64 *)(plVar1), (s64 *)(param_1));
      cVar2 = (char)(((bool(*)(u8 *))ext::FUN_1802d9ec0)((u8 *)(plVar1)));
      if (cVar2 != '\0') {
        xo_RAX_00 = ext::FUN_18020cfd0((s64)param_1, 0);
        ext::FUN_18019c730(2, 0x1d, 0, (u64)(*(u8 **)(xo_RAX_00 + 0xa8)), ext::DAT_180671c08, 0xffffffffu);
      }
      uVar3 = (u32)(((u32(*)(u32 *))ext::FUN_1802d9ef0)((u32 *)(plVar1)));
      if (((char)uVar3 != '\0') && ((char)param_1[0x2ac] == '\0')) {
        *(u8 *)(param_1 + 0x2ac) = 0x1e;
        ext::FUN_1801989f0(0xb8, 0xd, (s64)(param_1), 0, -1, -1);
      }
      uVar3 = (u32)(((u32(*)(u32 *))ext::FUN_1802d9ed0)((u32 *)(plVar1)));
      if (((char)uVar3 != '\0') && ((char)param_1[0x2ac] == '\0')) {
        *(u8 *)(param_1 + 0x2ac) = 0x1e;
        ext::FUN_1801989f0(0xb8, 0xe, (s64)(param_1), 0, -1, -1);
      }
      uVar3 = (u32)(((u32(*)(u32 *))ext::FUN_1802d9eb0)((u32 *)(plVar1)));
      if (((char)uVar3 != '\0') && ((char)param_1[0x2ac] == '\0')) {
        *(u8 *)(param_1 + 0x2ac) = 0x1e;
        ext::FUN_1801989f0(0xb8, 0xf, (s64)(param_1), 0, -1, -1);
      }
      uVar3 = (u32)(((u32(*)(u32 *))ext::FUN_1802d9ea0)((u32 *)(plVar1)));
      if (((char)uVar3 != '\0') && ((char)param_1[0x2ac] == '\0')) {
        *(u8 *)(param_1 + 0x2ac) = 0x1e;
        ext::FUN_1801989f0(0xb8, 0x10, (s64)(param_1), 0, -1, -1);
      }
      *(u32 *)((s64)param_1 + 0xe34) = 0x202;
      *(u32 *)(param_1 + 0x235) = 0;
      *(u32 *)(param_1 + 0x2a6) = 0;
      (**(code **)(*param_1 + 0xf0))(param_1);
      return (u8)(1);
    }
  }
  else {
    *(int *)((s64)param_1 + 0x11b4) = *(int *)((s64)param_1 + 0x11b4) + -1;
  }
  return (u8)(0);
}

namespace ext { extern float DAT_180671e7c; extern u8 DAT_180b6b240[]; void FUN_18020e210(s64, s64, float); int FUN_1802b4400(s64); bool FUN_1802b4770(s64); s64 FUN_1802dbac0(); }
// NONMATCHING: Multiply operand order, zero stores, and branch encoding differ
// FUNCTION: MAIN 0x1802b5550
extern "C" void FUN_1802b5550(s64 param_1, char param_2)
{
  if (param_2 != '\0' || ext::FUN_1802b4770(param_1)) {
    *(u32 *)(param_1 + 0xe34) = 0x1f01;
    *(u32 *)(param_1 + 0x11a8) = 0;
    if (ext::FUN_1802b4400(param_1) == 2) {
      s64 player = ext::FUN_1802dbac0();
      ext::FUN_18020e210(param_1, *(s64 *)(player + 0xa8),
                        *(float *)(param_1 + 0x1080) * ext::DAT_180671e7c * *(float *)(param_1 + 0xf54));
      bool bVar3 = (*(u16 *)ext::DAT_180b6b240 == 0x107);
      *(u64 *)(param_1 + 0x1534) = 0;
      if (bVar3) {
        *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
        *(u16 *)(param_1 + 0xe36) = 5;
        return;
      }
      *(u16 *)(param_1 + 0xe36) = 9;
    }
  }
  return;
}
