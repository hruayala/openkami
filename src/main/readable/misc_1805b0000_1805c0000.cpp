#include "auto/d2auto.h"
#include "openkami/Cheats.h"
// Readable source of main.dll functions without a class, 1805b0000_1805c0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1805af6a0(); }
// FUNCTION: MAIN 0x1805b0020
extern "C" void FUN_1805b0020()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1006, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805af6a0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)((*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) != 0) + 0x1007), (u64)(uVar1), (u64)(uVar1))
  ;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_1805af880(); }
// FUNCTION: MAIN 0x1805b0370
extern "C" void FUN_1805b0370()
{
  u64 uVar1;
  s64 *plVar2;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805af880)), 0, 0xffffffff, 1);
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar2), (float)(-1051.1f), (float)(-10996.5f), (float)(-11.8f), -2.059999942779541f);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x101d, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1805af8d0(); }
// FUNCTION: MAIN 0x1805b0480
extern "C" void FUN_1805b0480()
{
  u64 uVar1;
  u16 uVar2;
  u16 uVar3;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1020, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805af8d0)), 0, 0xffffffff, 1);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9bc) & 0x1000000) == 0) {
    uVar2 = (u16)(0x1021);
    uVar3 = (u16)(0x1023);
  }
  else {
    uVar2 = (u16)(0x1022);
    uVar3 = (u16)(0x1024);
  }
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) != 0) {
    uVar2 = (u16)(uVar3);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805b0b20
extern "C" void FUN_1805b0b20(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe37) == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0xbd, (u64)(param_1), 0, 0, 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
    *puVar1 = *puVar1 | 1;
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x30001;
  }
  return;
}

namespace ext { void FUN_18020e0f0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805b0be0
extern "C" void FUN_1805b0be0(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  if (*(char *)(param_1 + 0xe37) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
    *puVar1 = *puVar1 | 1;
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') {
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  fVar2 = (float)(((float(*)(s64))ext::FUN_18020e0f0)((s64)(param_1)));
  if (fVar2 <= 100.0f) {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805b0c80
extern "C" void FUN_1805b0c80(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe37) == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0xbc, (u64)(param_1), 0, 0, 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x10001;
  }
  return;
}

namespace ext { void FUN_18020e0f0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805b0d40
extern "C" void FUN_1805b0d40(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  if (*(char *)(param_1 + 0xe37) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, (float)(0.0f), (float)(0.0f), 4);
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') {
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  fVar2 = (float)(((float(*)(s64))ext::FUN_18020e0f0)((s64)(param_1)));
  if (120.0f <= fVar2) {
    *(u32 *)(param_1 + 0xe34) = 0x20001;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805b0e60
extern "C" void FUN_1805b0e60(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe37) == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0xbd, (u64)(param_1), 0, 0, 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x40 + (s64)puVar1) +
                  (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
    *puVar1 = *puVar1 | 1;
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b740c0[]; extern u8 DAT_180b740cc[]; extern u8 DAT_180b740d0[]; extern u8 DAT_180b740d8[]; extern u8 DAT_180b740e0[]; extern u8 DAT_180b740e8[]; extern u8 DAT_180b740f0[]; extern u8 DAT_180b740f8[]; extern u8 DAT_180b74100[]; extern u8 DAT_180b74108[]; extern u8 DAT_180b74110[]; extern u8 DAT_180b74118[]; void FUN_180168a80(); void FUN_1801706d0(); void FUN_18017c270(); void FUN_18020cf90(); void FUN_180339ad0(); void FUN_18048bc40(); void FUN_18048c8a0(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18048c910(); void FUN_18048c970(); void FUN_18048cb90(); void FUN_1805b1150(); void FUN_1805b1980(); void FUN_1805b19b0(); void FUN_1805b27e0(); }
// FUNCTION: MAIN 0x1805b1b10
extern "C" void FUN_1805b1b10()
{
  u64 xo_RAX;
  u64 xo_RAX_00;
  u64 xo_RAX_01;
  u64 xo_RAX_02;
  u64 xo_RAX_03;
  u64 xo_RAX_04;
  u64 xo_RAX_05;
  u64 xo_RAX_06;
  u64 xo_RAX_07;
  s64 xo_RAX_08;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805b1150)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805b1980)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805b19b0)));
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x2d, 6);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x2e, 0x2b);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x2f, 0x2b);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x30, 0x2b);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x31, 0x2b);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x32, 0x2b);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x33, 0x2b);
  ((u64(*)(u64, int))ext::FUN_18048c8a0)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x29);
  xo_RAX = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe45, 1));
  (*(u64*)ext::DAT_180b740d0) = xo_RAX;
  xo_RAX_00 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe45, 2));
  (*(u64*)ext::DAT_180b740d8) = xo_RAX_00;
  xo_RAX_01 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe45, 4));
  (*(u64*)ext::DAT_180b740e0) = xo_RAX_01;
  xo_RAX_02 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe45, 3));
  (*(u64*)ext::DAT_180b740e8) = xo_RAX_02;
  xo_RAX_03 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe45, 6));
  (*(u64*)ext::DAT_180b740f0) = xo_RAX_03;
  xo_RAX_04 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe45, 5));
  (*(u64*)ext::DAT_180b740f8) = xo_RAX_04;
  xo_RAX_05 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe45, 0));
  (*(u64*)ext::DAT_180b74100) = xo_RAX_05;
  xo_RAX_06 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe71, 0));
  (*(u64*)ext::DAT_180b74108) = xo_RAX_06;
  xo_RAX_07 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x4db, 0));
  (*(u64*)ext::DAT_180b74110) = xo_RAX_07;
  ((u64(*)(u64, int))ext::FUN_180339ad0)((u64)(xo_RAX_07), '\0');
  xo_RAX_08 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)((*(u64*)ext::DAT_180b74108)), 1));
  *(u32 *)(xo_RAX_08 + 0x70) = *(u32 *)(xo_RAX_08 + 0x70) | 1;
  (*(u32*)ext::DAT_180b74118) = 0;
  (*(u32*)ext::DAT_180b740cc) = 0;
  (*(u32*)ext::DAT_180b740c0) = 0;
  ((u64(*)(u64, u32))ext::FUN_18048cb90)((u64)(((u8 *)ext::DAT_180b65ed0)), 5);
  ((u64(*)(u64, int))ext::FUN_18048c970)((u64)(((u8 *)ext::DAT_180b65ed0)), '\x01');
  ((u64(*)(s64))ext::FUN_1801706d0)((s64)((u64)(((u8 *)ext::DAT_1808909c0))));
  if (openkami::CheatHooksOn())
    openkami::OnBrushMaskSaved(openkami::kSceneEndByMask);
  ((u64(*)(s64, u64))ext::FUN_180168a80)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0xffffffffffffffff);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0xc, 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  ((u64(*)(int))ext::FUN_1805b27e0)(0);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b74120[]; void FUN_180493cf0(); }
// FUNCTION: MAIN 0x1805b2070
extern "C" void FUN_1805b2070()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x26b);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x26c);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x26d);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x210);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x647);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x65e);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x239);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x8ad);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x8be);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xffffdfff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0xdfffffff);
  (*(u64*)ext::DAT_180b74120) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805b33f0(); }
// FUNCTION: MAIN 0x1805b2a50
extern "C" void FUN_1805b2a50()
{
  u8 *puVar1;
  int iVar2;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x100) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9dc) & 0x8000) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x340010);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfffffdff);
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805b33f0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1805b2320(); }
// FUNCTION: MAIN 0x1805b2cc0
extern "C" void FUN_1805b2cc0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805b2320)), 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1012, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805b2320)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f3bc0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1805b48e0(); }
// FUNCTION: MAIN 0x1805b4430
extern "C" void FUN_1805b4430()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  s64 *plVar6;
  u16 uVar7;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xa00) & 0x2000) == 0) {
    plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(92.1f), (float)(-82.5f), (float)(-417.35f), 1.7300000190734863f);
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa00), 0x2000);
    uVar7 = (u16)(0x100a);
  }
  else {
    uVar7 = (u16)(0x100d);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805b48e0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar7), (u64)(uVar5), (u64)(uVar5));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805b48e0)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f2290(); void FUN_1803f48d0(); void FUN_1803f57d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805b4870
extern "C" void FUN_1805b4870()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100c, (u64)(uVar1), (u64)(uVar1));
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] != '\0') {
    ((u64(*)(s64))ext::FUN_1803f2290)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)));
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f48d0(); void FUN_1803f57d0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481b20(); void FUN_1805b4870(); }
// FUNCTION: MAIN 0x1805b48e0
extern "C" void FUN_1805b48e0()
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100b, (u64)(uVar4), (u64)(uVar4));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\0') {
    uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    plVar1 = (s64 *)(*(s64 **)(puVar2 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
    *(u8 *)(plVar1[3] + 0xc) = 0;
    lVar5 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1805b4870)), (int)(uVar3)));
    plVar1[3] = lVar5;
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
    ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1801bd480(); void FUN_18023eb30(); void FUN_1803f2e00(); }
// FUNCTION: MAIN 0x1805b4d60
extern "C" void FUN_1805b4d60()
{
  bool bVar1;
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u8 xo_AL_02;
  u8 xo_AL_03;
  s64 lVar2;
  u64 uVar3;
  int iVar4;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9fc) & 0x10000000) != 0) {
    bVar1 = (bool)(true);
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1));
    if (D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) == 0) {
      lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1));
      bVar1 = (bool)(true);
      if ((*(u8 *)(lVar2 + 0x26) & 1) == 0) {
        bVar1 = (bool)(false);
      }
    }
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 2));
    if ((D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) == 0) && (lVar2 = ((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 2), (*(u8 *)(lVar2 + 0x26) & 1) == 0)) {
      bVar1 = (bool)(false);
    }
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 3));
    if (((D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) != 0) || (lVar2 = ((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 3), (*(u8 *)(lVar2 + 0x26) & 1) != 0)) && (bVar1)
       ) {
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      iVar4 = (int)((u32)xo_AL + (xo_AL / 3) * -3 + 1);
      uVar3 = (u64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)(iVar4)));
      ((u8(*)(s64))ext::FUN_18023eb30)((s64)(uVar3));
      lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)(iVar4)));
      *(u32 *)(lVar2 + 0x24) = *(u32 *)(lVar2 + 0x24) & 0xffff7fff;
    }
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9fc) & 0x8000000) != 0) {
    bVar1 = (bool)(true);
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 4));
    if (D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) == 0) {
      lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 4));
      bVar1 = (bool)(true);
      if ((*(u8 *)(lVar2 + 0x26) & 1) == 0) {
        bVar1 = (bool)(false);
      }
    }
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 5));
    if ((D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) == 0) && (lVar2 = ((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 5), (*(u8 *)(lVar2 + 0x26) & 1) == 0)) {
      bVar1 = (bool)(false);
    }
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 6));
    if (((D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) != 0) || (lVar2 = ((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 6), (*(u8 *)(lVar2 + 0x26) & 1) != 0)) && (bVar1)
       ) {
      xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      iVar4 = (int)((u32)xo_AL_00 + (xo_AL_00 / 3) * -3 + 4);
      uVar3 = (u64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)(iVar4)));
      ((u8(*)(s64))ext::FUN_18023eb30)((s64)(uVar3));
      lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)(iVar4)));
      *(u32 *)(lVar2 + 0x24) = *(u32 *)(lVar2 + 0x24) & 0xffff7fff;
    }
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9fc) & 0x20000000) != 0) {
    bVar1 = (bool)(true);
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 7));
    if (D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) == 0) {
      lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 7));
      bVar1 = (bool)(true);
      if ((*(u8 *)(lVar2 + 0x26) & 1) == 0) {
        bVar1 = (bool)(false);
      }
    }
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 8));
    if ((D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) == 0) && (lVar2 = ((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 8), (*(u8 *)(lVar2 + 0x26) & 1) == 0)) {
      bVar1 = (bool)(false);
    }
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 9));
    if (((D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) != 0) || (lVar2 = ((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 9), (*(u8 *)(lVar2 + 0x26) & 1) != 0)) && (bVar1)
       ) {
      xo_AL_01 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      iVar4 = (int)((u32)xo_AL_01 + (xo_AL_01 / 3) * -3 + 7);
      uVar3 = (u64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)(iVar4)));
      ((u8(*)(s64))ext::FUN_18023eb30)((s64)(uVar3));
      lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)(iVar4)));
      *(u32 *)(lVar2 + 0x24) = *(u32 *)(lVar2 + 0x24) & 0xffff7fff;
    }
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9fc) & 0x40000000) != 0) {
    bVar1 = (bool)(true);
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 10));
    if (D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) == 0) {
      lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 10));
      bVar1 = (bool)(true);
      if ((*(u8 *)(lVar2 + 0x26) & 1) == 0) {
        bVar1 = (bool)(false);
      }
    }
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0xb));
    if ((D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) == 0) && (lVar2 = ((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0xb), (*(u8 *)(lVar2 + 0x26) & 1) == 0)) {
      bVar1 = (bool)(false);
    }
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0xc));
    if (((D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) != 0) || (lVar2 = ((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0xc), (*(u8 *)(lVar2 + 0x26) & 1) != 0)) && (bVar1)) {
      xo_AL_02 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      iVar4 = (int)((u32)xo_AL_02 + (xo_AL_02 / 3) * -3 + 10);
      uVar3 = (u64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)(iVar4)));
      ((u8(*)(s64))ext::FUN_18023eb30)((s64)(uVar3));
      lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)(iVar4)));
      *(u32 *)(lVar2 + 0x24) = *(u32 *)(lVar2 + 0x24) & 0xffff7fff;
    }
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9fc) & 0x4000000) != 0) {
    bVar1 = (bool)(true);
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0xd));
    if (D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) == 0) {
      lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0xd));
      bVar1 = (bool)(true);
      if ((*(u8 *)(lVar2 + 0x26) & 1) == 0) {
        bVar1 = (bool)(false);
      }
    }
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0xe));
    if ((D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) == 0) && (lVar2 = ((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0xe), (*(u8 *)(lVar2 + 0x26) & 1) == 0)) {
      bVar1 = (bool)(false);
    }
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0xf));
    if ((D2Bit((u32)(*(u32 *)(lVar2 + 0x24)), 0xf) == 0) && (lVar2 = ((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0xf), (*(u8 *)(lVar2 + 0x26) & 1) == 0)) {
      return;
    }
    if (bVar1) {
      xo_AL_03 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      iVar4 = (int)((u32)xo_AL_03 + (xo_AL_03 / 3) * -3);
      uVar3 = (u64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)(iVar4 + 0xd)));
      ((u8(*)(s64))ext::FUN_18023eb30)((s64)(uVar3));
      lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)(iVar4 + 0xd)));
      *(u32 *)(lVar2 + 0x24) = *(u32 *)(lVar2 + 0x24) & 0xffff7fff;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805b4aa0(); void FUN_1805b5e70(); }
// FUNCTION: MAIN 0x1805b56a0
extern "C" void FUN_1805b56a0()
{
  u32 uVar1;
  u8 *puVar2;
  int iVar3;
  u64 uVar4;
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xa00) >> 0x17 & 1) != 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xa00) >> 0x13 & 1) == 0)) &&
     (((uVar1 = *(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9fc), (uVar1 >> 0xf & 1) != 0 ||
       ((((uVar1 >> 0xe & 1) != 0 || ((uVar1 >> 0xd & 1) != 0)) || ((uVar1 >> 0xc & 1) != 0)))) ||
      ((uVar1 >> 0xb & 1) != 0)))) {
    uVar4 = (u64)(((u64(*)())ext::FUN_1805b4aa0)());
    if ((char)uVar4 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x35002c);
      puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar2 + 0x20), (u64)(((u64)ext::FUN_1805b5e70)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805b4aa0(); void FUN_1805b63e0(); }
// FUNCTION: MAIN 0x1805b58c0
extern "C" void FUN_1805b58c0()
{
  u32 uVar1;
  u8 *puVar2;
  int iVar3;
  u64 uVar4;
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xa00) >> 0x1b & 1) != 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xa00) >> 0xf & 1) == 0)) &&
     (((uVar1 = *(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9fc), (uVar1 >> 0xf & 1) != 0 ||
       ((((uVar1 >> 0xe & 1) != 0 || ((uVar1 >> 0xd & 1) != 0)) || ((uVar1 >> 0xc & 1) != 0)))) ||
      ((uVar1 >> 0xb & 1) != 0)))) {
    uVar4 = (u64)(((u64(*)())ext::FUN_1805b4aa0)());
    if ((char)uVar4 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x350030);
      puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar2 + 0x20), (u64)(((u64)ext::FUN_1805b63e0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807cc410[]; extern u8 DAT_1807cc414[]; extern u8 DAT_1807cc418[]; extern u8 DAT_1807cc41c[]; extern u8 DAT_180b74130[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); }
// FUNCTION: MAIN 0x1805b5af0
extern "C" void FUN_1805b5af0()
{
  s64 *plVar1;
  s64 lVar2;
  lVar2 = (s64)((s64)*(int *)((*(u64*)ext::DAT_180b74130) + 0x4c));
  if (-1 < *(int *)((*(u64*)ext::DAT_180b74130) + 0x4c)) {
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(*(float *)(((u8 *)ext::DAT_1807cc410) + lVar2 * 0x10)), (float)(*(float *)(((u8 *)ext::DAT_1807cc414) + lVar2 * 0x10)), (float)(*(float *)(((u8 *)ext::DAT_1807cc418) + lVar2 * 0x10)), *(float *)(((u8 *)ext::DAT_1807cc41c) + lVar2 * 0x10));
    *(u32 *)((*(u64*)ext::DAT_180b74130) + 0x4c) = 0xffffffff;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807cc3c0[]; extern u8 DAT_1807cc3c4[]; extern u8 DAT_1807cc3c8[]; extern u8 DAT_1807cc3cc[]; extern u8 DAT_180b74130[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); }
// FUNCTION: MAIN 0x1805b5b70
extern "C" void FUN_1805b5b70()
{
  s64 *plVar1;
  s64 lVar2;
  lVar2 = (s64)((s64)*(int *)((*(u64*)ext::DAT_180b74130) + 0x4c));
  if (-1 < *(int *)((*(u64*)ext::DAT_180b74130) + 0x4c)) {
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(*(float *)(((u8 *)ext::DAT_1807cc3c0) + lVar2 * 0x10)), (float)(*(float *)(((u8 *)ext::DAT_1807cc3c4) + lVar2 * 0x10)), (float)(*(float *)(((u8 *)ext::DAT_1807cc3c8) + lVar2 * 0x10)), *(float *)(((u8 *)ext::DAT_1807cc3cc) + lVar2 * 0x10));
    *(u32 *)((*(u64*)ext::DAT_180b74130) + 0x4c) = 0xffffffff;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180481cc0(); void FUN_1805b45e0(); void FUN_1805b5af0(); }
// FUNCTION: MAIN 0x1805b5e70
extern "C" void FUN_1805b5e70()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  ((u64(*)())ext::FUN_1805b5af0)();
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805b45e0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1007, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180481cc0(); void FUN_1805b46d0(); void FUN_1805b5af0(); }
// FUNCTION: MAIN 0x1805b6170
extern "C" void FUN_1805b6170()
{
  u64 uVar1;
  u64 in_stack_ffffffffffffffe8;
  u32 uVar2;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar2 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  uVar1 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)())ext::FUN_1805b5af0)();
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805b46d0)), 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1001, (u64)(uVar1), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180481cc0(); void FUN_1805b4790(); void FUN_1805b5af0(); }
// FUNCTION: MAIN 0x1805b63e0
extern "C" void FUN_1805b63e0()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)())ext::FUN_1805b5af0)();
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805b4790)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1004, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b74140[]; void FUN_180493cf0(); }
// FUNCTION: MAIN 0x1805b7560
extern "C" void FUN_1805b7560()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x604);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x605);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x606);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x607);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x610);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x36a);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x22b);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x22c);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x217);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x237);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xfffffffd);
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xffffefff);
  (*(u64*)ext::DAT_180b74140) = 0;
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b74158[]; void FUN_180493cf0(); }
// FUNCTION: MAIN 0x1805b7cf0
extern "C" void FUN_1805b7cf0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x26b);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x26c);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x26d);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x210);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x647);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x65e);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x239);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x8ad);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xffffdfff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xfffffffd);
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x35c), 0xffffefff);
  (*(u64*)ext::DAT_180b74158) = 0;
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d8[]; void FUN_18023b790(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_180403b50(); void FUN_1805b8390(); }
// FUNCTION: MAIN 0x1805b7e30
extern "C" void FUN_1805b7e30()
{
  D2Buf<56> d2fr_38_b;
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  u32 uVar5;
  int iVar6;
  u8 *const local_38 = (u8 *)((u8 *)d2fr_38_b.w);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_38_b.w + 16);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(115.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x364), 0xfffffdff);
  ((u64(*)(s64, int))ext::FUN_180403b50)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  (*(u64*)ext::DAT_180b6b2d8) =
       ((s64(*)(int, u64, s64, u32, u8, s64, char, u32, u32, u32))ext::FUN_18023b790)(0x26b, (u64)(local_28), (s64)(local_38), 0x81000000, 0, 0, 0, 0x3f800000, 0x3f800000, 0x3f800000);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x20000000);
  iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805b8390)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar6));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b74170[]; void FUN_180493cf0(); }
// FUNCTION: MAIN 0x1805b8d00
extern "C" void FUN_1805b8d00()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x27c);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x61d);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x23d);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x23f);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xfffffffd);
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xffffefff);
  (*(u64*)ext::DAT_180b74170) = 0;
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b74188[]; void FUN_180167030(); void FUN_180170cf0(); void FUN_180493cf0(); }
// FUNCTION: MAIN 0x1805b9190
extern "C" void FUN_1805b9190()
{
  u32 *puVar1;
  s64 lVar2;
  u32 uVar3;
  u32 uVar4;
  s64 lVar5;
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x60f);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x605);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x61e);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x649);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x64a);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x64c);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x64f);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x261);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x262);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x263);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x264);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x205);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x218);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x219);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x21a);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x21b);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x21c);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x21d);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x21e);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x21f);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x251);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x85c);
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xfffffffd);
  D2_LOCKCAS2_AND(*(u32 *)(lVar2 + 0x35c), 0xffffefff);
  ((u32(*)(s64, int))ext::FUN_180170cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0);
  lVar2 = (s64)((*(u64*)ext::DAT_180b74188) + 0x410);
  for (lVar5 = (*(u64*)ext::DAT_180b74188); lVar5 != lVar2; lVar5 = lVar5 + 0x68) {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(lVar5));
  }
  (*(u64*)ext::DAT_180b74188) = 0;
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807cc6b0[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d8[]; extern u8 DAT_180b74188[]; void FUN_18023b790(); void FUN_1802da050(); void FUN_180403b50(); }
namespace ext { extern u8 DAT_1807cc298[]; }
// FUNCTION: MAIN 0x1805b93b0
extern "C" void FUN_1805b93b0()
{
  D2Buf<104> d2fr_68_b;
  u64 uVar1;
  float *pfVar2;
  u32 uVar3;
  u8 *const local_68 = (u8 *)((u8 *)d2fr_68_b.w);
  u32 &local_64 = *(u32 *)((u8 *)d2fr_68_b.w + 4);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_68_b.w + 16);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_68_b.w + 32);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_68_b.w + 48);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(0.0f), (float)(5.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_58), (float)(0.0f), (float)(5.0f), (float)(0.0f), (float)(1.0f));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x20000000);
  ((u64(*)(s64, int))ext::FUN_180403b50)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  uVar3 = (u32)(0);
  (*(u64*)ext::DAT_180b6b2d8) =
       ((s64(*)(int, u64, s64, u32, u8, s64, char, u32, u32, u32))ext::FUN_18023b790)(0x261, (u64)(local_48), (s64)(local_58), 0x81000000, 0, 0, 0, 0x3f800000, 0x3f800000, 0x3f800000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x40000);
  pfVar2 = (float *)((float *)&(*(u64*)ext::DAT_1807cc6b0));
  do {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_68), (float)(*pfVar2), (float)(250.0f), (float)(pfVar2[1]), (float)(1.0f));
    if ((uVar3 & 1) != 0) {
      local_64 = (u32)(0x43e10000);
    }
    uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x85c, (u64)(local_68), (s64)(local_38), 0x85, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    uVar3 = (u32)(uVar3 + 1);
    *(u64 *)((s64)pfVar2 + (*(u64*)ext::DAT_180b74188) + -((s64)ext::DAT_1807cc298)) = uVar1;
    pfVar2 = (float *)(pfVar2 + 2);
  } while (uVar3 < 6);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807cc660[]; extern u8 DAT_1807cc6e0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b74188[]; extern u8 DAT_180b74190[]; extern u8 DAT_180b74198[]; extern u8 DAT_180b7419c[]; void FUN_180133280(); void FUN_180167110(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_180446490(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180495090(); void FUN_1804bbe10(); void FUN_1805b9190(); void FUN_1805b93b0(); }
// FUNCTION: MAIN 0x1805b9690
extern "C" void FUN_1805b9690()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  s64 lVar7;
  s64 *plVar8;
  u16 *puVar9;
  s64 lVar10;
  (*(u64*)ext::DAT_180b74188) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x458);
  (*(u64*)ext::DAT_180b74190) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_1805b9190)), 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807cc660)));
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  (*(u32*)ext::DAT_180b74198) = 0xb;
  (*(u32*)ext::DAT_180b7419c) = 3;
  iVar4 = (**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 0x10))
                    ((*(u8 **)ext::DAT_1807a8cb0) + 0x20,0xffffffff);
  lVar10 = (s64)(0);
  if (-1 < iVar4) {
    uVar5 = (u32)((**(code **)(*(s64 *)(puVar3 + 0x20) + 8))(puVar3 + 0x20));
    plVar8 = (s64 *)((s64 *)((s64)iVar4 * 0x70 + *(s64 *)(puVar3 + 0x28)));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar8));
    if (plVar8[3] != 0) {
      plVar8[3] = 0;
    }
    lVar7 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804bbe10)), (u64)(((u8 *)ext::DAT_180b74198)), (int)(uVar5)));
    plVar8[3] = lVar7;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar8));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar8));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar4));
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198) != 0) {
    ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198)), 0x390002, 0, '\x01', 1);
  }
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x2);
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x35c), 0x1000);
  lVar7 = (s64)(8);
  puVar9 = (u16 *)(((u8 *)ext::DAT_1807cc6e0));
  do {
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)((*(u64*)ext::DAT_180b74188) + lVar10)), 0x14, 0x80000000, (u16)(*puVar9), 0x2c, (u16)(puVar9[1]), 0, 0)
    ;
    lVar10 = (s64)(lVar10 + 0x68);
    puVar9 = (u16 *)(puVar9 + 2);
    lVar7 = (s64)(lVar7 + -1);
  } while (lVar7 != 0);
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)((*(u64*)ext::DAT_180b74188) + 0x340)), 0x3c, 0x80000000, 0x28a, 0x1e, 0, 0, 0);
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)((*(u64*)ext::DAT_180b74188) + 0x3a8)), 0x3c, 0x80000000, 0xfd76, 0x1e, 0, 0, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x60f, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x605, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x61e, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x649, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x64a, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x64c, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x64f, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x261, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x262, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x263, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x264, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x205, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x218, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x219, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x21a, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x21b, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x21c, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x21d, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x21e, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x21f, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x251, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x85c, 3);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x40000);
  ((u64(*)())ext::FUN_1805b93b0)();
  ((u64(*)(char, short))ext::FUN_180446490)('\0', 1);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b741a0[]; void FUN_180493cf0(); }
// FUNCTION: MAIN 0x1805b9b30
extern "C" void FUN_1805b9b30()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x211);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x619);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xfffffffd);
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xffffefff);
  (*(u64*)ext::DAT_180b741a0) = 0;
  return;
}

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481a10(); void FUN_1805ba3d0(); }
// FUNCTION: MAIN 0x1805b9f70
extern "C" void FUN_1805b9f70()
{
  u32 uVar1;
  s64 *plVar2;
  u8 *puVar3;
  u32 uVar4;
  u32 uVar5;
  s64 lVar6;
  u64 xo_RAX;
  u16 uVar7;
  uVar7 = (u16)(0x1006);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xabc) & 0x40000000) == 0) {
    uVar7 = (u16)(0x1001);
  }
  lVar6 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar6 + 0x11e8), 0x2000000);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4798))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0x60, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805ba3d0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar7), (u64)(lVar6), (u64)(lVar6));
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar5 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar2 = (s64 *)(*(s64 **)(puVar3 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar2));
  *(u8 *)(plVar2[3] + 0xc) = 0;
  lVar6 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1805ba3d0)), (int)(uVar5)));
  plVar2[3] = lVar6;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar2));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar2));
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; }
namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1801b19e0(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18044c200(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481a10(); void FUN_1805ba1e0(); void FUN_1805babc0(); }
// FUNCTION: MAIN 0x1805ba620
extern "C" void FUN_1805ba620()
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 xo_RAX;
  u64 uVar4;
  s64 lVar5;
  u16 uVar6;
  uVar6 = (u16)(0x100d);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xabc) & 0x20000000) == 0) {
    uVar6 = (u16)(0x100a);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b42ac))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, u64, u64))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 1, (u64)*(u16 *)ext::DAT_180b6b240);
  uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), (u64)(uVar4), (u64)(uVar4));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) != 1) {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805ba1e0)), 0, 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100f, (u64)(uVar4), (u64)(uVar4));
    ((u64(*)())ext::FUN_1805ba1e0)();
    return;
  }
  uVar6 = (u16)(0x100e);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xabc) & 0x20000000) == 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x3b0002);
    uVar6 = (u16)(0x100b);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805babc0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), (u64)(uVar4), (u64)(uVar4));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar1 = (s64 *)(*(s64 **)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
  *(u8 *)(plVar1[3] + 0xc) = 0;
  lVar5 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1805babc0)), (int)(uVar3)));
  plVar1[3] = lVar5;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; }
// FUNCTION: MAIN 0x1805bb3c0
extern "C" bool FUN_1805bb3c0(s64 param_1, float param_2)
{
  d2cVec *this_;
  float fVar1;
  d2cVec local_28 [2];
  this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(local_28), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  fVar1 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(this_)));
  return (bool)(fVar1 <= param_2);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b741c8[]; void FUN_1803055a0(); void FUN_18030fb60(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_180482240(); void FUN_1805bf1a0(); }
// FUNCTION: MAIN 0x1805bb6d0
extern "C" void FUN_1805bb6d0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 *plVar3;
  u8 *puVar4;
  char cVar5;
  u32 uVar6;
  u32 uVar7;
  s64 lVar8;
  u16 uVar9;
  lVar8 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x4000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar8 + 0xadc), 0x800);
  }
  lVar8 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x200) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar8 + 0xadc), 0x20);
  }
  uVar6 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc));
  if ((uVar6 >> 0x13 & 1) == 0) {
    if ((uVar6 >> 0x12 & 1) == 0) {
      if ((uVar6 >> 0x11 & 1) == 0) {
        if ((uVar6 >> 0x10 & 1) == 0) {
          uVar9 = (u16)(0x102c);
          if ((uVar6 >> 0xf & 1) == 0) {
            uVar9 = (u16)(0x1029);
          }
          if ((uVar6 >> 0xb & 1) != 0) {
            uVar9 = (u16)(0x103d);
          }
          if ((uVar6 >> 10 & 1) != 0) {
            uVar9 = (u16)(0x1040);
          }
          if ((uVar6 & 0x20) != 0) {
            uVar9 = (u16)(0x1053);
          }
          if ((uVar6 & 0x10) != 0) {
            uVar9 = (u16)(0x1056);
          }
        }
        else {
          uVar9 = (u16)(0x105b);
        }
      }
      else {
        uVar9 = (u16)(0x1060);
        if ((uVar6 & 0x20) == 0) {
          uVar9 = (u16)(0x1048);
        }
      }
    }
    else {
      uVar9 = (u16)(0x1048);
      if ((uVar6 >> 0xb & 1) == 0) {
        uVar9 = (u16)(0x1037);
      }
      if ((uVar6 & 0x20) != 0) {
        uVar9 = (u16)(0x1060);
      }
    }
  }
  else {
    uVar9 = (u16)(0x1033);
    if ((uVar6 >> 0xc & 1) == 0) {
      uVar9 = (u16)(0x1030);
    }
    if ((uVar6 >> 0xb & 1) != 0) {
      uVar9 = (u16)(0x1044);
    }
    if ((uVar6 & 0x40) != 0) {
      uVar9 = (u16)(0x1048);
    }
    if ((uVar6 & 0x20) != 0) {
      uVar9 = (u16)(0x1062);
    }
  }
  *(u16 *)((*(u64*)ext::DAT_180b741c8) + 0x14) = uVar9;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805bf1a0)), 0, 0x3100000, 1);
  lVar8 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(s64, char))ext::FUN_18030fb60)((s64)(lVar8), '\x01');
  cVar5 = (char)(((bool(*)(s64))ext::FUN_1803055a0)((s64)(lVar8)));
  while (cVar5 == '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar5 = (char)(((bool(*)(s64))ext::FUN_1803055a0)((s64)(lVar8)));
  }
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar8), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar9), (u64)(lVar8), (u64)(lVar8));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar7 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar3 = (s64 *)(*(s64 **)(puVar4 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar3));
  *(u8 *)(plVar3[3] + 0xc) = 0;
  lVar8 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1805bf1a0)), (int)(uVar7)));
  plVar3[3] = lVar8;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar3));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar3));
  return;
}

namespace ext { void FUN_1803f0650(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); }
// FUNCTION: MAIN 0x1805bb990
extern "C" void FUN_1805bb990(s64 param_1, u64 param_2)
{
  s64 *plVar1;
  u32 uVar2;
  s64 lVar3;
  uVar2 = (u32)((**(code **)(*(s64 *)(param_1 + 0x20) + 8))(param_1 + 0x20, param_2));
  plVar1 = (s64 *)(*(s64 **)(param_1 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
  *(u8 *)(plVar1[3] + 0xc) = 0;
  lVar3 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(param_2), (int)(uVar2)));
  plVar1[3] = lVar3;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2c4[]; void FUN_1801707c0(); void FUN_1802dbac0(); void FUN_1803f2230(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804049b0(); void FUN_180404a00(); }
// FUNCTION: MAIN 0x1805bcc60
extern "C" void FUN_1805bcc60()
{
  s64 lVar1;
  u64 uVar2;
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  }
  uVar2 = (u64)(0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((s64)((u64)uVar2 >> 8),5)), 0, 0);
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), '\0');
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xdfffffff);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x800) != 0) {
    ((u64(*)(u32))ext::FUN_1801707c0)(0x3c000b);
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f2230(); void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1805c05e0(); }
// FUNCTION: MAIN 0x1805bce60
extern "C" void FUN_1805bce60()
{
  u8 *puVar1;
  int iVar2;
  s64 lVar3;
  u64 uVar4;
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  }
  uVar4 = (u64)(0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar3 + 0xe48) = 0;
  ((u64(*)(u64, u64, u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((s64)((u64)uVar4 >> 8),1)), 0, 0);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xefffffff);
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805c05e0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar3 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2c4[]; void FUN_18022a4c0(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_1805bb650(); }
// FUNCTION: MAIN 0x1805bd0a0
extern "C" void FUN_1805bd0a0()
{
  s64 *plVar1;
  u8 *pcVar2;
  s64 lVar3;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  plVar1 = (s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x198));
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-849.0f), (float)(791.0f), (float)(-15443.8f), *(float *)((s64)plVar1 + 0xb4));
  ((u64(*)(s64))ext::FUN_1805bb650)((s64)((s64)plVar1));
  pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(-882.2f), (float)(813.1f), (float)(-15539.7f), (float)(1.0f)));
  ((u64(*)(u64))ext::FUN_18022a4c0)((u64)(pcVar2));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffffff7);
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar3 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; }
namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_180305120(); void FUN_180320d80(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18044c200(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805bd280
extern "C" void FUN_1805bd280()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(s64))ext::FUN_180305120)((s64)(lVar5));
  if ((*(u8 **)ext::DAT_1807a9c20)[0x25] != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  }
  ((u64(*)(s64))ext::FUN_180320d80)((s64)(lVar5));
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x800) != 0) {
    ((u64(*)(s64, u64, u64))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x100, (u64)*(u16 *)ext::DAT_180b6b240);
    lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  }
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0xadc), 0xfff7ffff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xadc), 0xfffbffff);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0xadc), 0xfffeffff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xadc), 0xfffdffff);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0xadc), 0xffffffbf);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xadc), 0xff7fffff);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0xadc), 0xffdfffff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xadc), 0x400000);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xfbffffff);
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar5 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806706f8[]; extern u8 DAT_180670c58[]; extern u8 DAT_180670db8[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805bda70
extern "C" void FUN_1805bda70()
{
  D2Buf<56> d2fr_38_b;
  s64 *plVar1;
  s64 lVar2;
  float fVar3;
  float &local_38 = *(float *)((u8 *)d2fr_38_b.w);
  float &local_34 = *(float *)((u8 *)d2fr_38_b.w + 4);
  float &local_30 = *(float *)((u8 *)d2fr_38_b.w + 8);
  u32 &local_2c = *(u32 *)((u8 *)d2fr_38_b.w + 12);
  float *const local_28 = (float *)((u8 *)d2fr_38_b.w + 16);
  float &local_20 = *(float *)((u8 *)d2fr_38_b.w + 24);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)local_28), (float)(-895.4f), (float)(790.3f), (float)(-15589.6f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_38));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806706f8))((u64)((u8 *)&local_38), (u64)((u8 *)plVar1[0x15]), (u64)((u8 *)local_28));
  local_2c = (u32)(0x3f800000);
  local_34 = (float)(0.0f);
  fVar3 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)((u8 *)&local_38)));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670c58))((u64)((u8 *)&local_38), (u64)((u8 *)&local_38), (float)(155.0f / fVar3));
  local_2c = (u32)(0x3f800000);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)((u8 *)&local_38), (u64)((u8 *)&local_38), (u64)((u8 *)local_28));
  local_2c = (u32)(0x3f800000);
  fVar3 = (float)(atan2f(local_28[0] - local_38,local_20 - local_30));
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(local_38), (float)(local_34), (float)(local_30), (float)(fVar3));
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar2 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f04[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_1805bd020(); }
// FUNCTION: MAIN 0x1805be5c0
extern "C" void FUN_1805be5c0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar5 = (u16)(*(u16 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 1 | 0x100e);
  if (*(int *)((*(u64*)ext::DAT_180b205c0) + 0xae0) < 0) {
    uVar5 = (u16)(0x101a);
  }
  else if (uVar5 == 0x100e) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xadc), 1);
  }
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xb5);
  if ((*(u8*)ext::DAT_180b65f04) == '\0') {
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805bd020)), 0, 0x3100000, 1);
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  }
  ((u64(*)())ext::FUN_1805bd020)();
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803efe10(); void FUN_1803f0110(); void FUN_1803f3bc0(); void FUN_1804567c0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805be960
extern "C" void FUN_1805be960()
{
  D2Buf<24> d2fr_18_b;
  s64 *plVar1;
  u32 local_res8 [8];
  float &local_18 = *(float *)((u8 *)d2fr_18_b.w);
  float &local_14 = *(float *)((u8 *)d2fr_18_b.w + 4);
  float &local_10 = *(float *)((u8 *)d2fr_18_b.w + 8);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-410.7f), (float)(199.5f), (float)(9502.2f), 2.9200000762939453f);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  plVar1 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_18));
  ((u64(*)(u64, u64, u32 *, u32, int))ext::FUN_1803efe10)((u64)(((u8 *)ext::DAT_180af7ee0)), (u64)((u8 *)&local_18), (u32 *)(local_res8), 5, 0);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(local_18), (float)(local_14), (float)(local_10), (float)(local_res8[0]));
  return;
}
