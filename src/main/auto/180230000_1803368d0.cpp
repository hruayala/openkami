#include "auto/d2auto.h"
#include "game/F6Rd.h"

namespace ext { extern u8 DAT_180671378[]; }
// FUNCTION: MAIN 0x18023aae0
extern "C" s64 FUN_18023aae0(s64 param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x210)));
  return (s64)(param_1);
}

// FUNCTION: MAIN 0x18023b0f0
extern "C" void FUN_18023b0f0(s64 param_1, short param_2)
{
  if (*(short *)(param_1 + 0x232) < param_2) {
    *(short *)(param_1 + 0x232) = param_2;
    *(u16 *)(param_1 + 0x234) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_18067e900[]; }
// FUNCTION: MAIN 0x18023b6d0
extern "C" float FUN_18023b6d0(s64 param_1)
{
  float fVar1;
  if (*(s64 **)(param_1 + 0x208) == (s64 *)0x0) {
    return (float)(*(float *)(param_1 + 0x220));
  }
  fVar1 = (float)(*(float *)(((u8 *)ext::DAT_18067e900) +
                    (s64)*(char *)(**(s64 **)(param_1 + 0x208) + 0x78) * 4));
  if (250.0f < fVar1) {
    fVar1 = (float)(1000.0f);
  }
  return (float)(fVar1);
}

// FUNCTION: MAIN 0x18023b750
extern "C" bool FUN_18023b750(s64 param_1)
{
  return (bool)(*(short *)(param_1 + 0x234) == 1);
}

// FUNCTION: MAIN 0x18023b760
extern "C" void FUN_18023b760(s64 param_1, s64 param_2)
{
  if (*(s64 *)(param_1 + 0x228) == param_2) {
    *(u64 *)(param_1 + 0x228) = 0;
    *(u8 *)(param_1 + 0x230) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x18023b780
extern "C" void FUN_18023b780(s64 param_1, u64 param_2)
{
  *(u64 *)(param_1 + 0x228) = param_2;
  *(u8 *)(param_1 + 0x230) = 1;
  return;
}

// FUNCTION: MAIN 0x18023c0c0
extern "C" bool FUN_18023c0c0(s64 param_1)
{
  return (bool)(*(char *)(param_1 + 0x88) == '\x01');
}

// FUNCTION: MAIN 0x18023c100
extern "C" void FUN_18023c100(s64 *param_1)
{
  s64 lVar1;
  for (lVar1 = *param_1; lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 8)) {
    *(u32 *)(lVar1 + 0x48) = 0xbf800000;
  }
  return;
}

// FUNCTION: MAIN 0x18023c200
extern "C" u64 FUN_18023c200(u64 param_1)
{
  return (u64)(param_1);
}

// FUNCTION: MAIN 0x18023c210
extern "C" void FUN_18023c210()
{
  return;
}

// FUNCTION: MAIN 0x18023d7a0
extern "C" void FUN_18023d7a0(s64 param_1)
{
  *(u32 *)(param_1 + 0x24) = *(u32 *)(param_1 + 0x24) | 0x10000000;
  return;
}

namespace ext { extern u8 DAT_1809c2230[]; void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x18023e0c0
extern "C" void FUN_18023e0c0()
{
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(((u8 *)ext::DAT_1809c2230)), 0, 0x2260);
  return;
}

namespace ext { extern u8 DAT_180671378[]; }
// FUNCTION: MAIN 0x18023e190
extern "C" u8 * FUN_18023e190(s64 *param_1, u8 *param_2)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(param_2));
  *(float *)param_2 = (float)(int)*(short *)(*param_1 + 4);
  *(float *)(param_2 + 4) = (float)(int)*(short *)(*param_1 + 6);
  *(float *)(param_2 + 8) = (float)(int)*(short *)(*param_1 + 8);
  return (u8 *)(param_2);
}

namespace ext { void FUN_18023e9f0(); }
// FUNCTION: MAIN 0x18023eb30
extern "C" u8 FUN_18023eb30(s64 param_1)
{
  if (*(int *)(param_1 + 0x18) == 0xd) {
    ((u64(*)(u64, u64))ext::FUN_18023e9f0)((u64)(param_1), 0);
    *(u32 *)(param_1 + 0x24) = *(u32 *)(param_1 + 0x24) | 0x8000;
    *(u32 *)(param_1 + 0x18) = 2;
    return (u8)(1);
  }
  return (u8)(0);
}

// FUNCTION: MAIN 0x18023ef10
extern "C" void FUN_18023ef10(s64 *param_1, int param_2, u64 param_3)
{
  *(u64 *)(*param_1 + 0x28 + (s64)param_2 * 0x18) = param_3;
  return;
}

namespace ext { extern u8 DAT_18067ea38[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_180238600(); }
namespace d2eh { struct B_18023f1f0 { B_18023f1f0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_18023f1f0(); }; struct D_18023f1f0 : B_18023f1f0 { D_18023f1f0(); }; }

namespace ext { extern u8 DAT_18067ea38[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); void FUN_18035a780(); }
namespace d2eh { struct B_18023f270 { ~B_18023f270() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_18023f270 : B_18023f270 { ~D_18023f270(); }; }

namespace ext { void FUN_1801be100(); void FUN_18023f270(); }

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x18023f4c0
extern "C" void FUN_18023f4c0(u64 param_1, int param_2)
{
  if (param_2 == 1) {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\x01');
    return;
  }
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\0');
  return;
}

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x18023f530
extern "C" void FUN_18023f530(u64 param_1, int param_2)
{
  if (param_2 == 1) {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\x01');
    return;
  }
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\0');
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169d20(); }

namespace ext { void FUN_18023f9f0(); void FUN_18023fb70(); void FUN_18023fd00(); void FUN_18023fe90(); void FUN_180240020(); }
// FUNCTION: MAIN 0x18023f8d0
extern "C" void FUN_18023f8d0(s64 *param_1)
{
  int iVar1;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x280) {
    ((u64(*)(s64, u32, u32, float))ext::FUN_18023f9f0)((s64)(param_1), 0, 0, 0.02500000037252903f);
    ((u64(*)(s64, u32, u32, float))ext::FUN_18023f9f0)((s64)(param_1), 1, 1, 0.02500000037252903f);
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x281) {
    ((u64(*)(s64, u32, u32, float))ext::FUN_18023fb70)((s64)(param_1), 0, 0, 0.02500000037252903f);
    ((u64(*)(s64, u32, u32, float))ext::FUN_18023fb70)((s64)(param_1), 1, 1, 0.02500000037252903f);
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x282) {
    ((u64(*)(s64, u32, u32, float))ext::FUN_18023fd00)((s64)(param_1), 0, 0, 0.02500000037252903f);
    ((u64(*)(s64, u32, u32, float))ext::FUN_18023fd00)((s64)(param_1), 1, 1, 0.02500000037252903f);
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x283) {
    ((u64(*)(s64, u32, u32, float))ext::FUN_18023fe90)((s64)(param_1), 0, 0, 0.02500000037252903f);
    ((u64(*)(s64, u32, u32, float))ext::FUN_18023fe90)((s64)(param_1), 1, 1, 0.02500000037252903f);
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x284) {
    ((u64(*)(s64, u32, u32, float))ext::FUN_180240020)((s64)(param_1), 0, 0, 0.02500000037252903f);
    ((u64(*)(s64, u32, u32, float))ext::FUN_180240020)((s64)(param_1), 1, 1, 0.02500000037252903f);
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180241050
extern "C" void FUN_180241050(u64 param_1)
{
  ((void (*)(u32, int, u64, u64, u32, s64))ext::FUN_1801989f0)(0x58, 0x1b, param_1, 0, 0xffffffff, -1);
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x180241100
extern "C" bool FUN_180241100(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x58, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)));
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  return (bool)(cVar2 != '\0');
}

// FUNCTION: MAIN 0x180241140
extern "C" void FUN_180241140(s64 *param_1, u64 param_2)
{
  *(u32 *)((s64)param_1 + 0xe34) = 0x202;
  (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
  (**(code **)(*param_1 + 0xf8))(param_1);
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_180166f40(); void FUN_18023b760(); void FUN_1802415d0(); void FUN_180242760(); void FUN_180242a20(); void FUN_180242cb0(); void FUN_180243180(); void FUN_1802433f0(); void FUN_180243630(); void FUN_180243ca0(); void FUN_180243ee0(); void FUN_1802443f0(); void FUN_180244740(); void FUN_180244c80(); void FUN_1802451c0(); void FUN_1802453b0(); void FUN_180245660(); void FUN_180245900(); void FUN_180245ba0(); }
// FUNCTION: MAIN 0x180242060
extern "C" void FUN_180242060(s64 *param_1)
{
  if (((char)param_1[0x1c7] == '\x04') && (param_1[0x253] != 0)) {
    *(u32 *)(param_1[0x253] + 0xe14) = *(u32 *)((s64)param_1 + 0xb4);
    *(u32 *)(param_1[0x253] + 0xe18) = 0xc0c00000;
    *(u32 *)(param_1[0x253] + 0xe54) = 0x40c00000;
    *(u32 *)(param_1[0x253] + 0xe34) = 0x101;
    param_1[0x253] = 0;
  }
  *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
  *(u16 *)((s64)param_1 + 0x101a) = *(u16 *)((s64)param_1 + 0x101a) & 0xfffe;
  *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xfff7;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x246), 0);
  ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)(((u8 *)ext::DAT_1809c1f50)), (s64)(param_1));
  switch(*(u8 *)((s64)param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_180242760)((s64)(param_1));
    break;
  case 1:
    ((u64(*)(s64))ext::FUN_180242a20)((s64)(param_1));
    break;
  case 2:
    ((u64(*)(s64))ext::FUN_180242cb0)((s64)(param_1));
    break;
  case 3:
    ((u64(*)(s64))ext::FUN_180243180)((s64)(param_1));
    break;
  case 4:
    ((u64(*)(s64))ext::FUN_1802433f0)((s64)(param_1));
    break;
  case 5:
    ((u64(*)(s64))ext::FUN_180243630)((s64)(param_1));
    break;
  case 6:
    ((u64(*)(s64 *))ext::FUN_180243ca0)((s64 *)(param_1));
    break;
  case 7:
    ((u64(*)(s64 *))ext::FUN_180243ee0)((s64 *)(param_1));
    break;
  case 8:
    (**(code **)(*param_1 + 0x218))(param_1);
    break;
  case 9:
    (**(code **)(*param_1 + 0x220))(param_1);
    break;
  case 10:
    ((u64(*)(s64))ext::FUN_1802443f0)((s64)(param_1));
    break;
  case 0xb:
    ((u64(*)(s64))ext::FUN_180244740)((s64)(param_1));
    break;
  case 0xc:
    ((u64(*)(s64))ext::FUN_180244c80)((s64)(param_1));
    break;
  case 0xe:
    ((u64(*)(s64))ext::FUN_1802451c0)((s64)(param_1));
    break;
  case 0xf:
    ((u64(*)(s64))ext::FUN_1802453b0)((s64)(param_1));
    break;
  case 0x10:
    ((u64(*)(s64))ext::FUN_180245660)((s64)(param_1));
    break;
  case 0x11:
    ((u64(*)(s64))ext::FUN_180245900)((s64)(param_1));
    break;
  case 0x12:
    ((u64(*)(s64))ext::FUN_180245ba0)((s64)(param_1));
  }
  if ((*(char *)((s64)param_1 + 0xe34) != '\x02') ||
     (*(char *)((s64)param_1 + 0xe35) != '\b')) {
    ((u64(*)(s64, int))ext::FUN_1802415d0)((s64)(param_1), 0);
  }
  *(u32 *)(param_1 + 0x294) = 0;
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023b760(); void FUN_180245e50(); void FUN_1802462c0(); }

// FUNCTION: MAIN 0x1802443e0
extern "C" void FUN_1802443e0()
{
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18013f2e0(); void FUN_1801bd480(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_1802ddf90(); void FUN_18044ea00(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180670808[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670df0[]; void FUN_18013f2e0(); void FUN_180239420(); void FUN_1802dbac0(); void FUN_1802ddf90(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180248de0
extern "C" void FUN_180248de0(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  float fVar3;
  u8 auStackY_a8 [32];
  d2cVec local_68;
  __declspec(align(16)) u8 local_58[64];
  u64 local_18;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 200 + (s64)puVar1)), 0, 3, (float)(1.5f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 2;
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u8 *)(param_1 + 0xe76) = 5;
    *(u32 *)(param_1 + 0xe48) = 0x3f99999a;
  case 1:
    *(float *)(param_1 + 0xe54) = *(float *)(param_1 + 0x1080) * 2.8f;
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    if (*(float *)(*(s64 *)(lVar2 + 0xa8) + 4) + 20.0f <
        *(float *)(*(s64 *)(param_1 + 0xa8) + 4)) {
      *(u8 *)(param_1 + 0xe36) = 2;
    }
    break;
  case 2:
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xffbf;
    *(u8 *)(param_1 + 0xe36) = 3;
    *(u32 *)(param_1 + 0xe48) = 0x3fe66666;
  case 3:
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= *(float *)(param_1 + 0xe50)) {
      *(u8 *)(param_1 + 0xe36) = 4;
    }
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0xd0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0xf0 + (s64)puVar1) +
                  (s64)puVar1), 4, (float)(1.0f), (float)(18.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 5;
  case 5:
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * 0.8f;
    if (*(float *)(param_1 + 0xe50) == *(float *)(*(s64 *)(param_1 + 0xa8) + 4)) {
      *(u32 *)(param_1 + 0xe34) = 0xc01;
    }
  }
  fVar3 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar2 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.034906585f)));
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 + *(float *)(param_1 + 0xb4))));
  local_68.w = *(float *)(param_1 + 0x1080);
  *(float *)(param_1 + 0xb4) = fVar3;
  local_68.z = *(float *)(param_1 + 0xe48);
  local_68.x = 0.0f;
  local_68.y = 0.0f;
  ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)(local_58));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670808))((u64)(local_58), (u64)(local_58), (float)(*(float *)(param_1 + 0xb4)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_68), (u64)(local_58), (u64)(&local_68));
  **(float **)(param_1 + 0xa8) = local_68.x + **(float **)(param_1 + 0xa8);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       local_68.y + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       local_68.z + *(float *)(*(s64 *)(param_1 + 0xa8) + 8);
  return;
}

namespace ext { void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802498d0
extern "C" void FUN_1802498d0(s64 param_1)
{
  u32 *puVar1;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 0x10, (float)(1.0), (float)(0.0), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    break;
  case '\x01':
    break;
  default:
    return;
    break;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

// FUNCTION: MAIN 0x18024a1f0
extern "C" void FUN_18024a1f0()
{
  return;
}

// FUNCTION: MAIN 0x18024a200
extern "C" void FUN_18024a200()
{
  return;
}

// FUNCTION: MAIN 0x18024a210
extern "C" void FUN_18024a210()
{
  return;
}

// FUNCTION: MAIN 0x18024a220
extern "C" void FUN_18024a220()
{
  return;
}

// FUNCTION: MAIN 0x18024a230
extern "C" void FUN_18024a230()
{
  return;
}

// FUNCTION: MAIN 0x18024a240
extern "C" void FUN_18024a240()
{
  return;
}

// FUNCTION: MAIN 0x18024a250
extern "C" void FUN_18024a250()
{
  return;
}

// FUNCTION: MAIN 0x18024a260
extern "C" void FUN_18024a260()
{
  return;
}

// FUNCTION: MAIN 0x18024a270
extern "C" void FUN_18024a270()
{
  return;
}

// FUNCTION: MAIN 0x18024a280
extern "C" void FUN_18024a280()
{
  return;
}

// FUNCTION: MAIN 0x18024a290
extern "C" void FUN_18024a290()
{
  return;
}

// FUNCTION: MAIN 0x18024a2a0
extern "C" void FUN_18024a2a0()
{
  return;
}

// FUNCTION: MAIN 0x18024a2b0
extern "C" void FUN_18024a2b0()
{
  return;
}

// FUNCTION: MAIN 0x18024a2c0
extern "C" void FUN_18024a2c0()
{
  return;
}

// FUNCTION: MAIN 0x18024a2d0
extern "C" void FUN_18024a2d0()
{
  return;
}

// FUNCTION: MAIN 0x18024a2e0
extern "C" void FUN_18024a2e0()
{
  return;
}

// FUNCTION: MAIN 0x18024a2f0
extern "C" void FUN_18024a2f0()
{
  return;
}

// FUNCTION: MAIN 0x18024a300
extern "C" void FUN_18024a300()
{
  return;
}

// FUNCTION: MAIN 0x18024a310
extern "C" void FUN_18024a310()
{
  return;
}

// FUNCTION: MAIN 0x18024a320
extern "C" void FUN_18024a320()
{
  return;
}

// FUNCTION: MAIN 0x18024a330
extern "C" void FUN_18024a330()
{
  return;
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x18024a480
extern "C" void FUN_18024a480(s64 param_1)
{
  *(u8 *)(param_1 + 0xe76) = 0x1e;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11c8), 0);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1230), 0);
  return;
}

// FUNCTION: MAIN 0x18024a510
extern "C" void FUN_18024a510()
{
  return;
}

namespace ext { extern u8 DAT_18067ecf0[]; void FUN_18023f1f0(); }
// FUNCTION: MAIN 0x18024a990
extern "C" u64 * FUN_18024a990(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18023f1f0)(param_1);
  *param_1 = ((u64)ext::DAT_18067ecf0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18067ecf0[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18023f270(); }

namespace ext { extern u8 DAT_18067ecf0[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18023f270(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_180241100(); }
// FUNCTION: MAIN 0x18024ab90
extern "C" void FUN_18024ab90(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x59, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x458 + (s64)puVar1)));
  ((bool(*)(s64))ext::FUN_180241100)((s64)(param_1));
  return;
}

namespace ext { void FUN_180241a60(); }
// FUNCTION: MAIN 0x18024abd0
extern "C" void FUN_18024abd0(s64 *param_1)
{
  int iVar1;
  ((u64(*)(s64 *))ext::FUN_180241a60)(param_1);
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x273) {
    *(u32 *)((s64)param_1 + 0x10d4) = 0x3fc00000;
    *(u32 *)(param_1 + 0x21b) = 0x3fc00000;
    *(u32 *)((s64)param_1 + 0x10dc) = 0x3fc00000;
    *(u32 *)(param_1 + 0x21c) = 0x40000000;
    *(u32 *)((s64)param_1 + 0x10e4) = 0x3fa66666;
  }
  else {
    iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar1 == 0x27a) {
      *(u32 *)((s64)param_1 + 0x10d4) = 0x40000000;
      *(u32 *)(param_1 + 0x21b) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x10dc) = 0x40000000;
      *(u32 *)(param_1 + 0x21c) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x10e4) = 0x40000000;
      *(u32 *)(param_1 + 0x21d) = 0x40000000;
      *(u64 *)((s64)param_1 + 0x10ec) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x10f4) = 0x40000000;
      *(u32 *)(param_1 + 0x21f) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x10fc) = 0x40000000;
      *(u32 *)(param_1 + 0x220) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x1104) = 0x40000000;
      *(u32 *)(param_1 + 0x221) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x110c) = 0x40000000;
      return;
    }
    iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar1 == 0x283) {
      *(u32 *)((s64)param_1 + 0x10d4) = 0x40000000;
      *(u32 *)(param_1 + 0x21b) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x10dc) = 0x40000000;
      *(u32 *)(param_1 + 0x21c) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x10e4) = 0x40000000;
      *(u32 *)(param_1 + 0x21d) = 0x40000000;
      *(u64 *)((s64)param_1 + 0x10ec) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x10f4) = 0x40000000;
      *(u32 *)(param_1 + 0x21f) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x10fc) = 0x40000000;
      *(u32 *)(param_1 + 0x220) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x1104) = 0x40000000;
      goto LAB_18024add0;
    }
    *(u32 *)((s64)param_1 + 0x10d4) = 0x3f19999a;
    *(u32 *)(param_1 + 0x21b) = 0x3f19999a;
    *(u32 *)((s64)param_1 + 0x10dc) = 0x3f19999a;
    *(u32 *)(param_1 + 0x21c) = 0x3f800000;
    *(u32 *)((s64)param_1 + 0x10e4) = 0x3f800000;
  }
  *(u32 *)(param_1 + 0x21d) = 0x3f800000;
  *(u64 *)((s64)param_1 + 0x10ec) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x1104) = 0x3f800000;
  *(u32 *)(param_1 + 0x220) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x10fc) = 0x3f800000;
  *(u32 *)(param_1 + 0x21f) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x10f4) = 0x3f800000;
LAB_18024add0:
  *(u32 *)(param_1 + 0x221) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x110c) = 0x3f800000;
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18024c7d0(); void FUN_1802da3d0(); void FUN_1804ba080(); }

// FUNCTION: MAIN 0x18024be60
extern "C" void FUN_18024be60()
{
  return;
}

// FUNCTION: MAIN 0x18024bf80
extern "C" void FUN_18024bf80()
{
  return;
}

// FUNCTION: MAIN 0x18024c0a0
extern "C" void FUN_18024c0a0()
{
  return;
}

namespace ext { extern u8 DAT_18067ef88[]; void FUN_18023f1f0(); }
// FUNCTION: MAIN 0x18024c920
extern "C" u64 * FUN_18024c920(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18023f1f0)(param_1);
  *param_1 = ((u64)ext::DAT_18067ef88);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18067ef88[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18023f270(); }

namespace ext { extern u8 DAT_18067ef88[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18023f270(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_180241100(); }
// FUNCTION: MAIN 0x18024c9f0
extern "C" void FUN_18024c9f0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x5a, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x420 + (s64)puVar1)));
  ((bool(*)(s64))ext::FUN_180241100)((s64)(param_1));
  return;
}

namespace ext { void FUN_180239e70(); void FUN_180241a60(); }

namespace ext { void FUN_1801989f0(); void FUN_180239420(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180239420(); void FUN_18044ea00(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_18067f1c8[]; void FUN_18023f1f0(); }
// FUNCTION: MAIN 0x18024e680
extern "C" u64 * FUN_18024e680(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18023f1f0)(param_1);
  *param_1 = ((u64)ext::DAT_18067f1c8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18067f1c8[]; void FUN_18023f270(); }
// FUNCTION: MAIN 0x18024e6b0
extern "C" void FUN_18024e6b0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_18067f1c8);
  ((u64(*)(u64 *, u64, u64, u64))ext::FUN_18023f270)(param_1, param_2, param_3, param_4);
  return;
}

namespace ext { extern u8 DAT_18067f1c8[]; void FUN_1801be100(); void FUN_18023f270(); }

namespace ext { void FUN_180239e70(); void FUN_180241a60(); }
// FUNCTION: MAIN 0x18024e700
extern "C" void FUN_18024e700(u8 *param_1)
{
  int iVar1;
  ((u64(*)(u64))ext::FUN_180241a60)((u64)(param_1));
  iVar1 = (int)((**(code **)(*(s64 *)param_1 + 0x60))(param_1));
  if (iVar1 == 0x277) {
    *(u32 *)(param_1 + 0x10d4) = 0x40000000;
    *(u32 *)(param_1 + 0x10d8) = 0x40000000;
    *(u32 *)(param_1 + 0x10dc) = 0x40000000;
    *(u32 *)(param_1 + 0x10e0) = 0x40000000;
    *(u32 *)(param_1 + 0x10e4) = 0x40000000;
    *(u32 *)(param_1 + 0x10e8) = 0x40000000;
    *(u64 *)(param_1 + 0x10ec) = 0x40000000;
    *(u32 *)(param_1 + 0x10f4) = 0x40000000;
    *(u32 *)(param_1 + 0x10f8) = 0x40000000;
    *(u32 *)(param_1 + 0x10fc) = 0x40000000;
    *(u32 *)(param_1 + 0x1100) = 0x40000000;
    *(u32 *)(param_1 + 0x1104) = 0x40000000;
    *(u32 *)(param_1 + 0x1108) = 0x40000000;
    *(u32 *)(param_1 + 0x110c) = 0x40000000;
  }
  else {
    iVar1 = (int)((**(code **)(*(s64 *)param_1 + 0x60))(param_1));
    if (iVar1 == 0x280) {
      *(u32 *)(param_1 + 0x10d4) = 0x40000000;
      *(u32 *)(param_1 + 0x10d8) = 0x40000000;
      *(u32 *)(param_1 + 0x10dc) = 0x40000000;
      *(u32 *)(param_1 + 0x10e0) = 0x40000000;
      *(u32 *)(param_1 + 0x10e4) = 0x40000000;
      *(u32 *)(param_1 + 0x10e8) = 0x40000000;
      *(u64 *)(param_1 + 0x10ec) = 0x40000000;
      *(u32 *)(param_1 + 0x10f4) = 0x40000000;
      *(u32 *)(param_1 + 0x10f8) = 0x40000000;
      *(u32 *)(param_1 + 0x10fc) = 0x40000000;
      *(u32 *)(param_1 + 0x1100) = 0x40000000;
      *(u32 *)(param_1 + 0x1104) = 0x40000000;
    }
    else {
      *(u32 *)(param_1 + 0x10d4) = 0x3f19999a;
      *(u32 *)(param_1 + 0x10d8) = 0x3f19999a;
      *(u32 *)(param_1 + 0x10dc) = 0x3f19999a;
      *(u32 *)(param_1 + 0x10e0) = 0x3f800000;
      *(u32 *)(param_1 + 0x10e4) = 0x3f800000;
      *(u32 *)(param_1 + 0x10e8) = 0x3f800000;
      *(u64 *)(param_1 + 0x10ec) = 0x3f800000;
      *(u32 *)(param_1 + 0x10f4) = 0x3f800000;
      *(u32 *)(param_1 + 0x10f8) = 0x3f800000;
      *(u32 *)(param_1 + 0x10fc) = 0x3f800000;
      *(u32 *)(param_1 + 0x1100) = 0x3f800000;
      *(u32 *)(param_1 + 0x1104) = 0x3f800000;
    }
    *(u32 *)(param_1 + 0x110c) = 0x3f800000;
    *(u32 *)(param_1 + 0x1108) = 0x3f800000;
  }
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 6, '\0');
  return;
}

namespace ext { extern u8 DAT_18067f458[]; void FUN_18023f1f0(); }
// FUNCTION: MAIN 0x18024eff0
extern "C" u64 * FUN_18024eff0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18023f1f0)(param_1);
  *param_1 = ((u64)ext::DAT_18067f458);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18067f458[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18023f270(); }

namespace ext { extern u8 DAT_18067f458[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18023f270(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_180241100(); }
// FUNCTION: MAIN 0x18024f0c0
extern "C" void FUN_18024f0c0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x5c, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x368 + (s64)puVar1)));
  ((bool(*)(s64))ext::FUN_180241100)((s64)(param_1));
  return;
}

namespace ext { void FUN_180241a60(); }
// FUNCTION: MAIN 0x18024f150
extern "C" void FUN_18024f150(s64 *param_1)
{
  int iVar1;
  ((u64(*)(s64 *))ext::FUN_180241a60)(param_1);
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x274) {
    *(u32 *)((s64)param_1 + 0x10d4) = 0x3fc00000;
    *(u32 *)(param_1 + 0x21b) = 0x3fc00000;
    *(u32 *)((s64)param_1 + 0x10dc) = 0x3fc00000;
    *(u32 *)(param_1 + 0x21c) = 0x40000000;
    *(u32 *)((s64)param_1 + 0x10e4) = 0x3fa66666;
  }
  else {
    iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar1 == 0x27b) {
      *(u32 *)((s64)param_1 + 0x10d4) = 0x40600000;
      *(u32 *)(param_1 + 0x21b) = 0x40600000;
      *(u32 *)((s64)param_1 + 0x10dc) = 0x40600000;
      *(u32 *)(param_1 + 0x21c) = 0x40600000;
      *(u32 *)((s64)param_1 + 0x10e4) = 0x40600000;
      *(u32 *)(param_1 + 0x21d) = 0x40000000;
      *(u64 *)((s64)param_1 + 0x10ec) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x10f4) = 0x40000000;
      *(u32 *)(param_1 + 0x21f) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x10fc) = 0x40000000;
      *(u32 *)(param_1 + 0x220) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x1104) = 0x40000000;
      *(u32 *)(param_1 + 0x221) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x110c) = 0x40000000;
      return;
    }
    iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar1 == 0x284) {
      *(u32 *)((s64)param_1 + 0x10d4) = 0x40a00000;
      *(u32 *)(param_1 + 0x21b) = 0x40a00000;
      *(u32 *)((s64)param_1 + 0x10dc) = 0x40a00000;
      *(u32 *)(param_1 + 0x21c) = 0x40a00000;
      *(u32 *)((s64)param_1 + 0x10e4) = 0x40400000;
      *(u32 *)(param_1 + 0x21d) = 0x40000000;
      *(u64 *)((s64)param_1 + 0x10ec) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x10f4) = 0x40000000;
      *(u32 *)(param_1 + 0x21f) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x10fc) = 0x40000000;
      *(u32 *)(param_1 + 0x220) = 0x40000000;
      *(u32 *)((s64)param_1 + 0x1104) = 0x40000000;
      goto LAB_18024f350;
    }
    *(u32 *)((s64)param_1 + 0x10d4) = 0x3f800000;
    *(u32 *)(param_1 + 0x21b) = 0x3f800000;
    *(u32 *)((s64)param_1 + 0x10dc) = 0x3f800000;
    *(u32 *)(param_1 + 0x21c) = 0x3f800000;
    *(u32 *)((s64)param_1 + 0x10e4) = 0x3fc00000;
  }
  *(u32 *)((s64)param_1 + 0x1104) = 0x3f800000;
  *(u32 *)(param_1 + 0x220) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x10fc) = 0x3f800000;
  *(u32 *)(param_1 + 0x21f) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x10f4) = 0x3f800000;
  *(u64 *)((s64)param_1 + 0x10ec) = 0x3f800000;
  *(u32 *)(param_1 + 0x21d) = 0x3f800000;
LAB_18024f350:
  *(u32 *)(param_1 + 0x221) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x110c) = 0x3f800000;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18067f6e0[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_180238600(); }
namespace d2eh { struct B_18024faf0 { B_18024faf0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_18024faf0(); }; struct D_18024faf0 : B_18024faf0 { D_18024faf0(); }; }

namespace ext { void FUN_1801be100(); void FUN_18024fbb0(); }

namespace ext { void FUN_180238c40(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x180251680
extern "C" void FUN_180251680(u64 param_1, int param_2)
{
  if (param_2 == 0) {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\0');
    return;
  }
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\x01');
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_180166f40(); void FUN_180239e70(); void FUN_18023b760(); void FUN_180252d80(); void FUN_180252ec0(); void FUN_1802531e0(); void FUN_180253320(); void FUN_180253470(); void FUN_180253560(); void FUN_180253690(); void FUN_1802537b0(); void FUN_1802538d0(); void FUN_180253a30(); void FUN_180253d20(); void FUN_180254010(); void FUN_1802543b0(); }
// FUNCTION: MAIN 0x1802526f0
extern "C" void FUN_1802526f0(s64 param_1)
{
  int iVar1;
  ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(param_1));
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64 *))ext::FUN_180252d80)((s64 *)((s64 *)param_1));
    break;
  case 1:
    ((u64(*)(s64 *))ext::FUN_180252ec0)((s64 *)((s64 *)param_1));
    break;
  case 2:
    ((u64(*)(s64 *))ext::FUN_1802531e0)((s64 *)((s64 *)param_1));
    break;
  case 3:
    ((u64(*)(s64 *))ext::FUN_180253320)((s64 *)((s64 *)param_1));
    break;
  case 4:
    ((u64(*)(s64 *))ext::FUN_180253470)((s64 *)((s64 *)param_1));
    break;
  case 5:
    ((u64(*)(s64 *))ext::FUN_180253560)((s64 *)((s64 *)param_1));
    break;
  case 6:
    ((u64(*)(s64 *))ext::FUN_180253690)((s64 *)((s64 *)param_1));
    break;
  case 7:
    ((u64(*)(s64 *))ext::FUN_1802537b0)((s64 *)((s64 *)param_1));
    break;
  case 8:
    ((u64(*)(s64 *))ext::FUN_1802538d0)((s64 *)((s64 *)param_1));
    break;
  case 9:
    ((u64(*)(s64 *))ext::FUN_180253a30)((s64 *)((s64 *)param_1));
    break;
  case 10:
    ((u64(*)(s64 *))ext::FUN_180253d20)((s64 *)((s64 *)param_1));
    break;
  case 0xb:
    ((u64(*)(s64 *))ext::FUN_180254010)((s64 *)((s64 *)param_1));
    break;
  case 0xc:
    ((u64(*)(s64 *))ext::FUN_1802543b0)((s64 *)((s64 *)param_1));
  }
  if ((*(s64 **)(param_1 + 0x1280) != (s64 *)0x0) &&
     (iVar1 = (**(code **)(**(s64 **)(param_1 + 0x1280) + 0x60))(*(s64 **)(param_1 + 0x1280)), iVar1 == 0x61d)) {
    *(u32 *)(*(s64 *)(param_1 + 0x1280) + 0xe34) = 3;
    *(u64 *)(param_1 + 0x1280) = 0;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x02') || (*(char *)(param_1 + 0xe35) != '\x03')) {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\0');
  }
  if ((*(char *)(param_1 + 0xe34) != '\x02') || (*(char *)(param_1 + 0xe35) != '\t')) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11b0), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1218), 1);
  }
  *(u32 *)(param_1 + 0x1288) = 0;
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; void FUN_180170830(); void FUN_18023b760(); void FUN_18044a160(); }

namespace ext { void FUN_1801bd480(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180252d80
extern "C" void FUN_180252d80(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  int iVar2;
  u64 xo_RAX;
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xb0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x298 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(6.2831855));
    *(u32 *)((s64)param_1 + 0x1424) = 0;
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffb7;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x21f) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x501;
    }
    else {
      *(u32 *)((s64)param_1 + 0xe34) = 0x201;
    }
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x27d) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x801;
    }
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x205) {
      xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
      if ((xo_RAX & 1) != 0) {
        *(u32 *)((s64)param_1 + 0xe34) = 0xa02;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
        return;
      }
      *(u32 *)((s64)param_1 + 0xe34) = 0xc02;
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b66394[]; void FUN_180238df0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802595a0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180252ec0
extern "C" void FUN_180252ec0(s64 *param_1)
{
  float fVar1;
  u32 *puVar2;
  char xo_AL;
  char xo_AL_00;
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 +
                  *(s64 *)((u64)puVar2[*puVar2] + 0x218 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x400 + (s64)puVar2) +
                  (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
    if ((char)param_1[0x251] == '\x01') {
      *(float *)((s64)param_1 + 0xb4) = (*(float*)ext::DAT_180b66394);
    }
    else {
      ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(6.2831855f));
    }
    *(u32 *)((s64)param_1 + 0x1424) = 0;
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffb7;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 1:
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    break;
  case 2:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 +
                  *(s64 *)((u64)puVar2[*puVar2] + 0x220 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x408 + (s64)puVar2) +
                  (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)((s64)param_1 + 0xe54) = 0;
  case 3:
    ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
    if (*(float *)(param_1[0x15] + 4) + *(float *)((s64)param_1 + 0xe54) <=
        *(float *)(param_1 + 0x1ca)) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    goto switchD_180252ef9_default;
  case 4:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 +
                  *(s64 *)((u64)puVar2[*puVar2] + 0x228 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x410 + (s64)puVar2) +
                  (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x3c);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    break;
  case 5:
    break;
  case 6:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 +
                  *(s64 *)((u64)puVar2[*puVar2] + 0x230 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x418 + (s64)puVar2) +
                  (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x252) = 0x42700000;
  case 7:
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x3c);
    ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
    fVar1 = (float)(*(float *)(param_1 + 0x252));
    *(float *)(param_1 + 0x252) = fVar1 - F6RK(*(float *)(param_1 + 0x210));
    if (fVar1 - F6RK(*(float *)(param_1 + 0x210)) <= 0.0f) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    goto switchD_180252ef9_default;
  case 8:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 +
                  *(s64 *)((u64)puVar2[*puVar2] + 0x238 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x420 + (s64)puVar2) +
                  (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 9:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
      ((u64(*)(s64 *))ext::FUN_1802595a0)((s64 *)(param_1));
    }
  default:
    goto switchD_180252ef9_default;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
switchD_180252ef9_default:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180253470
extern "C" void FUN_180253470(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  int iVar2;
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x1e0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3c8 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0), (float)(0.0), 0);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffb7;
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(6.2831855));
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)((s64)param_1 + 0x1424) = 0;
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x21f) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x501;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_180239420(); void FUN_180239e70(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180254e30
extern "C" void FUN_180254e30(s64 *param_1)
{
  u32 *puVar1;
  int iVar2;
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 +
                  *(s64 *)((u64)puVar1[*puVar1] + 0x468 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x470 + (s64)puVar1) +
                  (s64)puVar1), 8, (float)(1.0), (float)(0.0), 0);
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x27e) {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\x01');
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0x10c1) = 0;
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
    break;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

// FUNCTION: MAIN 0x1802574b0
extern "C" void FUN_1802574b0()
{
  return;
}

// FUNCTION: MAIN 0x180257c90
extern "C" void FUN_180257c90()
{
  return;
}

namespace ext { void FUN_180239420(); void FUN_180239e70(); void FUN_1802da410(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180258290
extern "C" void FUN_180258290(s64 *param_1)
{
  u32 *puVar1;
  int iVar2;
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 +
                  *(s64 *)((u64)puVar1[*puVar1] + 0x200 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 1000 + (s64)puVar1) +
                  (s64)puVar1), 6, (float)(1.0), (float)(0.0), 0);
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x27e) {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\x01');
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)((s64)param_1 + 0xe54) = 0x41000000;
    *(u32 *)(param_1 + 0x1c3) = 0x40800000;
    break;
  case '\x01':
    break;
  default:
    return;
    break;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)((s64)param_1), (float)(F6RK(*(float *)(param_1 + 0x210) * *(float *)(param_1 + 0x1c3))));
  if (*(float *)(param_1[0x15] + 4) + *(float *)((s64)param_1 + 0xe54) <=
      *(float *)(param_1 + 0x1ca)) {
    *(u32 *)((s64)param_1 + 0xe34) = 0x101;
  }
  return;
}

// FUNCTION: MAIN 0x180258c30
extern "C" void FUN_180258c30(s64 param_1)
{
  int iVar1;
  if (*(s64 **)(param_1 + 0x1280) != (s64 *)0x0) {
    iVar1 = (int)((**(code **)(**(s64 **)(param_1 + 0x1280) + 0x60))(*(s64 **)(param_1 + 0x1280)));
    if (iVar1 == 0x61d) {
      *(u32 *)(*(s64 *)(param_1 + 0x1280) + 0xe34) = 3;
      *(u64 *)(param_1 + 0x1280) = 0;
    }
  }
  return;
}

namespace ext { void FUN_18023a7a0(); void FUN_18037e950(); }
// FUNCTION: MAIN 0x180259560
extern "C" void FUN_180259560(s64 param_1, u8 param_2)
{
  ((u64(*)(s64, u8))ext::FUN_18023a7a0)(param_1, param_2);
  if (*(s64 *)(param_1 + 0x1280) != 0) {
    ((u64(*)(u64, char))ext::FUN_18037e950)((u64)(*(s64 *)(param_1 + 0x1280)), (char)(param_2));
  }
  return;
}

namespace ext { extern u8 DAT_18067f8d8[]; void FUN_180238600(); }
// FUNCTION: MAIN 0x1802595f0
extern "C" u64 * FUN_1802595f0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_180238600)(param_1);
  *param_1 = ((u64)ext::DAT_18067f8d8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18067f8d8[]; void FUN_1801be100(); void FUN_180238680(); }

// FUNCTION: MAIN 0x180259670
extern "C" void FUN_180259670(s64 param_1)
{
  *(u32 *)(param_1 + 0x11a0) = 0x42960000;
  *(u8 *)(param_1 + 0x11a4) = 1;
  return;
}

// FUNCTION: MAIN 0x1802596c0
extern "C" void FUN_1802596c0()
{
  return;
}

namespace ext { void FUN_18020c9d0(); void FUN_1802397c0(); void FUN_18023a1a0(); }

namespace ext { void FUN_180239590(); }
// FUNCTION: MAIN 0x180259790
extern "C" void FUN_180259790(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180239590)(param_1);
  *(u16 *)(param_1 + 0x112a) = *(u16 *)(param_1 + 0x112a) | 1;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

// FUNCTION: MAIN 0x180259a40
extern "C" void FUN_180259a40()
{
  return;
}

namespace ext { void FUN_1802389f0(); }
// FUNCTION: MAIN 0x180259a50
extern "C" void FUN_180259a50(s64 param_1)
{
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x10;
    ((u64(*)(s64))ext::FUN_1802389f0)(param_1);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2bc[]; }
// FUNCTION: MAIN 0x180259a80
extern "C" void FUN_180259a80(s64 param_1)
{
  if (*(char *)(param_1 + 0x11a4) == '\x01') {
    if (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2bc) + 3)) & 1) != 0) {
      *(float *)(param_1 + 0x11a0) = *(float *)(param_1 + 0x11a0) - *(float *)(param_1 + 0x1080);
    }
    if (*(float *)(param_1 + 0x11a0) <= 0.0f) {
      *(u8 *)(param_1 + 0x11a4) = 2;
    }
  }
  if (*(char *)(param_1 + 0x11a5) != '\0') {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  if ((*(char *)(param_1 + 0x11a6) != '\0') && (*(char *)(param_1 + 0x11a7) != '\0')) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  return;
}

// FUNCTION: MAIN 0x180259af0
extern "C" bool FUN_180259af0(s64 param_1)
{
  return (bool)(*(char *)(param_1 + 0x11a4) == '\x02');
}

namespace ext { extern u8 DAT_18067fa50[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180238600(); }

namespace ext { extern u8 DAT_18067fa50[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_180238680(); }
// FUNCTION: MAIN 0x180259d40
extern "C" void FUN_180259d40(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_18067fa50);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x238));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x235)));
  ((u64(*)(u64 *))ext::FUN_180238680)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_18067fa50[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_180238680(); }

namespace ext { void FUN_180238c40(); }

// FUNCTION: MAIN 0x18025a1b0
extern "C" void FUN_18025a1b0()
{
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18067fbf0[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_180238600(); void FUN_18065bdb8(); }
namespace d2eh { struct B_18025a8d0 { B_18025a8d0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_18025a8d0(); }; struct D_18025a8d0 : B_18025a8d0 { D_18025a8d0(); }; }

namespace ext { extern u8 DAT_18067fbf0[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18065be30(); }
namespace d2eh { struct B_18025a970 { ~B_18025a970() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_18025a970 : B_18025a970 { ~D_18025a970(); }; }

namespace ext { void FUN_1801be100(); void FUN_18025a970(); }

namespace ext { extern u8 DAT_1807a9040[]; void FUN_18023a660(); void FUN_1803fc240(); }

namespace ext { void FUN_180238c40(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x18025b6a0
extern "C" bool FUN_18025b6a0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x6a, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)));
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  return (bool)(cVar2 != '\0');
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023b760(); void FUN_18025c110(); void FUN_18025c1b0(); void FUN_18025c4b0(); void FUN_18025c5a0(); void FUN_18025c6b0(); void FUN_18025c790(); void FUN_18025c8a0(); void FUN_18025cae0(); }

namespace ext { void FUN_18025d260(); void FUN_18025d3d0(); void FUN_18025d4e0(); void FUN_18025d5c0(); void FUN_18025dcc0(); void FUN_18025df10(); void FUN_18025e4c0(); }

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1802ddf90(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_1806706a8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; void FUN_18013f2e0(); void FUN_1801bd480(); void FUN_1802dbac0(); void FUN_1802ddf90(); }
// FUNCTION: MAIN 0x18025e3b0
extern "C" void FUN_18025e3b0(s64 param_1)
{
  u8 xo_AL;
  s64 lVar1;
  float fVar2;
  d2cVec local_58;
  D2Buf<64> local_48_b; u8 *const local_48 = (u8 *)local_48_b.w;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(0.0f), (float)(0.0f), (float)(120.0f), (float)(1.0f));
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float))(*(void **)ext::DAT_1806706a8))((u64)(local_48), (float)(*(float *)(param_1 + 0xb4)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((d2cVec *)(param_1 + 0x1370)), (u64)(local_48), (u64)(&local_58));
  fVar2 = sqrtf(*(float *)(param_1 + 0x1370) * *(float *)(param_1 + 0x1370) +
                *(float *)(param_1 + 0x1378) * *(float *)(param_1 + 0x1378));
  *(float *)(param_1 + 0x1384) = fVar2;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0x1370)), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar2 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(lVar1 + 0xa8)), (float)(*(float *)(param_1 + 0x1380)), (float *)(*(u64 *)(param_1 + 0xa8)), (float)(6.2831855f)));
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0x1380))));
  *(float *)(param_1 + 0x1380) = fVar2;
  xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
  *(char *)(param_1 + 0x11b3) = *(char *)(param_1 + 0x11b3) + (xo_AL & 1);
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18067fdb0[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_180238600(); void FUN_18065bdb8(); }
namespace d2eh { struct B_18025e6d0 { B_18025e6d0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_18025e6d0(); }; struct D_18025e6d0 : B_18025e6d0 { D_18025e6d0(); }; }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_18067fdb0[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18019a000(); void FUN_1801b1770(); void FUN_18020e310(); void FUN_180238680(); void FUN_18065be30(); }
namespace d2eh { struct B_18025e750 { ~B_18025e750() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_18025e750 : B_18025e750 { ~D_18025e750(); }; }

namespace ext { void FUN_1801be100(); void FUN_18025e750(); }

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2bc[]; void FUN_18023ac70(); void FUN_180259af0(); }

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1803fc240(); }

namespace ext { void FUN_180238c40(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_18019a000(); void FUN_1801b1770(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x18025f1f0
extern "C" bool FUN_18025f1f0(s64 *param_1)
{
  char cVar1;
  u32 uVar2;
  s64 lVar3;
  lVar3 = (s64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180672110)), 0));
  if (lVar3 != 0) {
    uVar2 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar2 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar2)));
    ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), (u64)(uVar2), (u64)(lVar3));
  }
  cVar1 = (char)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  return (bool)(cVar1 != '\0');
}

namespace ext { void FUN_180239e70(); }

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023b110(); }
// FUNCTION: MAIN 0x18025f6a0
extern "C" bool FUN_18025f6a0(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((s64 *(*)(s64 *, int))ext::FUN_18023b110)((s64 *)(((u8 *)ext::DAT_1809c1f50)), (int)(*(u32 *)(param_1 + 0x12ec))));
  return (bool)(lVar1 != 0);
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023b760(); void FUN_18025fc00(); void FUN_18025fd30(); void FUN_1802600f0(); void FUN_1802601d0(); void FUN_1802602e0(); void FUN_1802603b0(); }

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_18019a000(); void FUN_180239420(); void FUN_180263cd0(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_1801989f0(); void FUN_18019a000(); void FUN_180239420(); void FUN_180263cd0(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_1801989f0(); void FUN_18019a000(); void FUN_180239420(); void FUN_180263cd0(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_180239420(); void FUN_180239930(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019a000(); void FUN_180239420(); void FUN_180263cd0(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_18025e8e0(); }
// FUNCTION: MAIN 0x1802621c0
extern "C" void FUN_1802621c0(s64 param_1)
{
  float fVar1;
  ((u64(*)(s64))ext::FUN_18025e8e0)(param_1);
  fVar1 = (float)(*(float *)(param_1 + 0x1080) + *(float *)(param_1 + 0x12c8));
  *(float *)(param_1 + 0x12c8) = fVar1;
  if (240.0f <= fVar1) {
    *(u32 *)(param_1 + 0xe34) = 0xc01;
  }
  return;
}

namespace ext { void FUN_180263cd0(); }
// FUNCTION: MAIN 0x180263010
extern "C" void FUN_180263010(s64 param_1)
{
  if ((*(s64 *)(param_1 + 0x11b8) != 0) &&
     ((*(u32 *)(*(s64 *)(param_1 + 0x11b8) + 0xd40) & 0xe0000000) != 0)) {
    *(u64 *)(param_1 + 0x11b8) = 0;
    ((u64(*)(s64 *, int))ext::FUN_180263cd0)((s64 *)(param_1), 1);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_180238f40(); void FUN_18023b110(); }

namespace ext { void FUN_180239e70(); }

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }
// FUNCTION: MAIN 0x180263fe0
extern "C" s64 FUN_180263fe0(s64 param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x10)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x20)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x30)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x58));
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_18067ff80[]; void FUN_180166ed0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); void FUN_1802640d0(); void FUN_18065be30(); }
namespace d2eh { struct B_180264020 { ~B_180264020() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_180264020 : B_180264020 { ~D_180264020(); }; }

namespace ext { void FUN_1802640d0(); void FUN_18065be30(); }

namespace ext { void FUN_1801be100(); void FUN_180264020(); }

// FUNCTION: MAIN 0x180264150
extern "C" u64 FUN_180264150(s64 param_1, int param_2, int param_3)
{
  float fVar1;
  fVar1 = (float)((float)param_2);
  if (*(char *)(param_1 + 0x1c8e) != '\0') {
    fVar1 = (float)(fVar1 * 0.3f);
  }
  *(int *)(param_1 + 0x1148) = *(int *)(param_1 + 0x1148) + param_3;
  *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) - (int)fVar1;
  return (u64)(1);
}

namespace ext { void FUN_1802391d0(); }
// FUNCTION: MAIN 0x180264260
extern "C" bool FUN_180264260(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802391d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { void FUN_1802389f0(); }
// FUNCTION: MAIN 0x1802664c0
extern "C" void FUN_1802664c0(s64 param_1)
{
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64))ext::FUN_1802389f0)(param_1);
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_180239420(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_180239770(); void FUN_18035a780(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); void FUN_18044ea00(); }

namespace ext { extern u8 DAT_180671350[]; void FUN_1801674c0(); void FUN_18019c730(); }

// FUNCTION: MAIN 0x18026ad80
extern "C" s64 FUN_18026ad80(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  return (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x4c0 + (s64)puVar1) + (s64)puVar1);
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026ba90
extern "C" void FUN_18026ba90(s64 param_1, u64 param_2, char param_3)
{
  char cVar1;
  if ((param_3 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x801;
  *(u32 *)(param_1 + 0x11a0) = 0;
  return;
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026bad0
extern "C" void FUN_18026bad0(s64 param_1, s64 param_2, char param_3)
{
  char cVar1;
  if ((param_3 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  if (param_2 != 0) {
    *(s64 *)(param_1 + 0x1d00) = param_2;
    *(u32 *)(param_1 + 0x1ca8) = 0x3f800000;
    *(u32 *)(param_1 + 0xe34) = 0x1701;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026bb30
extern "C" void FUN_18026bb30(s64 param_1, s64 param_2, float param_3_f, char param_4)
{
  u64 uVar1;
  if ((param_4 == '\0') && (uVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), (char)uVar1 == '\0')) {
    return;
  }
  if (param_2 != 0) {
    *(float *)(param_1 + 0x1ca8) = param_3_f;
    *(s64 *)(param_1 + 0x1d00) = param_2;
    *(u32 *)(param_1 + 0xe34) = 0x1301;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026bb90
extern "C" void FUN_18026bb90(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x1801;
  *(u32 *)(param_1 + 0x11a0) = 0;
  return;
}

namespace ext { void FUN_18026adc0(); void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026bbd0
extern "C" void FUN_18026bbd0(s64 param_1, char param_2)
{
  char cVar1;
  int iVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  iVar2 = (int)(((u64(*)(s64))ext::FUN_18026adc0)((s64)(param_1)));
  if ((iVar2 != 1) && (iVar2 = ((u64(*)(s64))ext::FUN_18026adc0)((s64)(param_1)), iVar2 != 2)) {
    *(u32 *)(param_1 + 0xe34) = 0x1401;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026bc20
extern "C" void FUN_18026bc20(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x1601;
  *(u32 *)(param_1 + 0x11a0) = 0;
  return;
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026bc60
extern "C" void FUN_18026bc60(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x1501;
  *(u32 *)(param_1 + 0x11a0) = 0;
  return;
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026bda0
extern "C" void FUN_18026bda0(s64 param_1, s64 param_2, char param_3)
{
  char cVar1;
  if ((param_3 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  if (param_2 != 0) {
    *(s64 *)(param_1 + 0x1d00) = param_2;
    *(u32 *)(param_1 + 0xe34) = 0x1201;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026bdf0
extern "C" void FUN_18026bdf0(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0xe01;
  *(u32 *)(param_1 + 0x11a0) = 0;
  return;
}

namespace ext { void FUN_180199500(); void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026be30
extern "C" void FUN_18026be30(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\0')) {
    ((u64(*)(s64, u64, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 0x14);
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_18026b0a0(); }

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026bf00
extern "C" void FUN_18026bf00(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x05')) {
    *(u32 *)(param_1 + 0xe34) = 0x501;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026bf50
extern "C" void FUN_18026bf50(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x04')) {
    *(u32 *)(param_1 + 0xe34) = 0x401;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026bfa0
extern "C" void FUN_18026bfa0(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\a')) {
    *(u32 *)(param_1 + 0xe34) = 0x701;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026bff0
extern "C" void FUN_18026bff0(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x06')) {
    *(u32 *)(param_1 + 0xe34) = 0x601;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026c040
extern "C" void FUN_18026c040(s64 param_1, s64 param_2, char param_3)
{
  char cVar1;
  if ((param_3 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  if (param_2 != 0) {
    *(s64 *)(param_1 + 0x1d00) = param_2;
    *(u32 *)(param_1 + 0xe34) = 0x1101;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_18026b0a0(); }

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026c120
extern "C" void FUN_18026c120(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x901;
  *(u32 *)(param_1 + 0x11a0) = 0;
  return;
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026c160
extern "C" void FUN_18026c160(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0xa01;
  *(u32 *)(param_1 + 0x11a0) = 0;
  return;
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026c1a0
extern "C" void FUN_18026c1a0(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0xb01;
  *(u32 *)(param_1 + 0x11a0) = 0;
  return;
}

namespace ext { void FUN_180199500(); void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026c1e0
extern "C" void FUN_18026c1e0(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\0')) {
    ((u64(*)(s64, u64, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 0x14);
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026c240
extern "C" void FUN_18026c240(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0xd01;
  *(u32 *)(param_1 + 0x11a0) = 0;
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_18026b0a0(); }

namespace ext { extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; }
// FUNCTION: MAIN 0x18026c310
extern "C" void FUN_18026c310(s64 param_1, s64 param_2)
{
  if (param_2 == 0) {
    *(u32 *)(param_1 + 0x1da8) = (u32)((*(u64*)ext::DAT_1809c4770) == 0);
    return;
  }
  if ((*(u64*)ext::DAT_1809c4770) == param_2) {
    *(u32 *)(param_1 + 0x1da8) = 0;
    return;
  }
  if ((*(u64*)ext::DAT_1809c4778) == param_2) {
    *(u32 *)(param_1 + 0x1da8) = 1;
    return;
  }
  *(u32 *)(param_1 + 0x1da8) = (u32)((*(u64*)ext::DAT_1809c4770) == 0);
  return;
}

namespace ext { extern u8 DAT_180680160[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_180238600(); }
namespace d2eh { struct B_18026c360 { B_18026c360() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_18026c360(); }; struct D_18026c360 : B_18026c360 { D_18026c360(); }; }

namespace ext { extern u8 DAT_180680160[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); }
namespace d2eh { struct B_18026c3c0 { ~B_18026c3c0() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_18026c3c0 : B_18026c3c0 { ~D_18026c3c0(); }; }

namespace ext { void FUN_1801be100(); void FUN_18026c3c0(); }

// FUNCTION: MAIN 0x18026c510
extern "C" void FUN_18026c510()
{
  return;
}

// FUNCTION: MAIN 0x18026ca60
extern "C" void FUN_18026ca60()
{
  return;
}

// FUNCTION: MAIN 0x18026ca70
extern "C" void FUN_18026ca70()
{
  return;
}

// FUNCTION: MAIN 0x18026d900
extern "C" void FUN_18026d900(s64 *param_1, u64 param_2)
{
  if ((*(u8 *)((s64)param_1 + 0xe72) & 0x40) == 0) {
    *(u32 *)((s64)param_1 + 0xe34) = 0x102;
    (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
    (**(code **)(*param_1 + 0xf8))(param_1);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023b760(); void FUN_180258c30(); }

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180680328[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_180238600(); void FUN_18065bdb8(); }
namespace d2eh { struct B_18026e1e0 { B_18026e1e0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_18026e1e0(); }; struct D_18026e1e0 : B_18026e1e0 { D_18026e1e0(); }; }

namespace ext { extern u8 DAT_180680328[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18065be30(); }
namespace d2eh { struct B_18026e270 { ~B_18026e270() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_18026e270 : B_18026e270 { ~D_18026e270(); }; }

namespace ext { void FUN_1801be100(); void FUN_18026e270(); }

namespace ext { extern u8 DAT_1809c2180[]; }
// FUNCTION: MAIN 0x18026e330
extern "C" u64 FUN_18026e330(s64 param_1)
{
  if (0.0f < *(float *)(param_1 + 0x13e8)) {
    *(float *)(param_1 + 0x13e8) = *(float *)(param_1 + 0x13e8) - *(float *)(param_1 + 0x1080);
  }
  if ((*(float *)(param_1 + 0x13e8) <= 0.0f) && ((*(u8*)ext::DAT_1809c2180) == '\0')) {
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_18023a660(); void FUN_1803fc240(); }

namespace ext { void FUN_180238c40(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x18026efa0
extern "C" bool FUN_18026efa0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x7f, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x220 + (s64)puVar1)));
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  return (bool)(cVar2 != '\0');
}

// FUNCTION: MAIN 0x18026eff0
extern "C" void FUN_18026eff0(s64 *param_1, u64 param_2)
{
  if ((*(u8 *)((s64)param_1 + 0xe72) & 8) == 0) {
    *(u32 *)((s64)param_1 + 0xe34) = 0x102;
    (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
    (**(code **)(*param_1 + 0xf8))(param_1);
    return;
  }
  return;
}

namespace ext { void FUN_180199500(); void FUN_180239420(); void FUN_180272c70(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x18026fdd0
extern "C" void FUN_18026fdd0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(int *)(param_1 + 0x11a0) == 1) {
    *(u32 *)(param_1 + 0xe54) = 0;
  }
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)(param_1), 9, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 400 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0x10, 2, 0xf);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    if (*(int *)(param_1 + 0x11a0) == 1) {
      *(u32 *)(param_1 + 0xe34) = 0x201;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x401;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_180272c70(); void FUN_1802da3d0(); }

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_180272c70(); void FUN_1802da3d0(); }

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_180272c70(); void FUN_1802da3d0(); }

namespace ext { void FUN_180166f40(); void FUN_180199500(); void FUN_180239420(); void FUN_180239930(); void FUN_180272c70(); void FUN_1802da3d0(); }

namespace ext { void FUN_180239420(); void FUN_18023a2e0(); void FUN_180272c70(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802725b0
extern "C" void FUN_1802725b0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)(param_1), 0x18, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x218 + (s64)puVar1) + (s64)puVar1), 8, 1.0f, 0.0f, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
    break;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.10471976));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0xa01;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_180239d50(); }
// FUNCTION: MAIN 0x180272660
extern "C" void FUN_180272660(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180239d50)((s64)(param_1));
  if (*(s64 **)(param_1 + 0x13d8) != (s64 *)0x0) {
    (**(code **)(**(s64 **)(param_1 + 0x13d8) + 0xe0))(*(s64 **)(param_1 + 0x13d8));
  }
  if (*(s64 **)(param_1 + 0x13e0) != (s64 *)0x0) {
    (**(code **)(**(s64 **)(param_1 + 0x13e0) + 0xe0))(*(s64 **)(param_1 + 0x13e0));
    return;
  }
  return;
}

namespace ext { void FUN_18023a7a0(); }
// FUNCTION: MAIN 0x180272c10
extern "C" void FUN_180272c10(s64 param_1, u8 param_2)
{
  s64 *plVar1;
  ((u64(*)(s64, u8))ext::FUN_18023a7a0)(param_1, param_2);
  plVar1 = (s64 *)(*(s64 **)(param_1 + 0x13d8));
  if (plVar1 != (s64 *)0x0) {
    (**(code **)(*plVar1 + 0x140))(plVar1,param_2);
  }
  plVar1 = (s64 *)(*(s64 **)(param_1 + 0x13e0));
  if (plVar1 != (s64 *)0x0) {
    (**(code **)(*plVar1 + 0x140))(plVar1,param_2);
  }
  return;
}

namespace ext { void FUN_180273450(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_1806706a8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; void FUN_18013f2e0(); void FUN_1801bd480(); void FUN_1802dbac0(); void FUN_1802ddf90(); }
// FUNCTION: MAIN 0x180272da0
extern "C" void FUN_180272da0(s64 param_1)
{
  u8 xo_AL;
  s64 lVar1;
  float fVar2;
  d2cVec local_58;
  D2Buf<64> local_48_b; u8 *const local_48 = (u8 *)local_48_b.w;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(0.0f), (float)(0.0f), (float)(120.0f), (float)(1.0f));
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float))(*(void **)ext::DAT_1806706a8))((u64)(local_48), (float)(*(float *)(param_1 + 0xb4)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((d2cVec *)(param_1 + 0x1400)), (u64)(local_48), (u64)(&local_58));
  fVar2 = sqrtf(*(float *)(param_1 + 0x1400) * *(float *)(param_1 + 0x1400) +
                *(float *)(param_1 + 0x1408) * *(float *)(param_1 + 0x1408));
  *(float *)(param_1 + 0x1414) = fVar2;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0x1400)), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar2 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(lVar1 + 0xa8)), (float)(*(float *)(param_1 + 0x1410)), (float *)(*(u64 *)(param_1 + 0xa8)), (float)(6.2831855f)));
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0x1410))));
  *(float *)(param_1 + 0x1410) = fVar2;
  xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
  *(char *)(param_1 + 0x11b0) = *(char *)(param_1 + 0x11b0) + (xo_AL & 1);
  return;
}

// FUNCTION: MAIN 0x180272eb0
extern "C" void FUN_180272eb0()
{
  return;
}

namespace ext { extern u8 DAT_180680490[]; void FUN_180238600(); }
// FUNCTION: MAIN 0x1802730d0
extern "C" u64 * FUN_1802730d0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_180238600)(param_1);
  *param_1 = ((u64)ext::DAT_180680490);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180680490[]; void FUN_1801be100(); void FUN_180238680(); }

// FUNCTION: MAIN 0x180273150
extern "C" void FUN_180273150()
{
  return;
}

// FUNCTION: MAIN 0x1802733c0
extern "C" void FUN_1802733c0()
{
  return;
}

namespace ext { void FUN_1802389f0(); }
// FUNCTION: MAIN 0x1802733d0
extern "C" void FUN_1802733d0(s64 param_1)
{
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64))ext::FUN_1802389f0)(param_1);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return;
}

namespace ext { extern u8 DAT_1806805e0[]; void FUN_18026e1e0(); }
// FUNCTION: MAIN 0x1802734b0
extern "C" u64 * FUN_1802734b0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18026e1e0)(param_1);
  *param_1 = ((u64)ext::DAT_1806805e0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806805e0[]; void FUN_1801be100(); void FUN_18026e270(); }

namespace ext { void FUN_18026f2f0(); }
// FUNCTION: MAIN 0x180273530
extern "C" void FUN_180273530(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_18026f2f0)(param_1);
  *(u32 *)(param_1 + 0x10d4) = 0x40400000;
  *(u32 *)(param_1 + 0x10d8) = 0x40400000;
  *(u32 *)(param_1 + 0x10dc) = 0x40400000;
  *(u32 *)(param_1 + 0x10e0) = 0x40400000;
  *(u32 *)(param_1 + 0x10e4) = 0x40800000;
  *(u32 *)(param_1 + 0x10e8) = 0x40000000;
  *(u64 *)(param_1 + 0x10ec) = 0x40000000;
  *(u32 *)(param_1 + 0x10f4) = 0x40000000;
  *(u32 *)(param_1 + 0x10f8) = 0x40000000;
  *(u32 *)(param_1 + 0x10fc) = 0x40000000;
  *(u32 *)(param_1 + 0x1100) = 0x40000000;
  *(u32 *)(param_1 + 0x1104) = 0x40000000;
  *(u32 *)(param_1 + 0x1108) = 0x40000000;
  *(u32 *)(param_1 + 0x110c) = 0x40000000;
  return;
}

namespace ext { extern u8 DAT_180680790[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_1801ba340(); void FUN_18020e2f0(); void FUN_180238600(); void FUN_18065bdb8(); }
namespace d2eh { struct B_1802737d0 { B_1802737d0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_1802737d0(); }; struct D_1802737d0 : B_1802737d0 { D_1802737d0(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180680790[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); void FUN_18045b050(); void FUN_18065be30(); }
namespace d2eh { struct B_1802738e0 { ~B_1802738e0() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1802738e0 : B_1802738e0 { ~D_1802738e0(); }; }

namespace ext { void FUN_1801be100(); void FUN_1802738e0(); }

// FUNCTION: MAIN 0x180273be0
extern "C" u64 FUN_180273be0()
{
  return (u64)(1);
}

// FUNCTION: MAIN 0x180273fe0
extern "C" void FUN_180273fe0()
{
  return;
}

namespace ext { void FUN_180275180(); void FUN_180275280(); void FUN_1802757a0(); void FUN_180275960(); void FUN_180275a80(); void FUN_180275d30(); void FUN_180275dc0(); void FUN_180275ee0(); void FUN_180275fe0(); }
// FUNCTION: MAIN 0x180274bb0
extern "C" void FUN_180274bb0(s64 param_1)
{
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_180275180)((s64)(param_1));
    return;
  case 1:
    ((u64(*)(s64 *))ext::FUN_180275280)((s64 *)((s64 *)param_1));
    return;
  case 2:
    ((u64(*)(s64))ext::FUN_1802757a0)((s64)(param_1));
    return;
  case 3:
    ((u64(*)(s64 *))ext::FUN_180275960)((s64 *)((s64 *)param_1));
    return;
  case 4:
    ((u64(*)(s64 *))ext::FUN_180275a80)((s64 *)((s64 *)param_1));
    return;
  case 5:
    ((u64(*)(s64))ext::FUN_180275d30)((s64)(param_1));
    return;
  case 6:
    ((u64(*)(s64))ext::FUN_180275dc0)((s64)(param_1));
    return;
  case 7:
    ((u64(*)(s64))ext::FUN_180275ee0)((s64)(param_1));
    return;
  case 8:
    ((u64(*)(s64))ext::FUN_180275fe0)((s64)(param_1));
    return;
  default:
    return;
  }
}

namespace ext { void FUN_180239420(); void FUN_1802789f0(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x180275d30
extern "C" void FUN_180275d30(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)(param_1), 0x2b, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2d0 + (s64)puVar1) + (s64)puVar1), 6, 1.0f, 0.0f, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    break;
  case '\x01':
    break;
  default:
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x20402;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b661e0[]; void FUN_180239420(); void FUN_1802789f0(); void FUN_1802da3d0(); void FUN_180481050(); void FUN_1804817a0(); void FUN_180481a10(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180239420(); void FUN_1802789f0(); void FUN_1802da3d0(); void FUN_18044ea00(); }
// FUNCTION: MAIN 0x180278900
extern "C" void FUN_180278900(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)(param_1), 0x18, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x230 + (s64)puVar1) + (s64)puVar1), 6, 1.0f, 0.0f, 0);
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x5f, (s64)(param_1), 0, 0);
    *(char *)(param_1 + 0x1390) = *(char *)(param_1 + 0x1390) + '\x01';
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u8 *)(param_1 + 0x19b0) = 4;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }

namespace ext { extern u8 DAT_1806809b0[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_180238600(); void FUN_180278b60(); void FUN_180495da0(); void FUN_18065bdb8(); }
namespace d2eh { struct B_180278ba0 { B_180278ba0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_180278ba0(); }; struct D_180278ba0 : B_180278ba0 { D_180278ba0(); }; }

namespace ext { extern u8 DAT_1806809b0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_180238680(); void FUN_180495da0(); void FUN_18065be30(); }
namespace d2eh { struct B_180278c50 { ~B_180278c50() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_180278c50 : B_180278c50 { ~D_180278c50(); }; }

namespace ext { void FUN_1801be100(); void FUN_180278c50(); }

// FUNCTION: MAIN 0x180278d50
extern "C" u64 FUN_180278d50(s64 param_1, u32 param_2)
{
  *(u32 *)(param_1 + 0x1980) = param_2;
  return (u64)(1);
}

// FUNCTION: MAIN 0x180279180
extern "C" void FUN_180279180()
{
  return;
}

namespace ext { void FUN_180278d60(); }

// FUNCTION: MAIN 0x180279ad0
extern "C" void FUN_180279ad0()
{
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }

namespace ext { extern u8 DAT_180680bb8[]; void FUN_180238600(); }
// FUNCTION: MAIN 0x18027a140
extern "C" u64 * FUN_18027a140(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_180238600)(param_1);
  *param_1 = ((u64)ext::DAT_180680bb8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180680d08[]; extern u8 DAT_180799b50[]; extern u8 DAT_180b661e0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18027a250(); void FUN_18035a780(); void FUN_18047f800(); void FUN_18065be30(); }
namespace d2eh { struct B_18027a170 { ~B_18027a170() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_18027a170 : B_18027a170 { ~D_18027a170(); }; }

namespace ext { void FUN_180166ed0(); }
// FUNCTION: MAIN 0x18027a250
extern "C" void FUN_18027a250(s64 param_1)
{
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 200));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x60));
  return;
}

namespace ext { void FUN_18027a250(); void FUN_18065be30(); }

namespace ext { void FUN_1801be100(); void FUN_18027a170(); }

namespace ext { extern u8 DAT_180680bb8[]; void FUN_1801be100(); void FUN_180238680(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_1809c4786[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; void FUN_180199500(); void FUN_180449ef0(); void FUN_18044ea00(); }
// FUNCTION: MAIN 0x18027ab30
extern "C" void FUN_18027ab30(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  if (*(int *)(param_1 + 0xe88) == 0x22e) {
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x56, (s64)(param_1), 0, 0);
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xb5c), 0xfffffff7);
    ((u64(*)(s64, int, float, float, float))ext::FUN_180449ef0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x1a5, (float)(15.0f), (float)(0.0f), (float)(-1.0f));
  }
  else {
    ((u64(*)(s64, int, float, float, float))ext::FUN_180449ef0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x1aa, (float)(15.0f), (float)(0.0f), (float)(-1.0f));
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xb5c), 0xffffffef);
    ((u64(*)(s64, int, float, float, float))ext::FUN_180449ef0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x1a5, (float)(15.0f), (float)(0.0f), (float)(-1.0f));
  }
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)(0, 10, 2, 0x23);
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 10, 2, 0x23);
  (*(u8*)ext::DAT_1809c4786) = 1;
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x18027ac80
extern "C" bool FUN_18027ac80(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x85, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)));
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  return (bool)(cVar2 != '\0');
}

namespace ext { void FUN_180283ff0(); }
// FUNCTION: MAIN 0x18027acf0
extern "C" void FUN_18027acf0(s64 *param_1, u32 param_2)
{
  if ((*(char *)((s64)param_1 + 0xe34) == '\x01') &&
     ((*(char *)((s64)param_1 + 0xe35) == '\0' ||
      ((u8)(*(char *)((s64)param_1 + 0xe35) - 5U) <= 1)))) {
    ((u64(*)(s64))ext::FUN_180283ff0)((s64)((s64)param_1));
  }
  (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
  (**(code **)(*param_1 + 0xf0))(param_1);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18020e890(); void FUN_180238bc0(); }
// FUNCTION: MAIN 0x18027c180
extern "C" void FUN_18027c180(s64 *param_1)
{
  if (D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
    ((u64(*)(s64 *))ext::FUN_18020e890)((s64 *)(param_1));
    return;
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x206)), (u64)((u8 *)param_1[0x15]));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  *(u32 *)(param_1 + 0x22a) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x1154) = 0x3f800000;
  *(u32 *)(param_1 + 0x22b) = 0x3f800000;
  ((u64(*)(s64 *))ext::FUN_180238bc0)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_180239420(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x18027c1f0
// Returns what the original leaves in rax: the result of the call it ends with (callers read it; L2 voidcheck)
extern "C" u64 FUN_18027c1f0(s64 param_1)
{
  *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
       *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
  ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(*(u64 *)(param_1 + 0x2530)));
  return ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
}

// FUNCTION: MAIN 0x18027c750
extern "C" void FUN_18027c750()
{
  return;
}

namespace ext { void FUN_180239420(); void FUN_180284e00(); void FUN_1804b9c80(); }

namespace ext { void FUN_1802389f0(); }
// FUNCTION: MAIN 0x18027dd20
extern "C" void FUN_18027dd20(s64 param_1)
{
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64))ext::FUN_1802389f0)(param_1);
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  return;
}

namespace ext { void FUN_180239d50(); }
// FUNCTION: MAIN 0x180280bd0
extern "C" void FUN_180280bd0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180239d50)((s64)(param_1));
  if (*(s64 **)(param_1 + 0x2530) != (s64 *)0x0) {
    (**(code **)(**(s64 **)(param_1 + 0x2530) + 0xe0))(*(s64 **)(param_1 + 0x2530));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169ec0(); }
// FUNCTION: MAIN 0x1802819c0
extern "C" bool FUN_1802819c0()
{
  int iVar1;
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  return (bool)(iVar1 == 6);
}

namespace ext { extern u8 DAT_180670de8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671398[]; extern u8 DAT_1809c4768[]; extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; void FUN_1801bd580(); void FUN_1802dbac0(); }

namespace ext { void FUN_18023a7a0(); }
// FUNCTION: MAIN 0x180284110
extern "C" void FUN_180284110(s64 param_1, u8 param_2)
{
  s64 *plVar1;
  ((u64(*)(s64, u8))ext::FUN_18023a7a0)(param_1, param_2);
  plVar1 = (s64 *)(*(s64 **)(param_1 + 0x2530));
  if (plVar1 != (s64 *)0x0) {
    (**(code **)(*plVar1 + 0x140))(plVar1,param_2);
  }
  return;
}

namespace ext { extern u8 DAT_180680ef0[]; void FUN_18026c360(); }
// FUNCTION: MAIN 0x180284f10
extern "C" u64 * FUN_180284f10(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18026c360)(param_1);
  *param_1 = ((u64)ext::DAT_180680ef0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180680ef0[]; void FUN_1801be100(); void FUN_18026c3c0(); }

namespace ext { extern u8 DAT_180681040[]; void FUN_180238600(); }
// FUNCTION: MAIN 0x180285150
extern "C" u64 * FUN_180285150(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_180238600)(param_1);
  *param_1 = ((u64)ext::DAT_180681040);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180681040[]; void FUN_1801be100(); void FUN_180238680(); }

// FUNCTION: MAIN 0x1802851d0
extern "C" void FUN_1802851d0()
{
  return;
}

namespace ext { void FUN_180239590(); }
// FUNCTION: MAIN 0x1802851e0
extern "C" void FUN_1802851e0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180239590)(param_1);
  *(u16 *)(param_1 + 0xd72) = 2000;
  return;
}

// FUNCTION: MAIN 0x180285200
extern "C" void FUN_180285200()
{
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180681208[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180238600(); }
namespace d2eh { struct B_180285210 { B_180285210() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_180285210(); }; struct D_180285210 : B_180285210 { D_180285210(); }; }

namespace ext { extern u8 DAT_180681208[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_180238680(); }
namespace d2eh { struct B_180285270 { ~B_180285270() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_180285270 : B_180285270 { ~D_180285270(); }; }

namespace ext { extern u8 DAT_180681208[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e310(); void FUN_180238680(); }

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1803fc240(); }
// FUNCTION: MAIN 0x180285350
extern "C" u64 FUN_180285350(s64 param_1, int param_2, int param_3)
{
  s64 *plVar1;
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18), (s64 *)(param_1), 0);
  plVar1 = (s64 *)(*(s64 **)(param_1 + 0x1090));
  *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) - param_2;
  *(int *)(param_1 + 0x1148) = *(int *)(param_1 + 0x1148) + param_3;
  if (plVar1 != (s64 *)0x0) {
    (**(code **)(*plVar1 + 0xe8))(plVar1,param_2,param_3);
    (**(code **)(**(s64 **)(param_1 + 0x1090) + 0xf0))(*(s64 **)(param_1 + 0x1090));
  }
  return (u64)(1);
}

namespace ext { void FUN_180238c40(); }
// FUNCTION: MAIN 0x1802857d0
extern "C" u64 FUN_1802857d0(s64 param_1)
{
  s64 lVar1;
  u64 uVar2;
  *(u64 *)(param_1 + 0x11a0) = 0;
  *(u8 *)(param_1 + 0x1130) = 0;
  uVar2 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(param_1), (s64)(param_1 + 0x11c8)));
  *(u64 *)(param_1 + 0x11a0) = *(u64 *)(param_1 + 0x11a0) | uVar2;
  if ((*(char *)(param_1 + 0x10c0) != '\0') && (*(s64 *)(param_1 + 0x11a0) != 0)) {
    *(u8 *)(param_1 + 0x10c0) = 0;
  }
  if (((*(char *)(param_1 + 0xe34) != '\x03') &&
      (lVar1 = *(s64 *)(param_1 + 0x1090), lVar1 != 0)) &&
     (((*(u32 *)(lVar1 + 0xd40) & 0xe0000000) != 0 || (*(int *)(lVar1 + 0xe44) <= 0)))) {
    *(u32 *)(param_1 + 0xe44) = 0;
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  return (u64)(0);
}

namespace ext { void FUN_1801989f0(); void FUN_180239100(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_1806813c8[]; void FUN_180238600(); }
// FUNCTION: MAIN 0x180287260
extern "C" u64 * FUN_180287260(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_180238600)(param_1);
  *param_1 = ((u64)ext::DAT_1806813c8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806813c8[]; void FUN_180238680(); void FUN_18045b050(); }
namespace d2eh { struct B_180287290 { ~B_180287290() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_180287290 : B_180287290 { ~D_180287290(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806813c8[]; void FUN_1801be100(); void FUN_180238680(); void FUN_18045b050(); }

namespace ext { void FUN_18020c9d0(); void FUN_18020e6e0(); void FUN_180212140(); void FUN_1802391d0(); void FUN_18045ae60(); }

namespace ext { extern u8 DAT_180670668[]; void FUN_180239590(); }
// FUNCTION: MAIN 0x1802875d0
extern "C" void FUN_1802875d0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180239590)((s64)(param_1));
  *(u32 *)(param_1 + 0x1150) = 0x3e4ccccd;
  *(u32 *)(param_1 + 0x1154) = 0x3e4ccccd;
  *(u32 *)(param_1 + 0x1158) = 0x3f4ccccd;
  *(u32 *)(param_1 + 0x115c) = 0x3f4ccccd;
  ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((u8 *)(param_1 + 0xc0)), (float)(1.5f));
  return;
}

// FUNCTION: MAIN 0x180287630
extern "C" void FUN_180287630()
{
  return;
}

namespace ext { void FUN_180287690(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x180287650
extern "C" void FUN_180287650(s64 param_1)
{
  switch (*(u8 *)(param_1 + 0xe35)) {
  case '\0':
    ((u64(*)(s64))ext::FUN_180287690)((s64)(param_1));
    return;
    break;
  case '\x01':
    if (*(char *)(param_1 + 0xe36) == '\0') {
      *(u8 *)(param_1 + 0x10c1) = 0;
      *(u8 *)(param_1 + 0xe36) = 1;
    }
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
    break;
  }
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_18020d770(); }

namespace ext { void FUN_1801baf70(); void FUN_1802115d0(); }
// FUNCTION: MAIN 0x180287b20
extern "C" u8 FUN_180287b20(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(s64))ext::FUN_1802115d0)(param_1));
  if (cVar1 == '\0') {
    return (u8)(0);
  }
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1070), (u64)(param_1), 0x14, 2.0f);
  return (u8)(1);
}

namespace ext { extern u8 DAT_180681578[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180238600(); }

namespace ext { extern u8 DAT_180681578[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_180238680(); }

namespace ext { void FUN_1801be100(); void FUN_180287c50(); }

namespace ext { extern u8 DAT_1809c2180[]; }
// FUNCTION: MAIN 0x180287d30
extern "C" u64 FUN_180287d30(s64 param_1)
{
  if (0.0f < *(float *)(param_1 + 0x124c)) {
    *(float *)(param_1 + 0x124c) = *(float *)(param_1 + 0x124c) - *(float *)(param_1 + 0x1080);
  }
  if ((*(float *)(param_1 + 0x124c) <= 0.0f) && ((*(u8*)ext::DAT_1809c2180) == '\0')) {
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_1801bd590(); }
// FUNCTION: MAIN 0x180287d70
extern "C" void FUN_180287d70(s64 param_1)
{
  float fVar1;
  *(u32 *)(param_1 + 0x124c) = 0x42b40000;
  fVar1 = (float)((float)((float(*)())ext::FUN_1801bd590)());
  fVar1 = (float)(fVar1 * 30.0f + *(float *)(param_1 + 0x124c));
  *(float *)(param_1 + 0x124c) = fVar1;
  if ((*(u16*)ext::DAT_1809c1f50) == 1) {
    *(float *)(param_1 + 0x124c) = fVar1 * 0.5f;
  }
  *(char *)(param_1 + 0x1248) = *(char *)(param_1 + 0x1248) + '\x01';
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_180239da0(); }
// FUNCTION: MAIN 0x180287dd0
extern "C" void FUN_180287dd0(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
  switch(*(u8 *)(param_1 + 0x1264)) {
  case 0:
    *(u32 *)(lVar1 + 0x50) = 0x3f800000;
    *(u32 *)(lVar1 + 0x54) = 0x3f800000;
    *(u32 *)(lVar1 + 0x58) = 0x3ecccccd;
    *(char *)(param_1 + 0x1264) = *(char *)(param_1 + 0x1264) + '\x01';
  case 1:
    fVar2 = (float)(*(float *)(lVar1 + 0x54) - 0.075f);
    *(float *)(lVar1 + 0x54) = fVar2;
    if (fVar2 < 0.25f) {
      *(u32 *)(lVar1 + 0x54) = 0x3e800000;
      *(char *)(param_1 + 0x1264) = *(char *)(param_1 + 0x1264) + '\x01';
    }
    fVar2 = (float)(*(float *)(lVar1 + 0x58) + 0.075f);
    *(float *)(lVar1 + 0x58) = fVar2;
    if (0.25f <= fVar2) {
      *(u32 *)(lVar1 + 0x58) = 0x3e800000;
    }
    break;
  case 2:
    *(u32 *)(lVar1 + 0x50) = 0x3f800000;
    *(u32 *)(lVar1 + 0x54) = 0x3e800000;
    *(u32 *)(lVar1 + 0x58) = 0x3e800000;
    *(char *)(param_1 + 0x1264) = *(char *)(param_1 + 0x1264) + '\x01';
  case 3:
    fVar2 = (float)(*(float *)(lVar1 + 0x50) - 0.075f);
    *(float *)(lVar1 + 0x50) = fVar2;
    if (fVar2 <= 0.0f) {
      *(u32 *)(lVar1 + 0x50) = 0;
      *(char *)(param_1 + 0x1264) = *(char *)(param_1 + 0x1264) + '\x01';
    }
    fVar2 = (float)(*(float *)(lVar1 + 0x54) + 0.075f);
    *(float *)(lVar1 + 0x54) = fVar2;
    if (0.3f < fVar2) {
      *(u32 *)(lVar1 + 0x54) = 0x3e99999a;
    }
    fVar2 = (float)(*(float *)(lVar1 + 0x58) + 0.075f);
    *(float *)(lVar1 + 0x58) = fVar2;
    if (1.0f < fVar2) {
      *(u32 *)(lVar1 + 0x58) = 0x3f800000;
    }
    break;
  case 4:
    *(u32 *)(lVar1 + 0x50) = 0;
    *(u32 *)(lVar1 + 0x54) = 0x3e99999a;
    *(u32 *)(lVar1 + 0x58) = 0x3f800000;
    *(char *)(param_1 + 0x1264) = *(char *)(param_1 + 0x1264) + '\x01';
  case 5:
    fVar2 = (float)(*(float *)(lVar1 + 0x50) + 0.075f);
    *(float *)(lVar1 + 0x50) = fVar2;
    if (1.0f < fVar2) {
      *(u32 *)(lVar1 + 0x50) = 0x3f800000;
      *(u8 *)(param_1 + 0x1264) = 0;
    }
    fVar2 = (float)(*(float *)(lVar1 + 0x54) + 0.075f);
    *(float *)(lVar1 + 0x54) = fVar2;
    if (1.0f <= fVar2) {
      *(u32 *)(lVar1 + 0x54) = 0x3f800000;
    }
    fVar2 = (float)(*(float *)(lVar1 + 0x58) - 0.075f);
    *(float *)(lVar1 + 0x58) = fVar2;
    if (fVar2 <= 0.4f) {
      *(u32 *)(lVar1 + 0x58) = 0x3ecccccd;
    }
  }
  ((u64(*)(u64, u64, u32 *))ext::FUN_180239da0)((u64)(param_1), 4, (u32 *)(lVar1 + 0x50));
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 5));
  switch(*(u8 *)(param_1 + 0x1264)) {
  case 0:
    *(u32 *)(lVar1 + 0x50) = 0x3f800000;
    *(u32 *)(lVar1 + 0x54) = 0x3e800000;
    *(u32 *)(lVar1 + 0x58) = 0x3e800000;
    *(char *)(param_1 + 0x1264) = *(char *)(param_1 + 0x1264) + '\x01';
  case 1:
    fVar2 = (float)(*(float *)(lVar1 + 0x50) - 0.075f);
    *(float *)(lVar1 + 0x50) = fVar2;
    if (fVar2 <= 0.0f) {
      *(u32 *)(lVar1 + 0x50) = 0;
      *(char *)(param_1 + 0x1264) = *(char *)(param_1 + 0x1264) + '\x01';
    }
    fVar2 = (float)(*(float *)(lVar1 + 0x54) + 0.075f);
    *(float *)(lVar1 + 0x54) = fVar2;
    if (0.3f < fVar2) {
      *(u32 *)(lVar1 + 0x54) = 0x3e99999a;
    }
    fVar2 = (float)(*(float *)(lVar1 + 0x58) + 0.075f);
    *(float *)(lVar1 + 0x58) = fVar2;
    if (1.0f < fVar2) {
      *(u32 *)(lVar1 + 0x58) = 0x3f800000;
    }
    break;
  case 2:
    *(u32 *)(lVar1 + 0x50) = 0;
    *(u32 *)(lVar1 + 0x54) = 0x3e99999a;
    *(u32 *)(lVar1 + 0x58) = 0x3f800000;
    *(char *)(param_1 + 0x1264) = *(char *)(param_1 + 0x1264) + '\x01';
  case 3:
    fVar2 = (float)(*(float *)(lVar1 + 0x50) + 0.075f);
    *(float *)(lVar1 + 0x50) = fVar2;
    if (1.0f < fVar2) {
      *(u32 *)(lVar1 + 0x50) = 0x3f800000;
      *(char *)(param_1 + 0x1264) = *(char *)(param_1 + 0x1264) + '\x01';
    }
    fVar2 = (float)(*(float *)(lVar1 + 0x54) + 0.075f);
    *(float *)(lVar1 + 0x54) = fVar2;
    if (1.0f <= fVar2) {
      *(u32 *)(lVar1 + 0x54) = 0x3f800000;
    }
    fVar2 = (float)(*(float *)(lVar1 + 0x58) - 0.075f);
    *(float *)(lVar1 + 0x58) = fVar2;
    if (fVar2 <= 0.4f) {
      *(u32 *)(lVar1 + 0x58) = 0x3ecccccd;
    }
    break;
  case 4:
    *(u32 *)(lVar1 + 0x50) = 0x3f800000;
    *(u32 *)(lVar1 + 0x54) = 0x3f800000;
    *(u32 *)(lVar1 + 0x58) = 0x3ecccccd;
    *(char *)(param_1 + 0x1264) = *(char *)(param_1 + 0x1264) + '\x01';
  case 5:
    fVar2 = (float)(*(float *)(lVar1 + 0x54) - 0.075f);
    *(float *)(lVar1 + 0x54) = fVar2;
    if (fVar2 < 0.25f) {
      *(u32 *)(lVar1 + 0x54) = 0x3e800000;
      *(u8 *)(param_1 + 0x1264) = 0;
    }
    fVar2 = (float)(*(float *)(lVar1 + 0x58) + 0.075f);
    *(float *)(lVar1 + 0x58) = fVar2;
    if (0.25f <= fVar2) {
      *(u32 *)(lVar1 + 0x58) = 0x3e800000;
    }
  }
  ((u64(*)(u64, u64, u32 *))ext::FUN_180239da0)((u64)(param_1), 5, (u32 *)(lVar1 + 0x50));
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_180238990(); void FUN_1803fc240(); }
// FUNCTION: MAIN 0x1802881a0
extern "C" u64 FUN_1802881a0(s64 param_1, u32 param_2, u32 param_3)
{
  u64 uVar1;
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18), (s64 *)(param_1), 0);
  if (*(int *)(param_1 + 0x1240) == 2) {
    uVar1 = (u64)(((u64(*)(s64, int, int))ext::FUN_180238990)((s64)(param_1), (int)(param_2), (int)(param_3)));
    return (u64)(uVar1);
  }
  *(short *)(param_1 + 0x1260) = *(short *)(param_1 + 0x1260) - (short)param_2;
  return (u64)(1);
}

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x180288cc0
extern "C" bool FUN_180288cc0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0xa5, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)));
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  return (bool)(cVar2 != '\0');
}

// FUNCTION: MAIN 0x180288d00
extern "C" void FUN_180288d00(s64 *param_1, u64 param_2)
{
  int iVar1;
  (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
  iVar1 = (int)((int)param_1[0x248]);
  if (iVar1 == 0) {
    *(u32 *)((s64)param_1 + 0xe34) = 0x702;
    if ((short)param_1[0x24c] <= 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x302;
      (**(code **)(*param_1 + 0xf8))(param_1);
      return;
    }
  }
  else {
    if (iVar1 == 1) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x802;
      (**(code **)(*param_1 + 0xf8))(param_1);
      return;
    }
    if (iVar1 == 2) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x502;
    }
  }
  (**(code **)(*param_1 + 0xf8))(param_1);
  return;
}

namespace ext { void FUN_180239e70(); }

namespace ext { void FUN_180239e70(); }

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023b760(); void FUN_18028b940(); void FUN_18028ba40(); }
// FUNCTION: MAIN 0x180289a50
extern "C" void FUN_180289a50(s64 param_1)
{
  ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)(((u8 *)ext::DAT_1809c1f50)), (s64)(param_1));
  if (*(char *)(param_1 + 0xe35) != '\x01') {
    ((void (*)(s64))ext::FUN_18028b940)(param_1);
    return;
  }
  ((u64(*)(s64 *))ext::FUN_18028ba40)((s64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_1801bd480(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180239420(); void FUN_180239930(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670df0[]; void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180239420(); void FUN_18044ea00(); void FUN_1804ba080(); }

// FUNCTION: MAIN 0x18028cf40
extern "C" void FUN_18028cf40(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe36) != '\0') && (0.0f < *(float *)(param_1 + 0x124c))) {
    *(float *)(param_1 + 0x124c) = *(float *)(param_1 + 0x124c) - *(float *)(param_1 + 0x1080);
  }
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1802ddf90(); void FUN_1804ba080(); }

// FUNCTION: MAIN 0x18028ec40
extern "C" void FUN_18028ec40()
{
  return;
}

namespace ext { extern u8 DAT_180681718[]; void FUN_180287c00(); }
// FUNCTION: MAIN 0x18028ec50
extern "C" u8 * FUN_18028ec50(u8 *param_1)
{
  ((u64(*)(u64))ext::FUN_180287c00)((u64)(param_1));
  *(u8 ***)param_1 = (D2_TYPEOF(*(u8 ***)param_1))(((u64)ext::DAT_180681718));
  return (u8 *)(param_1);
}

namespace ext { extern u8 DAT_180681718[]; void FUN_1801be100(); void FUN_180287c50(); }

// FUNCTION: MAIN 0x18028ecd0
extern "C" void FUN_18028ecd0()
{
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_180238990(); void FUN_1803fc240(); }
// FUNCTION: MAIN 0x18028ece0
extern "C" u64 FUN_18028ece0(s64 param_1, u32 param_2, u32 param_3)
{
  u64 uVar1;
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18), (s64 *)(param_1), 0);
  if (*(int *)(param_1 + 0x1240) == 1) {
    uVar1 = (u64)(((u64(*)(s64, int, int))ext::FUN_180238990)((s64)(param_1), (int)(param_2), (int)(param_3)));
    return (u64)(uVar1);
  }
  *(short *)(param_1 + 0x1260) = *(short *)(param_1 + 0x1260) - (short)param_2;
  return (u64)(1);
}

namespace ext { void FUN_180238c40(); }

// FUNCTION: MAIN 0x18028f600
extern "C" void FUN_18028f600(s64 *param_1, u64 param_2)
{
  (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
  if ((int)param_1[0x248] == 0) {
    *(u32 *)((s64)param_1 + 0xe34) = 0x702;
    if ((short)param_1[0x24c] <= 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x302;
      (**(code **)(*param_1 + 0xf8))(param_1);
      return;
    }
  }
  else if ((int)param_1[0x248] == 1) {
    *(u32 *)((s64)param_1 + 0xe34) = 0x802;
  }
  (**(code **)(*param_1 + 0xf8))(param_1);
  return;
}

namespace ext { void FUN_1802895f0(); }

namespace ext { extern u8 DAT_180681918[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199500(); void FUN_180287c50(); }
namespace d2eh { struct B_18028ff30 { ~B_18028ff30() { ((void (*)(void *))ext::FUN_180287c50)(this); } }; struct D_18028ff30 : B_18028ff30 { ~D_18028ff30(); }; }

namespace ext { extern u8 DAT_180681918[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199500(); void FUN_1801be100(); void FUN_180287c50(); }

namespace ext { void FUN_180238c40(); }

namespace ext { void FUN_180166f40(); void FUN_180167110(); void FUN_18020cfd0(); void FUN_1802895f0(); }

namespace ext { void FUN_180166f40(); void FUN_180199500(); }
// FUNCTION: MAIN 0x1802912e0
extern "C" void FUN_1802912e0(s64 param_1)
{
  ((u64(*)(s64, u64, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 0xf);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1270), 0);
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180681ac8[]; void FUN_180238600(); }
namespace d2eh { struct B_180291310 { B_180291310() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_180291310(); }; struct D_180291310 : B_180291310 { D_180291310(); }; }

// FUNCTION: MAIN 0x180291310
d2eh::D_180291310::D_180291310()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180681ac8);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x238)));
}

namespace ext { extern u8 DAT_180681ac8[]; void FUN_1801be100(); void FUN_180238680(); }

// FUNCTION: MAIN 0x1802913a0
extern "C" void FUN_1802913a0()
{
  return;
}

// FUNCTION: MAIN 0x1802917f0
extern "C" void FUN_1802917f0()
{
  return;
}

namespace ext { void FUN_180199500(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x180291800
extern "C" void FUN_180291800(s64 param_1)
{
  ((u64(*)(s64, u64, int, u8))ext::FUN_180199500)((s64)(param_1), 2, 2, 0xf);
  *(u32 *)(param_1 + 0xc0) = 0x3f8ccccd;
  *(u32 *)(param_1 + 0xc4) = 0x3f8ccccd;
  *(u32 *)(param_1 + 200) = 0x3f8ccccd;
  ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }

namespace ext { void FUN_180166ed0(); }
// FUNCTION: MAIN 0x1802921c0
extern "C" void FUN_1802921c0(s64 param_1)
{
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0xc0));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x58));
  return;
}

namespace ext { void FUN_1802921c0(); void FUN_18065be30(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_180166f40(); void FUN_1802389f0(); }
// FUNCTION: MAIN 0x180296490
extern "C" void FUN_180296490(s64 param_1)
{
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11c0), 0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64))ext::FUN_1802389f0)((s64)(param_1));
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); void FUN_18020e290(); void FUN_180239420(); void FUN_18029c9f0(); void FUN_1802dbac0(); void FUN_1804ba080(); }

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x18029a720
extern "C" void FUN_18029a720(s64 param_1)
{
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) | 8;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11c0), 0);
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_18029bef0(); void FUN_18043a5d0(); }

namespace ext { void FUN_180238f20(); }
// FUNCTION: MAIN 0x18029ae10
extern "C" u64 FUN_18029ae10(s64 param_1)
{
  u64 uVar1;
  u64 xo_RAX;
  int iVar2;
  uVar1 = (u64)(*(u64 *)(param_1 + 0x11a8));
  iVar2 = ((uVar1 & 1) == 0) ? ((int)(0x12)) : ((int)(0));
  iVar2 = ((uVar1 & 2) != 0) ? ((int)(1)) : iVar2;
  iVar2 = ((uVar1 & 4) != 0) ? ((int)(2)) : iVar2;
  iVar2 = ((uVar1 >> 0xc & 1) != 0) ? ((int)(9)) : iVar2;
  iVar2 = ((uVar1 >> 0xd & 1) != 0) ? ((int)(10)) : iVar2;
  iVar2 = ((uVar1 >> 10 & 1) != 0) ? ((int)(0xb)) : iVar2;
  iVar2 = ((uVar1 >> 0xb & 1) != 0) ? ((int)(0xc)) : iVar2;
  iVar2 = ((uVar1 >> 0xf & 1) != 0) ? ((int)(0xd)) : iVar2;
  iVar2 = ((uVar1 >> 0x10 & 1) != 0) ? ((int)(0xe)) : iVar2;
  iVar2 = ((uVar1 >> 8 & 1) != 0) ? ((int)(5)) : iVar2;
  iVar2 = ((uVar1 >> 9 & 1) != 0) ? ((int)(6)) : iVar2;
  iVar2 = ((uVar1 & 0x70) != 0) ? ((int)(7)) : iVar2;
  if ((char)uVar1 < '\0') {
    iVar2 = (int)(8);
  }
  else if (iVar2 == 0x12) {
    return (u64)(0);
  }
  xo_RAX = (u64)(((u64(*)(s64, int))ext::FUN_180238f20)((s64)(param_1), (int)(iVar2)));
  return (u64)(xo_RAX);
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169ec0(); }
// FUNCTION: MAIN 0x18029b2e0
extern "C" bool FUN_18029b2e0()
{
  int iVar1;
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  return (bool)(iVar1 == 0xe);
}

namespace ext { void FUN_1802952e0(); }

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); void FUN_18020e290(); void FUN_18029bef0(); void FUN_1802dbac0(); }

namespace ext { void FUN_18029cc20(); }

namespace ext { extern u8 DAT_180681e58[]; void FUN_1801ba330(); void FUN_18029d610(); }
namespace d2eh { struct B_18029d280 { B_18029d280() { ((void (*)(void *))ext::FUN_18029d610)(this); } ~B_18029d280(); }; struct D_18029d280 : B_18029d280 { D_18029d280(); }; }

namespace ext { extern u8 DAT_180681e58[]; void FUN_1801ba340(); void FUN_18029d690(); }
// FUNCTION: MAIN 0x18029d2e0
extern "C" void FUN_18029d2e0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180681e58);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x2a4));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x290));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x27c));
  ((u64(*)(u64))ext::FUN_18029d690)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180681e58[]; void FUN_1801ba340(); void FUN_1801be100(); void FUN_18029d690(); }

// FUNCTION: MAIN 0x18029d3a0
extern "C" void FUN_18029d3a0()
{
  return;
}

namespace ext { void FUN_18029f180(); }
// FUNCTION: MAIN 0x18029d550
extern "C" void FUN_18029d550(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_18029f180)(param_1);
  *(u32 *)(param_1 + 0x10d4) = 0x3f800000;
  *(u32 *)(param_1 + 0x10d8) = 0x3f800000;
  *(u32 *)(param_1 + 0x10dc) = 0x3f800000;
  *(u32 *)(param_1 + 0x10e0) = 0x3f800000;
  *(u32 *)(param_1 + 0x10e4) = 0x3f800000;
  *(u32 *)(param_1 + 0x10e8) = 0x3f800000;
  *(u64 *)(param_1 + 0x10ec) = 0x3f800000;
  *(u32 *)(param_1 + 0x10f4) = 0x3f800000;
  *(u32 *)(param_1 + 0x10f8) = 0x3f800000;
  *(u32 *)(param_1 + 0x10fc) = 0x3f800000;
  *(u32 *)(param_1 + 0x1100) = 0x3f800000;
  *(u32 *)(param_1 + 0x1104) = 0x3f800000;
  *(u32 *)(param_1 + 0x1108) = 0x3f800000;
  *(u32 *)(param_1 + 0x110c) = 0x3f800000;
  *(u32 *)(param_1 + 0x15c0) = 0x43160000;
  return;
}

// FUNCTION: MAIN 0x18029d600
extern "C" void FUN_18029d600()
{
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180682040[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_180238600(); }
namespace d2eh { struct B_18029d610 { B_18029d610() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_18029d610(); }; struct D_18029d610 : B_18029d610 { D_18029d610(); }; }

namespace ext { extern u8 DAT_180682040[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); }

namespace ext { void FUN_1801be100(); void FUN_18029d690(); }

namespace ext { extern u8 DAT_1807a9040[]; void FUN_180238990(); void FUN_18023a660(); void FUN_1803fc240(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x18029ebe0
extern "C" bool FUN_18029ebe0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0xaf, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x600 + (s64)puVar1)));
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  return (bool)(cVar2 != '\0');
}

namespace ext { void FUN_180238990(); }

namespace ext { void FUN_180239420(); void FUN_180239930(); void FUN_1802da3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_1801bd590(); }
// FUNCTION: MAIN 0x1802a2aa0
extern "C" void FUN_1802a2aa0(s64 *param_1)
{
  float fVar1;
  if (0.0f < *(float *)(param_1 + 0x271)) {
    *(float *)(param_1 + 0x271) = *(float *)(param_1 + 0x271) - *(float *)(param_1 + 0x210);
  }
  if (*(float *)(param_1 + 0x271) <= 0.0f) {
    fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
    *(float *)(param_1 + 0x271) = fVar1 * 30.0f + 90.0f;
  }
  if ((*(float *)((s64)param_1 + 0x1394) <= 0.0f) && ((int)param_1[0x1d1] == 600)) {
    *(u32 *)((s64)param_1 + 0xe34) = 0x901;
  }
  (**(code **)(*param_1 + 0x188))(param_1);
  return;
}

namespace ext { void FUN_1802da410(); }
// FUNCTION: MAIN 0x1802a43f0
extern "C" void FUN_1802a43f0(s64 param_1)
{
  if (*(u8 *)(param_1 + 0xe36) < 8) {
    if (*(float *)(param_1 + 0x10a4) <= 30.0f) {
      ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(-2.0f));
    }
    if (90.0f <= *(float *)(param_1 + 0x10a4)) {
      ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(2.0f));
      return;
    }
  }
  return;
}

namespace ext { void FUN_1801bd590(); }
// FUNCTION: MAIN 0x1802a56d0
extern "C" void FUN_1802a56d0(s64 param_1)
{
  float fVar1;
  if (0.0f < *(float *)(param_1 + 5000)) {
    *(float *)(param_1 + 5000) = *(float *)(param_1 + 5000) - *(float *)(param_1 + 0x1080);
  }
  if (*(float *)(param_1 + 5000) <= 0.0f) {
    fVar1 = (float)((float)((float(*)())ext::FUN_1801bd590)());
    *(float *)(param_1 + 5000) = fVar1 * 30.0f + 120.0f;
  }
  return;
}

namespace ext { extern u8 DAT_180670808[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671378[]; void FUN_18045b640(); }

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x1802a69e0
extern "C" void FUN_1802a69e0(s64 param_1)
{
  *(u8 *)(param_1 + 0xe76) = 0x1e;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11d0), 0);
  return;
}

namespace ext { void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1802a6a00
extern "C" void FUN_1802a6a00(s64 param_1, float param_2)
{
  float fVar1;
  *(u32 *)(param_1 + 0xe34) = 0xd02;
  *(float *)(param_1 + 0xe50) = param_2 + 0.5f;
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = param_2 + 0.5f;
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xb4) + 3.1415927f)));
  *(float *)(param_1 + 0xb4) = fVar1;
  return;
}

// FUNCTION: MAIN 0x1802a6a60
extern "C" void FUN_1802a6a60(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x40c02;
  return;
}

// FUNCTION: MAIN 0x1802a6a70
extern "C" void FUN_1802a6a70(s64 param_1)
{
  s64 lVar1;
  int iVar2;
  if (((58.0f <= *(float *)(param_1 + 0xf48)) && (*(float *)(param_1 + 0xf48) <= 59.0f)) &&
     (*(s64 **)(param_1 + 0x11b8) != (s64 *)0x0)) {
    iVar2 = (int)((**(code **)(**(s64 **)(param_1 + 0x11b8) + 0x60))(*(s64 **)(param_1 + 0x11b8)));
    if (((iVar2 == 0x648) &&
        (lVar1 = *(s64 *)(param_1 + 0x11b8), *(char *)(lVar1 + 0xe34) == '\x01')) &&
       (*(char *)(lVar1 + 0xe35) == '\0')) {
      *(u32 *)(lVar1 + 0xe34) = 0x101;
      *(u64 *)(param_1 + 0x11b8) = 0;
    }
  }
  return;
}

// FUNCTION: MAIN 0x1802a6af0
// u32: the original zero-extends its result and callers read eax (L2 voidcheck narrow, 2026-11-14)
extern "C" u32 FUN_1802a6af0(s64 param_1)
{
  return (u8)(*(u8 *)(param_1 + 0x13c6));
}

// FUNCTION: MAIN 0x1802a6b00
extern "C" void FUN_1802a6b00(s64 param_1)
{
  *(u8 *)(param_1 + 0x13c6) = 1;
  return;
}

// FUNCTION: MAIN 0x1802a6bf0
extern "C" bool FUN_1802a6bf0(s64 param_1, int param_2)
{
  return (bool)(*(int *)(param_1 + 0x13d4) == param_2);
}

namespace ext { extern u8 DAT_1806822a0[]; void FUN_1801ba330(); void FUN_18029d610(); }
namespace d2eh { struct B_1802a6c40 { B_1802a6c40() { ((void (*)(void *))ext::FUN_18029d610)(this); } ~B_1802a6c40(); }; struct D_1802a6c40 : B_1802a6c40 { D_1802a6c40(); }; }

namespace ext { extern u8 DAT_1806822a0[]; void FUN_1801ba340(); void FUN_18029d690(); }
// FUNCTION: MAIN 0x1802a6ca0
extern "C" void FUN_1802a6ca0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806822a0);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x2a4));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x290));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x27c));
  ((u64(*)(u64))ext::FUN_18029d690)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806822a0[]; void FUN_1801ba340(); void FUN_1801be100(); void FUN_18029d690(); }

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x1802a6d60
extern "C" void FUN_1802a6d60(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13e0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1480), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1520), 0, 0.0f);
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_18020cfd0(); void FUN_18029f180(); }

namespace ext { extern u8 DAT_180682440[]; void FUN_18029d610(); }
// FUNCTION: MAIN 0x1802a7ad0
extern "C" u64 * FUN_1802a7ad0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18029d610)(param_1);
  *param_1 = ((u64)ext::DAT_180682440);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180682440[]; void FUN_1801be100(); void FUN_18029d690(); }

namespace ext { void FUN_18029f180(); }
// FUNCTION: MAIN 0x1802a7b50
extern "C" void FUN_1802a7b50(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_18029f180)(param_1);
  *(u32 *)(param_1 + 0x10d4) = 0x40c00000;
  *(u32 *)(param_1 + 0x10d8) = 0x40c00000;
  *(u32 *)(param_1 + 0x10dc) = 0x40c00000;
  *(u32 *)(param_1 + 0x10e0) = 0x41200000;
  *(u32 *)(param_1 + 0x10e4) = 0x41000000;
  *(u32 *)(param_1 + 0x10e8) = 0x3fa66666;
  *(u64 *)(param_1 + 0x10ec) = 0x3fa66666;
  *(u32 *)(param_1 + 0x10f4) = 0x3fc00000;
  *(u32 *)(param_1 + 0x10f8) = 0x3fa66666;
  *(u32 *)(param_1 + 0x10fc) = 0x3fa66666;
  *(u32 *)(param_1 + 0x1100) = 0x3fc00000;
  *(u32 *)(param_1 + 0x1104) = 0x3fc00000;
  *(u32 *)(param_1 + 0x1108) = 0x40400000;
  *(u32 *)(param_1 + 0x110c) = 0x40400000;
  return;
}

namespace ext { void FUN_1802da410(); }
// FUNCTION: MAIN 0x1802a7fd0
extern "C" void FUN_1802a7fd0(s64 param_1)
{
  if (*(u8 *)(param_1 + 0xe36) < 6) {
    if (*(float *)(param_1 + 0x10a4) <= 30.0f) {
      ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(-2.0f));
    }
    if (90.0f <= *(float *)(param_1 + 0x10a4)) {
      ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(2.0f));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }
// FUNCTION: MAIN 0x1802a84c0
extern "C" s64 FUN_1802a84c0(s64 param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x10)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x20)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x30)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x58));
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_180682650[]; void FUN_180166ed0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); void FUN_1802a85b0(); void FUN_18065be30(); }
namespace d2eh { struct B_1802a8500 { ~B_1802a8500() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1802a8500 : B_1802a8500 { ~D_1802a8500(); }; }

namespace ext { void FUN_1802a85b0(); void FUN_18065be30(); }

namespace ext { void FUN_1801be100(); void FUN_1802a8500(); }

namespace ext { extern u8 DAT_180670df8[]; void FUN_1802da3f0(); }

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1803fc240(); }
// FUNCTION: MAIN 0x1802a8690
extern "C" u64 FUN_1802a8690(s64 param_1, int param_2, int param_3)
{
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18), (s64 *)(param_1), 0);
  *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) - (int)(float)param_2;
  *(int *)(param_1 + 0x1148) = *(int *)(param_1 + 0x1148) + param_3;
  return (u64)(1);
}

namespace ext { void FUN_180166f40(); void FUN_180198670(); void FUN_180199500(); }

namespace ext { extern u8 DAT_180899fb0[]; extern u8 DAT_180b6b2ac[]; void FUN_180189be0(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x1802a8c70
extern "C" bool FUN_1802a8c70(s64 param_1)
{
  u64 uVar1;
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
    uVar1 = (u64)(((u64(*)(s64, u32))ext::FUN_180189be0)((s64)(((u8 *)ext::DAT_180899fb0)), 0x658));
    *(u64 *)(param_1 + 0x11c8) = uVar1;
  }
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  return (bool)((char)uVar1 != '\0');
}

// FUNCTION: MAIN 0x1802a8cc0
extern "C" void FUN_1802a8cc0(s64 *param_1, u64 param_2)
{
  if ((*(char *)((s64)param_1 + 0xe34) == '\x01') &&
     (*(char *)((s64)param_1 + 0xe35) == '\x1f')) {
    return;
  }
  if (*(char *)((s64)param_1 + 0x15a2) == '\0') {
    *(u32 *)((s64)param_1 + 0xe34) = 0x102;
    *(u32 *)(param_1 + 0x235) = 0;
    *(u32 *)(param_1 + 0x2a6) = 0;
  }
  (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
  (**(code **)(*param_1 + 0xf0))(param_1);
  return;
}

namespace ext { void FUN_1802abbe0(); void FUN_1802abe50(); void FUN_1802ac070(); void FUN_1802ac240(); void FUN_1802b6160(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802ab850
extern "C" void FUN_1802ab850(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  switch ((u8)cVar1) {
  case '\0':
    ((u64(*)(s64))ext::FUN_1802ac070)((s64)(param_1));
    break;
  case '\x01':
    ((u64(*)(s64))ext::FUN_1802abbe0)((s64)(param_1));
    break;
  case '\x02':
    ((u64(*)(s64))ext::FUN_1802abe50)((s64)(param_1));
    break;
  case '\x03':
    ((u64(*)(s64 *))ext::FUN_1802ac240)((s64 *)((s64 *)param_1));
    break;
  default:
    ((u64(*)(s64, char))ext::FUN_1802b6160)((s64)(param_1), '\x01');
    break;
  }
  if (*(char *)(param_1 + 0x15a1) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_1802ac3f0(); void FUN_1802ac4d0(); void FUN_1802ac8d0(); void FUN_1802b6160(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802ab8c0
extern "C" void FUN_1802ab8c0(s64 param_1)
{
  char cVar1;
  *(u32 *)(param_1 + 0xf54) = 0x3f800000;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  switch ((u8)cVar1) {
  case '\0':
    ((u64(*)(s64))ext::FUN_1802ac8d0)((s64)(param_1));
    break;
  case '\x01':
    ((u64(*)(s64 *))ext::FUN_1802ac4d0)((s64 *)((s64 *)param_1));
    break;
  case '\x02':
    ((u64(*)(s64 *))ext::FUN_1802ac3f0)((s64 *)((s64 *)param_1));
    break;
  default:
    ((u64(*)(s64, char))ext::FUN_1802b6160)((s64)(param_1), '\x01');
    break;
  }
  if (*(char *)(param_1 + 0x15a1) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_180151aa0(); void FUN_180152200(); void FUN_1802389f0(); }
// FUNCTION: MAIN 0x1802ac8d0
extern "C" void FUN_1802ac8d0(s64 param_1)
{
  u64 uVar1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64))ext::FUN_1802389f0)(param_1);
    *(u8 *)(param_1 + 0xe36) = 1;
    if ((*(int *)(param_1 + 0xe88) == 0x224) && (*(char *)(param_1 + 0x1200) == '\x01')) {
      uVar1 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
      ((int(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar1), 2, 0x2e, 0, 0, 0, 0);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_180239770(); void FUN_18035a780(); }

namespace ext { void FUN_1801b16c0(); }
// FUNCTION: MAIN 0x1802b43e0
extern "C" void FUN_1802b43e0(s64 param_1)
{
  ((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x45);
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169ec0(); }
// FUNCTION: MAIN 0x1802b4750
extern "C" bool FUN_1802b4750()
{
  int iVar1;
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  return (bool)(iVar1 == 6);
}

namespace ext { void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1802b53c0
extern "C" void FUN_1802b53c0(s64 param_1)
{
  float fVar1;
  *(u32 *)(param_1 + 0x154c) = 0xf;
  fVar1 = (float)((float)((float(*)())ext::FUN_1801bd580)());
  *(float *)(param_1 + 0x1550) = (fVar1 * 25.0f + 50.0f) * 0.017453292f;
  fVar1 = (float)((float)((float(*)())ext::FUN_1801bd580)());
  *(float *)(param_1 + 0x1554) = (fVar1 * 25.0f + 50.0f) * 0.017453292f;
  fVar1 = (float)((float)((float(*)())ext::FUN_1801bd580)());
  if (0.5f < fVar1) {
    *(float *)(param_1 + 0x1550) = *(float *)(param_1 + 0x1550) * -1.0f;
  }
  fVar1 = (float)((float)((float(*)())ext::FUN_1801bd580)());
  if (0.5f < fVar1) {
    *(float *)(param_1 + 0x1554) = *(float *)(param_1 + 0x1554) * -1.0f;
  }
  *(u32 *)(param_1 + 0x1558) = 0xbf860a92;
  *(u32 *)(param_1 + 0x155c) = 0x40400000;
  if ((*(u32 *)(param_1 + 0xe68) & 0x400) != 0) {
    *(u32 *)(param_1 + 0x154c) = 0;
    *(float *)(param_1 + 0x1550) = *(float *)(param_1 + 0x1550) * 0.5f;
    *(float *)(param_1 + 0x1554) = *(float *)(param_1 + 0x1554) * 0.5f;
  }
  return;
}

namespace ext { void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5510
extern "C" void FUN_1802b5510(s64 param_1, u64 param_2, char param_3)
{
  char cVar1;
  if ((param_3 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x801;
  *(u32 *)(param_1 + 0x11a8) = 0;
  return;
}

namespace ext { void FUN_1802b4400(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5600
extern "C" void FUN_1802b5600(s64 param_1, char param_2)
{
  char cVar1;
  int iVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if ((((iVar2 != 0) && (iVar2 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), iVar2 != 1)) &&
      ((*(int *)(param_1 + 0xe88) != 0x224 || (*(char *)(param_1 + 0x1200) != '\0')))) &&
     (3 < *(int *)(param_1 + 0xe88) - 0x231U)) {
    *(u32 *)(param_1 + 0xe34) = 0x1501;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { void FUN_1802b4400(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5670
extern "C" void FUN_1802b5670(s64 param_1, char param_2)
{
  char cVar1;
  int iVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if (((iVar2 != 1) && (iVar2 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), iVar2 != 2)) &&
     ((*(int *)(param_1 + 0xe88) != 0x260 || (*(char *)(param_1 + 0x15b8) != '\x01')))) {
    *(int *)(param_1 + 0x15bc) = *(int *)(param_1 + 0x15bc) + 1;
    *(u32 *)(param_1 + 0xe34) = 0x1c01;
    *(u32 *)(param_1 + 0x11a8) = 0;
    *(u8 *)(param_1 + 0xe76) = 0x1e;
  }
  return;
}

namespace ext { void FUN_1801bd580(); void FUN_1802b4400(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b56e0
extern "C" void FUN_1802b56e0(s64 param_1, char param_2)
{
  char cVar1;
  int iVar2;
  float fVar3;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if (iVar2 != 1) {
    if (((*(int *)(param_1 + 0xe88) == 0x224) && (*(char *)(param_1 + 0x1200) == '\0')) &&
       (fVar3 = (float)((float(*)())ext::FUN_1801bd580)(), fVar3 < 0.6f)) {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x1101;
    *(u32 *)(param_1 + 0x11a8) = 0;
    *(u32 *)(param_1 + 0x15dc) = 0;
  }
  return;
}

namespace ext { void FUN_1802b4400(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5750
extern "C" void FUN_1802b5750(s64 param_1, char param_2)
{
  char cVar1;
  int iVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if ((iVar2 != 1) && (iVar2 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), iVar2 != 2)) {
    *(u32 *)(param_1 + 0xe34) = 0x1601;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1802b4400(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b57a0
extern "C" void FUN_1802b57a0(s64 param_1, u8 *param_2, char param_3)
{
  char cVar1;
  int iVar2;
  if ((param_3 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if (iVar2 != 1) {
    if ((*(int *)(param_1 + 0xe88) == 0x224) && (*(char *)(param_1 + 0x1200) == '\x01')) {
      *(float *)(param_2 + 4) = *(float *)(param_2 + 4) * 0.65f;
    }
    else {
      iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
      if (iVar2 == 2) {
        return;
      }
    }
    *(u32 *)(param_1 + 0xe34) = 0x1801;
    *(u32 *)(param_1 + 0x11a8) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1590)), (u64)(param_2));
  }
  return;
}

namespace ext { void FUN_1801bd580(); void FUN_1802b4400(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5830
extern "C" void FUN_1802b5830(s64 param_1, char param_2)
{
  char cVar1;
  int iVar2;
  float fVar3;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if (iVar2 != 1) {
    iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
    if ((iVar2 == 2) && (fVar3 = (float)((float(*)())ext::FUN_1801bd580)(), fVar3 < 0.8f)) {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x1701;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1802b4400(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5890
extern "C" void FUN_1802b5890(s64 param_1, u8 *param_2, char param_3)
{
  char cVar1;
  int iVar2;
  if ((param_3 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if ((iVar2 != 0) && (iVar2 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), iVar2 != 2)) {
    *(u32 *)(param_1 + 0xe34) = 0x1a01;
    *(u32 *)(param_1 + 0x11a8) = 0;
    if (*(int *)(param_1 + 0x1660) == 0) {
      *(u32 *)(param_1 + 0x1660) = 0x5a;
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1590)), (u64)(param_2));
  }
  return;
}

namespace ext { void FUN_1801bd580(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5910
extern "C" void FUN_1802b5910(s64 param_1, char param_2)
{
  char cVar1;
  float fVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  if ((*(int *)(param_1 + 0xe88) == 0x223) && (fVar2 = (float)((float(*)())ext::FUN_1801bd580)(), fVar2 < 0.3f)) {
    return;
  }
  if (*(int *)(param_1 + 0x1668) == 0) {
    *(u32 *)(param_1 + 0x1668) = 0x5a;
  }
  *(u32 *)(param_1 + 0xe34) = 0xf01;
  *(u32 *)(param_1 + 0x11a8) = 0;
  return;
}

namespace ext { void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5980
extern "C" void FUN_1802b5980(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  if (*(int *)(param_1 + 0xe88) != 0x223) {
    *(u32 *)(param_1 + 0xe34) = 0x1001;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { void FUN_1802b4400(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b59c0
extern "C" void FUN_1802b59c0(s64 param_1, char param_2)
{
  char cVar1;
  int iVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if ((iVar2 != 0) && (iVar2 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), iVar2 != 2)) {
    *(u32 *)(param_1 + 0xe34) = 0x1b01;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { void FUN_1802b4400(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5a10
extern "C" void FUN_1802b5a10(s64 param_1, char param_2)
{
  char cVar1;
  int iVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if (((iVar2 != 0) && (iVar2 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), iVar2 != 1)) &&
     ((*(int *)(param_1 + 0xe88) != 0x224 || (*(char *)(param_1 + 0x1200) != '\0')))) {
    *(u32 *)(param_1 + 0xe34) = 0x1201;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { void FUN_1802b4400(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5a70
extern "C" void FUN_1802b5a70(s64 param_1, char param_2)
{
  char cVar1;
  int iVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if ((iVar2 != 1) && (iVar2 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), iVar2 != 2)) {
    *(u32 *)(param_1 + 0xe34) = 0x1e01;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { void FUN_1802b4400(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5ac0
extern "C" void FUN_1802b5ac0(s64 param_1, char param_2)
{
  char cVar1;
  int iVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if (((iVar2 != 0) && (iVar2 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), iVar2 != 1)) &&
     (1 < *(int *)(param_1 + 0xe88) - 0x223U)) {
    *(u32 *)(param_1 + 0xe34) = 0x1301;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { void FUN_1802b4400(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5c30
extern "C" void FUN_1802b5c30(s64 param_1, char param_2)
{
  char cVar1;
  int iVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if (((iVar2 != 1) && (iVar2 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), iVar2 != 2)) &&
     ((iVar2 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), iVar2 != 0 || (*(char *)(param_1 + 0x15b8) == '\0')))) {
    *(u32 *)(param_1 + 0xe34) = 0x1901;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { void FUN_1802b4400(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5c90
extern "C" void FUN_1802b5c90(s64 param_1, char param_2)
{
  char cVar1;
  int iVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  iVar2 = (int)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  if ((iVar2 != 0) && (iVar2 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), iVar2 != 2)) {
    *(u32 *)(param_1 + 0xe34) = 0x1d01;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5ce0
extern "C" void FUN_1802b5ce0(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0xe01;
  *(u32 *)(param_1 + 0x11a8) = 0;
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5d10
extern "C" void FUN_1802b5d10(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x15e8), 0);
  *(u32 *)(param_1 + 0xe34) = 0xc01;
  *(u32 *)(param_1 + 0x11a8) = 0;
  return;
}

namespace ext { void FUN_1802b4770(); void FUN_1802b6160(); }
// FUNCTION: MAIN 0x1802b5d50
extern "C" void FUN_1802b5d50(u64 param_1, char param_2)
{
  char cVar1;
  if (param_2 == '\0') {
    cVar1 = (char)(((u64(*)(u64))ext::FUN_1802b4770)(param_1));
    if (cVar1 == '\0') {
      return;
    }
  }
  ((u64(*)(s64, char))ext::FUN_1802b6160)((s64)(param_1), 1);
  return;
}

namespace ext { void FUN_1801bd580(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5e40
extern "C" void FUN_1802b5e40(s64 param_1, char param_2)
{
  char cVar1;
  float fVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  if (((*(int *)(param_1 + 0xe88) == 0x224) && (*(char *)(param_1 + 0x1200) == '\x01')) &&
     (fVar2 = (float)((float(*)())ext::FUN_1801bd580)(), fVar2 < 0.7f)) {
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x05')) {
    *(u32 *)(param_1 + 0xe34) = 0x501;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5eb0
extern "C" void FUN_1802b5eb0(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x04')) {
    *(u32 *)(param_1 + 0xe34) = 0x401;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5f00
extern "C" void FUN_1802b5f00(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\a')) {
    *(u32 *)(param_1 + 0xe34) = 0x701;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b5f50
extern "C" void FUN_1802b5f50(s64 param_1, char param_2)
{
  char cVar1;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x06')) {
    *(u32 *)(param_1 + 0xe34) = 0x601;
    *(u32 *)(param_1 + 0x11a8) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1802b4770(); }

namespace ext { void FUN_1801bd580(); void FUN_1802b4770(); void FUN_1802b6160(); }
// FUNCTION: MAIN 0x1802b6030
extern "C" void FUN_1802b6030(s64 param_1, char param_2)
{
  char cVar1;
  float fVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  if ((*(int *)(param_1 + 0xe88) == 0x223) && (fVar2 = (float)((float(*)())ext::FUN_1801bd580)(), fVar2 < 0.6f)) {
    return;
  }
  if ((*(int *)(param_1 + 0xe88) == 0x224) && (*(char *)(param_1 + 0x1200) == '\x01')) {
    ((u64(*)(s64, char))ext::FUN_1802b6160)((s64)(param_1), 1);
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x901;
  *(u32 *)(param_1 + 0x11a8) = 0;
  return;
}

namespace ext { void FUN_1801bd580(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b60b0
extern "C" void FUN_1802b60b0(s64 param_1, char param_2)
{
  char cVar1;
  float fVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  if ((*(int *)(param_1 + 0xe88) == 0x223) && (fVar2 = (float)((float(*)())ext::FUN_1801bd580)(), fVar2 < 0.7f)) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0xa01;
  *(u32 *)(param_1 + 0x11a8) = 0;
  return;
}

namespace ext { void FUN_1801bd580(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b6100
extern "C" void FUN_1802b6100(s64 param_1, char param_2)
{
  char cVar1;
  float fVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  if (((*(int *)(param_1 + 0xe88) == 0x223) && (*(char *)(param_1 + 0xe34) == '\x01')) &&
     (fVar2 = (float)((float(*)())ext::FUN_1801bd580)(), fVar2 < 0.6f)) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0xb01;
  *(u32 *)(param_1 + 0x11a8) = 0;
  return;
}

namespace ext { void FUN_1801bd580(); void FUN_1802b4770(); }
// FUNCTION: MAIN 0x1802b62a0
extern "C" void FUN_1802b62a0(s64 param_1, char param_2)
{
  char cVar1;
  float fVar2;
  if ((param_2 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_1802b4770)(param_1), cVar1 == '\0')) {
    return;
  }
  if (((*(int *)(param_1 + 0xe88) == 0x224) && (*(char *)(param_1 + 0x1200) == '\x01')) &&
     (fVar2 = (float)((float(*)())ext::FUN_1801bd580)(), fVar2 < 0.5f)) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0xd01;
  *(u32 *)(param_1 + 0x11a8) = 0;
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1802b4770(); }

namespace ext { extern u8 DAT_180671360[]; void FUN_1801b16c0(); void FUN_1802dbac0(); void FUN_1802ddb80(); }
// FUNCTION: MAIN 0x1802b6390
extern "C" void FUN_1802b6390(s64 param_1, u8 *param_2)
{
  s64 lVar1;
  u64 uVar2;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  uVar2 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(param_1 + 0x11c8)), 0x44));
  *(u64 *)(lVar1 + 0x1448) = uVar2;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar1 + 0xe10)), (u64)(param_2));
  ((u64(*)(u64, u8, u8, u8))ext::FUN_1802ddb80)((u64)(param_1), 8, 0, 0);
  *(u8 *)(param_1 + 0x15a3) = 100;
  return;
}

namespace ext { extern u8 DAT_180670de8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_18020cfd0(); void FUN_1802dbac0(); }

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180682860[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_180238600(); void FUN_18065bdb8(); }
namespace d2eh { struct B_1802b6550 { B_1802b6550() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_1802b6550(); }; struct D_1802b6550 : B_1802b6550 { D_1802b6550(); }; }

namespace ext { extern u8 DAT_180682860[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18065be30(); }
namespace d2eh { struct B_1802b6610 { ~B_1802b6610() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1802b6610 : B_1802b6610 { ~D_1802b6610(); }; }

namespace ext { void FUN_1801be100(); void FUN_1802b6610(); }

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1803fc240(); }
// FUNCTION: MAIN 0x1802b6770
extern "C" u64 FUN_1802b6770(s64 param_1, int param_2)
{
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18), (s64 *)(param_1), 0);
  if ((*(u16 *)(param_1 + 0xe72) & 0x800) != 0) {
    *(short *)(param_1 + 0x1412) = *(short *)(param_1 + 0x1412) - (short)param_2;
    return (u64)(1);
  }
  *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) - param_2;
  *(short *)(param_1 + 0x1410) = *(short *)(param_1 + 0x1410) - (short)param_2;
  return (u64)(1);
}

namespace ext { void FUN_180238c40(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180b205c0[]; void FUN_180199e50(); void FUN_1802391d0(); }

namespace ext { void FUN_180239310(); }
// FUNCTION: MAIN 0x1802b6ed0
extern "C" void FUN_1802b6ed0(s64 param_1)
{
  if ((*(u8 *)(param_1 + 0x1418) & 1) != 0) {
    *(u32 *)(param_1 + 0xe34) = 0x102;
    ((u64(*)(s64))ext::FUN_180239310)(param_1);
    return;
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1802b8060(); void FUN_1802b8190(); void FUN_1802b82b0(); void FUN_1802b8d10(); void FUN_1802b9040(); void FUN_1802b9190(); void FUN_1802b92d0(); }
// FUNCTION: MAIN 0x1802b79a0
extern "C" void FUN_1802b79a0(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  lVar2 = (s64)(param_1 + 0x12c0);
  lVar1 = (s64)(3);
  do {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(lVar2), 0);
    lVar2 = (s64)(lVar2 + 0x68);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_1802b8060)((s64)(param_1));
    return;
  case 1:
    ((u64(*)(s64))ext::FUN_1802b8190)((s64)(param_1));
    return;
  case 3:
    ((u64(*)(u64))ext::FUN_1802b82b0)((u64)(param_1));
    return;
  case 4:
    ((u64(*)(s64))ext::FUN_1802b8d10)((s64)(param_1));
    return;
  case 5:
    ((u64(*)(s64))ext::FUN_1802b9040)((s64)(param_1));
    return;
  case 6:
    ((u64(*)(s64))ext::FUN_1802b9190)((s64)(param_1));
    return;
  case 7:
    ((u64(*)(s64))ext::FUN_1802b92d0)((s64)(param_1));
  }
  return;
}

namespace ext { extern u8 DAT_180b661e0[]; void FUN_180238df0(); void FUN_180239420(); void FUN_1802bd4c0(); void FUN_1802bd6f0(); void FUN_1802da3d0(); void FUN_180480f60(); }

namespace ext { extern u8 DAT_180b661e0[]; void FUN_180238df0(); void FUN_180239420(); void FUN_1802bd4c0(); void FUN_1802bd6f0(); void FUN_1802da3d0(); void FUN_180480f60(); }

namespace ext { extern u8 DAT_180b661e0[]; void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802bd4c0(); void FUN_1802bd6f0(); void FUN_1802da3d0(); void FUN_180480f60(); }

namespace ext { extern u8 DAT_180b661e0[]; void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802bd4c0(); void FUN_1802bd6f0(); void FUN_1802da3d0(); void FUN_180480f60(); }

namespace ext { void FUN_180239d50(); }
// FUNCTION: MAIN 0x1802bc6f0
extern "C" void FUN_1802bc6f0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180239d50)((s64)(param_1));
  if (*(s64 **)(param_1 + 0x1420) != (s64 *)0x0) {
    (**(code **)(**(s64 **)(param_1 + 0x1420) + 0xe0))(*(s64 **)(param_1 + 0x1420));
  }
  if (*(s64 **)(param_1 + 0x1428) != (s64 *)0x0) {
    (**(code **)(**(s64 **)(param_1 + 0x1428) + 0xe0))(*(s64 **)(param_1 + 0x1428));
  }
  if (*(s64 **)(param_1 + 0x1430) != (s64 *)0x0) {
    (**(code **)(**(s64 **)(param_1 + 0x1430) + 0xe0))(*(s64 **)(param_1 + 0x1430));
    return;
  }
  return;
}

namespace ext { void FUN_1802bd6f0(); }
// FUNCTION: MAIN 0x1802bc800
extern "C" void FUN_1802bc800(s64 param_1)
{
  int iVar1;
  if (*(s64 **)(param_1 + 0x1420) != (s64 *)0x0) {
    iVar1 = (int)((**(code **)(**(s64 **)(param_1 + 0x1420) + 0x60))(*(s64 **)(param_1 + 0x1420)));
    if (iVar1 == 0x262) {
      ((u64(*)(s64))ext::FUN_1802bd6f0)((s64)(*(u64 *)(param_1 + 0x1420)));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802bd060
extern "C" void FUN_1802bd060(u64 param_1, u8 *param_2)
{
  s64 lVar1;
  if (param_2 != (u8 *)0x0) {
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 7));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)(*(u8 **)(lVar1 + 0xa8)));
  }
  return;
}

namespace ext { void FUN_18023a7a0(); }
// FUNCTION: MAIN 0x1802bd450
extern "C" void FUN_1802bd450(s64 param_1, u8 param_2)
{
  s64 *plVar1;
  ((u64(*)(s64, u8))ext::FUN_18023a7a0)(param_1, param_2);
  plVar1 = (s64 *)(*(s64 **)(param_1 + 0x1420));
  if (plVar1 != (s64 *)0x0) {
    (**(code **)(*plVar1 + 0x140))(plVar1,param_2);
  }
  plVar1 = (s64 *)(*(s64 **)(param_1 + 0x1428));
  if (plVar1 != (s64 *)0x0) {
    (**(code **)(*plVar1 + 0x140))(plVar1,param_2);
  }
  plVar1 = (s64 *)(*(s64 **)(param_1 + 0x1430));
  if (plVar1 != (s64 *)0x0) {
    (**(code **)(*plVar1 + 0x140))(plVar1,param_2);
  }
  return;
}

namespace ext { void FUN_1802be300(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180682a88[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_180238600(); void FUN_18065bdb8(); }
namespace d2eh { struct B_1802bd5a0 { B_1802bd5a0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_1802bd5a0(); }; struct D_1802bd5a0 : B_1802bd5a0 { D_1802bd5a0(); }; }

namespace ext { extern u8 DAT_180682a88[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18065be30(); }
namespace d2eh { struct B_1802bd610 { ~B_1802bd610() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1802bd610 : B_1802bd610 { ~D_1802bd610(); }; }

// FUNCTION: MAIN 0x1802bd6f0
extern "C" void FUN_1802bd6f0(s64 param_1)
{
  *(u64 *)(param_1 + 0x14f8) = 0;
  *(u64 *)(param_1 + 0x1500) = 0;
  *(u64 *)(param_1 + 0x1508) = 0;
  *(u64 *)(param_1 + 0x1510) = 0;
  return;
}

// FUNCTION: MAIN 0x1802bdad0
extern "C" void FUN_1802bdad0()
{
  return;
}

// FUNCTION: MAIN 0x1802bdcc0
extern "C" void FUN_1802bdcc0()
{
  return;
}

// FUNCTION: MAIN 0x1802bdcd0
extern "C" void FUN_1802bdcd0()
{
  return;
}

namespace ext { void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180682c20[]; void FUN_1801ba330(); void FUN_180238600(); }

namespace ext { extern u8 DAT_180682c20[]; void FUN_1801ba340(); void FUN_180238680(); }
// FUNCTION: MAIN 0x1802be390
extern "C" void FUN_1802be390(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180682c20);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x234));
  ((u64(*)(u64 *))ext::FUN_180238680)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180682c20[]; void FUN_1801ba340(); void FUN_1801be100(); void FUN_180238680(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

// FUNCTION: MAIN 0x1802be8e0
extern "C" void FUN_1802be8e0()
{
  return;
}

// FUNCTION: MAIN 0x1802beb60
extern "C" void FUN_1802beb60()
{
  return;
}

namespace ext { extern u8 DAT_180682df8[]; void FUN_180238600(); }
// FUNCTION: MAIN 0x1802bee50
extern "C" u64 * FUN_1802bee50(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_180238600)(param_1);
  *param_1 = ((u64)ext::DAT_180682df8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180682df8[]; void FUN_1801be100(); void FUN_180238680(); }

namespace ext { void FUN_1802391d0(); }
// FUNCTION: MAIN 0x1802beed0
extern "C" bool FUN_1802beed0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802391d0)(param_1));
  return (bool)(cVar1 != '\0');
}

// FUNCTION: MAIN 0x1802beef0
extern "C" void FUN_1802beef0()
{
  return;
}

namespace ext { void FUN_180239590(); void FUN_180239e70(); }

// FUNCTION: MAIN 0x1802bf080
extern "C" void FUN_1802bf080()
{
  return;
}

namespace ext { void FUN_1802397c0(); }
// FUNCTION: MAIN 0x1802bf090
extern "C" void FUN_1802bf090(s64 param_1)
{
  *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x10;
  ((u64(*)(s64))ext::FUN_1802397c0)(param_1);
  return;
}

namespace ext { extern u8 DAT_1806830f8[]; void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_1802bf8e0 { B_1802bf8e0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802bf8e0(); }; struct D_1802bf8e0 : B_1802bf8e0 { D_1802bf8e0(); }; }

namespace ext { extern u8 DAT_180682fa8[]; void FUN_180166ed0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); }
// FUNCTION: MAIN 0x1802bf970
extern "C" void FUN_1802bf970(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180682fa8);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x2c2));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x2ae));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x29a));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x286));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x272));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x25e));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x24a));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x247)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x244)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x235));
  ((u64(*)(u64 *))ext::FUN_180238680)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806830f8[]; void FUN_1801ba340(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802bfa10
extern "C" void FUN_1802bfa10(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806830f8);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x24e));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x23a));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x226));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x212));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { void FUN_1801be100(); void FUN_1802bf970(); }

namespace ext { void FUN_1801be100(); void FUN_1802bfa10(); }

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; void FUN_180170830(); void FUN_1801989f0(); void FUN_18023b0f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x1802c0810
extern "C" bool FUN_1802c0810(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  if (*(int *)(param_1 + 0xe88) != 0xe11) {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0xbd, (u64)((s64)puVar1 +
                  *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)));
  }
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  return (bool)(cVar2 != '\0');
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a9040[]; void FUN_18019c730(); void FUN_1802c95b0(); void FUN_1803fc240(); }

namespace ext { void FUN_1802c3190(); void FUN_1802c3250(); void FUN_1802c3300(); void FUN_1802c33b0(); void FUN_1802ca3d0(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802c2e10
extern "C" void FUN_1802c2e10(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  switch ((u8)cVar1) {
  case '\0':
    ((u64(*)(s64))ext::FUN_1802c3300)((s64)(param_1));
    break;
  case '\x01':
    ((u64(*)(s64))ext::FUN_1802c3250)((s64)(param_1));
    break;
  case '\x02':
    ((u64(*)(s64 *))ext::FUN_1802c33b0)((s64 *)((s64 *)param_1));
    break;
  case '\b':
    ((u64(*)(s64))ext::FUN_1802c3190)((s64)(param_1));
    break;
  default:
    ((u64(*)(s64, char))ext::FUN_1802ca3d0)((s64)(param_1), '\x01');
    break;
  }
  if (*(char *)(param_1 + 0x1719) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b661e0[]; void FUN_180166f40(); void FUN_1802389f0(); void FUN_1802c35a0(); void FUN_1802c37c0(); void FUN_1802c3be0(); void FUN_1802da3d0(); void FUN_18047f800(); }
// FUNCTION: MAIN 0x1802c2e80
extern "C" void FUN_1802c2e80(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  switch ((u8)cVar1) {
  case '\0':
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11a8), 0);
    if (*(char *)(param_1 + 0xe36) == '\0') {
      ((u64(*)(s64))ext::FUN_18047f800)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
      ((u64(*)(s64))ext::FUN_1802389f0)((s64)(param_1));
      *(u8 *)(param_1 + 0xe36) = 1;
    }
    break;
  case '\x01':
    ((u64(*)(s64 *))ext::FUN_1802c37c0)((s64 *)((s64 *)param_1));
    break;
  case '\x02':
    ((u64(*)(s64 *))ext::FUN_1802c35a0)((s64 *)((s64 *)param_1));
    break;
  case '\x03':
    break;
  case '\x04':
    ((u64(*)(s64 *))ext::FUN_1802c3be0)((s64 *)((s64 *)param_1));
    break;
  default:
    *(u32 *)(param_1 + 0xe34) = 0x103;
    *(u16 *)(param_1 + 0x122a) = *(u16 *)(param_1 + 0x122a) & 0xfff7;
    break;
  }
  if (*(char *)(param_1 + 0x1719) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_18020e8e0(); void FUN_1802c05e0(); }
// FUNCTION: MAIN 0x1802c3160
extern "C" void FUN_1802c3160(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_18020e8e0)(param_1);
  if (*(int *)(param_1 + 0xe88) == 0x211) {
    ((u64(*)(u64))ext::FUN_1802c05e0)((u64)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_180198670(); void FUN_180239420(); void FUN_1804ba080(); }

namespace ext { void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180b661e0[]; void FUN_180166f40(); void FUN_1802389f0(); void FUN_18047f800(); }
// FUNCTION: MAIN 0x1802c3b90
extern "C" void FUN_1802c3b90(s64 param_1)
{
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11a8), 0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64))ext::FUN_18047f800)((s64)(((u8 *)ext::DAT_180b661e0)));
    ((u64(*)(s64))ext::FUN_1802389f0)((s64)(param_1));
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_180239810(); void FUN_180239930(); }

namespace ext { void FUN_1802ca3d0(); }
// FUNCTION: MAIN 0x1802c7e50
extern "C" void FUN_1802c7e50(u64 param_1)
{
  ((u64(*)(s64, char))ext::FUN_1802ca3d0)((s64)(param_1), 1);
  ((u64(*)(s64, char))ext::FUN_1802ca3d0)((s64)(param_1), 1);
  return;
}

namespace ext { void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1804ba080(); }

namespace ext { void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_18079ffb0[]; void FUN_18020e210(); void FUN_180239420(); void FUN_1802ca3d0(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_180239770(); void FUN_18035a780(); }

namespace ext { void FUN_180238f20(); }
// FUNCTION: MAIN 0x1802c9210
extern "C" u64 FUN_1802c9210(s64 param_1)
{
  u64 uVar1;
  u64 xo_RAX;
  int iVar2;
  uVar1 = (u64)(*(u64 *)(param_1 + 0x11a0));
  iVar2 = ((uVar1 & 1) == 0) ? ((int)(0x12)) : ((int)(0));
  iVar2 = ((uVar1 & 2) != 0) ? ((int)(1)) : iVar2;
  iVar2 = ((uVar1 & 4) != 0) ? ((int)(2)) : iVar2;
  iVar2 = ((uVar1 >> 0xc & 1) != 0) ? ((int)(9)) : iVar2;
  iVar2 = ((uVar1 >> 0xd & 1) != 0) ? ((int)(10)) : iVar2;
  iVar2 = ((uVar1 >> 10 & 1) != 0) ? ((int)(0xb)) : iVar2;
  iVar2 = ((uVar1 >> 0xb & 1) != 0) ? ((int)(0xc)) : iVar2;
  iVar2 = ((uVar1 >> 0xf & 1) != 0) ? ((int)(0xd)) : iVar2;
  iVar2 = ((uVar1 >> 0x10 & 1) != 0) ? ((int)(0xe)) : iVar2;
  iVar2 = ((uVar1 >> 8 & 1) != 0) ? ((int)(5)) : iVar2;
  iVar2 = ((uVar1 >> 9 & 1) != 0) ? ((int)(6)) : iVar2;
  iVar2 = ((uVar1 & 0x70) != 0) ? ((int)(7)) : iVar2;
  if ((char)uVar1 < '\0') {
    iVar2 = (int)(8);
  }
  else if (iVar2 == 0x12) {
    return (u64)(0);
  }
  xo_RAX = (u64)(((u64(*)(s64, int))ext::FUN_180238f20)((s64)(param_1), (int)(iVar2)));
  return (u64)(xo_RAX);
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802c9430
extern "C" void FUN_1802c9430(u64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_18020d3f0(); void FUN_18020d420(); void FUN_18020d600(); void FUN_18020d670(); void FUN_18023a7a0(); }
// FUNCTION: MAIN 0x1802c9510
extern "C" void FUN_1802c9510(s64 param_1, char param_2)
{
  s64 lVar1;
  s64 xo_RAX;
  if (*(int *)(param_1 + 0xe88) != 0x211) {
    ((u64(*)(s64, char))ext::FUN_18023a7a0)((s64)(param_1), (char)(param_2));
    if (*(s64 *)(param_1 + 0x1728) != 0) {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(*(s64 *)(param_1 + 0x1728)), 0));
      for (lVar1 = xo_RAX; lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0x5f8)) {
        if (param_2 == '\x01') {
          ((u64(*)(s64))ext::FUN_18020d600)((s64)(*(s64 *)(param_1 + 0x1728)));
        }
        else {
          ((u64(*)(s64))ext::FUN_18020d3f0)((s64)(*(s64 *)(param_1 + 0x1728)));
        }
      }
      if (param_2 == '\0') {
        ((u64(*)(s64))ext::FUN_18020d420)((s64)(param_1));
      }
      ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(*(u64 *)(param_1 + 0x1728)), 0);
      if (param_2 != '\0') {
        ((u64(*)(s64))ext::FUN_18020d670)((s64)(param_1));
      }
    }
  }
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802c9820
extern "C" void FUN_1802c9820(s64 param_1)
{
  s64 lVar1;
  if (*(int *)(param_1 + 0xe88) != 0x211) {
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  }
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802c9870
extern "C" void FUN_1802c9870(s64 param_1)
{
  s64 lVar1;
  if (*(int *)(param_1 + 0xe88) == 0x211) {
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
    return;
  }
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802ca5e0
extern "C" void FUN_1802ca5e0(u64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  return;
}

namespace ext { extern u8 DAT_180683250[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180238600(); }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180683250[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_180238680(); void FUN_18045b050(); }
namespace d2eh { struct B_1802ca7b0 { ~B_1802ca7b0() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1802ca7b0 : B_1802ca7b0 { ~D_1802ca7b0(); }; }

namespace ext { void FUN_1801be100(); void FUN_1802ca7b0(); }

namespace ext { void FUN_180238c40(); }

namespace ext { void FUN_1802391d0(); void FUN_18045ae60(); }

// FUNCTION: MAIN 0x1802cb510
extern "C" u32 FUN_1802cb510(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  uVar2 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x1278) + 0x1240) >> 1 & 1);
  uVar1 = !((*(u8 *)(*(s64 *)(param_1 + 0x1280) + 0x1240) & 2) == 0) ? ((u32)(uVar2 + 1)) : ((u32)(uVar2));
  uVar2 = !((*(u8 *)(*(s64 *)(param_1 + 0x1288) + 0x1240) & 2) == 0) ? ((u32)(uVar1 + 1)) : ((u32)(uVar1));
  uVar1 = !((*(u8 *)(*(s64 *)(param_1 + 0x1290) + 0x1240) & 2) == 0) ? ((u32)(uVar2 + 1)) : ((u32)(uVar2));
  uVar2 = !((*(u8 *)(*(s64 *)(param_1 + 0x1298) + 0x1240) & 2) == 0) ? ((u32)(uVar1 + 1)) : ((u32)(uVar1));
  uVar1 = !((*(u8 *)(*(s64 *)(param_1 + 0x12a0) + 0x1240) & 2) == 0) ? ((u32)(uVar2 + 1)) : ((u32)(uVar2));
  uVar2 = !((*(u8 *)(*(s64 *)(param_1 + 0x12a8) + 0x1240) & 2) == 0) ? ((u32)(uVar1 + 1)) : ((u32)(uVar1));
  uVar1 = !((*(u8 *)(*(s64 *)(param_1 + 0x12b0) + 0x1240) & 2) == 0) ? ((u32)(uVar2 + 1)) : ((u32)(uVar2));
  return (u32)(uVar1);
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; void FUN_180166f40(); void FUN_18019c730(); void FUN_180239420(); void FUN_1802397c0(); void FUN_18044a160(); }

// FUNCTION: MAIN 0x1802ccc80
extern "C" void FUN_1802ccc80(s64 param_1)
{
  *(u32 *)(param_1 + 0x124c) = 0x44160000;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806833f8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180238600(); }
namespace d2eh { struct B_1802cce70 { B_1802cce70() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_1802cce70(); }; struct D_1802cce70 : B_1802cce70 { D_1802cce70(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806833f8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18045b050(); }

namespace ext { void FUN_1801be100(); void FUN_1802ccee0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_180238c40(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); void FUN_18045ae60(); }

namespace ext { extern u8 DAT_180b6b2c0[]; void FUN_180239310(); }
// FUNCTION: MAIN 0x1802ce890
extern "C" void FUN_1802ce890(s64 *param_1, u64 param_2)
{
  if ((D2Bit((*(u32*)ext::DAT_180b6b2c0), 0x17)) && ((*(u8 *)(param_1 + 0x248) & 2) != 0)) {
    if (((*(char *)((s64)param_1 + 0xe34) == '\x02') &&
        (*(char *)((s64)param_1 + 0xe35) == '\x02')) &&
       (*(char *)((s64)param_1 + 0xe36) == '\x05')) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x302;
    }
    ((u64(*)(s64 *, u64))ext::FUN_180239310)((s64 *)(param_1), (u64)(param_2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023b760(); void FUN_1802cf880(); void FUN_1802cf930(); void FUN_1802cf9e0(); void FUN_1802d0000(); void FUN_1802d0110(); void FUN_1802d02e0(); void FUN_1802d0400(); void FUN_1802d0500(); void FUN_1802d05e0(); void FUN_1802d06c0(); void FUN_1802d07d0(); void FUN_1802d0c50(); void FUN_1802d0f90(); }
// FUNCTION: MAIN 0x1802cf2b0
extern "C" void FUN_1802cf2b0(s64 param_1)
{
  ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)(((u8 *)ext::DAT_1809c1f50)), (s64)(param_1));
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_1802cf880)((s64)(param_1));
    return;
  case 1:
    ((u64(*)(s64))ext::FUN_1802cf930)((s64)(param_1));
    return;
  case 2:
    ((u64(*)(s64))ext::FUN_1802cf9e0)((s64)(param_1));
    return;
  case 3:
    ((u64(*)(s64))ext::FUN_1802d0000)((s64)(param_1));
    return;
  case 4:
    ((u64(*)(u64))ext::FUN_1802d0110)((u64)(param_1));
    return;
  case 5:
    ((u64(*)(s64))ext::FUN_1802d02e0)((s64)(param_1));
    return;
  case 6:
    ((u64(*)(s64))ext::FUN_1802d0400)((s64)(param_1));
    return;
  case 7:
    ((u64(*)(s64))ext::FUN_1802d0500)((s64)(param_1));
    return;
  case 8:
    ((u64(*)(s64))ext::FUN_1802d05e0)((s64)(param_1));
    return;
  case 9:
    ((u64(*)(s64))ext::FUN_1802d06c0)((s64)(param_1));
    return;
  case 10:
    ((u64(*)(s64))ext::FUN_1802d07d0)((s64)(param_1));
    return;
  case 0xb:
    ((u64(*)(s64))ext::FUN_1802d0c50)((s64)(param_1));
    return;
  case 0xc:
    ((u64(*)(u64))ext::FUN_1802d0f90)((u64)(param_1));
    return;
  default:
    return;
  }
}

namespace ext { extern u8 DAT_180b6b2c0[]; void FUN_180166f40(); void FUN_180238f40(); void FUN_1802d1050(); void FUN_1802d12f0(); void FUN_1802d14f0(); void FUN_1802d1690(); void FUN_1802d1760(); void FUN_1802d1880(); void FUN_1802d1980(); void FUN_1802d1d80(); void FUN_1802d1f80(); void FUN_1802d2140(); void FUN_1802d2a40(); void FUN_1802d2d80(); void FUN_1802d30d0(); void FUN_1802d3420(); void FUN_1802d3c00(); void FUN_1802d3e60(); }
// FUNCTION: MAIN 0x1802cf6e0
extern "C" void FUN_1802cf6e0(s64 param_1)
{
  u32 uVar1;
  float fVar2;
  fVar2 = (float)(((float(*)(s64, float))ext::FUN_180238f40)((s64)(param_1), (float)(6.2831855f)));
  if ((fVar2 <= -1.3962634f) || (1.3962634f <= fVar2)) {
    uVar1 = (u32)(0);
  }
  else {
    uVar1 = (u32)(1);
  }
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11b8), (int)(uVar1));
  if (*(char *)(param_1 + 0xe35) == '\0') {
    ((u64(*)(s64))ext::FUN_1802d12f0)((s64)(param_1));
  }
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_1802d1050)((s64)(param_1));
    break;
  case 1:
    ((u64(*)(s64))ext::FUN_1802d14f0)((s64)(param_1));
    break;
  case 2:
    ((u64(*)(s64))ext::FUN_1802d1690)((s64)(param_1));
    break;
  case 3:
    ((u64(*)(s64))ext::FUN_1802d1760)((s64)(param_1));
    break;
  case 4:
    ((u64(*)(s64))ext::FUN_1802d1880)((s64)(param_1));
    break;
  case 5:
    ((u64(*)(s64))ext::FUN_1802d1980)((s64)(param_1));
    break;
  case 6:
    ((u64(*)(s64))ext::FUN_1802d1d80)((s64)(param_1));
    break;
  case 7:
    ((u64(*)(s64))ext::FUN_1802d1f80)((s64)(param_1));
    break;
  case 8:
    ((u64(*)(s64))ext::FUN_1802d2140)((s64)(param_1));
    break;
  case 9:
    ((u64(*)(s64))ext::FUN_1802d2a40)((s64)(param_1));
    break;
  case 10:
    ((u64(*)(s64))ext::FUN_1802d2d80)((s64)(param_1));
    break;
  case 0xb:
    ((u64(*)(s64))ext::FUN_1802d30d0)((s64)(param_1));
    break;
  case 0xc:
    ((u64(*)(s64))ext::FUN_1802d3420)((s64)(param_1));
    break;
  case 0xd:
    ((u64(*)(s64))ext::FUN_1802d3c00)((s64)(param_1));
    break;
  case 0xe:
    ((u64(*)(s64))ext::FUN_1802d3e60)((s64)(param_1));
  }
  if ((D2Bit((*(u32*)ext::DAT_180b6b2c0), 0xb)) && (!D2Bit((*(u32*)ext::DAT_180b6b2c0), 10))) {
    *(u32 *)(param_1 + 0xe34) = 0x1020202;
  }
  if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\r')) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    return;
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  return;
}

namespace ext { void FUN_180199500(); void FUN_180239420(); void FUN_1804ba080(); }

namespace ext { void FUN_180199500(); void FUN_180239420(); void FUN_1804ba080(); }

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180239100(); void FUN_180239420(); void FUN_1804ba080(); }

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180239100(); void FUN_180239420(); void FUN_1804ba080(); }

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180239100(); void FUN_180239420(); void FUN_1804ba080(); }

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180239100(); void FUN_180239420(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180b6b2c0[]; void FUN_1801989f0(); void FUN_180239ea0(); void FUN_1804a6070(); }

namespace ext { void FUN_1801989f0(); void FUN_180239420(); void FUN_1802cd000(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180671360[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802d4690
extern "C" void FUN_1802d4690(u64 param_1, u8 *param_2)
{
  s64 lVar1;
  if (param_2 != (u8 *)0x0) {
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 9));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)(*(u8 **)(lVar1 + 0xa8)));
  }
  return;
}

// FUNCTION: MAIN 0x1802d46c0
extern "C" void FUN_1802d46c0()
{
  return;
}

namespace ext { extern u8 DAT_1806835b0[]; void FUN_180238600(); }
// FUNCTION: MAIN 0x1802d4810
extern "C" u64 * FUN_1802d4810(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_180238600)(param_1);
  *param_1 = ((u64)ext::DAT_1806835b0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806835b0[]; void FUN_1801be100(); void FUN_180238680(); }

namespace ext { void FUN_1802391d0(); }
// FUNCTION: MAIN 0x1802d4890
extern "C" bool FUN_1802d4890(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802391d0)(param_1));
  return (bool)(cVar1 != '\0');
}

// FUNCTION: MAIN 0x1802d48b0
extern "C" void FUN_1802d48b0()
{
  return;
}

namespace ext { void FUN_180239590(); }
// FUNCTION: MAIN 0x1802d48c0
extern "C" void FUN_1802d48c0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180239590)(param_1);
  *(u16 *)(param_1 + 0xd72) = 2000;
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b240[]; void FUN_180166f40(); void FUN_180170830(); void FUN_18019c730(); void FUN_180239420(); void FUN_1802397c0(); void FUN_18023b760(); void FUN_18044a160(); void FUN_18047f800(); void FUN_1804817a0(); void FUN_1804ba080(); }

// FUNCTION: MAIN 0x1802d6200
extern "C" void FUN_1802d6200(s64 *param_1, u64 param_2)
{
  *(u32 *)((s64)param_1 + 0xe34) = 2;
  (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
  (**(code **)(*param_1 + 0xf8))(param_1);
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023b760(); void FUN_180258c30(); }

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180683798[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_180238600(); void FUN_18065bdb8(); }
namespace d2eh { struct B_1802d7760 { B_1802d7760() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_1802d7760(); }; struct D_1802d7760 : B_1802d7760 { D_1802d7760(); }; }

namespace ext { extern u8 DAT_180683798[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); void FUN_18065be30(); }
namespace d2eh { struct B_1802d7840 { ~B_1802d7840() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1802d7840 : B_1802d7840 { ~D_1802d7840(); }; }

namespace ext { void FUN_1801be100(); void FUN_1802d7840(); }

namespace ext { void FUN_1802391d0(); }
// FUNCTION: MAIN 0x1802d8b90
extern "C" bool FUN_1802d8b90(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802391d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { void FUN_1802d9460(); void FUN_1802d9940(); void FUN_1802d9c00(); }
// FUNCTION: MAIN 0x1802d9360
extern "C" void FUN_1802d9360(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  switch ((u8)cVar1) {
  case '\0':
    ((u64(*)(s64))ext::FUN_1802d9460)((s64)(param_1));
    return;
    break;
  case '\x01':
    break;
  case '\x02':
    ((u64(*)(s64))ext::FUN_1802d9c00)((s64)(param_1));
    return;
    break;
  default:
  return;
    break;
  }
  ((u64(*)(s64))ext::FUN_1802d9940)((s64)(param_1));
  return;
}

// FUNCTION: MAIN 0x1802d9ec0
extern "C" bool FUN_1802d9ec0(u8 *param_1)
{
  return (bool)((*param_1 & 7) != 0);
}

namespace ext { void FUN_18020cf90(); void FUN_18020d3f0(); void FUN_18020d420(); void FUN_18020d600(); void FUN_18020d670(); }

namespace ext { extern u8 DAT_1807a0020[]; extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1802db8c0
extern "C" void FUN_1802db8c0(short param_1, u64 param_2, u64 param_3)
{
  ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 5, (u16)((u16)(u8)(((u8 *)ext::DAT_1807a0020))[param_2 & 0xffffffff] + param_1), (u64)(param_3), 0, 0, 0);
  return;
}

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809c47e8[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6c398[]; void FUN_1801af5a0(); void FUN_1801afc20(); void FUN_1801b15f0(); void FUN_18043abd0(); void FUN_18044fa40(); }

namespace ext { extern u8 DAT_1807a90b8[]; extern u8 DAT_180b6b2d0[]; void FUN_180413b60(); void FUN_18043aaa0(); }

namespace ext { extern u8 DAT_180b6b2d0[]; void FUN_1803cdcf0(); void FUN_1803ce270(); }
// FUNCTION: MAIN 0x1802ddb80
extern "C" void FUN_1802ddb80(u64 param_1, u8 param_2, u8 param_3, u8 param_4)
{
  s64 lVar1;
  lVar1 = (s64)((*(u64*)ext::DAT_180b6b2d0));
  *(u16 *)((*(u64*)ext::DAT_180b6b2d0) + 0xe72) = *(u16 *)((*(u64*)ext::DAT_180b6b2d0) + 0xe72) & 0xef77;
  *(u64 *)(lVar1 + 0x1440) = param_1;
  *(u8 *)(lVar1 + 0xe34) = 6;
  *(u8 *)(lVar1 + 0xe35) = param_2;
  *(u8 *)(lVar1 + 0xe36) = param_3;
  *(u8 *)(lVar1 + 0xe37) = param_4;
  *(u8 *)(lVar1 + 0xe76) = 10;
  ((u64(*)(s64))ext::FUN_1803cdcf0)((s64)(lVar1));
  lVar1 = (s64)(((u64(*)(s64))ext::FUN_1803ce270)((s64)(lVar1)));
  *(u8 *)(lVar1 + 0x1c61) = 0;
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e710(); }
// FUNCTION: MAIN 0x1802ddcf0
extern "C" void FUN_1802ddcf0(u64 param_1, short param_2, s64 param_3)
{
  if (param_3 != 0) {
    ((u64(*)(s64, int, int, u64, u32, u32))ext::FUN_18044e710)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u16 *)(param_3 + 0xe70)), (int)((int)param_2), (u64)(param_1), 0, 0);
    return;
  }
  ((u64(*)(s64, int, int, u64, u32, u32))ext::FUN_18044e710)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, (int)((int)param_2), (u64)(param_1), 0, 0);
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_1802de940(); }

namespace ext { extern u8 DAT_180792020[]; extern u8 DAT_180b6c390[]; void FUN_180140bf0(); void FUN_180140ec0(); }
// FUNCTION: MAIN 0x1802de500
extern "C" void FUN_1802de500()
{
  ((u64(*)(s64, int))ext::FUN_180140bf0)((s64)(((u8 *)ext::DAT_180792020)), 0xc);
  ((u64(*)(s64, u32, u32 *, u32, u32))ext::FUN_180140ec0)((s64)(((u8 *)ext::DAT_180792020)), 0xc, (u32 *)((*(u64*)ext::DAT_180b6c390)), 0, 0);
  return;
}

namespace ext { extern u8 DAT_180792020[]; extern u8 DAT_180b6c398[]; void FUN_180140bf0(); void FUN_180140ec0(); }
// FUNCTION: MAIN 0x1802de540
extern "C" void FUN_1802de540()
{
  ((u64(*)(s64, int))ext::FUN_180140bf0)((s64)(((u8 *)ext::DAT_180792020)), 10);
  ((u64(*)(s64, u32, u32 *, u32, u32))ext::FUN_180140ec0)((s64)(((u8 *)ext::DAT_180792020)), 10, (u32 *)((*(u64*)ext::DAT_180b6c398)), 0, 0);
  return;
}

namespace ext { extern u8 DAT_180792020[]; extern u8 DAT_180b6c3a0[]; void FUN_180140bf0(); void FUN_180140ec0(); }
// FUNCTION: MAIN 0x1802de580
extern "C" void FUN_1802de580()
{
  ((u64(*)(s64, int))ext::FUN_180140bf0)((s64)(((u8 *)ext::DAT_180792020)), 0xb);
  ((u64(*)(s64, u32, u32 *, u32, u32))ext::FUN_180140ec0)((s64)(((u8 *)ext::DAT_180792020)), 0xb, (u32 *)((*(u64*)ext::DAT_180b6c3a0)), 0, 0);
  return;
}

namespace ext { extern u8 DAT_180b6b2d0[]; void FUN_18035a780(); }
// FUNCTION: MAIN 0x1802de5c0
extern "C" void FUN_1802de5c0()
{
  u32 *puVar1;
  s64 lVar2;
  lVar2 = (s64)((*(u64*)ext::DAT_180b6b2d0));
  if ((*(u64*)ext::DAT_180b6b2d0) != 0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(u64 *)((*(u64*)ext::DAT_180b6b2d0) + 0x1460)));
    puVar1 = (u32 *)((u32 *)(*(s64 *)(lVar2 + 0x1460) + 0xd40));
    *puVar1 = *puVar1 | 0x20000000;
  }
  return;
}

namespace ext { void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802df0a0
extern "C" void FUN_1802df0a0(s64 *param_1)
{
  u32 uVar1;
  uVar1 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
  if ((uVar1 & 0xf00) == 0x200) {
    ((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)((int)*(char *)((s64)param_1 + 0x1134)));
    return;
  }
  ((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0);
  return;
}

namespace ext { extern u8 DAT_180b321c0[]; void FUN_180437770(); }

namespace ext { extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2d0[]; void FUN_180437770(); }

namespace ext { extern u8 DAT_180b321c0[]; void FUN_180437770(); void FUN_1804378a0(); }

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809c47f0[]; void FUN_1801af560(); }
// FUNCTION: MAIN 0x1802df1f0
extern "C" bool FUN_1802df1f0()
{
  int iVar1;
  iVar1 = (int)(((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)((*(u32*)ext::DAT_1809c47f0))));
  return (bool)(iVar1 == 0);
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180b6b2d0[]; }

namespace ext { extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2d0[]; void FUN_180437770(); }

namespace ext { extern u8 DAT_180b321c0[]; void FUN_180437770(); void FUN_1804378a0(); }

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809c47f0[]; extern u8 DAT_180b6c390[]; void FUN_1801afc20(); void FUN_1801b15f0(); }

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809c47e8[]; extern u8 DAT_180b6c398[]; void FUN_1801afc20(); void FUN_1801b15f0(); }

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809c47e8[]; extern u8 DAT_180b6c398[]; void FUN_1801afc20(); void FUN_1801b15f0(); void FUN_18043abd0(); }

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809c47ec[]; extern u8 DAT_180b6c3a0[]; void FUN_1801afc20(); void FUN_1801b15f0(); }

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809c47ec[]; extern u8 DAT_180b6c3a0[]; void FUN_1801afc20(); void FUN_1801b15f0(); void FUN_18043abf0(); }

namespace ext { extern u8 DAT_1809c6c18[]; }

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180683968[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802e0110 { B_1802e0110() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802e0110(); }; struct D_1802e0110 : B_1802e0110 { D_1802e0110(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180683968[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1802e01d0 { ~B_1802e01d0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802e01d0 : B_1802e01d0 { ~D_1802e01d0(); }; }

namespace ext { void FUN_1801be100(); void FUN_1802e01d0(); }

// FUNCTION: MAIN 0x1802e0280
extern "C" void FUN_1802e0280(s64 param_1)
{
  *(u32 *)(param_1 + 0xe38) = *(u32 *)(param_1 + 0xe38) & 0xfffffff1;
  *(u32 *)(param_1 + 0xe38) = *(u32 *)(param_1 + 0xe38) | 1;
  *(u8 *)(param_1 + 0xe36) = 6;
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802e0400
extern "C" void FUN_1802e0400(s64 param_1, u32 param_2, float param_3, float param_4)
{
  float fVar1;
  s64 lVar2;
  float fVar3;
  float fVar4;
  fVar3 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(((*(float *)(param_1 + 0xb4) - param_3) - 1.5707964f) + 3.1415927f +
                               1.5707964f + 3.1415927f)));
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(param_2)));
  fVar1 = (float)(*(float *)(lVar2 + 0xb0));
  fVar4 = (float)(cosf(fVar3));
  *(float *)(lVar2 + 0xb0) = fVar4 * fVar1 * param_4;
  fVar3 = (float)(sinf(fVar3));
  *(float *)(lVar2 + 0xb8) = fVar3 * fVar1 * param_4;
  return;
}

// FUNCTION: MAIN 0x1802e04c0
extern "C" void FUN_1802e04c0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe38) = *(u32 *)(param_1 + 0xe38) & 0xfffffff0;
  *(u8 *)(param_1 + 0xe36) = 2;
  return;
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; void FUN_18013f2e0(); void FUN_180166f40(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1804b9c80(); }

// FUNCTION: MAIN 0x1802e10e0
extern "C" void FUN_1802e10e0()
{
  return;
}

namespace ext { extern u8 DAT_180671360[]; }
// FUNCTION: MAIN 0x1802e10f0
extern "C" void FUN_1802e10f0(s64 param_1, u8 *param_2)
{
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x10f0)), (u64)(param_2));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1100)), (u64)(*(u8 **)(param_1 + 0xa8)));
  return;
}

// FUNCTION: MAIN 0x1802e1120
extern "C" void FUN_1802e1120()
{
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); }
// FUNCTION: MAIN 0x1802e1130
// Returns what the original leaves in rax: the result of the call it ends with (callers read it; L2 voidcheck)
extern "C" s64 FUN_1802e1130(s64 param_1, u16 param_2)
{
  return ((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), (int)(param_2));
}

namespace ext { extern u8 DAT_180670da0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; }

// FUNCTION: MAIN 0x1802e1210
extern "C" void FUN_1802e1210(s64 param_1, u32 param_2)
{
  *(u32 *)(param_1 + 0x1070) = param_2;
  return;
}

namespace ext { extern u8 DAT_180683a18[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802e1230
extern "C" u64 * FUN_1802e1230(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_180683a18);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180683a18[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020c9d0(); void FUN_1802e1420(); }
// FUNCTION: MAIN 0x1802e13f0
extern "C" void FUN_1802e13f0(s64 param_1)
{
  if (*(char *)(param_1 + 0xe34) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802e1420)(param_1);
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180683ab0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802e1630
extern "C" u64 * FUN_1802e1630(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_180683ab0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180683ab0[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020e750(); }
// FUNCTION: MAIN 0x1802e16b0
extern "C" bool FUN_1802e16b0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(u64))ext::FUN_18020e750)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6a9b0[]; void FUN_18020cae0(); void FUN_1802e1750(); void FUN_1804af670(); }

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_1802dc3b0(); }
// FUNCTION: MAIN 0x1802e1830
extern "C" void FUN_1802e1830(s64 *param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
    ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)((s64)param_1), (short)((short)param_1[0x1ae]), 0x5a, 0x1e);
  }
  else {
    *(u8 *)(param_1 + 0x1af) = 0xff;
  }
  if (*(char *)((s64)param_1 + 0xe34) == '\x04') {
    (**(code **)(*param_1 + 0x50))(param_1);
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_18020e750(); }
// FUNCTION: MAIN 0x1802e1890
extern "C" u8 FUN_1802e1890(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar1 == '\0') {
    return (u8)(0);
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x802;
  *(u32 *)(param_1 + 0xd2c) = 0;
  return (u8)(1);
}

// FUNCTION: MAIN 0x1802e1960
extern "C" void FUN_1802e1960(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180b6b2ac[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802e1a80
extern "C" void FUN_1802e1a80(s64 param_1)
{
  s64 xo_RAX;
  if (((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) && (*(s64 *)(param_1 + 0x1070) != 0)) &&
     (*(char *)(param_1 + 0x1078) != '\0')) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(s64 *)(param_1 + 0x1070)), 7));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180683b88[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802e1b80
extern "C" u64 * FUN_1802e1b80(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_180683b88);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180683b88[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180683b88[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); }

// FUNCTION: MAIN 0x1802e1db0
extern "C" void FUN_1802e1db0(s64 param_1)
{
  *(char *)(param_1 + 0xe34) = *(char *)(param_1 + 0xe34) + '\x01';
  *(u64 *)(param_1 + 0x1070) = 0;
  return;
}

namespace ext { extern u8 DAT_180683c60[]; void FUN_180166eb0(); void FUN_18020e490(); void FUN_180339f50(); }

namespace ext { extern u8 DAT_180683c60[]; extern u8 DAT_180b4dff0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); void FUN_180339fe0(); void FUN_18044e330(); }

namespace ext { void FUN_1801be100(); void FUN_1802e20e0(); }

namespace ext { void FUN_18020d770(); }
// FUNCTION: MAIN 0x1802e21b0
extern "C" void FUN_1802e21b0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(param_1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1) +
                        (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) + (s64)puVar1), 0);
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_18044ef80(); }
// FUNCTION: MAIN 0x1802e21e0
extern "C" void FUN_1802e21e0(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x2200), 0);
  *(u64 *)(param_1 + 0xe34) = 0;
  ((u64(*)(s64, int, u16))ext::FUN_18044ef80)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u32 *)(param_1 + 0x226c)), 3);
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_18033c690(); }
// FUNCTION: MAIN 0x1802e24a0
extern "C" void FUN_1802e24a0(s64 param_1)
{
  *(u32 *)(param_1 + 0xf88) = 0x40000000;
  *(u32 *)(param_1 + 0xf84) = 0x40400000;
  *(u32 *)(param_1 + 0xf80) = 0x41200000;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(param_1 + 0x2200), 0x10, 0x100000, 0, 0, 0, (u64)(param_1 + 0x50), (u64)(param_1));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800002;
  *(u32 *)(param_1 + 0x1070) = 0;
  *(u64 *)(param_1 + 0x2240) = 0x7307;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x2200), 0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0x1128)), (u64)(*(u8 **)(param_1 + 0xa8)));
  ((u64(*)(s64, u32))ext::FUN_18033c690)((s64)(param_1 + 0x1080), 0x307);
  (**(code **)(*(s64 *)(param_1 + 0x1080) + 0x48))(param_1 + 0x1080);
  *(u32 *)(param_1 + 0x226c) = 0;
  *(u8 *)(param_1 + 0x2270) = 0;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180683d40[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802e2e60 { B_1802e2e60() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802e2e60(); }; struct D_1802e2e60 : B_1802e2e60 { D_1802e2e60(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180672110[]; extern u8 DAT_180683d40[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801b1770(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { void FUN_1801be100(); void FUN_1802e2ec0(); }

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x1802e3500
extern "C" void FUN_1802e3500(s64 param_1, int param_2)
{
  u32 *puVar1;
  if (param_2 == 1) {
    *(u8 *)(param_1 + 0x10e1) = 0;
    *(u32 *)(param_1 + 0xe34) = 0;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
    *puVar1 = *puVar1 | 1;
    ((u8(*)(u64, int))ext::FUN_180166f40)((u64)(param_1 + 0x1078), param_2);
    return;
  }
  if (param_2 == 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u8 *)(param_1 + 0x10e1) = 1;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
    ((u8(*)(u64, int))ext::FUN_180166f40)((u64)(param_1 + 0x1078), param_2);
    return;
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_1802dbac0(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044ef80(); }
// FUNCTION: MAIN 0x1802e3b00
extern "C" void FUN_1802e3b00(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0;
  ((u64(*)(s64, int, u16))ext::FUN_18044ef80)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u32 *)(param_1 + 0x114c)), 3);
  return;
}

namespace ext { extern u8 DAT_180683e18[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802e3b30 { B_1802e3b30() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802e3b30(); }; struct D_1802e3b30 : B_1802e3b30 { D_1802e3b30(); }; }

// FUNCTION: MAIN 0x1802e3b30
d2eh::D_1802e3b30::D_1802e3b30()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180683e18);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  param_1[0x20f] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180683e18[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1802e3b80 { ~B_1802e3b80() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802e3b80 : B_1802e3b80 { ~D_1802e3b80(); }; }

namespace ext { void FUN_1801be100(); void FUN_1802e3b80(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_18020d770(); }

namespace ext { extern u8 DAT_180b6b2bc[]; void FUN_18020f1d0(); }
// FUNCTION: MAIN 0x1802e3e30
extern "C" u8 FUN_1802e3e30(u64 param_1)
{
  char cVar1;
  if (D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d)) {
    return (u8)(1);
  }
  cVar1 = (char)(((u8(*)(s64 *))ext::FUN_18020f1d0)((s64 *)(param_1)));
  return (u8)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180683f48[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802e3e60
extern "C" u64 * FUN_1802e3e60(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_180683f48);
  *(u32 *)((s64)param_1 + 0x1084) = 0;
  param_1[0x212] = 0;
  *(u32 *)(param_1 + 0x210) = 0xefefefef;
  *(u32 *)(param_1 + 0x211) = 0x3f800000;
  param_1[0x215] = 0;
  *(u8 *)(param_1 + 0x214) = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180683f48[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180683f48[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { void FUN_18020cf90(); void FUN_1803de3a0(); }
// FUNCTION: MAIN 0x1802e4100
extern "C" void FUN_1802e4100(s64 param_1)
{
  u64 uVar1;
  *(u32 *)(param_1 + 0xe34) = 1;
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(uVar1), 0, 1);
  return;
}

// FUNCTION: MAIN 0x1802e45e0
extern "C" u64 FUN_1802e45e0(s64 param_1)
{
  return (u64)(*(u64 *)(param_1 + 0x1070));
}

// FUNCTION: MAIN 0x1802e4730
extern "C" void FUN_1802e4730(s64 param_1, u64 param_2)
{
  if (((*(s64 *)(param_1 + 0x1070) != 0) && (*(char *)(param_1 + 0xe34) == '\x01')) &&
     (*(char *)(param_1 + 0xe35) == '\x02')) {
    *(u32 *)(param_1 + 0xe34) = 0x201;
    *(u64 *)(param_1 + 0x1078) = param_2;
    return;
  }
  *(u64 *)(param_1 + 0x1070) = 0;
  *(u32 *)(param_1 + 0xe34) = 1;
  *(u64 *)(param_1 + 0x1078) = param_2;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180684078[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802e4780 { B_1802e4780() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802e4780(); }; struct D_1802e4780 : B_1802e4780 { D_1802e4780(); }; }

// FUNCTION: MAIN 0x1802e4780
d2eh::D_1802e4780::D_1802e4780()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180684078);
  *(u32 *)(param_1 + 0x20e) = 0xefefefef;
  *(u32 *)((s64)param_1 + 0x1074) = 0;
  *(u32 *)(param_1 + 0x20f) = 0x3f800000;
  param_1[0x210] = 0;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x214)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x216)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x218));
  param_1[0x213] = 0;
  param_1[0x212] = 0;
  *(u16 *)((s64)param_1 + 0xe3c) = 0;
  *(u16 *)(param_1 + 0x225) = 0;
}

namespace ext { extern u8 DAT_180684078[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); }

namespace ext { void FUN_1801be100(); void FUN_1802e4820(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180167110(); void FUN_180167240(); void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020d6f0(); }

// FUNCTION: MAIN 0x1802e4aa0
extern "C" void FUN_1802e4aa0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { void FUN_180198670(); void FUN_1802e4ca0(); void FUN_1802e4ed0(); void FUN_1802e4fe0(); void FUN_1802e5030(); void FUN_1802e5120(); void FUN_1802e52f0(); void FUN_1802e5330(); void FUN_1802e57d0(); void FUN_1802e5a50(); void FUN_1802e5e00(); }

namespace ext { void FUN_1802e48d0(); }
// FUNCTION: MAIN 0x1802e4fe0
extern "C" void FUN_1802e4fe0(s64 param_1)
{
  float fVar1;
  fVar1 = (float)(*(float *)(param_1 + 0xd2c) * 0.1f);
  *(float *)(param_1 + 0xd2c) = fVar1;
  if (fVar1 < 0.2f) {
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0xd2c) = 0;
    *(u64 *)(param_1 + 0x1090) = 0;
  }
  ((u8(*)(s64))ext::FUN_1802e48d0)(param_1);
  return;
}

// FUNCTION: MAIN 0x1802e52f0
extern "C" void FUN_1802e52f0(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  *(u32 *)(param_1 + 0xd2c) = 0;
  if (*(s64 *)(param_1 + 0x1098) != 0) {
    *(s64 *)(param_1 + 0x1090) = *(s64 *)(param_1 + 0x1098);
    *(u64 *)(param_1 + 0x1098) = 0;
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  return;
}

// FUNCTION: MAIN 0x1802e5df0
extern "C" u64 FUN_1802e5df0(s64 param_1)
{
  return (u64)(*(u64 *)(param_1 + 0x1090));
}

namespace ext { extern u8 DAT_180671350[]; void FUN_18019c730(); }

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x1802e5fb0
extern "C" void FUN_1802e5fb0(s64 param_1, u64 param_2)
{
  if (((*(s64 *)(param_1 + 0x1090) != 0) && (*(char *)(param_1 + 0xe34) == '\x01')) &&
     (*(char *)(param_1 + 0xe35) == '\x02')) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10c0), 0);
    *(u32 *)(param_1 + 0xe34) = 0x201;
    *(u64 *)(param_1 + 0x1098) = param_2;
    return;
  }
  *(u64 *)(param_1 + 0x1090) = 0;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10c0), 0);
  *(u32 *)(param_1 + 0xe34) = 1;
  *(u64 *)(param_1 + 0x1098) = param_2;
  return;
}

namespace ext { extern u8 DAT_180684128[]; void FUN_180166eb0(); void FUN_180167990(); }
namespace d2eh { struct B_1802e6040 { B_1802e6040() { ((void (*)(void *))ext::FUN_180167990)(this); } ~B_1802e6040(); }; struct D_1802e6040 : B_1802e6040 { D_1802e6040(); }; }

// FUNCTION: MAIN 0x1802e6040
d2eh::D_1802e6040::D_1802e6040()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180684128);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180684128[]; void FUN_180166ed0(); void FUN_1801679c0(); }
// FUNCTION: MAIN 0x1802e6090
extern "C" void FUN_1802e6090(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180684128);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_1801679c0)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180684128[]; void FUN_180166ed0(); void FUN_1801679c0(); void FUN_1801be100(); }

namespace ext { void FUN_18020d770(); }

// FUNCTION: MAIN 0x1802e6260
extern "C" void FUN_1802e6260(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  return;
}

namespace ext { extern u8 DAT_180684248[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802e6270
extern "C" u64 * FUN_1802e6270(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_180684248);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806841b8[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1806841b8[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020d770(); }

// FUNCTION: MAIN 0x1802e6380
extern "C" u8 FUN_1802e6380()
{
  return (u8)(0);
}

// FUNCTION: MAIN 0x1802e63a0
extern "C" void FUN_1802e63a0()
{
  return;
}

// FUNCTION: MAIN 0x1802e6a80
extern "C" void FUN_1802e6a80()
{
  return;
}

namespace ext { extern u8 DAT_1806842e0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802e6ba0
extern "C" u64 * FUN_1802e6ba0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806842e0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806841b8[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020d770(); }

namespace ext { extern u8 DAT_1806843e8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806843e8[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); }
namespace d2eh { struct B_1802e6e70 { ~B_1802e6e70() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802e6e70 : B_1802e6e70 { ~D_1802e6e70(); }; }

namespace ext { extern u8 DAT_1806843e8[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { void FUN_180167110(); void FUN_180167240(); void FUN_18020e320(); void FUN_1802115d0(); }

namespace ext { extern u8 DAT_180671360[]; void FUN_18020c9d0(); void FUN_18020e8e0(); void FUN_1802e7090(); }

namespace ext { extern u8 DAT_180671350[]; void FUN_1801674c0(); void FUN_18019c730(); }

namespace ext { extern u8 DAT_1806844a8[]; void FUN_180166eb0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806844a8[]; void FUN_180166ed0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802e7310
extern "C" void FUN_1802e7310(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806844a8);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x211));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806844a8[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020d770(); }

namespace ext { extern u8 DAT_180684558[]; void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_1802e7530 { B_1802e7530() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802e7530(); }; struct D_1802e7530 : B_1802e7530 { D_1802e7530(); }; }

// FUNCTION: MAIN 0x1802e7530
d2eh::D_1802e7530::D_1802e7530()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180684558);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x20e));
  param_1[0x222] = 0;
  *(u8 *)(param_1 + 0x223) = 0;
}

namespace ext { extern u8 DAT_180684558[]; void FUN_1801ba340(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802e7580
extern "C" void FUN_1802e7580(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180684558);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180684558[]; void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020e750(); }
// FUNCTION: MAIN 0x1802e7600
extern "C" bool FUN_1802e7600(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(u64))ext::FUN_18020e750)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_1806845e0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802e79a0
extern "C" u64 * FUN_1802e79a0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806845e0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806841b8[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020d770(); }

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180684698[]; void FUN_18020e490(); }
namespace d2eh { struct B_1802e7be0 { B_1802e7be0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802e7be0(); }; struct D_1802e7be0 : B_1802e7be0 { D_1802e7be0(); }; }

// FUNCTION: MAIN 0x1802e7be0
d2eh::D_1802e7be0::D_1802e7be0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180684698);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x210)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x212)));
}

namespace ext { extern u8 DAT_1806841b8[]; void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802e7c40
extern "C" void FUN_1802e7c40(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806841b8);
  ((u64(*)(u64 *))ext::FUN_18020e580)(param_1);
  return;
}

namespace ext { extern u8 DAT_1806841b8[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020d770(); }

namespace ext { extern u8 DAT_180671360[]; void FUN_18020c9d0(); void FUN_1802e7eb0(); }
// FUNCTION: MAIN 0x1802e7cf0
extern "C" void FUN_1802e7cf0(s64 *param_1)
{
  switch (*(u8 *)((s64)param_1 + 0xe34)) {
  case '\x01':
    ((u64(*)(s64))ext::FUN_1802e7eb0)((s64)((s64)param_1));
    break;
  case '\x04':
    (**(code **)(*param_1 + 0x50))(param_1);
    break;
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x206)), (u64)((u8 *)param_1[0x15]));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_18020e750(); }
// FUNCTION: MAIN 0x1802e81c0
extern "C" u8 FUN_1802e81c0(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar1 == '\0') {
    return (u8)(0);
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  return (u8)(1);
}

// FUNCTION: MAIN 0x1802e8230
extern "C" void FUN_1802e8230()
{
  return;
}

namespace ext { extern u8 DAT_180684728[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802e8360
extern "C" u64 * FUN_1802e8360(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_180684728);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806841b8[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020d770(); }

namespace ext { extern u8 DAT_180671360[]; void FUN_18020c9d0(); void FUN_1802e8680(); }
// FUNCTION: MAIN 0x1802e85b0
extern "C" void FUN_1802e85b0(s64 *param_1)
{
  switch (*(u8 *)((s64)param_1 + 0xe34)) {
  case '\x01':
    ((u64(*)(s64))ext::FUN_1802e8680)((s64)((s64)param_1));
    break;
  case '\x04':
    (**(code **)(*param_1 + 0x50))(param_1);
    break;
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x206)), (u64)((u8 *)param_1[0x15]));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180684808[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802e8710
extern "C" u64 * FUN_1802e8710(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180684808);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180684808[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180684808[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; extern u8 DAT_1809a93c0[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020d770(); void FUN_18045ae60(); }

// FUNCTION: MAIN 0x1802e8d10
extern "C" void FUN_1802e8d10(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { void FUN_180167030(); }
// FUNCTION: MAIN 0x1802e8d50
extern "C" void FUN_1802e8d50(s64 param_1)
{
  if (*(char *)(param_1 + 0x1100) != '\0') {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1070));
    *(u8 *)(param_1 + 0x1100) = 0;
  }
  return;
}

namespace ext { void FUN_180167030(); void FUN_180167110(); void FUN_1801674c0(); void FUN_1804b9b70(); }

namespace ext { extern u8 DAT_180670d88[]; void FUN_1801bd290(); void FUN_18020c9d0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802e91d0
extern "C" void FUN_1802e91d0(s64 param_1)
{
  u8 uVar1;
  s64 lVar2;
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(u64 *)(param_1 + 0x10f0)), 0x14));
  if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(lVar2 + 0x50)));
    ((u64(*)(u64, u64, u64))ext::FUN_1801bd290)((u64)(param_1 + 0x50), (u64)(param_1 + 0x50), (u64)(param_1 + 0xc0));
  }
  *(float *)(param_1 + 0xd2c) =
       *(float *)(*(s64 *)(param_1 + 0x10f0) + 0xd2c) * *(float *)(param_1 + 0x10fc);
  uVar1 = (u8)(*(u8 *)(*(s64 *)(param_1 + 0x10f0) + 0xd78));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  *(u8 *)(param_1 + 0xd78) = uVar1;
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_180167030(); }
// FUNCTION: MAIN 0x1802e9290
extern "C" void FUN_1802e9290(s64 param_1)
{
  if (*(char *)(param_1 + 0x1100) != '\0') {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1070));
    *(u8 *)(param_1 + 0x1100) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806848e0[]; void FUN_18020e490(); }
namespace d2eh { struct B_1802e92c0 { B_1802e92c0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802e92c0(); }; struct D_1802e92c0 : B_1802e92c0 { D_1802e92c0(); }; }

// FUNCTION: MAIN 0x1802e92c0
d2eh::D_1802e92c0::D_1802e92c0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806848e0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x212)));
}

namespace ext { extern u8 DAT_1806848e0[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020e1b0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802e9e10
extern "C" void FUN_1802e9e10(s64 param_1)
{
  s64 lVar1;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x80000;
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  ((u64(*)(u64, char))ext::FUN_18020e1b0)((u64)(param_1), 0);
  for (lVar1 = ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0x5f8)) {
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 0x40200000;
  }
  *(u32 *)(param_1 + 0xd8c) = 2;
  *(u32 *)(param_1 + 0xd84) = 8;
  *(u16 *)(param_1 + 0xd70) = 1;
  **(u32 **)(param_1 + 0xa8) = 0;
  *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = 0;
  *(u32 *)(*(s64 *)(param_1 + 0xa8) + 8) = 0;
  *(u32 *)(param_1 + 0xb0) = 0xbf800000;
  *(u64 *)(param_1 + 0xb4) = 0;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806849e0[]; void FUN_180134f50(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802e9f20 { B_1802e9f20() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802e9f20(); }; struct D_1802e9f20 : B_1802e9f20 { D_1802e9f20(); }; }

namespace ext { extern u8 DAT_1806849e0[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { extern u8 DAT_1806849e0[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }

// FUNCTION: MAIN 0x1802ea430
extern "C" void FUN_1802ea430(s64 param_1, u8 param_2)
{
  *(u8 *)(param_1 + 0x1170) = param_2;
  return;
}

namespace ext { void FUN_18020c9d0(); void FUN_1802eb0e0(); }

// FUNCTION: MAIN 0x1802eb0c0
extern "C" void FUN_1802eb0c0(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x8000;
  *(u8 *)(param_1 + 0x116e) = 0;
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_1807a01f0[]; void FUN_1802dbac0(); void FUN_1802df660(); }

// FUNCTION: MAIN 0x1802eb320
extern "C" void FUN_1802eb320(s64 param_1, u32 param_2)
{
  *(u32 *)(param_1 + 0x1150) = param_2;
  return;
}

// FUNCTION: MAIN 0x1802eb330
extern "C" void FUN_1802eb330(s64 param_1, u8 param_2)
{
  *(u8 *)(param_1 + 0x1161) = param_2;
  return;
}

namespace ext { void FUN_18020d770(); }

namespace ext { extern u8 DAT_180671360[]; void FUN_18020c9d0(); void FUN_1802eb610(); }
// FUNCTION: MAIN 0x1802eb5a0
extern "C" void FUN_1802eb5a0(s64 *param_1)
{
  switch (*(u8 *)((s64)param_1 + 0xe34)) {
  case '\x04':
    (**(code **)(*param_1 + 0x50))(param_1);
    break;
  case '\x05':
    (**(code **)(*param_1 + 0x78))(param_1);
    break;
  }
  ((u64(*)(s64))ext::FUN_1802eb610)((s64)((s64)param_1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x206)), (u64)((u8 *)param_1[0x15]));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_18020d770(); }

namespace ext { extern u8 DAT_180671360[]; void FUN_1801ba350(); void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x1802eba80
extern "C" void FUN_1802eba80(s64 *param_1)
{
  switch (*(u8 *)((s64)param_1 + 0xe34)) {
  case '\x04':
    (**(code **)(*param_1 + 0x50))(param_1);
    break;
  case '\x05':
    (**(code **)(*param_1 + 0x78))(param_1);
    break;
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x206)), (u64)((u8 *)param_1[0x15]));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x20e)), (u64)((u8 *)0x0), (float)(0.0));
  return;
}

namespace ext { extern u8 DAT_180684c38[]; void FUN_1802e0110(); }
// FUNCTION: MAIN 0x1802ec240
extern "C" u64 * FUN_1802ec240(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802e0110)(param_1);
  *param_1 = ((u64)ext::DAT_180684c38);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180684c38[]; void FUN_1801be100(); void FUN_1802e01d0(); }

namespace ext { extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180167110(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802ec2c0
extern "C" void FUN_1802ec2c0(s64 param_1)
{
  d2cVec *pcVar1;
  s64 xo_RAX;
  d2cVec local_28;
  d2cVec local_18;
  *(u64 *)(param_1 + 0x1140) = 0;
  *(u32 *)(param_1 + 0x1148) = 0;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_28), (float)(0.0f), (float)(-500.0f), (float)(0.0f), (float)(1.0f));
  pcVar1 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_28), (u64)(&local_18), (u64)((u8 *)(param_1 + 0x50))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1150)), (u64)(pcVar1));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1078)), 0x1e, 0x41000000, 0, 10, 0, (u64)(xo_RAX + 0x50), (u64)(param_1))
  ;
  return;
}

namespace ext { extern u8 DAT_180684ce8[]; void FUN_1802e0110(); }
// FUNCTION: MAIN 0x1802ec370
extern "C" u64 * FUN_1802ec370(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802e0110)(param_1);
  *param_1 = ((u64)ext::DAT_180684ce8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180684ce8[]; void FUN_1801be100(); void FUN_1802e01d0(); }

namespace ext { extern u8 DAT_180684da0[]; void FUN_1802e0110(); }
// FUNCTION: MAIN 0x1802ec920
extern "C" u64 * FUN_1802ec920(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802e0110)(param_1);
  *param_1 = ((u64)ext::DAT_180684da0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180684da0[]; void FUN_1801be100(); void FUN_1802e01d0(); }

namespace ext { extern u8 DAT_180684e50[]; void FUN_1802e0110(); }
// FUNCTION: MAIN 0x1802ece80
extern "C" u64 * FUN_1802ece80(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802e0110)(param_1);
  *param_1 = ((u64)ext::DAT_180684e50);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180684e50[]; void FUN_1801be100(); void FUN_1802e01d0(); }

namespace ext { extern u8 DAT_180684f00[]; void FUN_1802e0110(); }
// FUNCTION: MAIN 0x1802ed760
extern "C" u64 * FUN_1802ed760(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802e0110)(param_1);
  *param_1 = ((u64)ext::DAT_180684f00);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180684f00[]; void FUN_1801be100(); void FUN_1802e01d0(); }

namespace ext { void FUN_18013f2e0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802ed7e0
extern "C" void FUN_1802ed7e0(u64 param_1)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  float fVar1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 3));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(xo_RAX + 0xe4) + F6RK(0.55850536f))));   // F6: spin per 30 Hz frame (cTubomi)
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 3));
  *(float *)(xo_RAX_00 + 0xe4) = fVar1;
  return;
}

namespace ext { extern u8 DAT_180684fb0[]; void FUN_1802e0110(); }
// FUNCTION: MAIN 0x1802ed830
extern "C" u64 * FUN_1802ed830(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802e0110)(param_1);
  *param_1 = ((u64)ext::DAT_180684fb0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180684fb0[]; void FUN_1801be100(); void FUN_1802e01d0(); }

namespace ext { void FUN_18013f2e0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802ed8b0
extern "C" void FUN_1802ed8b0(u64 param_1)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  float fVar1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 3));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(xo_RAX + 0xe4) + F6RK(0.55850536f))));   // F6: spin per 30 Hz frame (cTubomi)
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 3));
  *(float *)(xo_RAX_00 + 0xe4) = fVar1;
  return;
}

namespace ext { extern u8 DAT_180685060[]; void FUN_1802e0110(); }
// FUNCTION: MAIN 0x1802ed900
extern "C" u64 * FUN_1802ed900(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802e0110)(param_1);
  *param_1 = ((u64)ext::DAT_180685060);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180685060[]; void FUN_1801be100(); void FUN_1802e01d0(); }

namespace ext { extern u8 DAT_180685188[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802ee150 { B_1802ee150() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802ee150(); }; struct D_1802ee150 : B_1802ee150 { D_1802ee150(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180685188[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1802ee1b0 { ~B_1802ee1b0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802ee1b0 : B_1802ee1b0 { ~D_1802ee1b0(); }; }

namespace ext { void FUN_18020cf90(); void FUN_1803de3a0(); void FUN_1804ba050(); }

namespace ext { void FUN_180166f40(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802ee5f0
extern "C" void FUN_1802ee5f0(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
  *(u32 *)(lVar1 + 0x5c) = 0x3f800000;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1098), 0);
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802ee620
extern "C" void FUN_1802ee620(u64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
  *(u32 *)(lVar1 + 0x5c) = 0;
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801670f0(); void FUN_18020cf90(); void FUN_1804b9c70(); void FUN_1804ba050(); }
// FUNCTION: MAIN 0x1802ee7a0
extern "C" void FUN_1802ee7a0(s64 param_1, char param_2)
{
  u32 *puVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  float fVar2;
  *(char *)(param_1 + 0x1100) = param_2;
  if (param_2 == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                          (s64)puVar1), 0, (float)(1.0f), 0);
    *(u32 *)(param_1 + 0xf48) = 0;
    ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(param_1 + 0x1098), 0x200000);
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
    *(u32 *)(xo_RAX + 0x5c) = 0;
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
    *(u32 *)(xo_RAX_00 + 0x5c) = 0;
  }
  else {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, (float)(1.0f), 0);
    ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(param_1 + 0x1098), 0x2000000);
  }
  if (*(char *)(param_1 + 0x1100) == '\x03') {
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
    *(u32 *)(xo_RAX_01 + 0x5c) = 0x3f800000;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1098), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1098), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    fVar2 = (float)(((float(*)(s64))ext::FUN_1804b9c70)((s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) +
                          (s64)puVar1)));
    *(float *)(param_1 + 0xf48) = fVar2;
    *(u32 *)(param_1 + 0xf54) = 0;
  }
  return;
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x1802ee8c0
extern "C" void FUN_1802ee8c0(s64 param_1, char param_2)
{
  if (param_2 == '\0') {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1098), 0);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    return;
  }
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1098), 1);
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  return;
}

namespace ext { extern u8 DAT_180685708[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802f06e0
extern "C" u64 * FUN_1802f06e0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_180685708);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180685708[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_180199500(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1802f0710 { ~B_1802f0710() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802f0710 : B_1802f0710 { ~D_1802f0710(); }; }

namespace ext { void FUN_1801be100(); void FUN_1802f0710(); }

namespace ext { void FUN_180170650(); void FUN_18019c730(); }
// FUNCTION: MAIN 0x1802f0a30
extern "C" void FUN_1802f0a30(s64 param_1)
{
  u32 uVar1;
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 0x40;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x10242;
  *(u16 *)(param_1 + 0xd72) = 1000;
  *(u32 *)(param_1 + 0x1020) = 0x32;
  *(u32 *)(param_1 + 0xe44) = 0x32;
  switch(*(u32 *)(param_1 + 0xe38) & 0xff) {
  case 0:
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x57, 0, (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0x102);
    *(u32 *)(param_1 + 0xe34) = 1;
    return;
  case 1:
    uVar1 = (u32)(0x18);
    break;
  case 2:
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x70, 0, (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0x102);
    *(u32 *)(param_1 + 0xe34) = 1;
    return;
  case 3:
    uVar1 = (u32)(0x5c);
    break;
  case 4:
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x54, 0, (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0x102);
    *(u32 *)(param_1 + 0xe34) = 1;
    return;
  case 5:
    uVar1 = (u32)(0x53);
    break;
  default:
    goto switchD_1802f0a8d_default;
  }
  ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, (u32)(uVar1), 0, (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0x102);
  ((u64(*)(u64))ext::FUN_180170650)(0x19);
switchD_1802f0a8d_default:
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_180670db0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_180199500(); void FUN_18019c730(); void FUN_18035a780(); void FUN_18044e530(); }

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180685808[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802f0d20 { B_1802f0d20() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802f0d20(); }; struct D_1802f0d20 : B_1802f0d20 { D_1802f0d20(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180685808[]; void FUN_180166ed0(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1802f0d90 { ~B_1802f0d90() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802f0d90 : B_1802f0d90 { ~D_1802f0d90(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180685808[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { void FUN_18020d6f0(); }
// FUNCTION: MAIN 0x1802f0e70
extern "C" void FUN_1802f0e70(s64 param_1)
{
  ((u64(*)(u64, u64, u8, char))ext::FUN_18020d6f0)((u64)(param_1), (u64)(*(u64 *)(param_1 + 0xe80)), 0, 0);
  return;
}

// FUNCTION: MAIN 0x1802f0e90
extern "C" void FUN_1802f0e90(s64 param_1)
{
  u32 *puVar1;
  *(u8 *)(param_1 + 0xe36) = 2;
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
  *puVar1 = *puVar1 & 0xfffffffe;
  return;
}

// FUNCTION: MAIN 0x1802f0eb0
extern "C" void FUN_1802f0eb0(s64 param_1)
{
  u32 *puVar1;
  *(u32 *)(param_1 + 0xd2c) = 0;
  *(u32 *)(param_1 + 0xe38) = 3;
  *(u8 *)(param_1 + 0xe36) = 3;
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
  *puVar1 = *puVar1 & 0xfffffffe;
  return;
}

namespace ext { extern u8 DAT_18067a448[]; extern u8 DAT_180b6b240[]; void FUN_1801b1760(); void FUN_18020cf90(); void FUN_1803de3a0(); void FUN_18045ae60(); void FUN_1805480a0(); }

// FUNCTION: MAIN 0x1802f1e30
extern "C" void FUN_1802f1e30(s64 param_1, float param_2_f)
{
  *(float *)(param_1 + 0xb4) = param_2_f;
  *(u32 *)(param_1 + 0x1158) = 0;
  return;
}

// FUNCTION: MAIN 0x1802f1e70
extern "C" u64 FUN_1802f1e70(s64 param_1)
{
  if ((*(int *)(param_1 + 0xe38) == 0) && (*(u8 *)(param_1 + 0xe36) < 2)) {
    return (u64)(1);
  }
  return (u64)(0);
}

// FUNCTION: MAIN 0x1802f1e90
extern "C" int FUN_1802f1e90(s64 param_1)
{
  return (int)((int)*(short *)(param_1 + 0x1122));
}

namespace ext { extern u8 DAT_1806858a0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802f1ea0
extern "C" u64 * FUN_1802f1ea0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806858a0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806858a0[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); }

namespace ext { void FUN_18020f1d0(); }
// FUNCTION: MAIN 0x1802f2500
extern "C" bool FUN_1802f2500(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((bool(*)(u64))ext::FUN_18020f1d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180685930[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802f2520
extern "C" u64 * FUN_1802f2520(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_180685930);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180685930[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); }

namespace ext { void FUN_18035a780(); }
// FUNCTION: MAIN 0x1802f26d0
extern "C" void FUN_1802f26d0(s64 param_1)
{
  float fVar1;
  fVar1 = (float)(*(float *)(param_1 + 0xd2c) - 0.05f);
  *(float *)(param_1 + 0xd2c) = fVar1;
  if (fVar1 <= 0.0f) {
    if (*(s64 *)(param_1 + 0x1070) != 0) {
      *(u64 *)(*(s64 *)(param_1 + 0x1070) + 0x13f0) = 0;
    }
    ((u64(*)(s64))ext::FUN_18035a780)(param_1);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1806859e0[]; void FUN_18020e2f0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806841b8[]; extern u8 DAT_1806859e0[]; void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802f2830
extern "C" void FUN_1802f2830(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806859e0);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x213)));
  *param_1 = ((u64)ext::DAT_1806841b8);
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806841b8[]; extern u8 DAT_1806859e0[]; void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802f2870
extern "C" u64 * FUN_1802f2870(u64 *param_1, u32 param_2)
{
  *param_1 = ((u64)ext::DAT_1806859e0);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x213)));
  *param_1 = ((u64)ext::DAT_1806841b8);
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10b0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18020d770(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180685af0[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_18020e490(); void FUN_18065bdb8(); }
namespace d2eh { struct B_1802f2fa0 { B_1802f2fa0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802f2fa0(); }; struct D_1802f2fa0 : B_1802f2fa0 { D_1802f2fa0(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180685af0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_180166ed0(); void FUN_180199500(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); void FUN_18065be30(); }
namespace d2eh { struct B_1802f3030 { ~B_1802f3030() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802f3030 : B_1802f3030 { ~D_1802f3030(); }; }

namespace ext { void FUN_1801be100(); void FUN_1802f3030(); }

namespace ext { extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_180199500(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1802f3e80
extern "C" void FUN_1802f3e80(s64 param_1)
{
  *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x10;
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0x10, 2, 0xf);
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0x20, 2, 0xf);
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0x30, 2, 0xf);
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0x31, 2, 0xf);
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0x32, 2, 0xf);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xffffffbf);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0xf7ffffff);
  ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1));
  return;
}

namespace ext { extern u8 DAT_180b6b2bc[]; void FUN_18020cf90(); void FUN_1802f3fe0(); }
// FUNCTION: MAIN 0x1802f3f40
extern "C" void FUN_1802f3f40(s64 param_1)
{
  s64 xo_RAX;
  int iVar1;
  float fVar2;
  iVar1 = (int)(0);
  do {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar1)));
    fVar2 = (float)(*(float *)(xo_RAX + 0x60) + F6RK(0.03f));   // F6: UV scroll per 30 Hz frame
    *(float *)(xo_RAX + 0x60) = fVar2;
    if (1.0f < fVar2) {
      *(u32 *)(xo_RAX + 0x60) = 0;
    }
    iVar1 = (int)(iVar1 + 1);
  } while (iVar1 < 3);
  if ((*(char *)(param_1 + 0xe36) == '\0') && (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2bc) + 3)) & 1) != 0)) {
    ((u64(*)(s64))ext::FUN_1802f3fe0)((s64)(param_1));
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  return;
}

namespace ext { void FUN_18019c730(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1802f3fe0
extern "C" void FUN_1802f3fe0(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  u32 uVar3;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(float *)(*(s64 *)(lVar2 + 0xa8) + 4) = *(float *)(*(s64 *)(lVar2 + 0xa8) + 4) + 20.0f;
  switch(*(u32 *)(param_1 + 0xe38) & 0xff) {
  case 0:
  case 1:
    uVar3 = (u32)(0x47);
    break;
  case 2:
  case 3:
    uVar3 = (u32)(0x48);
    break;
  case 4:
  case 5:
    uVar3 = (u32)(0x49);
    break;
  default:
    goto switchD_1802f4026_default;
  }
  ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, (u32)(uVar3), (u64)(param_1), (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0x20);
switchD_1802f4026_default:
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1200) + 100));
  *puVar1 = *puVar1 | 1;
  return;
}

namespace ext { void FUN_18020d770(); }

// FUNCTION: MAIN 0x1802f41c0
extern "C" void FUN_1802f41c0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { void FUN_1802f4280(); }

// FUNCTION: MAIN 0x1802f4210
extern "C" void FUN_1802f4210()
{
  return;
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180af7ef8[]; void FUN_18020cfd0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1802f4280
extern "C" void FUN_1802f4280(s64 param_1)
{
  u32 *puVar1;
  s64 xo_RAX;
  float fVar2;
  u32 in_stack_ffffffffffffffd4;
  in_stack_ffffffffffffffd4 = (u32)(0);
  if ((*(u64*)ext::DAT_180af7ef8) != 0) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)((*(u64*)ext::DAT_180af7ef8)), 0x12));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)));
  }
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, (float)(1.0f), 0.0f, 0);
  if (*(int *)(param_1 + 0x1074) == 0) {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  fVar2 = (float)(*(float *)(param_1 + 0x1070) + 0.2f);
  *(float *)(param_1 + 0x1070) = fVar2;
  if (1.0f < fVar2) {
    *(u32 *)(param_1 + 0x1070) = 0x3f800000;
  }
  return;
}

// FUNCTION: MAIN 0x1802f4340
extern "C" void FUN_1802f4340(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180685bb0[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802f4360 { B_1802f4360() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802f4360(); }; struct D_1802f4360 : B_1802f4360 { D_1802f4360(); }; }

namespace ext { extern u8 DAT_180685bb0[]; void FUN_180166ed0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802f43d0
extern "C" void FUN_1802f43d0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180685bb0);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180685bb0[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }

// FUNCTION: MAIN 0x1802f45e0
extern "C" void FUN_1802f45e0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  *(u32 *)(param_1 + 0xc0) = 0x40600000;
  *(u32 *)(param_1 + 0xc4) = 0x40600000;
  *(u32 *)(param_1 + 200) = 0x40600000;
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199eb0(); }
// FUNCTION: MAIN 0x1802f46f0
extern "C" void FUN_1802f46f0(u64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x40c, param_3, param_4);
  return;
}

namespace ext { void FUN_180167030(); }
// FUNCTION: MAIN 0x1802f4710
extern "C" void FUN_1802f4710(s64 param_1)
{
  if (((*(char *)(param_1 + 0xe35) != '\x03') && (*(char *)(param_1 + 0xe34) == '\x01')) &&
     (*(char *)(param_1 + 0xe35) == '\x01')) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u32 *)(param_1 + 0x10e0) = 0;
    *(u8 *)(param_1 + 0x10e5) = 1;
    if (*(char *)(param_1 + 0x10e4) != '\0') {
      ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1070));
      *(u8 *)(param_1 + 0x10e4) = 0;
    }
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  return;
}

namespace ext { void FUN_180199500(); }
// FUNCTION: MAIN 0x1802f4780
extern "C" void FUN_1802f4780(s64 param_1)
{
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 10, 2, 0);
  return;
}

// FUNCTION: MAIN 0x1802f4790
extern "C" bool FUN_1802f4790(s64 param_1)
{
  return (bool)(0 <= *(char *)(param_1 + 0x10e7));
}

namespace ext { extern u8 DAT_180af7698[]; void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180af7698[]; void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180670e00[]; void FUN_180199500(); void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x1802f4940
extern "C" void FUN_1802f4940(s64 param_1)
{
  if (0 <= *(char *)(param_1 + 0x10e7)) {
    if (*(char *)(param_1 + 0x10e7) == '\0') {
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 10, 2, 10);
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x1110)));
    *(char *)(param_1 + 0x10e7) = *(char *)(param_1 + 0x10e7) + -1;
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
  }
  if (*(char *)(param_1 + 0x10e8) != '\0') {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u32 *)(param_1 + 0xe34) = 1;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 10, 2, 10);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670d88[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802f49d0
extern "C" void FUN_1802f49d0(s64 param_1)
{
  s64 xo_RAX;
  float fVar1;
  if (*(s64 *)(param_1 + 0x10d8) != 0) {
    fVar1 = (float)(*(float *)(param_1 + 0x10e0) + 0.1f);
    *(float *)(param_1 + 0x10e0) = fVar1;
    if (1.0f < fVar1) {
      *(u32 *)(param_1 + 0x10e0) = 0x3f800000;
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(s64 *)(param_1 + 0x10d8)), 0x16));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)));
    return;
  }
  return;
}

// FUNCTION: MAIN 0x1802f4ce0
extern "C" void FUN_1802f4ce0(s64 param_1)
{
  *(u8 *)(param_1 + 0x10e8) = 1;
  return;
}

namespace ext { extern u8 DAT_180670d88[]; void FUN_180167030(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802f4d80
extern "C" void FUN_1802f4d80(s64 param_1)
{
  s64 xo_RAX;
  if (*(char *)(param_1 + 0xe35) != '\x03') {
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x01')) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800;
      *(u32 *)(param_1 + 0x10e0) = 0;
      *(u8 *)(param_1 + 0x10e5) = 0;
      if (*(char *)(param_1 + 0x10e4) != '\0') {
        ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1070));
        *(u8 *)(param_1 + 0x10e4) = 0;
      }
      *(u32 *)(param_1 + 0xe34) = 0x101;
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(u64 *)(param_1 + 0x10d8)), 0x16));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)));
    return;
  }
  return;
}

// FUNCTION: MAIN 0x1802f4e20
extern "C" void FUN_1802f4e20(s64 param_1, s64 param_2)
{
  *(s64 *)(param_1 + 0x10d8) = param_2;
  if (((param_2 == 0) && (*(char *)(param_1 + 0xe34) == '\x01')) &&
     (*(char *)(param_1 + 0xe35) == '\x01')) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x10e0) = 0;
  }
  return;
}

namespace ext { void FUN_1802f48c0(); }
// FUNCTION: MAIN 0x1802f4e60
extern "C" void FUN_1802f4e60(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe35) != '\x03') &&
     ((*(char *)(param_1 + 0xe34) != '\x01' || (*(char *)(param_1 + 0xe35) != '\x02')))) {
    ((u64(*)(s64))ext::FUN_1802f48c0)(param_1);
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  return;
}

// FUNCTION: MAIN 0x1802f4ea0
extern "C" void FUN_1802f4ea0(s64 param_1, u8 param_2)
{
  *(u8 *)(param_1 + 0x10e6) = param_2;
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1801989f0(); }

namespace ext { void FUN_180167030(); }
// FUNCTION: MAIN 0x1802f50a0
extern "C" void FUN_1802f50a0(s64 param_1)
{
  if (*(char *)(param_1 + 0x10e4) != '\0') {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1070));
    *(u8 *)(param_1 + 0x10e4) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180670d88[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802f50d0
extern "C" void FUN_1802f50d0(s64 param_1)
{
  s64 xo_RAX;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(u64 *)(param_1 + 0x10d8)), 0x16));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)));
  return;
}

namespace ext { extern u8 DAT_180685d58[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_180685d58[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180685d58[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }

// FUNCTION: MAIN 0x1802f54d0
extern "C" void FUN_1802f54d0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_180670db0[]; extern u8 DAT_180671370[]; extern u8 DAT_180b4dff0[]; void FUN_1801674c0(); void FUN_180198670(); void FUN_18020cfd0(); void FUN_18044e530(); void FUN_1804b9b70(); void FUN_1804b9c80(); }

namespace ext { void FUN_1801989f0(); void FUN_18020e960(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { void FUN_180198670(); }
// FUNCTION: MAIN 0x1802f5ea0
extern "C" void FUN_1802f5ea0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), -1, 2);
  return;
}

namespace ext { void FUN_180167110(); void FUN_18020e750(); }

namespace ext { void FUN_180166f40(); }

namespace ext { void FUN_180167030(); }
// FUNCTION: MAIN 0x1802f61b0
extern "C" void FUN_1802f61b0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1078));
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; void FUN_180166f40(); void FUN_1801674c0(); void FUN_1801bd590(); void FUN_18020f270(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180685e48[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180685e48[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); }
// FUNCTION: MAIN 0x1802f66f0
extern "C" void FUN_1802f66f0(u16 *param_1)
{
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*param_1), 0, 0, 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1809c4914[]; void FUN_180199e50(); void FUN_18020e750(); }

namespace ext { extern u8 DAT_180670c58[]; extern u8 DAT_180670dc0[]; }

// FUNCTION: MAIN 0x1802f68f0
extern "C" void FUN_1802f68f0()
{
  return;
}

namespace ext { extern u8 DAT_180685ef8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { void FUN_1801be100(); void FUN_1802f6e60(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_1802115d0(); }
// FUNCTION: MAIN 0x1802f6f20
extern "C" u8 FUN_1802f6f20(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802115d0)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x437, (u64)(uVar1));
  return (u8)(1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180686000[]; void FUN_18020e490(); }
namespace d2eh { struct B_1802f7200 { B_1802f7200() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802f7200(); }; struct D_1802f7200 : B_1802f7200 { D_1802f7200(); }; }

// FUNCTION: MAIN 0x1802f7200
d2eh::D_1802f7200::D_1802f7200()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180686000);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x210)));
}

namespace ext { extern u8 DAT_180686000[]; extern u8 DAT_180799b50[]; extern u8 DAT_180b4dff0[]; void FUN_180199eb0(); void FUN_18020e580(); void FUN_18044ef80(); }
namespace d2eh { struct B_1802f7240 { ~B_1802f7240() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802f7240 : B_1802f7240 { ~D_1802f7240(); }; }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020c9d0(); void FUN_18020d6f0(); void FUN_180212140(); void FUN_1802dbac0(); }

// FUNCTION: MAIN 0x1802f77e0
extern "C" void FUN_1802f77e0(s64 param_1)
{
  *(u32 *)(param_1 + 0x1094) = 0;
  return;
}

namespace ext { void FUN_18013f2e0(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1802db310(); void FUN_18044ef80(); }
// FUNCTION: MAIN 0x1802f7930
extern "C" void FUN_1802f7930()
{
  s64 lVar1;
  lVar1 = (s64)(((s64(*)(int, u64, float))ext::FUN_1802db310)(0x38a, 0, 5000.0f));
  if (lVar1 != 0) {
    *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) | 2;
    if (*(int *)(lVar1 + 0x1094) != 0) {
      ((u64(*)(s64, int, u16))ext::FUN_18044ef80)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(int *)(lVar1 + 0x1094)), 10);
      *(u32 *)(lVar1 + 0x1094) = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18020cfd0(); void FUN_1802db310(); void FUN_1802dbac0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1802f7990
extern "C" void FUN_1802f7990()
{
  float *pfVar1;
  u32 uVar2;
  s64 lVar3;
  u64 uVar4;
  s64 lVar5;
  s64 lVar6;
  lVar3 = (s64)(((s64(*)(int, u64, float))ext::FUN_1802db310)(0x38a, 0, 5000.0f));
  *(u32 *)(lVar3 + 0xd40) = *(u32 *)(lVar3 + 0xd40) & 0xfffffffd;
  uVar2 = (u32)(((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xdd, (u64)(lVar3), 0, 0, 0));
  *(u32 *)(lVar3 + 0x1094) = uVar2;
  uVar4 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  lVar5 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(uVar4), 0));
  pfVar1 = (float *)(*(float **)(lVar3 + 0xa8));
  *pfVar1 = (*(float *)(lVar5 + 0x80) - *pfVar1) + *pfVar1;
  lVar6 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(uVar4), 0));
  lVar5 = (s64)(*(s64 *)(lVar3 + 0xa8));
  *(float *)(lVar5 + 4) = (*(float *)(lVar6 + 0x84) - *(float *)(lVar5 + 4)) + *(float *)(lVar5 + 4)
  ;
  lVar6 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(uVar4), 0));
  lVar5 = (s64)(*(s64 *)(lVar3 + 0xa8));
  *(float *)(lVar5 + 8) = (*(float *)(lVar6 + 0x88) - *(float *)(lVar5 + 8)) + *(float *)(lVar5 + 8)
  ;
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1802db310(); }
// FUNCTION: MAIN 0x1802f7a70
extern "C" void FUN_1802f7a70(u8 *param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((s64(*)(int, u64, float))ext::FUN_1802db310)(0x38a, 0, (float)(5000.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x1802f7ab0
extern "C" u8 FUN_1802f7ab0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x802;
  *(u8 *)(param_1 + 0x1078) = 0;
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x411, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)));
  return (u8)(1);
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199eb0(); }
// FUNCTION: MAIN 0x1802f7c20
extern "C" void FUN_1802f7c20(u64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x411, param_3, param_4);
  return;
}

// FUNCTION: MAIN 0x1802f7ee0
extern "C" void FUN_1802f7ee0(s64 param_1, s64 param_2)
{
  *(s64 *)(param_1 + 0x1070) = param_2;
  if (param_2 == 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  }
  return;
}

// FUNCTION: MAIN 0x1802f7f00
extern "C" void FUN_1802f7f00(s64 param_1, char param_2)
{
  *(char *)(param_1 + 0x1078) = param_2;
  if (param_2 != '\0') {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7fd;
    *(u32 *)(param_1 + 0xd2c) = 0;
    return;
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x802;
  return;
}

namespace ext { void FUN_180133280(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); }
// FUNCTION: MAIN 0x1802f7f60
extern "C" u64 FUN_1802f7f60(s64 param_1, u64 param_2, u64 param_3, u32 param_4)
{
  u64 uVar1;
  ((u64(*)(s64))ext::FUN_1804561c0)(param_1);
  if (*(s64 *)(param_1 + 0x18) != 0) {
    *(u64 *)(param_1 + 0x18) = 0;
  }
  uVar1 = (u64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(param_2), (u64)(param_3), (int)(param_4)));
  *(u64 *)(param_1 + 0x18) = uVar1;
  ((u64(*)(s64))ext::FUN_1804567b0)((s64)(param_1));
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(param_1));
  return (u64)(0);
}

namespace ext { void FUN_1802f7f60(); void FUN_1803f3170(); }

namespace ext { extern u8 DAT_180b6b2b0[]; void FUN_180344150(); }
// FUNCTION: MAIN 0x1802f8900
extern "C" void FUN_1802f8900(s64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  ((void (*)(s64, u64, u64, u64))ext::FUN_180344150)(param_1, param_2, param_3, param_4);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0xfffdffff);
  return;
}

namespace ext { extern u8 DAT_1807a0310[]; }
// FUNCTION: MAIN 0x1802f8bf0
// u32: the original zero-extends its result and callers read eax (L2 voidcheck narrow, 2026-11-14)
extern "C" u32 FUN_1802f8bf0(u8 param_1)
{
  return (u8)((((u8 *)ext::DAT_1807a0310))[(u64)param_1 * 0x1c]);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2a0[]; void FUN_1802f8ca0(); void FUN_1803f35f0(); void FUN_1803f5170(); }

namespace ext { extern u8 DAT_18079ba00[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_180344be0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1802f8ca0
extern "C" void FUN_1802f8ca0(s64 param_1)
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  (*(u8 **)ext::DAT_18079ba00)[0x2e] = 0;
  *(u32 *)(param_1 + 0xe34) = 0x201;
  ((u64(*)(u64))ext::FUN_180344be0)((u64)(param_1));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180686090[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802f8d10
extern "C" u64 * FUN_1802f8d10(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686090);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180686090[]; void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802f8d40
extern "C" void FUN_1802f8d40(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180686090);
  ((u64(*)(u64 *))ext::FUN_18020e580)(param_1);
  return;
}

namespace ext { extern u8 DAT_180686090[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020d770(); void FUN_180212140(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802f8e80
extern "C" void FUN_1802f8e80(s64 param_1)
{
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u16 *)(param_1 + 0xd72) = 0x5dc;
  return;
}

namespace ext { extern u8 DAT_180686118[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802f8f00
extern "C" u64 * FUN_1802f8f00(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686118);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180686118[]; void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { void FUN_18020d770(); void FUN_180212140(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802f9110
extern "C" void FUN_1802f9110(s64 param_1)
{
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u32 *)(param_1 + 0xd8c) = 3;
  *(u16 *)(param_1 + 0xd70) = 1;
  *(u32 *)(param_1 + 0xd84) = 0;
  return;
}

namespace ext { extern u8 DAT_1806861f0[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802f9150
extern "C" u64 * FUN_1802f9150(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_1806861f0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806861f0[]; void FUN_1802f8d40(); void FUN_18045b050(); }
namespace d2eh { struct B_1802f9180 { ~B_1802f9180() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802f9180 : B_1802f9180 { ~D_1802f9180(); }; }

namespace ext { void FUN_18020d770(); void FUN_180212140(); void FUN_18045ae60(); }

namespace ext { extern u8 DAT_180686278[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802f94a0
extern "C" u64 * FUN_1802f94a0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686278);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180686278[]; void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { void FUN_18020d770(); void FUN_180212140(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802f9710
extern "C" void FUN_1802f9710(s64 param_1)
{
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u32 *)(param_1 + 0xd84) = 0;
  *(u16 *)(param_1 + 0xd70) = 1;
  *(u32 *)(param_1 + 0xd8c) = 3;
  return;
}

namespace ext { extern u8 DAT_180686308[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802f9750
extern "C" u64 * FUN_1802f9750(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686308);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180686308[]; void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { extern u8 DAT_180686390[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802f9830
extern "C" u64 * FUN_1802f9830(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686390);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180686390[]; void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { void FUN_18020d770(); void FUN_180212140(); }

namespace ext { extern u8 DAT_180686418[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802f9bb0
extern "C" u64 * FUN_1802f9bb0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686418);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180686418[]; void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { void FUN_18020d770(); void FUN_180212140(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802f9dc0
extern "C" void FUN_1802f9dc0(s64 param_1)
{
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u32 *)(param_1 + 0xd8c) = 3;
  *(u16 *)(param_1 + 0xd70) = 1;
  *(u32 *)(param_1 + 0xd84) = 0;
  return;
}

namespace ext { extern u8 DAT_1806864f0[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802f9e00
extern "C" u64 * FUN_1802f9e00(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_1806864f0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806864f0[]; void FUN_1802f8d40(); void FUN_18045b050(); }
namespace d2eh { struct B_1802f9e30 { ~B_1802f9e30() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802f9e30 : B_1802f9e30 { ~D_1802f9e30(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806864f0[]; void FUN_1801be100(); void FUN_1802f8d40(); void FUN_18045b050(); }

namespace ext { void FUN_18020d770(); void FUN_180212140(); void FUN_18045ae60(); }

namespace ext { extern u8 DAT_180686578[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802fa160
extern "C" u64 * FUN_1802fa160(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686578);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180686578[]; void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { void FUN_18020d770(); void FUN_180212140(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802fa3c0
extern "C" void FUN_1802fa3c0(s64 param_1)
{
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u32 *)(param_1 + 0xd8c) = 3;
  *(u16 *)(param_1 + 0xd70) = 1;
  *(u32 *)(param_1 + 0xd84) = 0;
  return;
}

namespace ext { extern u8 DAT_180686650[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802fa400
extern "C" u64 * FUN_1802fa400(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686650);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180686650[]; void FUN_1802f8d40(); void FUN_18045b050(); }
namespace d2eh { struct B_1802fa430 { ~B_1802fa430() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802fa430 : B_1802fa430 { ~D_1802fa430(); }; }

namespace ext { void FUN_18020d770(); void FUN_180212140(); void FUN_18045ae60(); }

namespace ext { extern u8 DAT_1806866d8[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802fa770
extern "C" u64 * FUN_1802fa770(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_1806866d8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806866d8[]; void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { void FUN_18020d770(); void FUN_180212140(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }

namespace ext { extern u8 DAT_180686760[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802faa50
extern "C" u64 * FUN_1802faa50(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686760);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180686760[]; void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { void FUN_18020d770(); void FUN_180212140(); }

namespace ext { extern u8 DAT_1806867e8[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802fac80
extern "C" u64 * FUN_1802fac80(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_1806867e8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806867e8[]; void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { void FUN_18020d770(); void FUN_180212140(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802faf10
extern "C" void FUN_1802faf10(s64 param_1)
{
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u32 *)(param_1 + 0xd84) = 0;
  *(u16 *)(param_1 + 0xd70) = 1;
  *(u32 *)(param_1 + 0xd8c) = 3;
  return;
}

namespace ext { extern u8 DAT_1806868c0[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802faf50
extern "C" u64 * FUN_1802faf50(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_1806868c0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806868c0[]; void FUN_1802f8d40(); void FUN_18045b050(); }
namespace d2eh { struct B_1802faf80 { ~B_1802faf80() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802faf80 : B_1802faf80 { ~D_1802faf80(); }; }

namespace ext { void FUN_18020d770(); void FUN_180212140(); void FUN_18045ae60(); }

namespace ext { extern u8 DAT_180686948[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802fb270
extern "C" u64 * FUN_1802fb270(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686948);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180686948[]; void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { void FUN_18020d770(); void FUN_180212140(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802fb4d0
extern "C" void FUN_1802fb4d0(s64 param_1)
{
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u32 *)(param_1 + 0xd84) = 0;
  *(u16 *)(param_1 + 0xd70) = 1;
  *(u32 *)(param_1 + 0xd8c) = 3;
  return;
}

namespace ext { extern u8 DAT_180686a20[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802fb510
extern "C" u64 * FUN_1802fb510(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686a20);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180686a20[]; void FUN_1802f8d40(); void FUN_18045b050(); }
namespace d2eh { struct B_1802fb540 { ~B_1802fb540() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802fb540 : B_1802fb540 { ~D_1802fb540(); }; }

namespace ext { void FUN_18020d770(); void FUN_180212140(); void FUN_18045ae60(); }

namespace ext { extern u8 DAT_180686aa8[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802fb860
extern "C" u64 * FUN_1802fb860(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686aa8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180686aa8[]; void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { void FUN_18020d770(); void FUN_180212140(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802fbaf0
extern "C" void FUN_1802fbaf0(s64 param_1)
{
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u32 *)(param_1 + 0xd84) = 0;
  *(u16 *)(param_1 + 0xd70) = 1;
  *(u32 *)(param_1 + 0xd8c) = 3;
  return;
}

namespace ext { extern u8 DAT_180686bb0[]; void FUN_180166eb0(); void FUN_1802f8d10(); }
namespace d2eh { struct B_1802fbb30 { B_1802fbb30() { ((void (*)(void *))ext::FUN_1802f8d10)(this); } ~B_1802fbb30(); }; struct D_1802fbb30 : B_1802fbb30 { D_1802fbb30(); }; }

// FUNCTION: MAIN 0x1802fbb30
d2eh::D_1802fbb30::D_1802fbb30()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180686bb0);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180686bb0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1802f8d40(); }
namespace d2eh { struct B_1802fbb80 { ~B_1802fbb80() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802fbb80 : B_1802fbb80 { ~D_1802fbb80(); }; }

namespace ext { extern u8 DAT_180686bb0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { extern u8 DAT_1807a0680[]; void FUN_180167110(); void FUN_180212140(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802fbdd0
extern "C" void FUN_1802fbdd0(s64 param_1)
{
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  return;
}

namespace ext { extern u8 DAT_180686c38[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802fbe00
extern "C" u64 * FUN_1802fbe00(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686c38);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180686c38[]; void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { void FUN_18020d770(); void FUN_180212140(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802fc0c0
extern "C" void FUN_1802fc0c0(s64 param_1)
{
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u32 *)(param_1 + 0xd84) = 0;
  *(u16 *)(param_1 + 0xd70) = 1;
  *(u32 *)(param_1 + 0xd8c) = 3;
  return;
}

namespace ext { extern u8 DAT_180686d18[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802fc100
extern "C" u64 * FUN_1802fc100(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686d18);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180686d18[]; void FUN_1802f8d40(); void FUN_18045b050(); }
namespace d2eh { struct B_1802fc130 { ~B_1802fc130() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802fc130 : B_1802fc130 { ~D_1802fc130(); }; }

namespace ext { void FUN_18020d770(); void FUN_180212140(); void FUN_18045ae60(); }

namespace ext { extern u8 DAT_180686da0[]; void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x1802fc460
extern "C" u64 * FUN_1802fc460(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1802f8d10)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_180686da0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180686da0[]; void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { void FUN_18020d770(); void FUN_180212140(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }

namespace ext { void FUN_180166f40(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802fc900
extern "C" void FUN_1802fc900(s64 param_1)
{
  s64 lVar1;
  if ((*(u8 *)(param_1 + 0xe38) & 1) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1090), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f8), 0);
    *(u32 *)(param_1 + 0xe34) = 0x201;
    return;
  }
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1090), 1);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f8), 1);
  *(u32 *)(param_1 + 0xe34) = 1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  return;
}

namespace ext { void FUN_180167030(); }
// FUNCTION: MAIN 0x1802fc9f0
extern "C" void FUN_1802fc9f0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1090));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x10f8));
  return;
}

namespace ext { void FUN_1804b9b70(); }

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x1802fcd60
extern "C" void FUN_1802fcd60(s64 param_1)
{
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1090), 0);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f8), 0);
  *(u32 *)(param_1 + 0xe34) = 0x501;
  return;
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x1802fce10
extern "C" void FUN_1802fce10(s64 param_1)
{
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1090), 0);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f8), 0);
  *(u32 *)(param_1 + 0xe34) = 0x201;
  return;
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x1802fce50
extern "C" void FUN_1802fce50(s64 param_1)
{
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1090), 0);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f8), 0);
  *(u32 *)(param_1 + 0xe34) = 0x401;
  return;
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x1802fce90
extern "C" void FUN_1802fce90(s64 param_1)
{
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1090), 0);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f8), 0);
  *(u32 *)(param_1 + 0xe34) = 0x301;
  return;
}

namespace ext { void FUN_180166f40(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802fced0
extern "C" void FUN_1802fced0(s64 param_1)
{
  s64 lVar1;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1090), 1);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f8), 1);
  *(u32 *)(param_1 + 0xe34) = 1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  return;
}

namespace ext { extern u8 DAT_180686ea0[]; void FUN_180166eb0(); void FUN_1802f8d10(); }
namespace d2eh { struct B_1802fcf20 { B_1802fcf20() { ((void (*)(void *))ext::FUN_1802f8d10)(this); } ~B_1802fcf20(); }; struct D_1802fcf20 : B_1802fcf20 { D_1802fcf20(); }; }

// FUNCTION: MAIN 0x1802fcf20
d2eh::D_1802fcf20::D_1802fcf20()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180686ea0);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180686ea0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1802f8d40(); }
namespace d2eh { struct B_1802fcf70 { ~B_1802fcf70() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802fcf70 : B_1802fcf70 { ~D_1802fcf70(); }; }

namespace ext { extern u8 DAT_180686ea0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { extern u8 DAT_1807a09f0[]; void FUN_180166f40(); void FUN_180167110(); void FUN_180212140(); }

namespace ext { extern u8 DAT_180686fa0[]; void FUN_180166eb0(); void FUN_1802f8d10(); }
namespace d2eh { struct B_1802fd3e0 { B_1802fd3e0() { ((void (*)(void *))ext::FUN_1802f8d10)(this); } ~B_1802fd3e0(); }; struct D_1802fd3e0 : B_1802fd3e0 { D_1802fd3e0(); }; }

// FUNCTION: MAIN 0x1802fd3e0
d2eh::D_1802fd3e0::D_1802fd3e0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180686fa0);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180686fa0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1802f8d40(); }
namespace d2eh { struct B_1802fd430 { ~B_1802fd430() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802fd430 : B_1802fd430 { ~D_1802fd430(); }; }

namespace ext { extern u8 DAT_180686fa0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { extern u8 DAT_1807a0b88[]; void FUN_180167110(); void FUN_180212140(); }

namespace ext { extern u8 DAT_1807a0b8c[]; extern u8 DAT_180af7698[]; void FUN_180166f40(); void FUN_180170830(); void FUN_18020c9d0(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802fd600
extern "C" void FUN_1802fd600(s64 param_1)
{
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  return;
}

namespace ext { extern u8 DAT_1807a0ba8[]; extern u8 DAT_180b6b2b0[]; void FUN_180212140(); }
// FUNCTION: MAIN 0x1802fd630
extern "C" u8 FUN_1802fd630(s64 param_1)
{
  u32 uVar1;
  *(u16 *)(param_1 + 0x11aa) = 0xffff;
  if (*(float *)(((u8 *)ext::DAT_1807a0ba8) + (u64)*(u32 *)(param_1 + 0xe38) * 0x20) == 0.0f) {
    *(u8 *)(param_1 + 0x1081) = 0;
  }
  else {
    *(u8 *)(param_1 + 0x1081) = 1;
  }
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  *(u32 *)(param_1 + 0xe34) = 0;
  uVar1 = (u32)((*(u32*)ext::DAT_180b6b2b0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0xfffffbff);
  return (u8)((1));
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180167030(); }

namespace ext { extern u8 DAT_1806706a8[]; extern u8 DAT_180670de0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671378[]; }

namespace ext { extern u8 DAT_1807a0bac[]; extern u8 DAT_180b205c0[]; }

namespace ext { extern u8 DAT_1807a0b90[]; }
// FUNCTION: MAIN 0x1802fe6c0
extern "C" u8 FUN_1802fe6c0(u8 param_1)
{
  return (u8)((((u8 *)ext::DAT_1807a0b90))[(u64)param_1 * 0x20]);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180482200(); }
// FUNCTION: MAIN 0x1802fe850
extern "C" void FUN_1802fe850()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180482200)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f4900(); }
// FUNCTION: MAIN 0x1802fe8a0
extern "C" void FUN_1802fe8a0(s64 param_1)
{
  if (*(char *)(param_1 + 0x1080) != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x201;
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x20201;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  return;
}

// FUNCTION: MAIN 0x1802fe8f0
extern "C" void FUN_1802fe8f0(s64 param_1, u16 param_2)
{
  *(u16 *)(param_1 + 0x11aa) = param_2;
  return;
}

namespace ext { extern u8 DAT_1806870c8[]; void FUN_180166eb0(); void FUN_1802f8d10(); }
namespace d2eh { struct B_1802fe900 { B_1802fe900() { ((void (*)(void *))ext::FUN_1802f8d10)(this); } ~B_1802fe900(); }; struct D_1802fe900 : B_1802fe900 { D_1802fe900(); }; }

// FUNCTION: MAIN 0x1802fe900
d2eh::D_1802fe900::D_1802fe900()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806870c8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_1806870c8[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1802f8d40(); }
namespace d2eh { struct B_1802fe950 { ~B_1802fe950() { ((void (*)(void *))ext::FUN_1802f8d40)(this); } }; struct D_1802fe950 : B_1802fe950 { ~D_1802fe950(); }; }

namespace ext { extern u8 DAT_1806870c8[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_1802f8d40(); }

namespace ext { void FUN_180212140(); }
// FUNCTION: MAIN 0x1802fea20
extern "C" u8 FUN_1802fea20(s64 param_1)
{
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  *(u32 *)(param_1 + 0xe34) = 0;
  return (u8)(1);
}

// FUNCTION: MAIN 0x1802feb10
extern "C" void FUN_1802feb10(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  return;
}

namespace ext { extern u8 DAT_1806871a0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802feb20
extern "C" u64 * FUN_1802feb20(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806871a0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806871a0[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1802feb50 { ~B_1802feb50() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802feb50 : B_1802feb50 { ~D_1802feb50(); }; }

namespace ext { extern u8 DAT_1807a0dd8[]; void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802fec40
extern "C" void FUN_1802fec40(s64 param_1)
{
  s64 lVar1;
  int iVar2;
  s64 lVar3;
  iVar2 = (int)(0);
  lVar3 = (s64)(0);
  do {
    if ((char)(((u8 *)ext::DAT_1807a0dd8))[lVar3 + (s64)*(int *)(param_1 + 0x1070) * 0x18] < '\0') {
      return;
    }
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar2)));
    iVar2 = (int)(iVar2 + 1);
    lVar3 = (s64)(lVar3 + 1);
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  } while (iVar2 < 4);
  return;
}

namespace ext { extern u8 DAT_180687228[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802ff280
extern "C" u64 * FUN_1802ff280(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_180687228);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180687228[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1807a0f50[]; void FUN_18020d6f0(); void FUN_180212140(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802ff750
extern "C" void FUN_1802ff750(s64 *param_1)
{
  int iVar1;
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u32 *)((s64)param_1 + 0xd8c) = 3;
  *(u16 *)(param_1 + 0x1ae) = 1;
  *(u32 *)((s64)param_1 + 0xd84) = 0;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x971) {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    param_1[0x1a4] = 0x3f800000;
    *(u32 *)(param_1 + 0x1a5) = 0;
    *(u8 *)((s64)param_1 + 0xe34) = 3;
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x973) {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    *(u32 *)(param_1 + 0x1a4) = 0;
    *(u64 *)((s64)param_1 + 0xd24) = 0x3f800000;
    *(u8 *)((s64)param_1 + 0xe34) = 3;
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x975) {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    *(u32 *)(param_1 + 0x1a4) = 0x3f800000;
    *(u64 *)((s64)param_1 + 0xd24) = 0x3f800000;
    *(u8 *)((s64)param_1 + 0xe34) = 3;
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x977) {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    param_1[0x1a4] = 0;
    *(u32 *)(param_1 + 0x1a5) = 0x3f800000;
    *(u8 *)((s64)param_1 + 0xe34) = 3;
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x979) {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    param_1[0x1a4] = 0x3f800000;
    *(u32 *)(param_1 + 0x1a5) = 0x3f800000;
    *(u8 *)((s64)param_1 + 0xe34) = 3;
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x97b) {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    *(u32 *)(param_1 + 0x1a4) = 0;
    *(u32 *)((s64)param_1 + 0xd24) = 0x3f800000;
    *(u32 *)(param_1 + 0x1a5) = 0x3f800000;
    *(u8 *)((s64)param_1 + 0xe34) = 3;
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x97d) {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    *(u32 *)(param_1 + 0x1a4) = 0x3f800000;
    *(u32 *)((s64)param_1 + 0xd24) = 0x3f800000;
    *(u32 *)(param_1 + 0x1a5) = 0x3f800000;
    *(u8 *)((s64)param_1 + 0xe34) = 3;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; }
// FUNCTION: MAIN 0x1802ffa70
extern "C" void FUN_1802ffa70(s64 *param_1, u8 *param_2, u32 *param_3)
{
  if (param_2 != (u8 *)0x0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)((u8 *)(*param_1 + 0x30)));
  }
  if (param_3 != (u32 *)0x0) {
    *param_3 = *(u32 *)(*param_1 + 0x10);
  }
  return;
}

namespace ext { void FUN_18020e750(); }
// FUNCTION: MAIN 0x180300010
extern "C" u8 FUN_180300010(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar1 == '\0') {
    return (u8)(0);
  }
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 0x10;
  return (u8)(1);
}

namespace ext { extern u8 DAT_1809c8724[]; extern u8 DAT_180b6b2a0[]; void FUN_1803055f0(); void FUN_180305840(); }
// FUNCTION: MAIN 0x180300040
extern "C" void FUN_180300040(s64 param_1)
{
  if (((!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0x16)) && ((*(u32*)ext::DAT_1809c8724) == 0)) &&
     ((*(u32 *)(param_1 + 0xd40) & 0x100000) == 0)) {
    ((u64(*)(s64 *))ext::FUN_180305840)((s64 *)((s64 *)param_1));
  }
  ((u64(*)(s64))ext::FUN_1803055f0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180300610
extern "C" void FUN_180300610(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 2.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 2.0f);
  return;
}

namespace ext { void FUN_180305c50(); }

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_180316f50(); void FUN_18035a780(); void FUN_1803ed790(); void FUN_1803f0a90(); }
// FUNCTION: MAIN 0x180300750
extern "C" void FUN_180300750(s64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  if (*(int *)(param_1 + 0x11e0) != 5) {
    ((u64(*)(s64, u32, u64, u64))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), (u32)(*(int *)(param_1 + 0x11e0)), param_3, param_4);
    *(u32 *)(param_1 + 0x11e0) = 5;
  }
  if (*(s64 **)(param_1 + 0x1290) != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)(param_1 + 0x1290)));
  }
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1120));
  ((u64(*)(s64, u64 *))ext::FUN_1803ed790)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), (u64 *)((u64 *)(param_1 + 0x1070)));
  ((u64(*)(s64, u32, u64))ext::FUN_1803f0a90)((s64)((u64)(((u8 *)ext::DAT_180af7ee0))), (u32)((u32)*(u8 *)(param_1 + 0xe38)), 0);
  ((u64(*)(s64 *))ext::FUN_180316f50)((s64 *)((s64 *)(param_1 + 0x1278)));
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180300a20
extern "C" void FUN_180300a20(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x180300bd0
extern "C" u8 FUN_180300bd0()
{
  if (D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) {
    return (u8)(0);
  }
  return (u8)(~(u8)((*(u32*)ext::DAT_180b6b2ac) >> 0xf) & 1);
}

// FUNCTION: MAIN 0x180300cc0
extern "C" bool FUN_180300cc0(s64 *param_1)
{
  int iVar1;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  return (bool)(iVar1 == 0x442);
}

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180300df0
extern "C" void FUN_180300df0(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(s64 *)(lVar1 + 0x1138) == param_1) {
    *(u64 *)(lVar1 + 0x1138) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168d70(); void FUN_1801696e0(); }
// FUNCTION: MAIN 0x1803013f0
extern "C" u32 FUN_1803013f0(s64 param_1, u32 param_2)
{
  int iVar1;
  iVar1 = (int)(((u64(*)(s64, s64, int))ext::FUN_180168d70)((s64)(((u8 *)ext::DAT_1808909c0)), (s64)(*(u64 *)(param_1 + 0xa8)), 0));
  if (iVar1 != 2) {
    return (u32)(0);
  }
  ((u64(*)(s64, u64))ext::FUN_1801696e0)((s64)(((u8 *)ext::DAT_1808909c0)), (u64)(param_1 + 0x1240));
  return (u32)(param_2);
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168d70(); }

// FUNCTION: MAIN 0x180302c60
extern "C" u8 FUN_180302c60()
{
  return (u8)(0);
}

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18044e3c0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); void FUN_18035a780(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b240[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180303490
extern "C" void FUN_180303490(u64 param_1)
{
  ((u64(*)(int, int, s64, s64, u32, s64))ext::FUN_1801989f0)(0, 0xa5, (s64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
  if ((((*(u16*)ext::DAT_180b6b240) == 0x112) && (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0) != 0)) &&
     ((*(u64 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0) + 0x10c0) & 0x1000000000000000) != 0)
     ) {
    ((u64(*)(int, int, s64, s64, u32, s64))ext::FUN_1801989f0)(1, 0x32, (s64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
  }
  return;
}

// FUNCTION: MAIN 0x1803035f0
extern "C" u8 FUN_1803035f0()
{
  return (u8)(0);
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180303eb0
extern "C" void FUN_180303eb0(s64 param_1)
{
  s64 xo_RAX;
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) && (*(s64 *)(param_1 + 0x1218) != 0)) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 4));
    if (*(char *)(param_1 + 0x1222) == '\0') {
      *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x10;
      return;
    }
    *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) & 0xffffffef;
  }
  return;
}

namespace ext { void FUN_180198670(); }
// FUNCTION: MAIN 0x180303fd0
extern "C" void FUN_180303fd0(s64 param_1)
{
  if ((*(s64 *)(param_1 + 0x1300) != 0) &&
     (*(s64 *)(param_1 + 0x1300) != *(s64 *)(param_1 + 0xf38))) {
    ((u64(*)(s64, u64, int))ext::FUN_180198670)((s64)(param_1), 0x12, (int)(*(u32 *)(param_1 + 0x12fc)));
    *(u64 *)(param_1 + 0x1300) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_1802ff900(); }

// FUNCTION: MAIN 0x180304b50
extern "C" float FUN_180304b50(s64 param_1)
{
  return (float)((float)*(u8 *)(param_1 + 0xd78) * 0.003921569f * (float)*(u8 *)(param_1 + 0xd7a) *
         0.003921569f * (float)*(u8 *)(param_1 + 0xd79) * 0.003921569f *
         (float)*(u8 *)(param_1 + 0x1221) * 0.003921569f * (float)*(u8 *)(param_1 + 0x1224) *
         0.003921569f);
}

namespace ext { extern u8 DAT_180679b7c[]; void FUN_1801b1770(); }
// FUNCTION: MAIN 0x180304f30
extern "C" u64 FUN_180304f30(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x11e8)), 0xe) != 0) {
    uVar2 = (u64)((**(code **)(**(s64 **)(param_1 + 0x1218) + 0x70))(*(s64 **)(param_1 + 0x1218)));
    uVar2 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(uVar2), (s64)(((u8 *)ext::DAT_180679b7c)), 1));
    return (u64)(uVar2);
  }
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  return (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1) + (s64)puVar1);
}

// FUNCTION: MAIN 0x180304f80
extern "C" u64 FUN_180304f80()
{
  return (u64)(0);
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x1803050c0
extern "C" void FUN_1803050c0(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11e8), 0xffffbfff);
  *(u8 *)(param_1 + 0x1222) = 0xff;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(*(u64 *)(param_1 + 0x1188)), 0);
  *(s64 *)(param_1 + 0x1188) = param_1 + 0x1120;
  return;
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x180305120
extern "C" void FUN_180305120(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x4000);
  *(u8 *)(param_1 + 0x1222) = 0;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(*(u64 *)(param_1 + 0x1188)), 0);
  *(s64 *)(param_1 + 0x1188) = *(s64 *)(param_1 + 0x1218) + 0x1078;
  return;
}

// FUNCTION: MAIN 0x180305180
extern "C" void FUN_180305180(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  *(u16 *)(param_1 + 0x1272) = 0;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11f0), 0x40000000);
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { void FUN_18020f1d0(); }

namespace ext { extern u8 DAT_1806709b8[]; extern u8 DAT_1808909c0[]; void FUN_180168ef0(); void FUN_1801695d0(); void FUN_1801695f0(); }

// FUNCTION: MAIN 0x180305390
extern "C" bool FUN_180305390(s64 param_1, char param_2)
{
  if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\x01')) {
    if (param_2 == -1) {
      return (bool)(true);
    }
    return (bool)(*(char *)(param_1 + 0x1227) == param_2);
  }
  return (bool)(false);
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; }
// FUNCTION: MAIN 0x1803054c0
extern "C" bool FUN_1803054c0(s64 param_1)
{
  d2cVec *this_;
  float fVar1;
  d2cVec local_18;
  this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0x12a0)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  fVar1 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(this_)));
  return (bool)(80.0f <= fVar1);
}

// FUNCTION: MAIN 0x1803055a0
extern "C" bool FUN_1803055a0(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\x06')) {
    return (bool)(*(char *)(param_1 + 0xe36) == -1);
  }
  return (bool)(true);
}

namespace ext { void FUN_180198670(); }
// FUNCTION: MAIN 0x1803055c0
extern "C" void FUN_1803055c0(s64 param_1)
{
  ((u64(*)(s64, u64, int))ext::FUN_180198670)((s64)(param_1), 0x12, 2);
  *(u64 *)(param_1 + 0x1300) = 0;
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180305de0
extern "C" void FUN_180305de0(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x11, 5, (float)(*(float *)(*(s64 *)(param_1 + 0x1268) + 0xc)), 0.0f, 0);
  if (*(s64 *)(param_1 + 0x1218) != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(*(s64 *)(param_1 + 0x1218)));
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa870(); }
// FUNCTION: MAIN 0x180305e30
extern "C" void FUN_180305e30(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64))ext::FUN_1804aa870)((s64)(*(s64 *)(param_1 + 0x1218)));
  return;
}

// FUNCTION: MAIN 0x180306070
extern "C" void FUN_180306070()
{
  return;
}

namespace ext { void FUN_1803048b0(); }

namespace ext { void FUN_18030f230(); void FUN_1804aa740(); }
// FUNCTION: MAIN 0x180306b90
extern "C" void FUN_180306b90(s64 param_1, u64 param_2)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), (int)((int)param_2), 5, (float)(1.0f), 0.0f, 0);
  if (*(s64 *)(param_1 + 0x1218) != 0) {
    ((u64(*)(s64))ext::FUN_1804aa740)((s64)(*(s64 *)(param_1 + 0x1218)));
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa740(); }
// FUNCTION: MAIN 0x180306be0
extern "C" void FUN_180306be0(s64 param_1, u64 param_2)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), (int)((int)param_2), 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64))ext::FUN_1804aa740)((s64)(*(s64 *)(param_1 + 0x1218)));
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa7c0(); }
// FUNCTION: MAIN 0x180306cf0
extern "C" void FUN_180306cf0(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x39, 5, (float)(1.0f), 0.0f, 0);
  if (*(s64 *)(param_1 + 0x1218) != 0) {
    ((u64(*)(s64))ext::FUN_1804aa7c0)((s64)(*(s64 *)(param_1 + 0x1218)));
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa7c0(); }
// FUNCTION: MAIN 0x180306d40
extern "C" void FUN_180306d40(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x39, 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64))ext::FUN_1804aa7c0)((s64)(*(s64 *)(param_1 + 0x1218)));
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180306f40
extern "C" void FUN_180306f40(s64 param_1, u64 param_2)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), (int)((int)param_2), 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64))ext::FUN_1804aa840)((s64)(*(s64 *)(param_1 + 0x1218)));
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180307040
extern "C" void FUN_180307040(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x10, 5, (float)(*(float *)(*(s64 *)(param_1 + 0x1268) + 0xc)), 0.0f, 0);
  if (*(s64 *)(param_1 + 0x1218) != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(*(s64 *)(param_1 + 0x1218)));
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa870(); }
// FUNCTION: MAIN 0x180307090
extern "C" void FUN_180307090(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64))ext::FUN_1804aa870)((s64)(*(s64 *)(param_1 + 0x1218)));
  return;
}

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x1803070d0
extern "C" void FUN_1803070d0(s64 param_1)
{
  ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(param_1), 0, 2);
  *(u8 *)(param_1 + 0x12c0) = 6;
  return;
}

namespace ext { void FUN_18020e210(); void FUN_180308960(); void FUN_180308a10(); void FUN_180308ae0(); }

namespace ext { void FUN_18030f230(); void FUN_180317b20(); void FUN_1804aaa30(); }

namespace ext { void FUN_18030f230(); void FUN_1804aac20(); }
// FUNCTION: MAIN 0x1803092b0
extern "C" void FUN_1803092b0(s64 *param_1)
{
  u64 uVar1;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_1804aac20)((s64)(param_1[0x243])));
  if ((char)uVar1 != '\0') {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aaec0(); }
// FUNCTION: MAIN 0x180309a80
extern "C" void FUN_180309a80(s64 *param_1)
{
  char xo_AL;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  xo_AL = (char)(((u64(*)(s64))ext::FUN_1804aaec0)((s64)(param_1[0x243])));
  if (xo_AL != '\0') {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_18013f2e0(); void FUN_180168cf0(); void FUN_180168d70(); void FUN_180169ec0(); }

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180309c00
extern "C" void FUN_180309c00(s64 *param_1)
{
  char xo_AL;
  char xo_AL_00;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  switch (*(u8 *)((s64)param_1 + 0xe37)) {
  case '\0':
    xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x36, 5, (float)(1.0), 0.0f, 0));
    if (xo_AL_00 != '\0') {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    }
    break;
  case '\x01':
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x37, 2, (float)(1.0), 0.0f, 0x10));
    if (xo_AL != '\0') {
      (**(code **)(*param_1 + 0x80))(param_1,0);
      return;
    }
    break;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180309cb0
extern "C" void FUN_180309cb0(s64 *param_1)
{
  char xo_AL;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x44, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aaf00(); }
// FUNCTION: MAIN 0x180309d10
extern "C" void FUN_180309d10(s64 *param_1)
{
  char cVar1;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  cVar1 = (char)(((u8(*)(s64))ext::FUN_1804aaf00)((s64)(param_1[0x243])));
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_18030a6e0(); void FUN_18030a790(); void FUN_18030a860(); }

namespace ext { void FUN_18030f230(); void FUN_180317b20(); void FUN_1804ab120(); }

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030aa20
extern "C" void FUN_18030aa20(s64 *param_1)
{
  char xo_AL;
  char xo_AL_00;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  switch (*(u8 *)((s64)param_1 + 0xe37)) {
  case '\0':
    xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x21, 5, (float)(1.0), 0.0f, 0));
    if (xo_AL_00 != '\0') {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    }
    break;
  case '\x01':
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x41, 5, (float)(1.0), 0.0f, 0));
    if (xo_AL != '\0') {
      (**(code **)(*param_1 + 0x80))(param_1,0);
      return;
    }
    break;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804ab160(); }
// FUNCTION: MAIN 0x18030aac0
extern "C" void FUN_18030aac0(s64 *param_1)
{
  char cVar1;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  cVar1 = (char)(((u8(*)(s64))ext::FUN_1804ab160)((s64)(param_1[0x243])));
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030ac50
extern "C" void FUN_18030ac50(s64 *param_1)
{
  char xo_AL;
  char xo_AL_00;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  switch (*(u8 *)((s64)param_1 + 0xe37)) {
  case '\0':
    xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x21, 0, (float)(1.0), 0.0f, 0));
    if (xo_AL_00 != '\0') {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    }
    break;
  case '\x01':
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)((u8 *)(param_1 + 0x1c2)), (float)(0.2617994));
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x4b, 5, (float)(1.0), 0.0f, 0));
    if (xo_AL != '\0') {
      (**(code **)(*param_1 + 0x80))(param_1,0);
      return;
    }
    break;
  }
  return;
}

namespace ext { void FUN_18030ae10(); void FUN_18030af60(); void FUN_18030b0b0(); }

// FUNCTION: MAIN 0x18030b1d0
extern "C" void FUN_18030b1d0()
{
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804ab3f0(); }
// FUNCTION: MAIN 0x18030b5e0
extern "C" void FUN_18030b5e0(s64 *param_1)
{
  u64 uVar1;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_1804ab3f0)((s64)(param_1[0x243])));
  if ((char)uVar1 != '\0') {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_18030fae0(); }

namespace ext { void FUN_18030b720(); void FUN_18030b840(); void FUN_18030b970(); }

namespace ext { void FUN_18020e210(); void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030c220
extern "C" void FUN_18030c220(s64 *param_1)
{
  char xo_AL;
  char xo_AL_00;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  switch (*(u8 *)((s64)param_1 + 0xe37)) {
  case '\0':
    xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x21, 5, (float)(1.0), 0.0f, 0));
    if (xo_AL_00 != '\0') {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    }
    break;
  case '\x01':
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x25, 5, (float)(1.0), 0.0f, 0));
    if (xo_AL != '\0') {
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
    break;
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)((u8 *)(param_1 + 0x1c2)), (float)(0.2617994));
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804ab7f0(); }
// FUNCTION: MAIN 0x18030c2e0
extern "C" void FUN_18030c2e0(s64 *param_1)
{
  char xo_AL;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  xo_AL = (char)(((u64(*)(s64))ext::FUN_1804ab7f0)((s64)(param_1[0x243])));
  if (xo_AL != '\0') {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_180305310(); void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030c410
extern "C" void FUN_18030c410(s64 *param_1)
{
  u64 uVar1;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  if (param_1[0x240] != 0) {
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)(*(u8 **)(param_1[0x240] + 0xa8)), (float)(0.2617994f));
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 5, (float)(1.0f), 0.0f, 0);
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_180305310)((s64)(param_1)));
  if ((char)uVar1 == '\0') {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_180305310(); void FUN_18030f230(); void FUN_1804ab220(); }
// FUNCTION: MAIN 0x18030c5e0
extern "C" void FUN_18030c5e0(s64 *param_1)
{
  u64 uVar1;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  if (param_1[0x240] != 0) {
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)(*(u8 **)(param_1[0x240] + 0xa8)), (float)(0.2617994f));
  }
  ((u64(*)(s64))ext::FUN_1804ab220)((s64)(param_1[0x243]));
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_180305310)((s64)(param_1)));
  if ((char)uVar1 == '\0') {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aba90(); }
// FUNCTION: MAIN 0x18030c780
extern "C" void FUN_18030c780(s64 *param_1)
{
  u64 uVar1;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  if (*(char *)((s64)param_1 + 0xe37) == '\0') {
    uVar1 = (u64)(((u64(*)(s64))ext::FUN_1804aba90)((s64)(param_1[0x243])));
    if ((char)uVar1 != '\0') {
      (**(code **)(*param_1 + 0x80))(param_1,0);
      return;
    }
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030cb30
extern "C" void FUN_18030cb30(s64 *param_1)
{
  char xo_AL;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  switch (*(u8 *)((s64)param_1 + 0xe37)) {
  case '\0':
    *(u8 *)((s64)param_1 + 0xe37) += 1;
    break;
  case '\x01':
    break;
  default:
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x43, 5, (float)(1.0), 0.0f, 0));
  if (xo_AL != '\0') {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804abc80(); }
// FUNCTION: MAIN 0x18030cbb0
extern "C" void FUN_18030cbb0(s64 *param_1)
{
  u64 uVar1;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_1804abc80)((s64)(param_1[0x243])));
  if ((char)uVar1 != '\0') {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    return;
  }
  return;
}

// FUNCTION: MAIN 0x18030da50
extern "C" void FUN_18030da50()
{
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030dbd0
extern "C" void FUN_18030dbd0(s64 *param_1, int param_2)
{
  u32 uVar1;
  char xo_AL;
  u32 uVar2;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), (int)(param_2), 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x8000000);
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804ac060(); }
// FUNCTION: MAIN 0x18030dc60
extern "C" void FUN_18030dc60(s64 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64))ext::FUN_1804ac060)((s64)(param_1[0x243]));
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x8000000);
  (**(code **)(*param_1 + 0x80))(param_1,0);
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); void FUN_1804ac090(); }
// FUNCTION: MAIN 0x18030de60
extern "C" void FUN_18030de60(s64 param_1, int param_2)
{
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x11e8)), 0xe) != 0) {
    ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0, 0, (float)(1.0f), 0.0f, 0);
    ((u64(*)(s64))ext::FUN_1804ac090)((s64)(*(s64 *)(param_1 + 0x1218)));
    return;
  }
  if (*(s64 *)(param_1 + 0x1218) != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(*(s64 *)(param_1 + 0x1218)));
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), (int)(param_2), 5, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030df00
extern "C" void FUN_18030df00(s64 param_1, int param_2)
{
  if (*(s64 *)(param_1 + 0x1218) != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(*(s64 *)(param_1 + 0x1218)));
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), (int)(param_2), 5, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804ac090(); }
// FUNCTION: MAIN 0x18030df60
extern "C" void FUN_18030df60(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64))ext::FUN_1804ac090)((s64)(*(s64 *)(param_1 + 0x1218)));
  return;
}

namespace ext { void FUN_18030e000(); void FUN_18030f230(); void FUN_1804ac090(); }
// FUNCTION: MAIN 0x18030dfa0
extern "C" void FUN_18030dfa0(s64 param_1, int param_2, int param_3, int param_4)
{
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x11e8)), 0xe) != 0) {
    ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0, 0, (float)(1.0f), 0.0f, 0);
    ((u64(*)(s64))ext::FUN_1804ac090)((s64)(*(s64 *)(param_1 + 0x1218)));
    return;
  }
  ((void(*)(s64, int, int, int))ext::FUN_18030e000)(param_1, param_2, param_3, param_4);
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804ac090(); }
// FUNCTION: MAIN 0x18030e110
extern "C" void FUN_18030e110(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64))ext::FUN_1804ac090)((s64)(*(s64 *)(param_1 + 0x1218)));
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030e1f0
extern "C" void FUN_18030e1f0(s64 *param_1, int param_2)
{
  char xo_AL;
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), (int)(param_2), 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    (**(code **)(*param_1 + 0xe8))(param_1);
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804ac1a0(); }
// FUNCTION: MAIN 0x18030e260
extern "C" void FUN_18030e260(s64 *param_1)
{
  char cVar1;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  cVar1 = (char)(((u8(*)(s64))ext::FUN_1804ac1a0)((s64)(param_1[0x243])));
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0xe8))(param_1);
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x18030e2e0
extern "C" void FUN_18030e2e0(s64 param_1, int param_2, int param_3)
{
  u32 uVar1;
  char xo_AL;
  u32 uVar2;
  if (*(s64 *)(param_1 + 0x1218) != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(*(s64 *)(param_1 + 0x1218)));
  }
  switch (*(u8 *)(param_1 + 0xe37)) {
  case '\0':
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), (int)(param_2), 5, (float)(1.0), 0.0f, 0));
    if (xo_AL != '\0') {
      *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
    }
    break;
  case '\x01':
    ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), (int)(param_3), 5, (float)(1.0), 0.0f, 0);
    break;
  }
  if (*(char *)(param_1 + 0xe37) == '\x01') {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x8000000);
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804ac1d0(); }
// FUNCTION: MAIN 0x18030e3b0
extern "C" void FUN_18030e3b0(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64))ext::FUN_1804ac1d0)((s64)(*(s64 *)(param_1 + 0x1218)));
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x8000000);
  return;
}

// FUNCTION: MAIN 0x18030e5d0
extern "C" void FUN_18030e5d0(s64 param_1, char param_2)
{
  u32 uVar1;
  u32 uVar2;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x10000000);
  if (param_2 != '\0') {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x200000);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
  }
  return;
}

// FUNCTION: MAIN 0x18030e640
extern "C" void FUN_18030e640(s64 param_1, char param_2)
{
  u32 uVar1;
  u32 uVar2;
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11e8), 0xefffffff);
  if (param_2 != '\0') {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11ec), 0xffdfffff);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); }

namespace ext { extern u8 DAT_180671350[]; void FUN_1803ec7d0(); }
// FUNCTION: MAIN 0x18030e700
extern "C" void FUN_18030e700(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  d2cVec local_18;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(0.0f), (float)(-20.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(s64, float *, float, float, int))ext::FUN_1803ec7d0)((s64)(param_1 + 0x1070), (float *)(&local_18.x), (float)(50.0f), (float)(40.0f), '\x02');
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10d8), 0xbfffffff);
  return;
}

namespace ext { void FUN_18020def0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_1803cf1a0(); void FUN_1803f5370(); }
// FUNCTION: MAIN 0x18030ea30
extern "C" void FUN_18030ea30(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2ac) + 3)) & 1) != 0) {
    ((u64(*)(s64))ext::FUN_1803cf1a0)((s64)(lVar1));
    *(u32 *)(param_1 + 0xe34) = 0x205;
    return;
  }
  *(s64 *)(lVar1 + 0x1138) = param_1;
  ((u64(*)(u64, u8, u8, u8, u8))ext::FUN_1803f5370)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 0x27, 0, 0);
  *(u32 *)(param_1 + 0xe34) = 0x301;
  *(u16 *)(param_1 + 0xe3c) = 0xf;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_1803cf1a0(); void FUN_1803f5370(); }
// FUNCTION: MAIN 0x18030eaa0
extern "C" void FUN_18030eaa0(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2ac) + 3)) & 1) != 0) {
    ((u64(*)(s64))ext::FUN_1803cf1a0)((s64)(lVar1));
    *(u32 *)(param_1 + 0xe34) = 0x105;
    return;
  }
  *(s64 *)(lVar1 + 0x1138) = param_1;
  ((u64(*)(u64, u8, u8, u8, u8))ext::FUN_1803f5370)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 0x27, 0, 0);
  *(u32 *)(param_1 + 0xe34) = 0x301;
  *(u16 *)(param_1 + 0xe3c) = 0xf;
  return;
}

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18044e3c0(); }

// FUNCTION: MAIN 0x18030f340
extern "C" void FUN_18030f340(s64 param_1, u8 param_2)
{
  *(u8 *)(param_1 + 0x1225) = param_2;
  return;
}

// FUNCTION: MAIN 0x18030f350
extern "C" u8 FUN_18030f350(s64 param_1, u8 param_2)
{
  *(u32 *)(param_1 + 0xe34) = 0x101;
  *(u8 *)(param_1 + 0x1227) = param_2;
  return (u8)(1);
}

namespace ext { void FUN_1802dbac0(); }

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1802dbac0(); }

namespace ext { extern u8 DAT_180671350[]; void FUN_1803ec7d0(); }
// FUNCTION: MAIN 0x18030f720
extern "C" void FUN_18030f720(s64 param_1, float param_2, float param_3, float param_4, float param_5, float param_6)
{
  d2cVec local_18;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(param_2), (float)(param_3), (float)(param_4), (float)(1.0f));
  ((u64(*)(s64, float *, float, float, int))ext::FUN_1803ec7d0)((s64)(param_1 + 0x1070), (float *)(&local_18.x), (float)(param_5), (float)(param_6), '\x02');
  return;
}

namespace ext { void FUN_180198670(); void FUN_18030eda0(); }
// FUNCTION: MAIN 0x18030f7f0
extern "C" void FUN_18030f7f0(s64 param_1, u32 param_2)
{
  *(u32 *)(param_1 + 0x12e8) = param_2;
  ((u64(*)(s64, u64, int))ext::FUN_180198670)((s64)(param_1), 0x11, 2);
  ((u64(*)(s64, u32))ext::FUN_18030eda0)((s64)(param_1), (u32)(*(u32 *)(param_1 + 0x12e8)));
  return;
}

// FUNCTION: MAIN 0x18030f890
extern "C" void FUN_18030f890(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x10501;
  return;
}

// FUNCTION: MAIN 0x18030f8a0
extern "C" void FUN_18030f8a0(s64 param_1, u8 param_2)
{
  *(u8 *)(param_1 + 0x1226) = param_2;
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; }

// FUNCTION: MAIN 0x18030f9d0
extern "C" void FUN_18030f9d0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x501;
  return;
}

// FUNCTION: MAIN 0x18030fa30
extern "C" void FUN_18030fa30(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x20501;
  return;
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x18030fb60
extern "C" void FUN_18030fb60(s64 param_1, char param_2)
{
  u32 uVar1;
  u32 uVar2;
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x11e8)), 0xe) != 0) {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11e8), 0xffffbfff);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(*(u64 *)(param_1 + 0x1188)), 0);
    *(s64 *)(param_1 + 0x1188) = param_1 + 0x1120;
    if (param_2 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x601;
    }
  }
  return;
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x18030fbe0
extern "C" void FUN_18030fbe0(s64 param_1, char param_2)
{
  u32 uVar1;
  u32 uVar2;
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x11e8)), 0xe) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x4000);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(*(u64 *)(param_1 + 0x1188)), 0);
    *(s64 *)(param_1 + 0x1188) = *(s64 *)(param_1 + 0x1218) + 0x1078;
    if (param_2 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x601;
    }
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18030fc70
extern "C" void FUN_18030fc70(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  if (((*(char *)(param_1 + 0xe36) != '\x03') && (*(s64 *)(param_1 + 0x12e0) != 0)) &&
     (*(char *)(param_1 + 0x12b6) == -1)) {
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u64 *)(*(s64 *)(param_1 + 0x12e0) + 0xa8)), 0.2617993950843811f);
    lVar1 = (s64)(*(s64 *)(param_1 + 0x12e0));
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    if (lVar1 == lVar2) {
      ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(lVar1), (u64)(*(u64 *)(param_1 + 0xa8)), 0.2617993950843811f);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x18030fde0
extern "C" void FUN_18030fde0(s64 param_1)
{
  if ((D2Bit(*(volatile u32 *)(param_1 + 0x11e8), 0x14) == 0) && (D2Bit(*(volatile u32 *)ext::DAT_180b6b2ac, 0x1d) == 0)) {
    *(float *)(param_1 + 0xd2c) =
         (float)*(u8 *)(param_1 + 0x1220) * 0.003921569f * (float)*(u8 *)(param_1 + 0x1221) *
         0.003921569f * (float)*(u8 *)(param_1 + 0x1224) * 0.003921569f *
         (float)*(u8 *)(param_1 + 0x1222) * 0.003921569f;
  }
  return;
}

namespace ext { void FUN_18020e750(); }
// FUNCTION: MAIN 0x18030ff20
extern "C" u8 FUN_18030ff20(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar1 == '\0') {
    return (u8)(0);
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800000;
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 0x10000;
  *(u8 *)(param_1 + 0x1074) = 0;
  return (u8)(1);
}

namespace ext { extern u8 DAT_180671360[]; void FUN_18020c9d0(); void FUN_180310000(); }
// FUNCTION: MAIN 0x18030ff60
extern "C" void FUN_18030ff60(s64 *param_1)
{
  switch (*(u8 *)((s64)param_1 + 0xe34)) {
  case '\x04':
    (**(code **)(*param_1 + 0x50))(param_1);
    break;
  case '\x05':
    (**(code **)(*param_1 + 0x78))(param_1);
    break;
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x206)), (u64)((u8 *)param_1[0x15]));
  ((u64(*)(s64))ext::FUN_180310000)((s64)((s64)param_1));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180198670(); }
// FUNCTION: MAIN 0x18030ffc0
extern "C" void FUN_18030ffc0(s64 param_1)
{
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), -1, 2);
  return;
}

namespace ext { void FUN_180198670(); }
// FUNCTION: MAIN 0x18030ffd0
extern "C" void FUN_18030ffd0(s64 param_1)
{
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), -1, 2);
  *(u8 *)(param_1 + 0x1074) = 0;
  return;
}

namespace ext { void FUN_180310250(); }

namespace ext { void FUN_1803105d0(); }

namespace ext { void FUN_18030f340(); }

namespace ext { void FUN_18030f8a0(); }
// FUNCTION: MAIN 0x180310780
extern "C" void FUN_180310780(s64 param_1, char param_2)
{
  char cVar1;
  cVar1 = (param_2 != '\x02') ? ((char)(param_2)) : ((char)('\x05'));
  ((u64(*)(s64, u8))ext::FUN_18030f8a0)((s64)(param_1), (u8)(cVar1));
  return;
}

namespace ext { void FUN_18020cfd0(); void FUN_1803148b0(); }
// FUNCTION: MAIN 0x1803107a0
extern "C" void FUN_1803107a0(u64 param_1)
{
  s64 lVar1;
  ((u64(*)(u64))ext::FUN_1803148b0)(param_1);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x14));
  *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) | 0x800;
  return;
}

// FUNCTION: MAIN 0x1803107d0
extern "C" void FUN_1803107d0()
{
  return;
}

namespace ext { void FUN_18030e3b0(); void FUN_18030f230(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x180310a60
extern "C" void FUN_180310a60(s64 param_1)
{
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x11e8)), 0xe) != 0) {
    ((u64(*)(s64))ext::FUN_18030e3b0)((s64)(param_1));
    return;
  }
  if (*(s64 *)(param_1 + 0x1218) != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(*(s64 *)(param_1 + 0x1218)));
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x82, 5, (float)(0.0f), 0.0f, 0);
  return;
}

namespace ext { void FUN_18030f8a0(); }
// FUNCTION: MAIN 0x180310ac0
extern "C" void FUN_180310ac0(s64 param_1, char param_2)
{
  char cVar1;
  cVar1 = (param_2 != '\x02') ? ((char)(param_2)) : ((char)('\x06'));
  ((u64(*)(s64, u8))ext::FUN_18030f8a0)((s64)(param_1), (u8)(cVar1));
  return;
}

namespace ext { void FUN_18030f9d0(); }
// FUNCTION: MAIN 0x180310ae0
extern "C" void FUN_180310ae0(s64 param_1)
{
  if ((((*(char *)(param_1 + 0x1226) == '\x06') && (*(char *)(param_1 + 0xe34) == '\x01')) &&
      (*(char *)(param_1 + 0xe35) == '\x05')) && (*(char *)(param_1 + 0xe36) != '\x03')) {
    *(u32 *)(param_1 + 0xe34) = 0x20501;
    return;
  }
  ((u64(*)(s64))ext::FUN_18030f9d0)(param_1);
  return;
}

namespace ext { extern u8 DAT_180b72e90[]; void FUN_180300080(); void FUN_180552130(); }
// FUNCTION: MAIN 0x180310b20
extern "C" void FUN_180310b20(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u64, int))ext::FUN_180552130)((s64)(((u8 *)ext::DAT_180b72e90)), (u64)(param_1), (int)(*(u16 *)(param_1 + 0xe3a)));
  return;
}

namespace ext { extern u8 DAT_180b72e90[]; void FUN_180300750(); void FUN_180552130(); }
// FUNCTION: MAIN 0x180310b50
extern "C" void FUN_180310b50(s64 param_1)
{
  ((u64(*)(s64, u64, int))ext::FUN_180552130)((s64)(((u8 *)ext::DAT_180b72e90)), 0, (int)(*(u16 *)(param_1 + 0xe3a)));
  ((u64(*)(s64))ext::FUN_180300750)((s64)(param_1));
  return;
}

// FUNCTION: MAIN 0x180310d40
extern "C" bool FUN_180310d40(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
    return (bool)(*(char *)(param_1 + 0xe36) == '\x02');
  }
  return (bool)(false);
}

namespace ext { void FUN_180310f00(); }
// FUNCTION: MAIN 0x180310d60
extern "C" void FUN_180310d60(s64 *param_1)
{
  int iVar1;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x498) {
    ((u64(*)(s64 *, u32, u32))ext::FUN_180310f00)((s64 *)(param_1), 0x83, 0x82);
    return;
  }
  ((u64(*)(s64 *, u32, u32))ext::FUN_180310f00)((s64 *)(param_1), 0x84, 0x81);
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_18020e210(); void FUN_18030f230(); void FUN_180310b80(); }

namespace ext { void FUN_180310f00(); }
// FUNCTION: MAIN 0x180310e30
extern "C" void FUN_180310e30(s64 *param_1)
{
  (**(code **)(*param_1 + 0x60))(param_1);
  ((u64(*)(s64 *, u32, u32))ext::FUN_180310f00)((s64 *)(param_1), 0x83, 0x82);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b278[]; void FUN_180300080(); void FUN_18030f0b0(); }
// FUNCTION: MAIN 0x180311040
extern "C" void FUN_180311040(u8 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  if (*(int *)((*(u64*)ext::DAT_180b205c0) + 0x364) < 0) {
    ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f0b0)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x2000000);
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11e8), 0xffffdfff);
    *(u64 *)(param_1 + 0x1310) = (D2_TYPEOF(*(u64 *)(param_1 + 0x1310)))(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198));
    (*(u64*)ext::DAT_180b6b278) = (D2_TYPEOF((*(u64*)ext::DAT_180b6b278)))(param_1);
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_180311d00(); void FUN_180311e00(); void FUN_1804b9c80(); }

namespace ext { extern u8 DAT_180b6b278[]; void FUN_180300750(); }
// FUNCTION: MAIN 0x1803111a0
extern "C" void FUN_1803111a0(u64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_180300750)(param_1, param_2, param_3, param_4);
  (*(u64*)ext::DAT_180b6b278) = 0;
  return;
}

namespace ext { extern u8 DAT_1809c4920[]; extern u8 DAT_180b6b238[]; void FUN_18018eb20(); void FUN_1801a1820(); void FUN_1803438e0(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180b6b238[]; void FUN_1803438e0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180311500
extern "C" void FUN_180311500(s64 param_1)
{
  u64 uVar1;
  switch (*(u8 *)(param_1 + 0xe37)) {
  case '\0':
    *(u8 *)(param_1 + 0xe37) += 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                          *(s64 *)
                           ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x68 +
                           (s64)(*(u32 **)ext::DAT_180b6b238))), 0, 5, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(s64, u32, u16))ext::FUN_1803438e0)((s64)(*(s64 *)(param_1 + 0x1310)), 8, 0);
    return;
    break;
  case '\x01':
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x1310)));
    uVar1 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar1 != '\0') {
      *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
      return;
    }
    break;
  }
  return;
}

namespace ext { extern u8 DAT_1809c4920[]; extern u8 DAT_180b6b238[]; void FUN_18018eb20(); void FUN_1801a1820(); void FUN_1803438e0(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180b6b278[]; extern u8 DAT_180b6b308[]; }

namespace ext { void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180311f00
extern "C" void FUN_180311f00(s64 param_1)
{
  ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(*(u64 *)(param_1 + 0x1310)));
  ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(param_1));
  return;
}

// FUNCTION: MAIN 0x180312550
extern "C" void FUN_180312550(s64 param_1, u32 param_2)
{
  *(u32 *)(param_1 + 0x1318) = param_2;
  *(u8 *)(param_1 + 0xe37) = 0;
  return;
}

namespace ext { void FUN_1802db310(); }
// FUNCTION: MAIN 0x180312750
extern "C" void FUN_180312750(s64 param_1, char param_2)
{
  u64 uVar1;
  *(char *)(param_1 + 0x1310) = param_2;
  *(u8 *)(param_1 + 0x1311) = 0;
  if (param_2 != '\0') {
    uVar1 = (u64)(((s64(*)(int, u64, float))ext::FUN_1802db310)(0x841, (u64)(*(u64 *)(param_1 + 0xa8)), 5000.0f));
    *(u64 *)(param_1 + 0x1318) = uVar1;
  }
  return;
}

namespace ext { extern u8 DAT_1809c5250[]; void FUN_18030fa40(); void FUN_180314090(); }
// FUNCTION: MAIN 0x180312ac0
extern "C" void FUN_180312ac0(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(char *, char, char))ext::FUN_180314090)((char *)(((u8 *)ext::DAT_1809c5250)), (char)(*(char *)(param_1 + 0xe38)), '\0');
  *(u64 *)(param_1 + 0x1310) = 0;
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11e8), 0xffff7fff);
  ((u64(*)(s64))ext::FUN_18030fa40)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1809c5250[]; void FUN_18030fa40(); void FUN_180314090(); }

namespace ext { extern u8 DAT_180671378[]; }
// FUNCTION: MAIN 0x180312b90
extern "C" s64 FUN_180312b90(s64 param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x10)));
  return (s64)(param_1);
}

namespace ext { void FUN_180312bb0(); void FUN_180313170(); }
// FUNCTION: MAIN 0x1803136e0
extern "C" void FUN_1803136e0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_180313170)(param_1));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_180312bb0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180af7ee0[]; void FUN_180312c20(); void FUN_180313210(); void FUN_1803efe60(); }

namespace ext { void FUN_180312c20(); void FUN_180312dd0(); }
// FUNCTION: MAIN 0x180313890
extern "C" u8 FUN_180313890(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(((bool(*)(s64))ext::FUN_180312dd0)(param_1));
  if (cVar1 == '\0') {
    *(u16 *)(param_1 + 0x2a) = *(u16 *)(param_1 + 0x2a) | 1;
    ((u64(*)(s64))ext::FUN_180312c20)((s64)(param_1));
    return (u8)(0);
  }
  *(u32 *)(param_1 + 0x38) = 0xb;
  return (u8)(1);
}

namespace ext { extern u8 DAT_1809c5230[]; void FUN_180189170(); void FUN_180312c20(); void FUN_180313210(); }
// FUNCTION: MAIN 0x180313950
extern "C" u8 FUN_180313950(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(((bool(*)(s64))ext::FUN_180313210)(param_1));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_180312c20)((s64)(param_1));
  }
  else {
    cVar1 = (char)(((u64(*)(u32 *, u32))ext::FUN_180189170)((u32 *)(((u8 *)ext::DAT_1809c5230)), (u32)(*(u32 *)(param_1 + 0x44))));
    if (cVar1 != '\0') {
      *(u32 *)(param_1 + 0x38) = 4;
      return (u8)(1);
    }
  }
  return (u8)(0);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044eca0(); }
// FUNCTION: MAIN 0x180313a10
extern "C" u8 FUN_180313a10(s64 param_1)
{
  char cVar1;
  if (*(int *)(param_1 + 0x50) == -1) {
    *(u32 *)(param_1 + 0x38) = 8;
    return (u8)(1);
  }
  cVar1 = ((char(*)(u8*, int))ext::FUN_18044eca0)(ext::DAT_180b4dff0, *(int *)(param_1 + 0x50));
  if (cVar1 == '\0') {
    return (u8)(0);
  }
  *(u32 *)(param_1 + 0x38) = 8;
  return (u8)(1);
}

namespace ext { void FUN_180313210(); }
// FUNCTION: MAIN 0x180313a60
extern "C" u8 FUN_180313a60(s64 param_1)
{
  char cVar1;
  *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) & 0xfff7;
  if (*(short *)(param_1 + 0x40) != 0) {
    *(u16 *)(param_1 + 0x2a) = *(u16 *)(param_1 + 0x2a) | 2;
    *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + -1;
    return (u8)(0);
  }
  if ((*(u16 *)(param_1 + 0x2a) & 4) != 0) {
    *(u16 *)(param_1 + 0x2a) = *(u16 *)(param_1 + 0x2a) | 2;
    return (u8)(0);
  }
  cVar1 = (char)(((bool(*)(s64))ext::FUN_180313210)(param_1));
  if (cVar1 == '\0') {
    *(u16 *)(param_1 + 0x2a) = *(u16 *)(param_1 + 0x2a) | 2;
    return (u8)(0);
  }
  *(u32 *)(param_1 + 0x38) = 2;
  return (u8)(1);
}

namespace ext { extern u8 DAT_1809c5230[]; void FUN_180189170(); void FUN_180312c20(); void FUN_180313210(); }
// FUNCTION: MAIN 0x180313b50
extern "C" u8 FUN_180313b50(s64 param_1)
{
  char cVar1;
  if (*(int *)(param_1 + 0x54) == 0) {
    *(u32 *)(param_1 + 0x38) = 6;
    return (u8)(1);
  }
  cVar1 = (char)(((bool(*)(s64))ext::FUN_180313210)(param_1));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_180312c20)((s64)(param_1));
  }
  else {
    cVar1 = (char)(((u64(*)(u32 *, u32))ext::FUN_180189170)((u32 *)(((u8 *)ext::DAT_1809c5230)), (u32)(*(u32 *)(param_1 + 0x54))));
    if (cVar1 != '\0') {
      *(u32 *)(param_1 + 0x38) = 6;
      return (u8)(1);
    }
  }
  return (u8)(0);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044eca0(); }
// FUNCTION: MAIN 0x180313c20
extern "C" u8 FUN_180313c20(s64 param_1)
{
  char cVar1;
  if (*(int *)(param_1 + 0x54) == 0) {
    *(u32 *)(param_1 + 0x38) = 10;
    return (u8)(1);
  }
  cVar1 = (char)(((u64(*)(s64, int))ext::FUN_18044eca0)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u32 *)(param_1 + 0x60))));
  if (cVar1 == '\0') {
    return (u8)(0);
  }
  *(u32 *)(param_1 + 0x38) = 10;
  return (u8)(1);
}

namespace ext { void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x180313d50
extern "C" void FUN_180313d50(void *param_1)
{
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(param_1), 0, 0x1800);
  *(u32 *)((s64)param_1 + 0x180c) = 0x44480000;
  *(u32 *)((s64)param_1 + 0x1808) = 0;
  *(u16 *)((s64)param_1 + 0x1814) = 0;
  return;
}

// FUNCTION: MAIN 0x180314190
extern "C" void FUN_180314190(u8 *param_1, u64 param_2, u32 param_3, u8 param_4, u8 param_5, u32 param_6, float param_7)
{
  param_1[1] = param_4;
  *param_1 = param_5;
  *(u16 *)(param_1 + 2) = 0;
  *(u64 *)(param_1 + 8) = param_2;
  if ((param_6 >> 0x10 & 1) != 0) {
    *(u16 *)(param_1 + 2) = 1;
  }
  if ((param_6 >> 0x11 & 1) != 0) {
    *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) | 4;
  }
  if ((param_6 >> 0x12 & 1) != 0) {
    *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) | 0x20;
  }
  if ((param_6 >> 0x13 & 1) != 0) {
    *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) | 0x80;
  }
  if ((param_6 >> 0x14 & 1) != 0) {
    *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) | 0x100;
  }
  *(float *)(param_1 + 0x3c) = param_7;
  *(u32 *)(param_1 + 0x44) = param_3;
  *(u32 *)(param_1 + 0x38) = 1;
  *(u16 *)(param_1 + 0x40) = 0;
  *(float *)(param_1 + 0x68) = param_7 + param_7;
  *(u64 *)(param_1 + 0x48) = 0;
  *(u32 *)(param_1 + 0x50) = 0xffffffff;
  *(u32 *)(param_1 + 0x54) = param_6 & 0xffff;
  *(u64 *)(param_1 + 0x58) = 0;
  *(u32 *)(param_1 + 0x60) = 0xffffffff;
  *(u32 *)(param_1 + 0x70) = 0x49e;
  *(u32 *)(param_1 + 100) = 1;
  *(u16 *)(param_1 + 0x6c) = 0;
  *(u64 *)(param_1 + 0x78) = 0;
  return;
}

namespace ext { extern u8 DAT_1809a9870[]; extern u8 DAT_1809c5230[]; void FUN_18018a080(); }
// FUNCTION: MAIN 0x180314240
extern "C" void FUN_180314240(s64 param_1)
{
  ((u64(*)(s64, u64))ext::FUN_18018a080)((s64)(((u8 *)ext::DAT_1809c5230)), (u64)(((u8 *)ext::DAT_1809a9870)));
  *(u32 *)(param_1 + 0x1810) = 0;
  *(u16 *)(param_1 + 0x1814) = 0;
  return;
}

namespace ext { void FUN_18030f340(); }
// FUNCTION: MAIN 0x180314840
extern "C" void FUN_180314840(s64 param_1, char param_2)
{
  char cVar1;
  cVar1 = (param_2 != '\x03') ? ((char)(param_2)) : ((char)('\a'));
  ((u64(*)(s64, u8))ext::FUN_18030f340)((s64)(param_1), (u8)(cVar1));
  return;
}

namespace ext { void FUN_18030f8a0(); }
// FUNCTION: MAIN 0x180314860
extern "C" void FUN_180314860(s64 param_1, char param_2)
{
  char cVar1;
  cVar1 = (param_2 != '\x02') ? ((char)(param_2)) : ((char)('\x06'));
  ((u64(*)(s64, u8))ext::FUN_18030f8a0)((s64)(param_1), (u8)(cVar1));
  return;
}

namespace ext { void FUN_18030f9d0(); }

namespace ext { void FUN_180300080(); }
// FUNCTION: MAIN 0x1803148b0
extern "C" void FUN_1803148b0(u8 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x400);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_180306d80(); void FUN_18030f720(); }
// FUNCTION: MAIN 0x180314a60
extern "C" void FUN_180314a60(s64 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(s64 *, int, int))ext::FUN_180306d80)((s64 *)(param_1), 0, 2);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11f4), 0x1000000);
  ((u64(*)(s64))ext::FUN_1803048b0)((s64)((s64)param_1));
  ((u64(*)(s64, float, float, float, float, float))ext::FUN_18030f720)((s64)((s64)param_1), (float)(0.0f), (float)(-20.0f), (float)(40.0f), 50.0f, 40.0f);
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x21b), 0x40000000);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; void FUN_180198670(); void FUN_18050f340(); }
// FUNCTION: MAIN 0x180314f50
extern "C" void FUN_180314f50(s64 param_1)
{
  ((u64(*)(u64))ext::FUN_18050f340)((u64)(*(u64 *)(param_1 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xb0)), (float)(0.0f), (float)(1.5707964f), (float)(0.0f));
  *(u8 *)(param_1 + 0x1324) = 1;
  *(u32 *)(param_1 + 0x1320) = 0;
  *(u32 *)(param_1 + 0x1326) = 0;
  *(u64 *)(param_1 + 0x1330) = 0;
  *(u32 *)(param_1 + 0xf90) = 0;
  *(u32 *)(param_1 + 0x1010) = 0;
  *(u32 *)(param_1 + 0xe54) = 0;
  ((u64(*)(s64, u64, int))ext::FUN_180198670)((s64)(param_1), 0x80, 2);
  return;
}

namespace ext { extern u8 DAT_180b6dfd0[]; }
// FUNCTION: MAIN 0x180315130
extern "C" int FUN_180315130(u64 param_1, float param_2)
{
  float fVar1;
  fVar1 = (float)(floorf(((param_2 - (*(float*)ext::DAT_180b6dfd0)) + 20.0f) / 40.0f));
  return (int)((int)fVar1);
}

namespace ext { extern u8 DAT_180b6dfd4[]; }
// FUNCTION: MAIN 0x180315160
extern "C" int FUN_180315160(u64 param_1, float param_2)
{
  float fVar1;
  fVar1 = (float)(floorf(((param_2 - (*(float*)ext::DAT_180b6dfd4)) + 20.0f) / 40.0f));
  return (int)((int)fVar1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; void FUN_1801690c0(); void FUN_180169ec0(); }

// FUNCTION: MAIN 0x180315270
extern "C" u8 FUN_180315270(s64 param_1)
{
  if (*(float *)(param_1 + 0xe54) != 0.0f) {
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 2;
    return (u8)(1);
  }
  return (u8)(0);
}

namespace ext { void FUN_1803152f0(); }
// FUNCTION: MAIN 0x1803152d0
extern "C" u8 FUN_1803152d0(s64 param_1)
{
  if (*(char *)(param_1 + 0x132c) == '\0') {
    ((u64(*)(s64))ext::FUN_1803152f0)(param_1);
  }
  return (u8)(0);
}

// FUNCTION: MAIN 0x180315780
extern "C" u8 FUN_180315780(s64 param_1)
{
  if (((*(u32 *)(param_1 + 0x1010) & 0x4000) != 0) && (*(float *)(param_1 + 0xe54) == 0.0f)) {
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 5;
    return (u8)(1);
  }
  return (u8)(0);
}

namespace ext { void FUN_180315810(); void FUN_180315990(); }

// FUNCTION: MAIN 0x180315d90
extern "C" u8 FUN_180315d90(s64 param_1)
{
  float fVar1;
  if (*(char *)(param_1 + 0x1324) == '\0') {
    fVar1 = (float)(*(float *)(param_1 + 0xb4) - 0.2617994f);
    *(float *)(param_1 + 0xb4) = fVar1;
    if (fVar1 <= -1.5707964f) {
      *(u32 *)(param_1 + 0xb4) = 0xbfc90fdb;
      return (u8)(1);
    }
  }
  else {
    fVar1 = (float)(*(float *)(param_1 + 0xb4) + 0.2617994f);
    *(float *)(param_1 + 0xb4) = fVar1;
    if (1.5707964f <= fVar1) {
      *(u32 *)(param_1 + 0xb4) = 0x3fc90fdb;
      return (u8)(1);
    }
  }
  return (u8)(0);
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180315e00
extern "C" void FUN_180315e00(s64 param_1)
{
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    *(u32 *)(param_1 + 0xf80) = 0x3f000000;
    *(u8 *)(param_1 + 0xe36) += 1;
    break;
  case '\x01':
    break;
  default:
    return;
    break;
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x82, 5, (float)(1.0), 0.0f, 0);
  return;
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180316380
extern "C" void FUN_180316380(s64 param_1)
{
  char xo_AL;
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x84, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 0;
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_180315d90(); }

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180316660
extern "C" void FUN_180316660(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x80, 5, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { void FUN_1803156d0(); void FUN_180315710(); void FUN_180315810(); void FUN_180315990(); void FUN_180315af0(); void FUN_180315bc0(); }

namespace ext { void FUN_1803156d0(); void FUN_180315710(); void FUN_180315780(); void FUN_180315bc0(); }

namespace ext { void FUN_180315810(); void FUN_180315990(); void FUN_180315bc0(); }

namespace ext { void FUN_1803152f0(); }

namespace ext { void FUN_1803152f0(); void FUN_180315810(); void FUN_180315990(); void FUN_180315bc0(); }

namespace ext { void FUN_1803152f0(); void FUN_180315640(); }

namespace ext { void FUN_180315270(); void FUN_1803156d0(); void FUN_180315710(); void FUN_180315780(); void FUN_180315bc0(); }
// FUNCTION: MAIN 0x180316c90
extern "C" void FUN_180316c90(s64 param_1)
{
  char cVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_180315bc0)((s64)(param_1)));
  if ((char)uVar2 == '\0') {
    uVar2 = (u64)(((u64(*)(s64))ext::FUN_180315710)((s64)(param_1)));
    if ((char)uVar2 == '\0') {
      if (D2Bit((u32)(*(u32 *)(param_1 + 0x11f8)), 0x1e) != 0) {
        *(u32 *)(param_1 + 0xe34) = 5;
        *(u32 *)(param_1 + 0x1320) = 2;
        *(u8 *)(param_1 + 0x1327) = 0x3c;
        return;
      }
      if (*(char *)(param_1 + 0xe36) != '\0') {
        cVar1 = (char)(((u8(*)(s64))ext::FUN_180315270)((s64)(param_1)));
        if (cVar1 == '\0') {
          cVar1 = (char)(((u8(*)(s64))ext::FUN_180315780)((s64)(param_1)));
          if (cVar1 == '\0') {
            ((u64(*)(s64))ext::FUN_1803156d0)((s64)(param_1));
            return;
          }
        }
      }
    }
  }
  return;
}

namespace ext { void FUN_180315810(); void FUN_180315990(); void FUN_180315bc0(); }

namespace ext { void FUN_1803154c0(); void FUN_180315710(); void FUN_180315780(); void FUN_1803157c0(); void FUN_180315af0(); void FUN_180315bc0(); }
// FUNCTION: MAIN 0x180316dd0
extern "C" void FUN_180316dd0(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(s64))ext::FUN_1803154c0)(param_1));
  if (cVar1 == '\0') {
    if ((((*(u32 *)(param_1 + 0x1010) >> 0xe & 1) == 0) && ((*(u32 *)(param_1 + 0x1010) & 4) != 0)
        ) && (*(float *)(param_1 + 0xe54) == 0.0f)) {
      *(u32 *)(param_1 + 0x1320) = 1;
      *(u32 *)(param_1 + 0xe34) = 5;
      return;
    }
    if (*(float *)(param_1 + 0xe54) == 0.0f) {
      cVar1 = (char)(((u64(*)(s64))ext::FUN_180315710)((s64)(param_1)));
      if (((cVar1 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_180315af0)((s64)(param_1)), cVar1 == '\0')) &&
         ((cVar1 = ((u8(*)(s64))ext::FUN_180315780)((s64)(param_1)), cVar1 == '\0' &&
          (cVar1 = ((u8(*)(s64))ext::FUN_1803157c0)((s64)(param_1)), cVar1 == '\0')))) {
        ((u64(*)(s64))ext::FUN_180315bc0)((s64)(param_1));
        return;
      }
    }
    else {
      *(u32 *)(param_1 + 0x1320) = 2;
      *(u32 *)(param_1 + 0xe34) = 5;
    }
  }
  return;
}

namespace ext { void FUN_180315270(); void FUN_1803152f0(); void FUN_1803156d0(); void FUN_180315710(); void FUN_180315780(); void FUN_180315810(); void FUN_180315990(); }

namespace ext { void FUN_180198670(); }
// FUNCTION: MAIN 0x180316f50
extern "C" void FUN_180316f50(s64 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(*param_1), (int)(*(int *)((s64)param_1 + 0xc)), 2);
  *(u8 *)(param_1 + 1) = 0;
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(*param_1), 0x10, 2);
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 2), 0xbfffffff);
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_180317240(); void FUN_180317470(); void FUN_180317870(); }
// FUNCTION: MAIN 0x180317020
extern "C" void FUN_180317020(u64 *param_1)
{
  int iVar1;
  iVar1 = (int)((**(code **)(*(s64 *)*param_1 + 0x60))((s64 *)*param_1));
  if (iVar1 != 0x4ff) {
    if ((*(char *)(param_1 + 1) == '\x01') || (((u8)(*(u8*)ext::DAT_180b6b2ac) & 1) != 0)) {
      ((u64(*)(u64 *))ext::FUN_180317240)((u64 *)(param_1));
    }
    else {
      ((u64(*)(s64 *))ext::FUN_180317870)((s64 *)(param_1));
      ((u64(*)(s64 *))ext::FUN_180317470)((s64 *)(param_1));
    }
    *(u32 *)((s64)param_1 + 10) = 0xf050505;
    *(u32 *)((s64)param_1 + 0xe) = 0xf0f2d0f;
    *(u8 *)((s64)param_1 + 0x12) = 8;
  }
  return;
}

namespace ext { void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180317240
extern "C" void FUN_180317240(u64 *param_1)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  s64 lVar4;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*param_1), 1));
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*param_1), 2));
  lVar3 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*param_1), 3));
  lVar4 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*param_1), 4));
  *(u32 *)(lVar1 + 0x108) = 0;
  *(u32 *)(lVar2 + 0x108) = 0;
  *(u32 *)(lVar3 + 0x108) = 0;
  *(u32 *)(lVar4 + 0x108) = 0;
  *(u32 *)(lVar1 + 0xe0) = 0;
  *(u32 *)(lVar2 + 0xe0) = 0;
  *(u32 *)(lVar3 + 0xe0) = 0;
  *(u32 *)(lVar4 + 0xe0) = 0;
  *(u8 *)((s64)param_1 + 9) = 0;
  *(u32 *)(param_1 + 3) = 0;
  return;
}

namespace ext { void FUN_1802da510(); }
// FUNCTION: MAIN 0x180317810
extern "C" void FUN_180317810(u64 param_1, s64 param_2, float param_3, float param_4, float param_5)
{
  float fVar1;
  fVar1 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(param_3), (float)(*(float *)(param_2 + 0xe0)), (float)(param_5)));
  *(float *)(param_2 + 0xe0) = fVar1;
  fVar1 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(param_4), (float)(*(float *)(param_2 + 0x108)), (float)(param_5)));
  *(float *)(param_2 + 0x108) = fVar1;
  return;
}

// FUNCTION: MAIN 0x180317ae0
extern "C" void FUN_180317ae0(s64 param_1, u8 param_2, u8 param_3, u8 param_4, u8 param_5)
{
  *(u8 *)(param_1 + 0xd) = param_5;
  *(u8 *)(param_1 + 10) = param_2;
  *(u8 *)(param_1 + 0xb) = param_3;
  *(u8 *)(param_1 + 0xc) = param_4;
  return;
}

// FUNCTION: MAIN 0x180317b00
extern "C" void FUN_180317b00(s64 param_1, u8 param_2, u8 param_3, u8 param_4, u8 param_5)
{
  *(u8 *)(param_1 + 0x11) = param_5;
  *(u8 *)(param_1 + 0xe) = param_2;
  *(u8 *)(param_1 + 0xf) = param_3;
  *(u8 *)(param_1 + 0x10) = param_4;
  return;
}

// FUNCTION: MAIN 0x180317b20
extern "C" void FUN_180317b20(s64 param_1, u8 param_2, u8 param_3)
{
  *(u8 *)(param_1 + 9) = param_2;
  *(u8 *)(param_1 + 10) = param_3;
  return;
}

namespace ext { void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1804ac290(); }

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x180317fb0
extern "C" void FUN_180317fb0(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x45d);
  return;
}

namespace ext { void FUN_180302210(); void FUN_180302c60(); }

namespace ext { void FUN_180302210(); }

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x180318060
extern "C" void FUN_180318060(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2f8 + (s64)puVar1) +
                        (s64)puVar1), 0x45d, 2, 1, 0);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_18030ed20(); void FUN_18030f230(); void FUN_18030fae0(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x1803182c0
extern "C" void FUN_1803182c0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x44d);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 2.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 2.0f);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180300750(); }
// FUNCTION: MAIN 0x180318320
extern "C" void FUN_180318320(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (*(char *)(param_1 + 0x1450) != '\0') {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3d4), 0x40000000);
  }
  ((u64(*)(s64))ext::FUN_180300750)((s64)(param_1));
  return;
}

namespace ext { void FUN_1803183d0(); }

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x180318490
extern "C" void FUN_180318490(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x370 + (s64)puVar1) +
                        (s64)puVar1), 0x44d, 1, 1, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x358 + (s64)puVar1)), 0x44d, 2, 1, 0);
  return;
}

namespace ext { void FUN_180306ad0(); void FUN_1803185e0(); }

namespace ext { void FUN_180306ad0(); void FUN_1803185e0(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_180300a70(); void FUN_18030f230(); void FUN_18030fae0(); }

namespace ext { void FUN_1803186b0(); }

namespace ext { void FUN_1803187f0(); }

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020cf90(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180318940
extern "C" void FUN_180318940(u64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x764) & 0x40000) != 0) {
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
    *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) & 0xfffffffe;
    return;
  }
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) | 1;
  return;
}

// FUNCTION: MAIN 0x1803189b0
extern "C" void FUN_1803189b0()
{
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1803189c0(); }

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1801ba350(); void FUN_1804a8ae0(); }
// FUNCTION: MAIN 0x180318af0
extern "C" void FUN_180318af0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x1310)), (u64)((u8 *)0x0), (float)(0.0f));
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x13b0)), (u64)((u8 *)0x0), (float)(0.0f));
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
    ((u64(*)(s64 *))ext::FUN_1804a8ae0)((s64 *)((s64 *)(param_1 + 0x1450)));
    return;
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180317b20(); }

namespace ext { void FUN_180318b40(); }

namespace ext { void FUN_180318d10(); }

namespace ext { void FUN_18030f340(); }

namespace ext { extern u8 DAT_180b6b240[]; void FUN_18020cf90(); void FUN_18030e6b0(); void FUN_180311040(); void FUN_1803193a0(); }
// FUNCTION: MAIN 0x180318e20
extern "C" void FUN_180318e20(u64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  ((u64(*)(u64))ext::FUN_180311040)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x456);
  if ((*(u16*)ext::DAT_180b6b240) == 0xf04) {
    ((u64(*)(s64))ext::FUN_1803193a0)((s64)(param_1));
  }
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) | 1;
  return;
}

namespace ext { void FUN_1803111a0(); }
// FUNCTION: MAIN 0x180318e90
extern "C" void FUN_180318e90(s64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  if (*(s64 *)(param_1 + 0x1320) != 0) {
    *(u64 *)(*(s64 *)(param_1 + 0x1320) + 0x1070) = 0;
  }
  if (*(s64 *)(param_1 + 0x1328) != 0) {
    *(u64 *)(*(s64 *)(param_1 + 0x1328) + 0x1070) = 0;
  }
  ((u64(*)(s64, u64, u64, u64))ext::FUN_1803111a0)(param_1, 0, param_3, param_4);
  return;
}

namespace ext { void FUN_1803191c0(); void FUN_180319310(); }
// FUNCTION: MAIN 0x180318ec0
extern "C" void FUN_180318ec0(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_1803191c0)(param_1);
  ((u64(*)(u64))ext::FUN_180319310)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1802dbac0(); void FUN_180305390(); void FUN_1803f3360(); }

namespace ext { void FUN_180318ee0(); void FUN_180318fb0(); }
// FUNCTION: MAIN 0x180319110
extern "C" u8 FUN_180319110(s64 param_1)
{
  char cVar1;
  if ((*(int *)(param_1 + 0x1258) == 0x101) && (cVar1 = ((u64(*)(s64))ext::FUN_180318ee0)(param_1), cVar1 != '\0')) {
    return (u8)(1);
  }
  if ((*(int *)(param_1 + 0x1258) == 0x102) && (cVar1 = ((u64(*)(s64 *))ext::FUN_180318fb0)((s64 *)(param_1)), cVar1 != '\0')) {
    return (u8)(1);
  }
  return (u8)(0);
}

// FUNCTION: MAIN 0x180319160
extern "C" void FUN_180319160()
{
  return;
}

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x180319170
extern "C" void FUN_180319170(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x378 + (s64)puVar1) +
                        (s64)puVar1), 0x456, 1, 1, 0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f49c0(); }
// FUNCTION: MAIN 0x1803193a0
extern "C" void FUN_1803193a0(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(s64, int))ext::FUN_1803f49c0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x304));
  *(s64 *)(param_1 + 0x1320) = lVar1;
  if (lVar1 != 0) {
    *(s64 *)(lVar1 + 0x1070) = param_1;
    *(u8 *)(*(s64 *)(param_1 + 0x1320) + 0x1078) =
         ~(u8)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) >> 4) & 1;
  }
  lVar1 = (s64)(((u64(*)(s64, int))ext::FUN_1803f49c0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 800));
  *(s64 *)(param_1 + 0x1328) = lVar1;
  if (lVar1 != 0) {
    *(s64 *)(lVar1 + 0x1070) = param_1;
    *(u8 *)(*(s64 *)(param_1 + 0x1328) + 0x1078) =
         (u8)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) >> 4) & 1;
  }
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1803048b0(); void FUN_180307840(); void FUN_18030f0b0(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_18030f350(); }
// FUNCTION: MAIN 0x18031a500
extern "C" void FUN_18031a500(u64 param_1, u64 param_2)
{
  s64 lVar1;
  u8 bVar2;
  lVar1 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0));
  if (((lVar1 != 0) && (*(char *)(lVar1 + 0xe34) == '\x01')) && (*(char *)(lVar1 + 0xe35) == '\x06')
     ) {
    bVar2 = (u8)((u8)param_2);
    if (bVar2 == 0) {
      bVar2 = (u8)(0x1d);
    }
    param_2 = (u64)((u64)bVar2);
  }
  ((u8(*)(s64, u8))ext::FUN_18030f350)((s64)(param_1), (u8)(param_2));
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; void FUN_18030f8a0(); }
// FUNCTION: MAIN 0x18031a540
extern "C" void FUN_18031a540(u64 param_1, u64 param_2)
{
  u8 bVar1;
  if ((*(u16*)ext::DAT_180b6b240) == 0xe02) {
    bVar1 = (u8)((u8)param_2);
    if (bVar1 == 2) {
      bVar1 = (u8)(0x1a);
    }
    param_2 = (u64)((u64)bVar1);
  }
  ((u64(*)(s64, u8))ext::FUN_18030f8a0)((s64)(param_1), (u8)(param_2));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020cf90(); void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x18031a570
extern "C" void FUN_18031a570(u64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x45e);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) != 0) {
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
    *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) & 0xfffffffe;
    return;
  }
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) | 1;
  return;
}

namespace ext { void FUN_18020cfd0(); void FUN_180212270(); void FUN_180212390(); }
// FUNCTION: MAIN 0x18031a5f0
extern "C" void FUN_18031a5f0(s64 param_1)
{
  s64 xo_RAX;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x14));
  if (D2Bit((u32)(*(u32 *)(xo_RAX + 0x110)), 7) == 0) {
    **(u32 **)(xo_RAX + 0xa0) = 0xc06ccccd;
    *(u32 *)(*(s64 *)(xo_RAX + 0xa0) + 4) = 0x4179999a;
    *(u32 *)(*(s64 *)(xo_RAX + 0xa0) + 8) = 0xc04ccccd;
    *(u64 *)(xo_RAX + 0xb0) = 0x3fd31d72;
    *(u32 *)(xo_RAX + 0xb8) = 0x3f07b780;
    ((u64(*)(s64))ext::FUN_180212270)((s64)(xo_RAX));
    ((u64(*)(s64, u32))ext::FUN_180212390)((s64)(xo_RAX), (u32)(*(u32 *)(param_1 + 0xd40)));
    *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x10;
    return;
  }
  *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) & 0xffffffef;
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671378[]; void FUN_1802dbac0(); void FUN_1802ff900(); }
// FUNCTION: MAIN 0x18031a6a0
extern "C" bool FUN_18031a6a0(s64 param_1)
{
  s64 lVar1;
  d2cVec *this_;
  float fVar2;
  d2cVec local_28;
  d2cVec local_18;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
  ((u64(*)(s64 *, u64, u32 *))ext::FUN_1802ff900)((s64 *)((s64 *)(param_1 + 0x1268)), (u64)(&local_28), (u32 *)((u32 *)0x0));
  this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_28), (u64)(&local_18), (u64)(*(d2cVec **)(lVar1 + 0xa8))));
  fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(this_)));
  return (bool)(200.0f < fVar2);
}

namespace ext { void FUN_180302210(); void FUN_180305390(); }

namespace ext { void FUN_180302210(); void FUN_180305390(); }

namespace ext { void FUN_180302210(); void FUN_180305390(); }

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x18031a8e0
extern "C" void FUN_18031a8e0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x4a0 + (s64)puVar1) +
                        (s64)puVar1), 0x45e, 2, 1, 0);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_180306a90(); void FUN_18030f230(); }

namespace ext { void FUN_18031a6a0(); }

namespace ext { void FUN_18030f230(); }

namespace ext { void FUN_18030f230(); void FUN_18031a6a0(); }

namespace ext { void FUN_18030ed20(); void FUN_18030f230(); void FUN_18030fae0(); }

namespace ext { extern u8 DAT_180b6b240[]; void FUN_1801989f0(); void FUN_18030f350(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x18031bad0
extern "C" void FUN_18031bad0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x457);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 2.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 2.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18031bb30
extern "C" void FUN_18031bb30(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x18031bb60
extern "C" void FUN_18031bb60(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2e8 + (s64)puVar1) +
                        (s64)puVar1), 0x457, 1, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x498 + (s64)puVar1)), 0x457, 2, 1, 0);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_180306d80(); }

namespace ext { void FUN_180306a90(); void FUN_18030f230(); }

namespace ext { void FUN_18030e6b0(); void FUN_180314b00(); }
// FUNCTION: MAIN 0x18031be30
extern "C" void FUN_18031be30(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180314b00)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x410);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180314e60(); }
// FUNCTION: MAIN 0x18031be50
extern "C" void FUN_18031be50(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (*(char *)(param_1 + 0x1340) != '\0') {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3d4), 0x8000000);
  }
  ((u64(*)(s64))ext::FUN_180314e60)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; void FUN_180302210(); }

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x18031bfa0
extern "C" void FUN_18031bfa0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3d0 + (s64)puVar1) +
                        (s64)puVar1), 0x410, 3, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x3e0 + (s64)puVar1)), 0x410, 4, 1, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x370 + (s64)puVar1)), 0x410, 5, 1, 0);
  return;
}

namespace ext { void FUN_180306ad0(); void FUN_18031c110(); }

namespace ext { void FUN_180306ad0(); void FUN_18031c110(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_180300a70(); void FUN_18030f230(); void FUN_18030fae0(); }

namespace ext { void FUN_18031c250(); }

namespace ext { void FUN_1801baf70(); void FUN_18030e6b0(); void FUN_180314b00(); void FUN_1804a89d0(); }
// FUNCTION: MAIN 0x18031c310
extern "C" void FUN_18031c310(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180314b00)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x439);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1340), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13e0), (u64)(param_1), 0x15, 4.0f);
  ((u64(*)(u64 *, u64, u32, int, u32))ext::FUN_1804a89d0)((u64 *)(param_1 + 0x1480), (u64)(param_1), 0x16, 0x17, 0x18);
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_180314fe0(); void FUN_1804a8ef0(); }
// FUNCTION: MAIN 0x18031c500
extern "C" void FUN_18031c500(s64 param_1)
{
  u64 uVar1;
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
    uVar1 = (u64)(((u64(*)(s64))ext::FUN_180314fe0)((s64)(param_1)));
    ((u64(*)(s64, char))ext::FUN_1804a8ef0)((s64)(param_1 + 0x1480), (char)((char)uVar1 == '\0'));
    return;
  }
  return;
}

namespace ext { void FUN_180311040(); void FUN_18031c570(); }
// FUNCTION: MAIN 0x18031c540
extern "C" void FUN_18031c540(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180311040)(param_1);
  ((u64(*)(u64))ext::FUN_18031c570)((u64)(param_1));
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_180307840(); void FUN_18030f0b0(); }

namespace ext { void FUN_18031c5f0(); void FUN_18031c680(); }

namespace ext { extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; void FUN_1801989f0(); void FUN_1801baf70(); void FUN_18020cf90(); void FUN_180300080(); void FUN_18030e6b0(); }

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; void FUN_180170830(); void FUN_180300750(); }
// FUNCTION: MAIN 0x18031c890
extern "C" void FUN_18031c890(u64 param_1)
{
  if (((*(u16*)ext::DAT_180b6b240) == 0x310) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x4000000) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x3c0006);
  }
  ((u64(*)(s64))ext::FUN_180300750)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18031c8e0
extern "C" void FUN_18031c8e0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  return;
}

namespace ext { void FUN_18031c900(); void FUN_18031ca10(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_18031cbe0(); }

namespace ext { void FUN_18031cc60(); void FUN_18031cda0(); }

namespace ext { void FUN_18030f340(); }

namespace ext { void FUN_18030f890(); }
// FUNCTION: MAIN 0x18031cf30
extern "C" void FUN_18031cf30(s64 param_1)
{
  int iVar1;
  iVar1 = (int)(*(int *)(param_1 + 0x12e8));
  if (iVar1 == 0xd) {
    iVar1 = (int)(0);
  }
  if ((((*(int *)(param_1 + 0x13b0) == iVar1) && (*(char *)(param_1 + 0xe34) == '\x01')) &&
      (*(char *)(param_1 + 0xe35) == '\x05')) && (*(char *)(param_1 + 0xe36) == '\x01')) {
    return;
  }
  *(int *)(param_1 + 0x13b0) = iVar1;
  ((u64(*)(s64))ext::FUN_18030f890)(param_1);
  return;
}

// FUNCTION: MAIN 0x18031cfc0
extern "C" void FUN_18031cfc0()
{
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1801baf70(); void FUN_18020cfd0(); void FUN_180300080(); void FUN_18031d0d0(); }
// FUNCTION: MAIN 0x18031cfd0
extern "C" void FUN_18031cfd0(u8 *param_1)
{
  s64 xo_RAX;
  u32 uVar1;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1310)), (u64)(param_1), 0x14, (float)(4.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x13b0)), (u64)(param_1), 0x15, (float)(4.0f));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x16));
  *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x18;
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
    *(u16 *)(param_1 + 0x14e0) = 0x78;
  }
  uVar1 = (u32)(0);
  do {
    ((u64(*)(s64, u32))ext::FUN_18031d0d0)((s64)((s64)param_1), (u32)(uVar1));
    uVar1 = (u32)(uVar1 + 1);
  } while ((int)uVar1 < 8);
  return;
}

namespace ext { void FUN_1801ba350(); void FUN_18031d350(); void FUN_18031d420(); }
// FUNCTION: MAIN 0x18031d070
extern "C" void FUN_18031d070(s64 param_1)
{
  int iVar1;
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(s64))ext::FUN_18031d420)((s64)(param_1));
  iVar1 = (int)(0);
  do {
    ((u64(*)(s64, int))ext::FUN_18031d350)((s64)(param_1), (int)(iVar1));
    iVar1 = (int)(iVar1 + 1);
  } while (iVar1 < 8);
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); void FUN_1803070d0(); }
// FUNCTION: MAIN 0x18031d250
extern "C" void FUN_18031d250(u64 param_1)
{
  s64 lVar1;
  ((u64(*)(u64))ext::FUN_1803070d0)(param_1);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u64 *)(lVar1 + 0xa8)), 0.2617993950843811f);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1801baf70(); void FUN_18020cfd0(); void FUN_180300080(); }
// FUNCTION: MAIN 0x18031d4c0
extern "C" void FUN_18031d4c0(s64 param_1)
{
  s64 lVar1;
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 4.0f);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x14));
  *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) | 0x800;
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18031d530
extern "C" void FUN_18031d530(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_18031d620(); }

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x18031d6a0
extern "C" void FUN_18031d6a0(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x460);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_180307840(); void FUN_18030f0b0(); }

namespace ext { void FUN_18031d6c0(); }

namespace ext { void FUN_1803048b0(); void FUN_180307840(); void FUN_18030f0b0(); }

namespace ext { void FUN_18031d770(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x18031d820
extern "C" void FUN_18031d820(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18031d870
extern "C" void FUN_18031d870(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x18031d8a0
extern "C" void FUN_18031d8a0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x16, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x14f0), (u64)(param_1), 0x17, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18031d930
extern "C" void FUN_18031d930(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x14f0), 0, 0.0f);
  return;
}

namespace ext { void FUN_180306ad0(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x18031d9c0
extern "C" void FUN_18031d9c0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  return;
}

namespace ext { void FUN_1801baa20(); }
// FUNCTION: MAIN 0x18031d9f0
extern "C" void FUN_18031d9f0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801baa20)((u64)(param_1 + 0x1310), 0, 0.0f);
  return;
}

namespace ext { void FUN_18031da10(); void FUN_18031dac0(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1803048b0(); void FUN_180307840(); void FUN_18030f0b0(); }

namespace ext { void FUN_18031db90(); void FUN_18031dc20(); void FUN_18031dcb0(); }

namespace ext { void FUN_18030f340(); }
// FUNCTION: MAIN 0x18031dd70
extern "C" void FUN_18031dd70(s64 param_1, char param_2)
{
  if ((*(int *)(param_1 + 0x1258) == 0x102) && (1 < (u8)(param_2 - 1U))) {
    param_2 = (char)('\b');
  }
  ((u64(*)(s64, u8))ext::FUN_18030f340)((s64)(param_1), (u8)(param_2));
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180310b20(); void FUN_1804a7b30(); }
// FUNCTION: MAIN 0x18031dda0
extern "C" void FUN_18031dda0(u8 *param_1)
{
  ((u64(*)(u64))ext::FUN_180310b20)((u64)(param_1));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1310)), (u64)(param_1), 0x14, (float)(4.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x13b0)), (u64)(param_1), 0x15, (float)(4.0f));
  ((u64(*)(u64 *, u64, int, u64 *))ext::FUN_1804a7b30)((u64 *)((u64 *)(param_1 + 0x1450)), (u64)(param_1), 0x16, (u64 *)((u64 *)0x0));
  return;
}

namespace ext { void FUN_1801ba350(); void FUN_1804a74d0(); }
// FUNCTION: MAIN 0x18031de10
extern "C" void FUN_18031de10(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(s64))ext::FUN_1804a74d0)((s64)(param_1 + 0x1450));
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1801baf70(); void FUN_1802dbca0(); void FUN_180300080(); void FUN_1804a7b30(); }
// FUNCTION: MAIN 0x18031de50
extern "C" void FUN_18031de50(u8 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  u64 uVar3;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1310)), (u64)(param_1), 0x14, (float)(2.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x13b0)), (u64)(param_1), 0x15, (float)(2.0f));
  ((u64(*)(u64 *, u64, int, u64 *))ext::FUN_1804a7b30)((u64 *)((u64 *)(param_1 + 0x1450)), (u64)(param_1), 0x16, (u64 *)((u64 *)0x0));
  param_1[0x14fd] = (u8)0x0;
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) && (*(int *)(param_1 + 0x1258) == 9)) {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x2000000);
    uVar3 = (u64)(((u64(*)(int))ext::FUN_1802dbca0)(0x104));
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u64 *)(param_1 + 0x14f0) = uVar3;
    *(u32 *)(param_1 + 0x14f8) = 0;
    param_1[0x14fc] = (u8)0x0;
  }
  return;
}

namespace ext { void FUN_18030e700(); void FUN_18030f720(); }
// FUNCTION: MAIN 0x18031dfc0
extern "C" void FUN_18031dfc0(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  if (*(int *)(param_1 + 0x1258) == 0x100) {
    if (*(char *)(param_1 + 0x14fd) == '\0') {
      ((u64(*)(s64, float, float, float, float, float))ext::FUN_18030f720)((s64)(param_1), (float)(0.0f), (float)(-35.0f), (float)(10.0f), 50.0f, 40.0f);
      D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x10d8), 0x40000000);
      *(u8 *)(param_1 + 0x14fd) = 1;
      return;
    }
  }
  else if (*(char *)(param_1 + 0x14fd) != '\0') {
    ((u64(*)(s64))ext::FUN_18030e700)((s64)(param_1));
    *(u8 *)(param_1 + 0x14fd) = 0;
  }
  return;
}

namespace ext { void FUN_18020cfd0(); }

namespace ext { void FUN_1803062d0(); void FUN_18030f230(); }

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x18031e390
extern "C" void FUN_18031e390(s64 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x87, 8, (float)(1.0f), 0.0f, 0);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x8000000);
  (**(code **)(*param_1 + 0x80))(param_1,0);
  return;
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x18031e4b0
extern "C" void FUN_18031e4b0(s64 *param_1)
{
  char xo_AL;
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x86, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    (**(code **)(*param_1 + 0xe8))(param_1);
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x18031e500
extern "C" void FUN_18031e500(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x82, 8, (float)(1.0f), 0.0f, 0);
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x8000000);
  return;
}

namespace ext { void FUN_18031e800(); }

namespace ext { extern u8 DAT_1809c5250[]; void FUN_18030fa40(); void FUN_180314090(); }
// FUNCTION: MAIN 0x18031e9c0
extern "C" void FUN_18031e9c0(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(char *, char, char))ext::FUN_180314090)((char *)(((u8 *)ext::DAT_1809c5250)), (char)(*(char *)(param_1 + 0xe38)), '\0');
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11e8), 0xffff7fff);
  ((u64(*)(s64))ext::FUN_18030fa40)((s64)(param_1));
  return;
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x18031ed90
extern "C" void FUN_18031ed90(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0, 10, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { extern u8 DAT_1807a1428[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; void FUN_18044a160(); }

namespace ext { void FUN_1801989f0(); void FUN_18030f230(); void FUN_18031f0a0(); }

namespace ext { extern u8 DAT_1807a1429[]; void FUN_18030f230(); void FUN_18031f0a0(); }
// FUNCTION: MAIN 0x18031f1f0
extern "C" void FUN_18031f1f0(s64 param_1)
{
  char xo_AL;
  char xo_AL_00;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x36, 0, (float)(1.0), 0.0f, 0));
    if (xo_AL_00 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    break;
  case '\x01':
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x37, 0, (float)(1.0), 0.0f, 0x10));
    if (xo_AL != '\0') {
      if ((((u8 *)ext::DAT_1807a1429))[(u64)*(u8 *)(param_1 + 0x1311) * 0x10] != '\0') {
        *(u32 *)(param_1 + 0xe34) = 0x305;
        return;
      }
      ((u64(*)(s64))ext::FUN_18031f0a0)((s64)(param_1));
      return;
    }
    break;
  }
  return;
}

namespace ext { extern u8 DAT_1807a1428[]; extern u8 DAT_1809c5250[]; void FUN_18030fa40(); void FUN_180314090(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x18031f4a0
extern "C" void FUN_18031f4a0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x18, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x19, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x1a, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x14f0), (u64)(param_1), 0x1b, 4.0f);
  return;
}

namespace ext { void FUN_1801baa20(); }
// FUNCTION: MAIN 0x18031f530
extern "C" void FUN_18031f530(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801baa20)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801baa20)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801baa20)((u64)(param_1 + 0x1450), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801baa20)((u64)(param_1 + 0x14f0), 0, 0.0f);
  return;
}

namespace ext { void FUN_18031f590(); }

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x18031f670
extern "C" void FUN_18031f670(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x454);
  return;
}

namespace ext { void FUN_18031f690(); }

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x18031f760
extern "C" void FUN_18031f760(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2b8 + (s64)puVar1) +
                        (s64)puVar1), 0x454, 1, 0, 0);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_180307840(); void FUN_18030f0b0(); }

namespace ext { void FUN_1803048b0(); void FUN_180307840(); void FUN_18030f0b0(); }

namespace ext { void FUN_18030f340(); }
// FUNCTION: MAIN 0x18031f8f0
extern "C" void FUN_18031f8f0(s64 param_1, char param_2)
{
  if ((*(int *)(param_1 + 0x1258) == 0x101) && (1 < (u8)(param_2 - 1U))) {
    param_2 = (char)('\a');
  }
  ((u64(*)(s64, u8))ext::FUN_18030f340)((s64)(param_1), (u8)(param_2));
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x18031f920
extern "C" void FUN_18031f920(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x455);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x12, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x13, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18031f980
extern "C" void FUN_18031f980(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_18031f9b0(); }

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x18031fa80
extern "C" void FUN_18031fa80(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2b8 + (s64)puVar1) +
                        (s64)puVar1), 0x455, 1, 0, 0);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_180307840(); void FUN_18030f0b0(); }

namespace ext { void FUN_1803048b0(); void FUN_180307840(); void FUN_18030f0b0(); }

namespace ext { void FUN_18030f340(); }
// FUNCTION: MAIN 0x18031fc10
extern "C" void FUN_18031fc10(s64 param_1, char param_2)
{
  if ((*(int *)(param_1 + 0x1258) == 0x101) && (1 < (u8)(param_2 - 1U))) {
    param_2 = (char)('\a');
  }
  ((u64(*)(s64, u8))ext::FUN_18030f340)((s64)(param_1), (u8)(param_2));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801baf70(); void FUN_18020cf90(); void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x18031fc40
extern "C" void FUN_18031fc40(u8 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)param_1), 0x464);
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 8);
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1310)), (u64)(param_1), 0x14, (float)(4.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x13b0)), (u64)(param_1), 0x17, (float)(2.0f));
  *(u32 *)(param_1 + 0x1434) = 0x3e685696;
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd3c) & 0x2000000) != 0) {
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
      *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
    }
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804aa370(); }

namespace ext { void FUN_18030fae0(); void FUN_1804ab910(); }

namespace ext { void FUN_18030f340(); }
// FUNCTION: MAIN 0x180320ae0
extern "C" void FUN_180320ae0(s64 param_1, char param_2)
{
  char cVar1;
  cVar1 = (param_2 != '\x03') ? ((char)(param_2)) : ((char)('\t'));
  cVar1 = (cVar1 == '\x04') ? ((char)('\n')) : cVar1;
  ((u64(*)(s64, u8))ext::FUN_18030f340)((s64)(param_1), (u8)(cVar1));
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180320b10
extern "C" void FUN_180320b10(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 4.0f);
  return;
}

namespace ext { void FUN_1801baa20(); }
// FUNCTION: MAIN 0x180320cc0
extern "C" void FUN_180320cc0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801baa20)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801baa20)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { extern u8 DAT_1809c5250[]; void FUN_18030fa40(); void FUN_180313da0(); void FUN_1803629c0(); }
// FUNCTION: MAIN 0x180320cf0
extern "C" void FUN_180320cf0(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(char *, char, char))ext::FUN_180313da0)((char *)(((u8 *)ext::DAT_1809c5250)), (char)(*(char *)(param_1 + 0xe38)), '\0');
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11e8), 0xffff7fff);
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11e8), 0xfffffdff);
  ((u64(*)(s64))ext::FUN_18030fa40)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_1803629c0)((s64)(*(s64 *)(param_1 + 0x1218)));
  return;
}

namespace ext { extern u8 DAT_1809c5250[]; void FUN_18030fa40(); void FUN_180313da0(); void FUN_180363990(); }
// FUNCTION: MAIN 0x180320d80
extern "C" void FUN_180320d80(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(char *, char, char))ext::FUN_180313da0)((char *)(((u8 *)ext::DAT_1809c5250)), (char)(*(char *)(param_1 + 0xe38)), '\x01');
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x8000);
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x200);
  ((u64(*)(s64))ext::FUN_18030fa40)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_180363990)((s64)(*(s64 *)(param_1 + 0x1218)));
  return;
}

namespace ext { extern u8 DAT_180af7ee0[]; void FUN_180335120(); void FUN_1803f0850(); }
// FUNCTION: MAIN 0x180320e10
extern "C" bool FUN_180320e10()
{
  char cVar1;
  s64 lVar2;
  lVar2 = (s64)(((s64(*)(s64 *, int))ext::FUN_1803f0850)((s64 *)(((u8 *)ext::DAT_180af7ee0)), 0x4bd));
  if (lVar2 == 0) {
    return (bool)(false);
  }
  cVar1 = (char)(((u64(*)(s64))ext::FUN_180335120)((s64)(lVar2)));
  return (bool)(cVar1 != '\0');
}

// FUNCTION: MAIN 0x180320e50
extern "C" bool FUN_180320e50(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
    return (bool)(*(int *)(param_1 + 0x1258) == 0x100);
  }
  return (bool)(false);
}

namespace ext { void FUN_180306d80(); void FUN_180320ee0(); void FUN_180320f80(); void FUN_180320fe0(); }
// FUNCTION: MAIN 0x180320e80
extern "C" void FUN_180320e80(s64 *param_1)
{
  char cVar1;
  ((u64(*)(s64))ext::FUN_180320ee0)((s64)((s64)param_1));
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  switch ((u8)cVar1) {
  case '\0':
    ((u64(*)(s64 *, int, int))ext::FUN_180306d80)((s64 *)(param_1), 0, 2);
    return;
    break;
  case '\x01':
    break;
  case '\x02':
    ((u64(*)(s64 *))ext::FUN_180320f80)((s64 *)(param_1));
    return;
    break;
  default:
  return;
    break;
  }
  ((u64(*)(s64 *))ext::FUN_180320fe0)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_18030f230(); }

namespace ext { extern u8 DAT_180af7ee0[]; void FUN_18020e210(); void FUN_18030f230(); void FUN_1803f0850(); }

namespace ext { void FUN_180306070(); void FUN_180306d80(); void FUN_180320ee0(); void FUN_180320f80(); void FUN_180320fe0(); }
// FUNCTION: MAIN 0x180321090
extern "C" void FUN_180321090(s64 *param_1)
{
  char cVar1;
  if ((int)param_1[0x24b] != 0x100) {
    ((u64(*)())ext::FUN_180306070)();
    return;
  }
  ((u64(*)(s64))ext::FUN_180320ee0)((s64)((s64)param_1));
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  switch ((u8)cVar1) {
  case '\0':
    ((u64(*)(s64 *, int, int))ext::FUN_180306d80)((s64 *)(param_1), 0, 2);
    return;
    break;
  case '\x01':
    ((u64(*)(s64 *))ext::FUN_180320fe0)((s64 *)(param_1));
    return;
    break;
  case '\x02':
    ((u64(*)(s64 *))ext::FUN_180320f80)((s64 *)(param_1));
    return;
    break;
  }
  return;
}

namespace ext { void FUN_18030fae0(); void FUN_18030fcf0(); }
// FUNCTION: MAIN 0x180321100
extern "C" void FUN_180321100(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_18030fae0)(param_1);
  ((u64(*)(s64))ext::FUN_18030fcf0)((s64)(param_1));
  *(u8 *)(param_1 + 0xe36) = 2;
  return;
}

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x180321130
extern "C" void FUN_180321130(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x465);
  return;
}

namespace ext { void FUN_180321150(); }

namespace ext { void FUN_180321280(); }

namespace ext { void FUN_1803213a0(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180321520
extern "C" void FUN_180321520(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180321570
extern "C" void FUN_180321570(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_180306d80(); void FUN_1803215b0(); }

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x1803216d0
extern "C" void FUN_1803216d0(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x402);
  return;
}

namespace ext { void FUN_180306a90(); void FUN_18030f230(); }

namespace ext { void FUN_1801989f0(); void FUN_1801bd6d0(); void FUN_18020f270(); void FUN_180300a70(); void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1803219a0(); }

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180321cc0
extern "C" void FUN_180321cc0(s64 *param_1)
{
  u32 uVar1;
  char xo_AL;
  u32 uVar2;
  *(u8 *)(param_1 + 600) = 4;
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x8c, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL == '\0') {
    return;
  }
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x8000000);
  (**(code **)(*param_1 + 0x80))(param_1,0);
  return;
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180321d40
extern "C" void FUN_180321d40(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x8b, 5, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180321d70
extern "C" void FUN_180321d70(s64 *param_1)
{
  char xo_AL;
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x8a, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    (**(code **)(*param_1 + 0xe8))(param_1);
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); }

namespace ext { void FUN_180302210(); }

namespace ext { void FUN_180302210(); void FUN_180302c60(); }

namespace ext { void FUN_180306d80(); }

namespace ext { void FUN_180306070(); void FUN_180306d80(); }

namespace ext { void FUN_180307840(); void FUN_18030ed20(); void FUN_18030f0b0(); void FUN_18030fae0(); }

namespace ext { void FUN_180321f50(); }

namespace ext { void FUN_1803220f0(); }

namespace ext { void FUN_180486dc0(); }
// FUNCTION: MAIN 0x180322c00
extern "C" u8 FUN_180322c00(s64 param_1)
{
  char cVar1;
  if (*(s64 *)(param_1 + 0x1380) == 0) {
    return (u8)(0);
  }
  cVar1 = (char)(((u8(*)(s64))ext::FUN_180486dc0)((s64)(*(s64 *)(param_1 + 0x1380))));
  return (u8)(cVar1 != '\0');
}

namespace ext { void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180322c30
extern "C" void FUN_180322c30(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  *(u32 *)(param_1 + 0xea0) = **(u32 **)(lVar1 + 0xa0);
  *(u32 *)(param_1 + 0xea4) = 0;
  *(u32 *)(param_1 + 0xea8) = *(u32 *)(*(s64 *)(lVar1 + 0xa0) + 8);
  *(u32 *)(param_1 + 0xed0) = 0;
  *(u32 *)(param_1 + 0xed4) = *(u32 *)(lVar1 + 0xb4);
  *(u32 *)(param_1 + 0xed8) = 0;
  **(u32 **)(lVar1 + 0xa0) = 0;
  *(u32 *)(*(s64 *)(lVar1 + 0xa0) + 8) = 0;
  *(u32 *)(lVar1 + 0xb4) = 0;
  return;
}

namespace ext { extern u8 DAT_1806710d0[]; extern u8 DAT_180671350[]; void FUN_1801bde90(); }
// FUNCTION: MAIN 0x180322cb0
extern "C" void FUN_180322cb0(s64 param_1, u8 *param_2)
{
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(0.0f), (float)(0.0f), (float)(15.0f), (float)(1.0f));
  ((u64(*)(u64, u64, float))ext::FUN_1801bde90)((u64)(param_2), (u64)(local_18), (float)(*(float *)(*(s64 *)(param_1 + 0x1380) + 0xb4)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(param_2), (u64)(param_2), (u64)(*(u8 **)(*(s64 *)(param_1 + 0x1380) + 0xa8)));
  *(u32 *)(param_2 + 0xc) = 0x3f800000;
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801bde90(); }
// FUNCTION: MAIN 0x180322d60
extern "C" bool FUN_180322d60(s64 param_1)
{
  d2cVec *this_;
  float fVar1;
  d2cVec local_28;
  d2cVec local_18;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(0.0f), (float)(0.0f), (float)(15.0f), (float)(1.0f));
  ((u64(*)(u64, u64, float))ext::FUN_1801bde90)((u64)(&local_28), (u64)(&local_18), (float)(*(float *)(*(s64 *)(param_1 + 0x1380) + 0xb4)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(&local_28), (u64)(&local_28), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1380) + 0xa8)));
  local_28.w = 1.0f;
  this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_28), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  fVar1 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(this_)));
  return (bool)(fVar1 < 10.0f);
}

namespace ext { void FUN_18030f230(); void FUN_180322c30(); }

namespace ext { void FUN_18030f230(); void FUN_180322c30(); }
// FUNCTION: MAIN 0x180323100
extern "C" void FUN_180323100(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x40000);
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x82, 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64))ext::FUN_180322c30)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; void FUN_18020e210(); void FUN_18030f230(); }

namespace ext { void FUN_1803049d0(); void FUN_18030f230(); }

namespace ext { void FUN_1802e9270(); void FUN_180300750(); }
// FUNCTION: MAIN 0x180323610
extern "C" void FUN_180323610(s64 param_1)
{
  if (*(s64 *)(param_1 + 0x1310) != 0) {
    ((u64(*)(s64, s64))ext::FUN_1802e9270)((s64)(*(s64 *)(param_1 + 0x1310)), 0);
  }
  ((u64(*)(s64))ext::FUN_180300750)((s64)(param_1));
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_1802e91d0(); }
// FUNCTION: MAIN 0x180323660
extern "C" void FUN_180323660(s64 param_1)
{
  s64 xo_RAX;
  if (*(s64 *)(param_1 + 0x1310) != 0) {
    ((u64(*)(s64))ext::FUN_1802e91d0)((s64)(*(s64 *)(param_1 + 0x1310)));
  }
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  if (*(int *)(param_1 + 0x1258) != 0x100) {
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    return;
  }
  *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffe;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65a70[]; void FUN_180170830(); void FUN_1802dbac0(); void FUN_180305390(); void FUN_1803f3360(); void FUN_18045a6a0(); }

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x1803237b0
extern "C" void FUN_1803237b0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2d8 + (s64)puVar1) +
                        (s64)puVar1), 0x403, 2, 0, 0);
  return;
}

namespace ext { void FUN_180306ad0(); }

namespace ext { void FUN_18030f350(); }
// FUNCTION: MAIN 0x180323dc0
extern "C" void FUN_180323dc0(u64 param_1, char param_2)
{
  char cVar1;
  cVar1 = (param_2 != '\0') ? ((char)(param_2)) : ((char)('\x1a'));
  ((u8(*)(s64, u8))ext::FUN_18030f350)((s64)(param_1), (u8)(cVar1));
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_180306a90(); void FUN_18030f230(); }

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x180323f10
extern "C" void FUN_180323f10(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x408);
  return;
}

namespace ext { void FUN_180198670(); void FUN_180300750(); }
// FUNCTION: MAIN 0x180323f30
extern "C" void FUN_180323f30(u64 param_1)
{
  ((u64(*)(s64, u64, int))ext::FUN_180198670)((s64)(param_1), 0x80, 2);
  ((u64(*)(s64))ext::FUN_180300750)((s64)(param_1));
  return;
}

namespace ext { void FUN_180323f70(); }

namespace ext { void FUN_1803241a0(); }

namespace ext { void FUN_18030ed20(); void FUN_18030f230(); void FUN_18030fae0(); }

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180324460
extern "C" void FUN_180324460(s64 *param_1)
{
  char xo_AL;
  char xo_AL_00;
  switch (*(u8 *)((s64)param_1 + 0xe37)) {
  case '\0':
    xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x80, 5, (float)(1.0), 0.0f, 0));
    if (xo_AL_00 != '\0') {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
    }
    break;
  case '\x01':
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x2a, 5, (float)(1.0), 0.0f, 0));
    if (xo_AL != '\0') {
      (**(code **)(*param_1 + 0xe8))(param_1);
      return;
    }
    break;
  }
  return;
}

namespace ext { void FUN_1803243e0(); }

namespace ext { void FUN_18030f9d0(); }
// FUNCTION: MAIN 0x180324510
extern "C" void FUN_180324510(s64 param_1)
{
  if ((*(char *)(param_1 + 0x1226) == '\x06') &&
     ((*(char *)(param_1 + 0xe34) != '\x01' || (*(char *)(param_1 + 0xe35) != '\x05')))) {
    *(u32 *)(param_1 + 0xe34) = 0x501;
    return;
  }
  ((u64(*)(s64))ext::FUN_18030f9d0)(param_1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_18020cfd0(); void FUN_1802f4e20(); void FUN_180300080(); void FUN_1803f49c0(); }
// FUNCTION: MAIN 0x180324540
extern "C" void FUN_180324540(s64 param_1)
{
  s64 lVar1;
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  lVar1 = (s64)(((u64(*)(s64, int))ext::FUN_1803f49c0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x371));
  *(s64 *)(param_1 + 0x1310) = lVar1;
  if (lVar1 != 0) {
    ((u64(*)(s64, s64))ext::FUN_1802f4e20)((s64)(lVar1), (s64)(param_1));
  }
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x13));
  *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) | 0x800;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x14));
  *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) | 0x800;
  return;
}

namespace ext { void FUN_1802f4e20(); void FUN_180300750(); }
// FUNCTION: MAIN 0x1803245b0
extern "C" void FUN_1803245b0(s64 param_1)
{
  if (*(s64 *)(param_1 + 0x1310) != 0) {
    ((u64(*)(s64, s64))ext::FUN_1802f4e20)((s64)(*(s64 *)(param_1 + 0x1310)), 0);
  }
  ((u64(*)(s64))ext::FUN_180300750)((s64)(param_1));
  return;
}

namespace ext { void FUN_180324610(); void FUN_180324730(); void FUN_1803247b0(); }
// FUNCTION: MAIN 0x1803245e0
extern "C" void FUN_1803245e0(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180324730)(param_1);
  ((u64(*)(s64))ext::FUN_1803247b0)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_180324610)((s64)(param_1));
  return;
}

namespace ext { void FUN_18020cf90(); }

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x180324830
extern "C" void FUN_180324830(s64 *param_1)
{
  if ((int)param_1[0x24b] != 0x100) {
    (**(code **)(*param_1 + 0xc0))(param_1);
    return;
  }
  ((u64(*)(s64 *, int, int))ext::FUN_180306d80)((s64 *)(param_1), 4, 5);
  *(u8 *)(param_1 + 600) = 4;
  return;
}

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x180324870
extern "C" void FUN_180324870(s64 param_1)
{
  ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(param_1), 4, 5);
  *(u8 *)(param_1 + 0x12c0) = 4;
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_180300080(); }
// FUNCTION: MAIN 0x1803248a0
extern "C" void FUN_1803248a0(u64 param_1)
{
  s64 lVar1;
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x180324900
extern "C" void FUN_180324900(u64 param_1, int param_2)
{
  s64 lVar1;
  if (param_2 != 0) {
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
    return;
  }
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x180324960
extern "C" void FUN_180324960(u64 param_1, char param_2)
{
  s64 lVar1;
  if (param_2 != '\0') {
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
    return;
  }
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  return;
}

namespace ext { void FUN_18020cfd0(); }

namespace ext { void FUN_1803062d0(); void FUN_18030f230(); }

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180325c50
extern "C" void FUN_180325c50(s64 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x80, 8, (float)(1.0f), 0.0f, 0);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x8000000);
  (**(code **)(*param_1 + 0x80))(param_1,0);
  return;
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180325d70
extern "C" void FUN_180325d70(s64 *param_1)
{
  char xo_AL;
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x84, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    (**(code **)(*param_1 + 0xe8))(param_1);
    return;
  }
  return;
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180325dc0
extern "C" void FUN_180325dc0(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x80, 8, (float)(1.0f), 0.0f, 0);
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x8000000);
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_18020cfd0(); void FUN_180300080(); void FUN_18030e6b0(); }

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_18020cfd0(); void FUN_180212270(); void FUN_180212390(); }

namespace ext { void FUN_180325f90(); }

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x180326060
extern "C" void FUN_180326060(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2e8 + (s64)puVar1) +
                        (s64)puVar1), 0x45f, 1, 1, 0);
  return;
}

namespace ext { void FUN_180306c20(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x1803261f0
extern "C" void FUN_1803261f0(u8 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x800);
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1310)), (u64)(param_1), 0x14, (float)(4.0f));
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180326250
extern "C" void FUN_180326250(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  return;
}

namespace ext { void FUN_180300080(); }
// FUNCTION: MAIN 0x180326270
extern "C" void FUN_180326270(u8 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x400);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x1803263c0
extern "C" void FUN_1803263c0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 2.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 2.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x16, 2.0f);
  return;
}

namespace ext { void FUN_1801ba350(); void FUN_1801baa20(); }
// FUNCTION: MAIN 0x180326430
extern "C" void FUN_180326430(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801baa20)((u64)(param_1 + 0x1450), 0, 0.0f);
  return;
}

namespace ext { void FUN_180306d80(); }

namespace ext { void FUN_180306d80(); }

namespace ext { void FUN_18030f8a0(); }
// FUNCTION: MAIN 0x180327370
extern "C" void FUN_180327370(s64 param_1, char param_2)
{
  char cVar1;
  cVar1 = (param_2 != '\x02') ? ((char)(param_2)) : ((char)('\x04'));
  ((u64(*)(s64, u8))ext::FUN_18030f8a0)((s64)(param_1), (u8)(cVar1));
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ec30(); }
// FUNCTION: MAIN 0x180327390
extern "C" void FUN_180327390(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x43e);
  ((u64(*)(u64, u64))ext::FUN_18030ec30)((u64)(param_1), 1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x12, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x13, 4.0f);
  return;
}

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x1803277c0
extern "C" void FUN_1803277c0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2b8 + (s64)puVar1) +
                        (s64)puVar1), 0x43e, 2, 1, 0);
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); void FUN_180304950(); void FUN_180306e30(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x180327900
extern "C" void FUN_180327900(u8 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)param_1), 0x458);
  *(u32 *)(param_1 + 0x12f4) = 0x40400000;
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1310)), (u64)(param_1), 0x14, (float)(8.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x13b0)), (u64)(param_1), 0x15, (float)(8.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1450)), (u64)(param_1), 0x16, (float)(6.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x14f0)), (u64)(param_1), 0x17, (float)(6.0f));
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x20);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x1803279c0
extern "C" void FUN_1803279c0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x14f0), 0, 0.0f);
  return;
}

namespace ext { void FUN_180302210(); }

namespace ext { void FUN_180302210(); void FUN_180302c60(); }

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x180327ab0
extern "C" void FUN_180327ab0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2e8 + (s64)puVar1) +
                        (s64)puVar1), 0x458, 1, 0, 0);
  return;
}

namespace ext { void FUN_180305d20(); void FUN_180306070(); void FUN_180327af0(); }

namespace ext { void FUN_180305d20(); }

namespace ext { void FUN_180307840(); void FUN_18030ed20(); void FUN_18030f0b0(); void FUN_18030fae0(); }

namespace ext { void FUN_180327c20(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180327d00
extern "C" void FUN_180327d00(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x16, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x14f0), (u64)(param_1), 0x17, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1590), (u64)(param_1), 0x18, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180327da0
extern "C" void FUN_180327da0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x14f0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1590), 0, 0.0f);
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x180327e10
extern "C" void FUN_180327e10(u8 *param_1)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)param_1), 0x401);
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x13b0)), (u64)(param_1), '\a', '\x05', '\x05', 1, -7, 0, 0xf, '\0');
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1310)), (u64)(param_1), 0x14, (float)(4.0f));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x15));
  *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x800;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x16));
  *(u32 *)(xo_RAX_00 + 0x110) = *(u32 *)(xo_RAX_00 + 0x110) | 0x800;
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x17));
  *(u32 *)(xo_RAX_01 + 0x110) = *(u32 *)(xo_RAX_01 + 0x110) | 0x800;
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x18));
  *(u32 *)(xo_RAX_02 + 0x110) = *(u32 *)(xo_RAX_02 + 0x110) | 0x800;
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180300750(); }
// FUNCTION: MAIN 0x180327ef0
extern "C" void FUN_180327ef0(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (*(char *)(param_1 + 0x13c8) != '\0') {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3d4), 0x1000000);
  }
  ((u64(*)(s64))ext::FUN_180300750)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; void FUN_180302210(); }

namespace ext { void FUN_180327fc0(); void FUN_180328090(); }

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x180328150
extern "C" void FUN_180328150(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0xb0 + (s64)puVar1) +
                        (s64)puVar1), 0x401, 1, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0xc0 + (s64)puVar1)), 0x401, 2, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x2b8 + (s64)puVar1)), 0x401, 3, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x2c8 + (s64)puVar1)), 0x401, 4, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x338 + (s64)puVar1)), 0x401, 5, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x358 + (s64)puVar1)), 0x401, 6, 1, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x370 + (s64)puVar1)), 0x401, 7, 1, 0);
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x180328450
extern "C" void FUN_180328450(s64 param_1)
{
  s64 lVar1;
  u32 *puVar2;
  s64 lVar3;
  u64 uVar4;
  float fVar5;
  lVar1 = (s64)(*(s64 *)(param_1 + 0xf38));
  lVar3 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  uVar4 = (u64)((u64)puVar2[*puVar2]);
  if (((lVar1 != *(s64 *)(uVar4 + 0xb0 + (s64)puVar2) + (s64)puVar2) &&
      (lVar1 != *(s64 *)(uVar4 + 0x2b8 + (s64)puVar2) + (s64)puVar2)) &&
     (lVar1 != *(s64 *)(uVar4 + 0x2c8 + (s64)puVar2) + (s64)puVar2)) {
    *(u32 *)(lVar3 + 0x5c) = 0;
    return;
  }
  fVar5 = (float)(*(float *)(lVar3 + 0x5c) + 0.05f);
  *(float *)(lVar3 + 0x5c) = fVar5;
  if (1.0f < fVar5) {
    *(u32 *)(lVar3 + 0x5c) = 0x3f800000;
  }
  return;
}

namespace ext { void FUN_180306ad0(); void FUN_180328760(); }

namespace ext { void FUN_180306ad0(); void FUN_180328760(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_180306d80(); }

namespace ext { void FUN_180300a70(); void FUN_18030f230(); void FUN_18030fae0(); }

namespace ext { void FUN_1803288f0(); void FUN_180328970(); void FUN_180328a20(); }

namespace ext { void FUN_18030f8a0(); }
// FUNCTION: MAIN 0x180328bc0
extern "C" void FUN_180328bc0(s64 param_1, char param_2)
{
  if ((param_2 == '\x02') && (*(int *)(param_1 + 0x1258) == 1)) {
    param_2 = (char)('\x06');
  }
  ((u64(*)(s64, u8))ext::FUN_18030f8a0)((s64)(param_1), (u8)(param_2));
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180328bf0
extern "C" void FUN_180328bf0(u8 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x400);
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1310)), (u64)(param_1), 0x14, (float)(4.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x13b0)), (u64)(param_1), 0x15, (float)(4.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1450)), (u64)(param_1), 0x17, (float)(5.0f));
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180328c90
extern "C" void FUN_180328c90(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ec30(); }
// FUNCTION: MAIN 0x180328ce0
extern "C" void FUN_180328ce0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x405);
  ((u64(*)(u64, u64))ext::FUN_18030ec30)((u64)(param_1), 1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  return;
}

namespace ext { extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; void FUN_1801ba350(); void FUN_18030ef50(); }
// FUNCTION: MAIN 0x180328d30
extern "C" void FUN_180328d30(s64 param_1)
{
  u32 *puVar1;
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x1310)), (u64)((u8 *)0x0), (float)(0.0f));
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0xb0 + (s64)puVar1) +
                        (s64)puVar1), 0x405, 2, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x2e8 + (s64)puVar1)), 0x405, 4, 0, 2);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x348 + (s64)puVar1)), 0x405, 5, 0, 0);
  if ((*(u16*)ext::DAT_180b6b240) == 0x112) {
    ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                          *(s64 *)
                           ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0xa0 +
                           (s64)(*(u32 **)ext::DAT_180b6b238))), 0x405, 3, 0, 0);
  }
  return;
}

namespace ext { void FUN_180302210(); void FUN_180302c60(); void FUN_180328e30(); }

namespace ext { void FUN_180302210(); }

namespace ext { void FUN_180307840(); void FUN_18030f0b0(); }

namespace ext { void FUN_180306070(); void FUN_180306ad0(); void FUN_180328fa0(); void FUN_180329150(); void FUN_180329250(); }
// FUNCTION: MAIN 0x1803291e0
extern "C" void FUN_1803291e0(s64 *param_1)
{
  int iVar1;
  iVar1 = (int)((int)param_1[0x24b]);
  switch (iVar1) {
  case 0x100:
    ((u64(*)(s64 *, int))ext::FUN_180306ad0)((s64 *)(param_1), 3);
    *(u8 *)(param_1 + 600) = 4;
    return;
    break;
  case 0x101:
    ((u64(*)(s64 *))ext::FUN_180329250)((s64 *)(param_1));
    return;
    break;
  case 0x102:
    ((u64(*)(s64 *))ext::FUN_180328fa0)((s64 *)(param_1));
    return;
    break;
  case 0x103:
    break;
  default:
    ((u64(*)())ext::FUN_180306070)();
    return;
    break;
  }
  ((u64(*)(s64 *))ext::FUN_180329150)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_180306ad0(); }
// FUNCTION: MAIN 0x180329300
extern "C" void FUN_180329300(s64 param_1)
{
  ((u64(*)(s64 *, u32))ext::FUN_180306ad0)((s64 *)(param_1), 3);
  *(u8 *)(param_1 + 0x12c0) = 4;
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); void FUN_180307840(); void FUN_18030ed20(); void FUN_18030f0b0(); void FUN_18030fae0(); }

namespace ext { void FUN_18030f340(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b240[]; void FUN_1802f7ee0(); void FUN_180300080(); void FUN_18030e6b0(); void FUN_1803f49c0(); void FUN_1806339b0(); }
// FUNCTION: MAIN 0x180329680
extern "C" void FUN_180329680(u8 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x80);
  ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)param_1), 0x40e);
  lVar3 = (s64)(((u64(*)(s64, int))ext::FUN_1803f49c0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x38c));
  *(s64 *)(param_1 + 0x1310) = lVar3;
  if (lVar3 != 0) {
    ((u64(*)(s64, s64))ext::FUN_1802f7ee0)((s64)(lVar3), (s64)((s64)param_1));
  }
  if ((*(u16*)ext::DAT_180b6b240) == 0xf08) {
    *(u64 *)(param_1 + 0x1318) = *(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a8);
    *(u64 *)(param_1 + 0x1320) = *(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0);
    if (*(s64 *)(param_1 + 0x1318) != 0) {
      ((u64(*)(s64, s64))ext::FUN_1806339b0)((s64)(*(s64 *)(param_1 + 0x1318)), (s64)((s64)param_1));
    }
    if (*(s64 *)(param_1 + 0x1320) != 0) {
      ((u64(*)(s64, s64))ext::FUN_1806339b0)((s64)(*(s64 *)(param_1 + 0x1320)), (s64)((s64)param_1));
      return;
    }
  }
  return;
}

namespace ext { void FUN_1802f7ee0(); void FUN_180300750(); void FUN_1806339b0(); }
// FUNCTION: MAIN 0x180329760
extern "C" void FUN_180329760(s64 param_1)
{
  if (*(s64 *)(param_1 + 0x1310) != 0) {
    ((u64(*)(s64, s64))ext::FUN_1802f7ee0)((s64)(*(s64 *)(param_1 + 0x1310)), 0);
  }
  if (*(s64 *)(param_1 + 0x1318) != 0) {
    ((u64(*)(s64, s64))ext::FUN_1806339b0)((s64)(*(s64 *)(param_1 + 0x1318)), 0);
  }
  if (*(s64 *)(param_1 + 0x1320) != 0) {
    ((u64(*)(s64, s64))ext::FUN_1806339b0)((s64)(*(s64 *)(param_1 + 0x1320)), 0);
  }
  ((u64(*)(s64))ext::FUN_180300750)((s64)(param_1));
  return;
}

namespace ext { void FUN_1802f7f30(); }
// FUNCTION: MAIN 0x1803297b0
extern "C" void FUN_1803297b0(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  if (*(s64 *)(param_1 + 0x1310) != 0) {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2e8 + (s64)puVar1) + (s64)puVar1);
    ((u64(*)(s64, char))ext::FUN_1802f7f30)((s64)(*(s64 *)(param_1 + 0x1310)), (char)(CONCAT71((s64)((u64)lVar2 >> 8),*(s64 *)(param_1 + 0xf38) == lVar2)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180305390(); }

namespace ext { void FUN_180306d80(); }

namespace ext { void FUN_180306d80(); }

namespace ext { void FUN_180329930(); }

namespace ext { void FUN_1801707c0(); void FUN_180300bd0(); void FUN_18030f490(); void FUN_1804bc220(); }

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x180329ba0
extern "C" void FUN_180329ba0(u8 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x80);
  ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)param_1), 0x40f);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180305390(); }

namespace ext { void FUN_180306d80(); }

namespace ext { void FUN_180306070(); void FUN_180306d80(); }

namespace ext { void FUN_180329cb0(); }

namespace ext { void FUN_1801707c0(); void FUN_180300bd0(); void FUN_18030f490(); void FUN_1804bc220(); }

namespace ext { void FUN_18032a020(); }

namespace ext { void FUN_18030f350(); }
// FUNCTION: MAIN 0x18032a2d0
extern "C" void FUN_18032a2d0(s64 *param_1, char param_2)
{
  int iVar1;
  iVar1 = (int)((*(u64(**)(s64 *, char))(*param_1 + 0x60))(param_1, param_2));
  if ((iVar1 == 0x445) && (param_2 == '\0')) {
    param_2 = (char)('\x19');
  }
  ((u8(*)(s64, u8))ext::FUN_18030f350)((s64)(param_1), (u8)(param_2));
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); void FUN_1804a89d0(); }
// FUNCTION: MAIN 0x18032a320
extern "C" void FUN_18032a320(u8 *param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)param_1), 0x44f);
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1310)), (u64)(param_1), 0x16, (float)(4.0f));
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
    ((u64(*)(u64 *, u64, int, int, int))ext::FUN_1804a89d0)((u64 *)((u64 *)(param_1 + 0x13b0)), (u64)(param_1), 0x17, 0x18, 0x19);
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1801ba350(); void FUN_1804a8ae0(); }
// FUNCTION: MAIN 0x18032a390
extern "C" void FUN_18032a390(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x1310)), (u64)((u8 *)0x0), (float)(0.0f));
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
    ((u64(*)(s64 *))ext::FUN_1804a8ae0)((s64 *)((s64 *)(param_1 + 0x13b0)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_18030ef50(); void FUN_1804a8ef0(); }
// FUNCTION: MAIN 0x18032a3d0
extern "C" void FUN_18032a3d0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2e8 + (s64)puVar1) +
                        (s64)puVar1), 0x44f, 1, 1, 0);
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
    ((u64(*)(s64, char))ext::FUN_1804a8ef0)((s64)(param_1 + 0x13b0), (char)(*(int *)(param_1 + 0x1258) != 9));
    return;
  }
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18032a8f0
extern "C" void FUN_18032a8f0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  return;
}

namespace ext { void FUN_18032b050(); }

namespace ext { void FUN_1801baf70(); void FUN_1803143d0(); }
// FUNCTION: MAIN 0x18032b2f0
extern "C" void FUN_18032b2f0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_1803143d0)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x12, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18032b320
extern "C" void FUN_18032b320(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  return;
}

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x18032b340
extern "C" void FUN_18032b340(s64 param_1)
{
  ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(param_1), 4, 5);
  *(u8 *)(param_1 + 0x12c0) = 4;
  return;
}

namespace ext { void FUN_180306070(); void FUN_180306d80(); }
// FUNCTION: MAIN 0x18032b370
extern "C" void FUN_18032b370(s64 param_1)
{
  if (*(int *)(param_1 + 0x1258) != 0x100) {
    ((u64(*)())ext::FUN_180306070)();
    return;
  }
  ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(param_1), 4, 5);
  *(u8 *)(param_1 + 0x12c0) = 4;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1802e9270(); void FUN_180300080(); void FUN_18030e6b0(); void FUN_1803f49c0(); }
// FUNCTION: MAIN 0x18032b3b0
extern "C" void FUN_18032b3b0(s64 param_1)
{
  s64 lVar1;
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x404);
  lVar1 = (s64)(((u64(*)(s64, int))ext::FUN_1803f49c0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x35a));
  *(s64 *)(param_1 + 0x1310) = lVar1;
  if (lVar1 != 0) {
    ((u64(*)(s64, s64))ext::FUN_1802e9270)((s64)(lVar1), (s64)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_1802e9270(); void FUN_180300750(); }
// FUNCTION: MAIN 0x18032b400
extern "C" void FUN_18032b400(s64 param_1)
{
  if (*(s64 *)(param_1 + 0x1310) != 0) {
    ((u64(*)(s64, s64))ext::FUN_1802e9270)((s64)(*(s64 *)(param_1 + 0x1310)), 0);
  }
  ((u64(*)(s64))ext::FUN_180300750)((s64)(param_1));
  return;
}

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x18032b450
extern "C" void FUN_18032b450(s64 param_1)
{
  ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(param_1), 4, 5);
  *(u8 *)(param_1 + 0x12c0) = 4;
  return;
}

namespace ext { void FUN_180306070(); void FUN_180306d80(); }
// FUNCTION: MAIN 0x18032b480
extern "C" void FUN_18032b480(s64 param_1)
{
  if (*(int *)(param_1 + 0x1258) != 0x100) {
    ((u64(*)())ext::FUN_180306070)();
    return;
  }
  ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(param_1), 4, 5);
  *(u8 *)(param_1 + 0x12c0) = 4;
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x18032b500
extern "C" void FUN_18032b500(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 2.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 2.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18032b550
extern "C" void FUN_18032b550(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_18032b580(); }

namespace ext { void FUN_1801baf70(); void FUN_1802dbca0(); void FUN_180300080(); }
// FUNCTION: MAIN 0x18032b600
extern "C" void FUN_18032b600(s64 param_1)
{
  s64 lVar1;
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x16, 2.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x14f0), (u64)(param_1), 0x17, 2.0f);
  *(u32 *)(param_1 + 0x14d4) = 0x3eb2b8c2;
  *(u32 *)(param_1 + 0x1574) = 0x3eb2b8c2;
  lVar1 = (s64)(((s64(*)(int))ext::FUN_1802dbca0)(0x83a));
  *(s64 *)(param_1 + 0x1590) = lVar1;
  if (lVar1 != 0) {
    *(s64 *)(lVar1 + 0x1190) = param_1;
  }
  return;
}

namespace ext { void FUN_180300750(); }
// FUNCTION: MAIN 0x18032b6c0
extern "C" void FUN_18032b6c0(s64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  if (*(s64 *)(param_1 + 0x1590) != 0) {
    *(u64 *)(*(s64 *)(param_1 + 0x1590) + 0x1190) = 0;
  }
  *(u64 *)(param_1 + 0x1590) = 0;
  ((u64(*)(s64, u64, u64, u64))ext::FUN_180300750)(param_1, 0, param_3, param_4);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18032b6f0
extern "C" void FUN_18032b6f0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x14f0), 0, 0.0f);
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804ff720(); }
// FUNCTION: MAIN 0x18032bb00
extern "C" void FUN_18032bb00(s64 param_1)
{
  if (*(s64 *)(param_1 + 0x1590) != 0) {
    ((u64(*)(s64, int, float))ext::FUN_1804ff720)((s64)(*(s64 *)(param_1 + 0x1590)), 1, (float)(1.0f));
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x81, 5, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { void FUN_18030f230(); void FUN_1804ff720(); }
// FUNCTION: MAIN 0x18032bc00
extern "C" void FUN_18032bc00(s64 param_1)
{
  if (*(s64 *)(param_1 + 0x1590) != 0) {
    ((u64(*)(s64, int, float))ext::FUN_1804ff720)((s64)(*(s64 *)(param_1 + 0x1590)), 1, (float)(0.0f));
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x81, 1, (float)(0.0f), 0.0f, 0);
  return;
}

namespace ext { void FUN_18030f9d0(); }
// FUNCTION: MAIN 0x18032bc60
extern "C" void FUN_18032bc60(s64 param_1)
{
  if ((((*(char *)(param_1 + 0x1226) == '\x06') && (*(char *)(param_1 + 0xe34) == '\x01')) &&
      (*(char *)(param_1 + 0xe35) == '\x05')) && (*(char *)(param_1 + 0xe36) != '\x03')) {
    *(u32 *)(param_1 + 0xe34) = 0x20501;
    return;
  }
  ((u64(*)(s64))ext::FUN_18030f9d0)(param_1);
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ea10(); }
// FUNCTION: MAIN 0x18032bca0
extern "C" void FUN_18032bca0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, float, char))ext::FUN_18030ea10)((s64)(param_1), 0.5f, 0);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x41e);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x16, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x14f0), (u64)(param_1), 0x17, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1590), (u64)(param_1), 0x18, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1630), (u64)(param_1), 0x1a, 4.0f);
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x18032c2a0
extern "C" void FUN_18032c2a0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x423);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x12, 3.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x13, 3.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x14, 2.0f);
  *(u32 *)(param_1 + 0x14d4) = 0x3f490fdb;
  *(u32 *)(param_1 + 0x14c8) = 0x3f666666;
  return;
}

namespace ext { void FUN_1801ba350(); void FUN_18030ef50(); }
// FUNCTION: MAIN 0x18032c330
extern "C" void FUN_18032c330(s64 param_1)
{
  u32 *puVar1;
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0xc0 + (s64)puVar1)), 0x423, 1, 0, 0);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18032c420
extern "C" void FUN_18032c420(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  return;
}

namespace ext { void FUN_18032c440(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x18032c510
extern "C" void FUN_18032c510(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x12, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18032c540
extern "C" void FUN_18032c540(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  return;
}

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x18032c7b0
extern "C" void FUN_18032c7b0(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x461);
  return;
}

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x18032c7d0
extern "C" void FUN_18032c7d0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2b8 + (s64)puVar1) +
                        (s64)puVar1), 0x461, 2, 1, 0);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_18030e6b0(); void FUN_180314b00(); }
// FUNCTION: MAIN 0x18032ca20
extern "C" void FUN_18032ca20(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180314b00)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x43c);
  return;
}

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x18032ccc0
extern "C" void FUN_18032ccc0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3d0 + (s64)puVar1) +
                        (s64)puVar1), 0x43c, 3, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x3b0 + (s64)puVar1)), 0x43c, 4, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x3c0 + (s64)puVar1)), 0x43c, 5, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x3a0 + (s64)puVar1)), 0x43c, 6, 0, 0);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x18032d0a0
extern "C" void FUN_18032d0a0(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x44c);
  return;
}

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x18032d3e0
extern "C" void FUN_18032d3e0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3d0 + (s64)puVar1) +
                        (s64)puVar1), 0x44c, 3, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x3b0 + (s64)puVar1)), 0x44c, 4, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x3c0 + (s64)puVar1)), 0x44c, 5, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x3a0 + (s64)puVar1)), 0x44c, 6, 0, 0);
  return;
}

namespace ext { void FUN_180306d80(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x18032d860
extern "C" void FUN_18032d860(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18032d8b0
extern "C" void FUN_18032d8b0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_1803148b0(); }
// FUNCTION: MAIN 0x18032d8e0
extern "C" void FUN_18032d8e0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_1803148b0)(param_1);
  *(u16 *)(param_1 + 0x1310) = 0x78;
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x18032d9a0
extern "C" void FUN_18032d9a0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 2.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 2.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18032d9f0
extern "C" void FUN_18032d9f0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x18032da20
extern "C" void FUN_18032da20(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x459);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 2.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 2.0f);
  return;
}

namespace ext { void FUN_1801ba350(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x18032db00
extern "C" void FUN_18032db00(s64 param_1)
{
  s64 lVar1;
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  if (*(int *)(param_1 + 0x1258) != 0x101) {
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
    return;
  }
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180305390(); }

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x18032dc40
extern "C" void FUN_18032dc40(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2b8 + (s64)puVar1) +
                        (s64)puVar1), 0x459, 1, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x2c8 + (s64)puVar1)), 0x459, 2, 0, 0);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_180306d80(); }

namespace ext { void FUN_18030f350(); }
// FUNCTION: MAIN 0x18032e610
extern "C" void FUN_18032e610(s64 param_1, u64 param_2)
{
  u8 bVar1;
  if (*(char *)(param_1 + 0x1225) == '\x03') {
    bVar1 = (u8)((u8)param_2);
    if (bVar1 == 0) {
      bVar1 = (u8)(0x1a);
    }
    param_2 = (u64)((u64)bVar1);
  }
  ((u8(*)(s64, u8))ext::FUN_18030f350)((s64)(param_1), (u8)(param_2));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_1801baf70(); void FUN_18020cf90(); void FUN_180300080(); }
// FUNCTION: MAIN 0x18032e630
extern "C" void FUN_18032e630(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 4.0f);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x774) & 0x100000) != 0) {
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
    *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) & 0xfffffffe;
    return;
  }
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) | 1;
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x18032e6d0
extern "C" void FUN_18032e6d0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ec30(); }
// FUNCTION: MAIN 0x18032e700
extern "C" void FUN_18032e700(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x43f);
  ((u64(*)(u64, u64))ext::FUN_18030ec30)((u64)(param_1), 1);
  return;
}

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x18032e900
extern "C" void FUN_18032e900(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2b8 + (s64)puVar1) +
                        (s64)puVar1), 0x43f, 2, 0, 0);
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x18032e940
extern "C" void FUN_18032e940(u64 param_1)
{
  s64 lVar1;
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x42f);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  *(u32 *)(lVar1 + 0x50) = 0x3ecacacb;
  *(u32 *)(lVar1 + 0x54) = 0x3e989899;
  *(u32 *)(lVar1 + 0x58) = 0x3f018182;
  return;
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x18032ebc0
extern "C" void FUN_18032ebc0(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x80, 2, (float)(1.0f), 94.0f, 0);
  return;
}

namespace ext { void FUN_18030f230(); void FUN_18035ffa0(); }

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x18032f270
extern "C" void FUN_18032f270(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0, 5, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { extern u8 DAT_1807a1230[]; void FUN_1801989f0(); void FUN_18030f230(); void FUN_180330b90(); }

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x18032f760
extern "C" void FUN_18032f760(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x80, 2, (float)(1.0f), 94.0f, 0);
  return;
}

namespace ext { void FUN_18030f230(); void FUN_180360100(); }

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x18032f8c0
extern "C" void FUN_18032f8c0(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0, 5, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; void FUN_180300a70(); void FUN_180360100(); void FUN_180360120(); void FUN_18044a160(); void FUN_18044c200(); }

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x18032fee0
extern "C" void FUN_18032fee0(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x36, 5, (float)(1.0f), 0.0f, 0);
  if (*(char *)(param_1 + 0x1234) == '\x02') {
    *(u32 *)(param_1 + 0xe34) = 0x20405;
  }
  return;
}

// FUNCTION: MAIN 0x1803304d0
extern "C" void FUN_1803304d0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x205;
  return;
}

// FUNCTION: MAIN 0x180330600
extern "C" void FUN_180330600(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x305;
  return;
}

// FUNCTION: MAIN 0x180330610
extern "C" void FUN_180330610(s64 param_1)
{
  if ((*(char *)(param_1 + 0x1312) == '\x03') && (*(char *)(param_1 + 0x1316) == '\x01')) {
    *(u32 *)(param_1 + 0xe34) = 0x10605;
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x605;
  return;
}

// FUNCTION: MAIN 0x180330a60
extern "C" bool FUN_180330a60(s64 param_1)
{
  return (bool)(*(char *)(param_1 + 0x1316) == '\x02');
}

// FUNCTION: MAIN 0x1803311d0
extern "C" void FUN_1803311d0(s64 param_1)
{
  *(u8 *)(param_1 + 0x1316) = 1;
  return;
}

// FUNCTION: MAIN 0x1803311e0
extern "C" void FUN_1803311e0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 5;
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180331300
extern "C" void FUN_180331300(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 2.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 2.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180331350
extern "C" void FUN_180331350(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_180306d80(); }

namespace ext { void FUN_180306070(); void FUN_180306d80(); }

namespace ext { void FUN_1803314b0(); }

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x180331560
extern "C" void FUN_180331560(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x45a);
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x180331580
extern "C" void FUN_180331580(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  if (*(int *)(param_1 + 0x1258) != 0x102) {
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
    return;
  }
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  return;
}

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x180331650
extern "C" void FUN_180331650(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2c8 + (s64)puVar1) +
                        (s64)puVar1), 0x45a, 1, 0, 0);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_180306d80(); }

namespace ext { void FUN_180331810(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x1803318c0
extern "C" void FUN_1803318c0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  *(u32 *)(param_1 + 0x12f4) = 0x40400000;
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 8.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 8.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x16, 6.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x14f0), (u64)(param_1), 0x17, 6.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180331960
extern "C" void FUN_180331960(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x14f0), 0, 0.0f);
  return;
}

namespace ext { void FUN_180331b80(); }

namespace ext { void FUN_1801baf70(); void FUN_18020cfd0(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180331c60
extern "C" void FUN_180331c60(s64 param_1)
{
  s64 lVar1;
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x12, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x13, 4.0f);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x14));
  *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) | 0x800;
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180331cd0
extern "C" void FUN_180331cd0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_180331dc0(); }

namespace ext { void FUN_1801baf70(); void FUN_18020cfd0(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180331e40
extern "C" void FUN_180331e40(s64 param_1)
{
  s64 lVar1;
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x12, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x13, 4.0f);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x14));
  *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) | 0x800;
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180331eb0
extern "C" void FUN_180331eb0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_180331fa0(); }

namespace ext { void FUN_1801baf70(); void FUN_18020cf90(); void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x180332020
extern "C" void FUN_180332020(s64 param_1)
{
  s64 lVar1;
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x45b);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x12, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x13, 4.0f);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180332090
extern "C" void FUN_180332090(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x1803320c0
extern "C" void FUN_1803320c0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2b8 + (s64)puVar1) +
                        (s64)puVar1), 0x45b, 2, 1, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x2c8 + (s64)puVar1)), 0x45b, 1, 0, 0);
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180332240
extern "C" void FUN_180332240(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x17, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x18, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x19, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x1803322b0
extern "C" void FUN_1803322b0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_18020cf90(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180332300
extern "C" void FUN_180332300(s64 param_1)
{
  s64 lVar1;
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x17, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x18, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x19, 4.0f);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_1801ba350(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x180332380
extern "C" void FUN_180332380(s64 param_1)
{
  s64 lVar1;
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x760) & 0x4000000) != 0) {
    *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
    return;
  }
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x1803323f0
extern "C" void FUN_1803323f0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x421);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x1b, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x1c, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x14f0), (u64)(param_1), 0x1d, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); void FUN_18020cf90(); void FUN_180332600(); void FUN_1803326d0(); void FUN_180332780(); }
// FUNCTION: MAIN 0x180332490
extern "C" void FUN_180332490(s64 param_1)
{
  s64 lVar1;
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x14f0), 0, 0.0f);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  *(u32 *)(lVar1 + 0x5c) = 0;
  ((u64(*)(s64))ext::FUN_1803326d0)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_180332780)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_180332600)((s64)(param_1));
  return;
}

namespace ext { void FUN_180332510(); }

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x180332600
extern "C" void FUN_180332600(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0xb0 + (s64)puVar1) +
                        (s64)puVar1), 0x421, 1, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x2b8 + (s64)puVar1)), 0x421, 3, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x2c8 + (s64)puVar1)), 0x421, 4, 0, 0);
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1803326b0
extern "C" void FUN_1803326b0(u64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  *(u32 *)(lVar1 + 0x5c) = 0;
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1803326d0
extern "C" void FUN_1803326d0(s64 param_1)
{
  s64 lVar1;
  u32 *puVar2;
  s64 lVar3;
  u64 uVar4;
  float fVar5;
  lVar1 = (s64)(*(s64 *)(param_1 + 0xf38));
  lVar3 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  uVar4 = (u64)((u64)puVar2[*puVar2]);
  if (((lVar1 != *(s64 *)(uVar4 + 0xb0 + (s64)puVar2) + (s64)puVar2) &&
      (lVar1 != *(s64 *)(uVar4 + 0x2b8 + (s64)puVar2) + (s64)puVar2)) &&
     (lVar1 != *(s64 *)(uVar4 + 0x2c8 + (s64)puVar2) + (s64)puVar2)) {
    *(u32 *)(lVar3 + 0x5c) = 0;
    return;
  }
  fVar5 = (float)(*(float *)(lVar3 + 0x5c) + 0.05f);
  *(float *)(lVar3 + 0x5c) = fVar5;
  if (1.0f < fVar5) {
    *(u32 *)(lVar3 + 0x5c) = 0x3f800000;
  }
  return;
}

namespace ext { void FUN_180332860(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180332a50
extern "C" void FUN_180332a50(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x12, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180332a80
extern "C" void FUN_180332a80(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_1803143d0(); }
// FUNCTION: MAIN 0x180332aa0
extern "C" void FUN_180332aa0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_1803143d0)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x12, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x14, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180332af0
extern "C" void FUN_180332af0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ec30(); }
// FUNCTION: MAIN 0x180332b20
extern "C" void FUN_180332b20(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x40d);
  ((u64(*)(u64, u64))ext::FUN_18030ec30)((u64)(param_1), 1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x12, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); void FUN_18030ef50(); }
// FUNCTION: MAIN 0x180332b70
extern "C" void FUN_180332b70(s64 param_1)
{
  u32 *puVar1;
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2b8 + (s64)puVar1) +
                        (s64)puVar1), 0x40d, 2, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x2c8 + (s64)puVar1)), 0x40d, 3, 0, 0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x2d8 + (s64)puVar1)), 0x40d, 4, 0, 0);
  return;
}

namespace ext { void FUN_180332c30(); }

// FUNCTION: MAIN 0x180332cd0
extern "C" bool FUN_180332cd0(s64 param_1)
{
  return (bool)(*(char *)(param_1 + 0x1234) == '\t');
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ec30(); void FUN_1804a89d0(); }
// FUNCTION: MAIN 0x180332e60
extern "C" void FUN_180332e60(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x44a);
  ((u64(*)(u64, u64))ext::FUN_18030ec30)((u64)(param_1), 1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x12, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x15, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x14f0), (u64)(param_1), 0x16, 4.0f);
  ((u64(*)(u64 *, u64, u32, int, u32))ext::FUN_1804a89d0)((u64 *)(param_1 + 0x1590), (u64)(param_1), 0x17, 0xffffffff, 0x18);
  return;
}

namespace ext { extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b66394[]; void FUN_1801ba350(); void FUN_18020cf90(); void FUN_1802de0a0(); void FUN_1804a8ae0(); }
// FUNCTION: MAIN 0x180332f20
extern "C" void FUN_180332f20(s64 param_1)
{
  s64 lVar1;
  float local_res8 [2];
  float local_res10 [2];
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x14f0), 0, 0.0f);
  ((u64(*)(s64 *))ext::FUN_1804a8ae0)((s64 *)(param_1 + 0x1590));
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  ((u64(*)(u64, float, float, u64, float, float, float *, float *))ext::FUN_1802de0a0)((u64)(((u8 *)ext::DAT_180b66380)), (float)((*(float*)ext::DAT_180b66390)), (float)((*(float*)ext::DAT_180b66394)), (u64)(*(u64 *)(param_1 + 0xa8)), 3.1415927410125732f, 3.1415927410125732f, (float *)(local_res8), (float *)(local_res10));
  *(float *)(lVar1 + 0x60) = local_res8[0] / 3.1415927f;
  *(float *)(lVar1 + 100) = local_res10[0] / -3.1415927f;
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_1804a89d0(); }
// FUNCTION: MAIN 0x180333010
extern "C" void FUN_180333010(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x16, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x14f0), (u64)(param_1), 0x17, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1590), (u64)(param_1), 0x18, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1630), (u64)(param_1), 0x1c, 4.0f);
  ((u64(*)(u64 *, u64, u32, int, u32))ext::FUN_1804a89d0)((u64 *)(param_1 + 0x16d0), (u64)(param_1), 0x19, 0x1a, 0x1b);
  return;
}

namespace ext { void FUN_1801ba350(); void FUN_1804a8ae0(); }
// FUNCTION: MAIN 0x1803330f0
extern "C" void FUN_1803330f0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x14f0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1590), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1630), 0, 0.0f);
  ((u64(*)(s64 *))ext::FUN_1804a8ae0)((s64 *)(param_1 + 0x16d0));
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_1804a89d0(); }
// FUNCTION: MAIN 0x180333170
extern "C" void FUN_180333170(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x19, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x14f0), (u64)(param_1), 0x1a, 4.0f);
  ((u64(*)(u64 *, u64, u32, int, u32))ext::FUN_1804a89d0)((u64 *)(param_1 + 0x1590), (u64)(param_1), 0x16, 0x17, 0x18);
  return;
}

namespace ext { void FUN_1801ba350(); void FUN_1804a8ae0(); }
// FUNCTION: MAIN 0x180333220
extern "C" void FUN_180333220(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x14f0), 0, 0.0f);
  ((u64(*)(s64 *))ext::FUN_1804a8ae0)((s64 *)(param_1 + 0x1590));
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_1804a89d0(); }
// FUNCTION: MAIN 0x180333280
extern "C" void FUN_180333280(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x19, 4.0f);
  ((u64(*)(u64 *, u64, u32, int, u32))ext::FUN_1804a89d0)((u64 *)(param_1 + 0x14f0), (u64)(param_1), 0x16, 0x17, 0x18);
  return;
}

namespace ext { void FUN_1801ba350(); void FUN_1804a8ae0(); }
// FUNCTION: MAIN 0x180333310
extern "C" void FUN_180333310(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  ((u64(*)(s64 *))ext::FUN_1804a8ae0)((s64 *)(param_1 + 0x14f0));
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x180333360
extern "C" void FUN_180333360(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x45c);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 2.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 2.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x1803333c0
extern "C" void FUN_1803333c0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x1803333f0
extern "C" void FUN_1803333f0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2b8 + (s64)puVar1) +
                        (s64)puVar1), 0x45c, 1, 1, 0);
  return;
}

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ec30(); }
// FUNCTION: MAIN 0x180333510
extern "C" void FUN_180333510(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x440);
  ((u64(*)(u64, u64))ext::FUN_18030ec30)((u64)(param_1), 1);
  return;
}

namespace ext { extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b66394[]; void FUN_18020cf90(); void FUN_1802de0a0(); }
// FUNCTION: MAIN 0x180333540
extern "C" void FUN_180333540(s64 param_1)
{
  s64 lVar1;
  float local_res8 [2];
  float local_res10 [2];
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  ((u64(*)(u64, float, float, u64, float, float, float *, float *))ext::FUN_1802de0a0)((u64)(((u8 *)ext::DAT_180b66380)), (float)((*(float*)ext::DAT_180b66390)), (float)((*(float*)ext::DAT_180b66394)), (u64)(*(u64 *)(param_1 + 0xa8)), 3.1415927410125732f, 3.1415927410125732f, (float *)(local_res10), (float *)(local_res8));
  *(float *)(lVar1 + 100) = local_res8[0] / -3.1415927f;
  *(float *)(lVar1 + 0x60) = local_res10[0] / 3.1415927f;
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x1803335e0
extern "C" void FUN_1803335e0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x12, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x13, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180333630
extern "C" void FUN_180333630(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ea10(); }

namespace ext { void FUN_1803336c0(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_180333960(); }

namespace ext { void FUN_18030f340(); }

namespace ext { void FUN_1801baf70(); void FUN_18030e6b0(); void FUN_180310b20(); void FUN_1804a7b30(); }
// FUNCTION: MAIN 0x180333b30
extern "C" void FUN_180333b30(u8 *param_1)
{
  ((u64(*)(u64))ext::FUN_180310b20)((u64)(param_1));
  ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)param_1), 0x44e);
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1310)), (u64)(param_1), 0x14, (float)(4.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x13b0)), (u64)(param_1), 0x15, (float)(4.0f));
  ((u64(*)(u64 *, u64, int, u64 *))ext::FUN_1804a7b30)((u64 *)((u64 *)(param_1 + 0x1450)), (u64)(param_1), 0x16, (u64 *)((u64 *)0x0));
  return;
}

namespace ext { void FUN_1801ba350(); void FUN_1804a74d0(); }
// FUNCTION: MAIN 0x180333ba0
extern "C" void FUN_180333ba0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(s64))ext::FUN_1804a74d0)((s64)(param_1 + 0x1450));
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180333be0
extern "C" void FUN_180333be0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 1.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 1.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180333c30
extern "C" void FUN_180333c30(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180333c60
extern "C" void FUN_180333c60(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1320), (u64)(param_1), 0x15, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13c0), (u64)(param_1), 0x17, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1460), (u64)(param_1), 0x18, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180333cd0
extern "C" void FUN_180333cd0(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1320), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13c0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1460), 0, 0.0f);
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180333d20
extern "C" void FUN_180333d20(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1320), (u64)(param_1), 0x15, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13c0), (u64)(param_1), 0x17, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180333d70
extern "C" void FUN_180333d70(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1320), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13c0), 0, 0.0f);
  return;
}

namespace ext { void FUN_180300080(); void FUN_1804a7b30(); }
// FUNCTION: MAIN 0x180333da0
extern "C" void FUN_180333da0(u8 *param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  ((u64(*)(u64 *, u64, int, u64 *))ext::FUN_1804a7b30)((u64 *)((u64 *)(param_1 + 0x1310)), (u64)(param_1), 0x15, (u64 *)((u64 *)0x0));
  return;
}

namespace ext { void FUN_1804a74d0(); }
// FUNCTION: MAIN 0x180333dd0
extern "C" void FUN_180333dd0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_1804a74d0)((s64)(param_1 + 0x1310));
  return;
}

namespace ext { void FUN_180334020(); }

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180334280
extern "C" void FUN_180334280(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x81, 5, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x1803342b0
extern "C" void FUN_1803342b0(s64 param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x80, 5, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { void FUN_180334180(); }

// FUNCTION: MAIN 0x180334560
extern "C" void FUN_180334560(s64 param_1, u32 param_2)
{
  *(u32 *)(param_1 + 0x1310) = param_2;
  return;
}

namespace ext { void FUN_180305390(); }
// FUNCTION: MAIN 0x180334650
extern "C" void FUN_180334650(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(((bool(*)(s64, char))ext::FUN_180305390)((s64)(param_1), 0x19));
  if (cVar1 != '\0') {
    *(u8 *)(param_1 + 0xe36) = 3;
  }
  return;
}

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_180334700(); }

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180334890
extern "C" void FUN_180334890(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x1803348c0
extern "C" void FUN_1803348c0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180300080)(param_1);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1310), (u64)(param_1), 0x14, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x13b0), (u64)(param_1), 0x15, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1450), (u64)(param_1), 0x16, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x14f0), (u64)(param_1), 0x17, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1590), (u64)(param_1), 0x18, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1630), (u64)(param_1), 0x19, 4.0f);
  return;
}

namespace ext { void FUN_1801ba350(); }
// FUNCTION: MAIN 0x180334980
extern "C" void FUN_180334980(s64 param_1)
{
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1310), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x13b0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x14f0), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1590), 0, 0.0f);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1630), 0, 0.0f);
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; void FUN_180300080(); void FUN_18030ea10(); }
// FUNCTION: MAIN 0x180334ac0
extern "C" void FUN_180334ac0(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  if ((*(u16*)ext::DAT_180b6b240) == 0xf0a) {
    ((u64(*)(s64, float, char))ext::FUN_18030ea10)((s64)(param_1), 0.5f, 1);
    return;
  }
  return;
}

namespace ext { void FUN_18030e6b0(); void FUN_180314b00(); }
// FUNCTION: MAIN 0x180334b00
extern "C" void FUN_180334b00(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180314b00)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x43a);
  *(u8 *)(param_1 + 0x1340) = 0;
  return;
}

namespace ext { void FUN_18020cf90(); }

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

namespace ext { void FUN_180334ec0(); }

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x180334fb0
extern "C" void FUN_180334fb0(u64 param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)(param_1);
  ((u64(*)(s64, u32))ext::FUN_18030e6b0)((s64)(param_1), 0x463);
  return;
}

namespace ext { extern u8 DAT_180af7ee0[]; void FUN_180320e50(); void FUN_1803f0850(); }
// FUNCTION: MAIN 0x180334fd0
extern "C" bool FUN_180334fd0()
{
  char cVar1;
  s64 lVar2;
  lVar2 = (s64)(((s64(*)(s64 *, int))ext::FUN_1803f0850)((s64 *)(((u8 *)ext::DAT_180af7ee0)), 0x421));
  if (lVar2 == 0) {
    return (bool)(false);
  }
  cVar1 = (char)(((bool(*)(s64))ext::FUN_180320e50)((s64)(lVar2)));
  return (bool)(cVar1 != '\0');
}

namespace ext { void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180335010
extern "C" void FUN_180335010(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  *(u32 *)(param_1 + 0xea0) = **(u32 **)(lVar1 + 0xa0);
  *(u32 *)(param_1 + 0xea4) = 0;
  *(u32 *)(param_1 + 0xea8) = *(u32 *)(*(s64 *)(lVar1 + 0xa0) + 8);
  *(u32 *)(param_1 + 0xed0) = 0;
  *(u32 *)(param_1 + 0xed4) = *(u32 *)(lVar1 + 0xb4);
  *(u32 *)(param_1 + 0xed8) = 0;
  **(u32 **)(lVar1 + 0xa0) = 0;
  *(u32 *)(*(s64 *)(lVar1 + 0xa0) + 8) = 0;
  *(u32 *)(lVar1 + 0xb4) = 0;
  return;
}

namespace ext { void FUN_180335220(); }

namespace ext { void FUN_18030fae0(); void FUN_18030fcf0(); }
// FUNCTION: MAIN 0x180335810
extern "C" void FUN_180335810(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_18030fae0)(param_1);
  ((u64(*)(s64))ext::FUN_18030fcf0)((s64)(param_1));
  *(u8 *)(param_1 + 0xe36) = 2;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1801baf70(); void FUN_180311040(); void FUN_1803f49c0(); }
// FUNCTION: MAIN 0x180335840
extern "C" void FUN_180335840(s64 param_1)
{
  s64 lVar1;
  ((u64(*)(s64))ext::FUN_180311040)(param_1);
  lVar1 = (s64)(((u64(*)(s64, int))ext::FUN_1803f49c0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 800));
  *(s64 *)(param_1 + 0x1328) = lVar1;
  if (lVar1 != 0) {
    *(s64 *)(lVar1 + 0x1070) = param_1;
    *(u8 *)(*(s64 *)(param_1 + 0x1328) + 0x1078) = 1;
  }
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1330), (u64)(param_1), 0x14, 1.0f);
  *(u32 *)(param_1 + 0x13a4) = 0x3dcccccd;
  *(u32 *)(param_1 + 0x13a8) = 0x3f4ccccd;
  *(u32 *)(param_1 + 0x13ac) = 0x3fc28f5c;
  *(u32 *)(param_1 + 0x13b4) = 0x3ecccccd;
  return;
}

namespace ext { void FUN_1803111a0(); }
// FUNCTION: MAIN 0x1803358d0
extern "C" void FUN_1803358d0(s64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  if (*(s64 *)(param_1 + 0x1328) != 0) {
    *(u64 *)(*(s64 *)(param_1 + 0x1328) + 0x1070) = 0;
  }
  ((u64(*)(s64, u64, u64, u64))ext::FUN_1803111a0)(param_1, param_2, param_3, param_4);
  return;
}

namespace ext { void FUN_1801ba350(); void FUN_180335a00(); }
// FUNCTION: MAIN 0x1803358f0
extern "C" void FUN_1803358f0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180335a00)(param_1);
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1330), 0, 0.0f);
  return;
}

namespace ext { void FUN_180335a70(); }

namespace ext { void FUN_18030ef50(); }
// FUNCTION: MAIN 0x180335dd0
extern "C" void FUN_180335dd0(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x88 + (s64)puVar1) +
                        (s64)puVar1), 0x450, 1, 1, 0);
  return;
}

namespace ext { void FUN_180335ed0(); }

namespace ext { void FUN_18030f340(); }

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_1804a7b30(); }
// FUNCTION: MAIN 0x180336020
extern "C" void FUN_180336020(u8 *param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  ((u64(*)(u64 *, u64, int, u64 *))ext::FUN_1804a7b30)((u64 *)((u64 *)(param_1 + 0x1310)), (u64)(param_1), 0x14, (u64 *)((u64 *)0x0));
  ((u64(*)(u64 *, u64, int, u64 *))ext::FUN_1804a7b30)((u64 *)((u64 *)(param_1 + 0x13b0)), (u64)(param_1), 0x15, (u64 *)((u64 *)0x0));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1450)), (u64)(param_1), 0x16, (float)(4.0f));
  return;
}

namespace ext { void FUN_1801ba350(); void FUN_1804a74d0(); }
// FUNCTION: MAIN 0x180336080
extern "C" void FUN_180336080(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_1804a74d0)((s64)(param_1 + 0x1310));
  ((u64(*)(s64))ext::FUN_1804a74d0)((s64)(param_1 + 0x13b0));
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(param_1 + 0x1450), 0, 0.0f);
  return;
}

namespace ext { void FUN_1801989f0(); }
