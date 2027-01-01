// D2 A2: small leaf functions in 0x180230000..0x1803368d0 that the machine translation (src/main/auto) could not
// match because of a wrong callee signature or a wrong operand width. Same conventions as src/main/auto:
// address-named placeholders in namespace ext, called through casts that carry the real signature.
#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/GameFlags.h"

namespace ext {
void FUN_180167030();
void FUN_18035a780();
void FUN_18023e9f0();
void FUN_1802dbac0();
void FUN_1801bd590();
extern u8 DAT_180b6b2d0[];
extern u8 DAT_1808909c0[];
extern u8 DAT_1809c1f50[];
}

namespace ext {
void FUN_180169ec0();
void FUN_18023b090();
}

namespace ext {
void FUN_180239e70();
void FUN_18023b760();
void FUN_1802462c0();
void FUN_180245e50();
void FUN_180239420();
void FUN_1804ba080();
void FUN_18025a310();
void FUN_18025a510();
void FUN_18025cd60();
void FUN_18025cea0();
void FUN_1802604c0();
void FUN_180260580();
void FUN_18019c620();
void FUN_180238c40();
void FUN_18023ab10();
void FUN_1803fc160();
void FUN_180166f40();
void FUN_18026b0a0();
extern u8 DAT_1807a9040[];
}
extern unsigned int g_unk_180B6B2BC[];
extern unsigned int g_unk_180B6B2AC[];
#define E3(a, b, c) ((void(*)(s64, int, int))ext::FUN_180239e70)(a, b, c)

// FUNCTION: MAIN 0x1802837f0
extern "C" void FUN_1802837f0(s64 param_1)
{
  ((void(*)(s64))ext::FUN_180167030)(param_1 + 0x60);
  s64 p = *(s64 *)(param_1 + 0x48);
  if (p != 0) {
    ((void(*)(s64))ext::FUN_18035a780)(p);
    return;
  }
  return;
}

// FUNCTION: MAIN 0x18029bc10
extern "C" void FUN_18029bc10(s64 param_1)
{
  ((void(*)(s64))ext::FUN_180167030)(param_1 + 0x58);
  s64 p = *(s64 *)(param_1 + 0x48);
  if (p != 0) {
    ((void(*)(s64))ext::FUN_18035a780)(p);
    return;
  }
  return;
}

// FUNCTION: MAIN 0x1802b5350
extern "C" void FUN_1802b5350(s64 param_1)
{
  ((void(*)(s64))ext::FUN_180167030)(param_1 + 0x58);
  s64 p = *(s64 *)(param_1 + 0x48);
  if (p != 0) {
    ((void(*)(s64))ext::FUN_18035a780)(p);
    return;
  }
  return;
}

// FUNCTION: MAIN 0x1802de600
extern "C" void FUN_1802de600()
{
  s64 v = *(s64 *)ext::DAT_180b6b2d0;
  if (v != 0 && *(s64 *)(v + 0x1468) != 0) {
    ((void(*)(s64))ext::FUN_18035a780)(*(s64 *)(v + 0x1468));
    *(u32 *)(*(s64 *)(v + 0x1468) + 0xd40) |= 0x20000000;
  }
}

extern "C" void FUN_18023eb70(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" void FUN_1802595a0(s64 *param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18026e370
extern "C" void FUN_18026e370(s64 param_1, float param_2)
{
  *(float *)(param_1 + 0x13e8) = param_2;
  float f = ((float(*)())ext::FUN_1801bd590)();
  *(float *)(param_1 + 0x13e8) = f * 30.0f + *(float *)(param_1 + 0x13e8);
}

extern "C" s64 FUN_180281430(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802dbac0
extern "C" s64 FUN_1802dbac0()
{
  return *(s64 *)ext::DAT_180b6b2d0;
}

extern "C" bool FUN_1802819e0(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" bool FUN_180281a20(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" int FUN_18029b2c0();  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" int FUN_1802c92e0();  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" void FUN_1802a6c10(s64 param_1, int param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802b6740
extern "C" int FUN_1802b6740(s64 param_1)
{
  if (0.0f < *(float *)(param_1 + 0x1438)) {
    *(float *)(param_1 + 0x1438) = *(float *)(param_1 + 0x1438) - F6RK(*(float *)(param_1 + 0x1080));   // F6 (enemy): 30 Hz wait timer
  }
  return *(float *)(param_1 + 0x1438) <= 0.0f;
}

// FUNCTION: MAIN 0x18024fce0
extern "C" int FUN_18024fce0(s64 param_1)
{
  if (0.0f < *(float *)(param_1 + 0x1420)) {
    *(float *)(param_1 + 0x1420) = *(float *)(param_1 + 0x1420) - *(float *)(param_1 + 0x1080);
  }
  return *(float *)(param_1 + 0x1420) <= 0.0f;
}

// FUNCTION: MAIN 0x180264180
extern "C" int FUN_180264180(s64 param_1)
{
  if (*(int *)(param_1 + 0xe44) <= 0) {
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x10;
    *(u32 *)(param_1 + 0xe34) = 0x103;
    *(u32 *)(param_1 + 0x11a0) = 0;
    return 1;
  }
  return 0;
}

// FUNCTION: MAIN 0x1802c94b0
extern "C" void FUN_1802c94b0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 2;
  *(u16 *)(param_1 + 0x122a) = *(u16 *)(param_1 + 0x122a) & 0xfff7;
  if (*(int *)(param_1 + 0xe88) >= 0x265 && *(int *)(param_1 + 0xe88) <= 0x267) {
    *(float *)(param_1 + 0x115c) = 1.0f;
  }
}

// FUNCTION: MAIN 0x1802d4240
// Returns FUN_18023b090's result (the original tail-jumps there; callers read eax; L2 voidcheck 2026-11-14)
extern "C" u64 FUN_1802d4240(s64 *param_1)
{
  int r = ((int(*)(s64 *))(*(s64 *)(*param_1 + 0x60)))(param_1);
  if (r == 0x269) {
    return ((u64(*)(void *, u32))ext::FUN_18023b090)(ext::DAT_1809c1f50, 0x20f);
  } else {
    return ((u64(*)(void *, u32))ext::FUN_18023b090)(ext::DAT_1809c1f50, 0x210);
  }
}

// FUNCTION: MAIN 0x18024f100
extern "C" void FUN_18024f100(s64 param_1)
{
  *(s8 *)(param_1 + 0x14c1) = *(s8 *)(param_1 + 0x14c1) - 1;
  if (*(s8 *)(param_1 + 0x14c1) <= 0) {
    *(u8 *)(param_1 + 0x14c1) = 0;
    *(u8 *)(param_1 + 0x14b6) = 0;
    if (0 < *(int *)(param_1 + 0xe44)) {
      ((void(*)(s64, int))ext::FUN_180166f40)(param_1 + 0x11c8, 1);
      *(u32 *)(param_1 + 0xe34) = 0xe02;
    }
  }
}

// FUNCTION: MAIN 0x18025e840
extern "C" void FUN_18025e840(s64 param_1, int param_2)
{
  if (*(s8 *)(param_1 + 0x11ad) != 1) {
    if (*(s16 *)(param_1 + 0x11b0) <= 0) {
      *(u32 *)(param_1 + 0xe34) = 0x102;
      return;
    }
    if (param_2 == 0) {
      ((void(*)(int, int, s64, int, float, float, float, float, int))ext::FUN_18019c620)(7, 0x88, param_1, 0, 0.0f, 0.0f, 0.0f, 1.0f, -1);
    }
  }
}

// NONMATCHING: neg al; sbb eax,eax byte form of the flag test (ours widens to eax first)
// FUNCTION: MAIN 0x18023eb70
extern "C" void FUN_18023eb70(s64 param_1)
{
  ((void(*)(s64, u32))ext::FUN_18023e9f0)(param_1, 0x10000);
  *(u32 *)(param_1 + 0x18) = -(u32)((*(u8 *)(param_1 + 0x26) & 1) != 0) & 0xd;
}

// FUNCTION: MAIN 0x180281a20
extern "C" bool FUN_180281a20(s64 param_1)
{
  if ((*(u8 *)(param_1 + 0xe34) != 2 || *(u8 *)(param_1 + 0xe35) != 2) &&
      (*(u8 *)(param_1 + 0xe34) != 1 || *(u8 *)(param_1 + 0xe35) != 3) &&
      (*(u8 *)(param_1 + 0xe34) != 2 || *(u8 *)(param_1 + 0xe35) != 3)) {
    return false;
  }
  return true;
}

// FUNCTION: MAIN 0x18029b2c0
extern "C" int FUN_18029b2c0()
{
  int r = ((int(*)(void *))ext::FUN_180169ec0)(ext::DAT_1808909c0);
  return r >= 6 && r <= 7;
}

// NONMATCHING: cmov operand order
// FUNCTION: MAIN 0x1802a6c10
extern "C" void FUN_1802a6c10(s64 param_1, int param_2)
{
  if (*(int *)(param_1 + 0xe88) == 0x259) {
    *(u32 *)(param_1 + 0x13d4) = 0;
    return;
  }
  if (*(s8 *)(param_1 + 0x13c7) <= 0) {
    param_2 = 1;
  }
  *(int *)(param_1 + 0x13d4) = param_2;
}

// FUNCTION: MAIN 0x1802c92e0
extern "C" int FUN_1802c92e0()
{
  int r = ((int(*)(void *))ext::FUN_180169ec0)(ext::DAT_1808909c0);
  return r >= 6 && r <= 7;
}
