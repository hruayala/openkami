#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1806b5ae0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1804feb10
extern "C" u64 * FUN_1804feb10(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b5ae0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b5ae0[]; void FUN_1801be100(); void FUN_18020e580(); }

// FUNCTION: MAIN 0x1804feca0
extern "C" void FUN_1804feca0()
{
  return;
}

namespace ext { void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1804fecb0
extern "C" void FUN_1804fecb0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_1804b9c80)(param_1);
  if (*(char *)(param_1 + 0xe35) != '\0') {
    ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(param_1));
    ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(param_1));
    *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + -1;
  }
  return;
}

namespace ext { extern u8 DAT_1806b5bb8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); }

namespace ext { void FUN_1801be100(); void FUN_1804fed90(); }

namespace ext { void FUN_180467bc0(); }
// FUNCTION: MAIN 0x1804ff050
extern "C" void FUN_1804ff050(s64 param_1)
{
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(0xd0, 1);
  *(u8 *)(param_1 + 0xe36) = 0x21;
  return;
}

// FUNCTION: MAIN 0x1804ff2b0
extern "C" u8 FUN_1804ff2b0(s64 param_1)
{
  return (u8)(*(u8 *)(param_1 + 0x10d8));
}

namespace ext { void FUN_180199500(); }
// FUNCTION: MAIN 0x1804ff2d0
extern "C" void FUN_1804ff2d0(u64 param_1)
{
  ((u64(*)(s64, u64, int, u8))ext::FUN_180199500)((s64)(param_1), 10, 2, 0x1e);
  return;
}

namespace ext { extern u8 DAT_1806b5c68[]; void FUN_180166ed0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1804ff330
extern "C" void FUN_1804ff330(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806b5c68);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806b5c68[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }

// FUNCTION: MAIN 0x1804ff5d0
extern "C" void FUN_1804ff5d0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

// FUNCTION: MAIN 0x1804ffd00
extern "C" u8 FUN_1804ffd00(s64 param_1)
{
  return (u8)(*(u8 *)(param_1 + 0x10da));
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_180166f40(); void FUN_1801b1770(); void FUN_1804ba080(); }

// FUNCTION: MAIN 0x1804ffd90
extern "C" u8 FUN_1804ffd90(s64 param_1)
{
  return (u8)(*(u8 *)(param_1 + 0x10d8));
}

namespace ext { extern u8 DAT_180b699b0[]; void FUN_1804ad580(); void FUN_1804ad5a0(); }

namespace ext { void FUN_1802df660(); }
// FUNCTION: MAIN 0x1804fff10
extern "C" void FUN_1804fff10(int param_1)
{
  s64 lVar1;
  float fVar2;
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, 0xaf, 0));
  if (((param_1 == 1) && (lVar1 != 0)) &&
     (fVar2 = *(float *)(lVar1 + 0xd2c) + 0.011111111f, *(float *)(lVar1 + 0xd2c) = fVar2,
     1.0f <= fVar2)) {
    *(u32 *)(lVar1 + 0xd2c) = 0x3f800000;
  }
  return;
}

namespace ext { extern u8 DAT_1804fff60[]; extern u8 DAT_1804fff70[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1804fff10(); }
// FUNCTION: MAIN 0x1804fff80
extern "C" void FUN_1804fff80()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1804fff10)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1804fff60)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1804fff70)));
  return;
}

namespace ext { extern u8 DAT_1804fffd0[]; extern u8 DAT_1804fffe0[]; extern u8 DAT_1804ffff0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); }
// FUNCTION: MAIN 0x180500000
extern "C" void FUN_180500000()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1804fffd0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1804fffe0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1804ffff0)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6d788[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180502560(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180505420(); }

namespace ext { extern u8 DAT_180671bd0[]; void FUN_1801be100(); }
// FUNCTION: MAIN 0x1805010d0
extern "C" u64 * FUN_1805010d0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180671bd0);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x20);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802df660(); }
// FUNCTION: MAIN 0x180501100
extern "C" void FUN_180501100(u64 *param_1, u64 param_2)
{
  u64 uVar1;
  uVar1 = (u64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x81c, (char)(param_2), 0));
  *param_1 = uVar1;
  *(u32 *)(param_1 + 1) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180501c10
extern "C" void FUN_180501c10()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f0650(); void FUN_1803f48d0(); void FUN_180439e90(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_1805026c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b6d788[]; void FUN_180217c80(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805038f0
extern "C" void FUN_1805038f0()
{
  if ((((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) != 0) && (*(s64 *)((*(u64*)ext::DAT_180b6d788) + 0x28) != 0)) {
    ((u64(*)(s64, int, char))ext::FUN_180217c80)((s64)(*(s64 *)((*(u64*)ext::DAT_180b6d788) + 0x28)), 2, 1);
  }
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180505800
extern "C" void FUN_180505800()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f5e80(); void FUN_1804561d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f46b0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180501c10(); }

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6d788[]; void FUN_180198670(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805064f0
extern "C" void FUN_1805064f0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x4a0), 0x200000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18045ae30(); void FUN_180506f70(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180506f70
extern "C" void FUN_180506f70()
{
  u64 uVar1;
  if (((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x49c) & 0x8000000) != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x10000) != 0)) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7a8) & 0x1000) != 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) & 0x80000) != 0)) {
    uVar1 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
    ((int(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar1), 2, 0x30, 0, 0, 0, 0);
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b5110[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1802df660(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180507720(); void FUN_18050a020(); }

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ee160(); }
// FUNCTION: MAIN 0x1805077d0
extern "C" void FUN_1805077d0(char param_1)
{
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20d, 0x10ca);
  if ((param_1 == '\x01') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x4a4) & 0x1000000) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0xa0047);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x4a4) & 0x1000000) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20d, 0x10cb);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x49c) & 0x4000) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20d, 0x10cc);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1806b548c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f46b0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180501c10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f04[]; extern u8 DAT_180b6b2a0[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803f0650(); void FUN_18044f210(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_18048c720(); void FUN_180504930(); }

namespace ext { extern u8 DAT_1806b4880[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6d788[]; void FUN_180168d70(); void FUN_1801b19e0(); void FUN_1801c8a20(); void FUN_1801c9460(); void FUN_180218290(); void FUN_1802df660(); void FUN_1802e3500(); void FUN_180332cd0(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f3220(); void FUN_1803f35f0(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180404760(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180505830(); void FUN_180508000(); void FUN_180508c30(); }

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180b205c0[]; void FUN_1801993f0(); void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1802e3500(); void FUN_18045ae30(); void FUN_180467bc0(); }

// FUNCTION: MAIN 0x180508d70
extern "C" void FUN_180508d70(s64 param_1)
{
  (**(code **)(param_1 + 0x10))(*(u32 *)(param_1 + 0x18));
  return;
}

// FUNCTION: MAIN 0x180508d80
extern "C" bool FUN_180508d80(s64 param_1, s64 param_2)
{
  return (bool)(*(s64 *)(param_1 + 0x10) == param_2);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1802df660(); void FUN_1803f52d0(); void FUN_180501660(); void FUN_180502eb0(); void FUN_180502f80(); void FUN_1805046d0(); }
// FUNCTION: MAIN 0x1805099d0
extern "C" void FUN_1805099d0()
{
  u64 uVar1;
  ((u64(*)())ext::FUN_1805046d0)();
  ((u64(*)())ext::FUN_180502f80)();
  ((u64(*)())ext::FUN_180501660)();
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x49c) & 0x40000) != 0) {
    uVar1 = (u64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x81a, 0, 0));
    ((u64(*)(s64, u64, u32))ext::FUN_1803f52d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar1), 0);
  }
  ((u64(*)())ext::FUN_180502eb0)();
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b6120[]; void FUN_18020e490(); }
namespace d2eh { struct B_180509a70 { B_180509a70() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180509a70(); }; struct D_180509a70 : B_180509a70 { D_180509a70(); }; }

// FUNCTION: MAIN 0x180509a70
d2eh::D_180509a70::D_180509a70()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b6120);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x210)));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b6120[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_180509ac0 { ~B_180509ac0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180509ac0 : B_180509ac0 { ~D_180509ac0(); }; }

namespace ext { extern u8 DAT_180af75a0[]; void FUN_1803edf90(); }
// FUNCTION: MAIN 0x180509cc0
extern "C" void FUN_180509cc0(s64 param_1)
{
  u32 *puVar1;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  if (*(s64 *)(param_1 + 0x1070) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), (short)(*(u16 *)(param_1 + 0x10a0)));
  return;
}

namespace ext { extern u8 DAT_1806b61a8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18050a0b0
extern "C" u64 * FUN_18050a0b0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b61a8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b61a8[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6dfc8[]; void FUN_1803f0110(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18050a390(); void FUN_18050a440(); void FUN_18050a7e0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18050a440
extern "C" void FUN_18050a440(u8 param_1)
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  if ((param_1 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  }
  if ((param_1 & 2) != 0) {
    ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  }
  if ((param_1 & 0x10) == 0) {
    ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  }
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b248[]; void FUN_1802df660(); }
// FUNCTION: MAIN 0x18050a700
extern "C" void FUN_18050a700()
{
  u32 uVar1;
  s64 lVar2;
  u8 uVar3;
  uVar1 = (u32)((u32)(*(u16*)ext::DAT_180b6b248));
  if ((uVar1 < 0xf03) || ((0xf04 < uVar1 && (1 < uVar1 - 0xf09)))) {
    lVar2 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0xb78, 1, 0));
    *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 2;
    lVar2 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0xb39, 2, 0));
    *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 2;
    lVar2 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0xb39, 3, 0));
    uVar3 = (u8)(4);
  }
  else {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x4bc) & 0x4000000) != 0) {
      lVar2 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0xb78, 1, 0));
      *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 2;
    }
    lVar2 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0xb39, 5, 0));
    *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 2;
    lVar2 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0xb39, 6, 0));
    uVar3 = (u8)(7);
  }
  *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 2;
  lVar2 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0xb24, (char)(uVar3), 0));
  *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 2;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6dfc8[]; void FUN_180170830(); void FUN_1803f48d0(); void FUN_180436d60(); void FUN_180481b20(); void FUN_180496550(); }
// FUNCTION: MAIN 0x18050a9a0
extern "C" void FUN_18050a9a0()
{
  char cVar1;
  u32 *puVar2;
  cVar1 = (char)(*(char *)((s64)(*(u64*)ext::DAT_180b6dfc8) + 0x1c));
  puVar2 = (u32 *)((u32 *)*(*(u64 **)ext::DAT_180b6dfc8));
  switch ((u8)cVar1) {
  case '\x01':
    *(u32 *)((s64)(*(u64*)ext::DAT_180b6dfc8) + 0xc) = 1;
    break;
  case '\x02':
    ((u64(*)(u32))ext::FUN_180170830)(0xb0003);
    *(u32 *)((s64)(*(u64*)ext::DAT_180b6dfc8) + 0xc) = 1;
    ((u64(*)(u64, int))ext::FUN_180496550)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(-(u32)*(u16 *)((s64)puVar2 + 6)));
    ((u64(*)(s64 *, u32, u32))ext::FUN_180436d60)((s64 *)(((u8 *)ext::DAT_180b205c0)), (u32)(*puVar2), (u32)(puVar2[2]));
    break;
  case '\x03':
    *(u32 *)((s64)(*(u64*)ext::DAT_180b6dfc8) + 0xc) = 3;
    break;
  case '\x04':
    *(u32 *)((s64)(*(u64*)ext::DAT_180b6dfc8) + 0xc) = 2;
    break;
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6b277[]; void FUN_1803f2230(); void FUN_18044c200(); }
// FUNCTION: MAIN 0x18050aeb0
extern "C" void FUN_18050aeb0(s64 param_1)
{
  if (*(char *)(param_1 + 1) == '\0') {
    if (((*(u8*)ext::DAT_180b6b277) == '\x01') && (*(int *)(param_1 + 0x100) == 3)) {
      ((u64(*)(u64, u64, u64))ext::FUN_18044c200)((u64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x201);
    }
    ((u64(*)(u64, u64, u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u8 *)(param_1 + 0x100)), 0, 0);
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
  }
  (*(u8*)ext::DAT_180b6ad40) = 0;
  return;
}

namespace ext { extern u8 DAT_1806708a0[]; extern u8 DAT_180671330[]; extern u8 DAT_18079ba28[]; void FUN_1801b55a0(); }

namespace ext { void FUN_18050c350(); }
// FUNCTION: MAIN 0x18050d140
extern "C" void FUN_18050d140(s64 param_1)
{
  ((u64(*)(u64))ext::FUN_18050c350)((u64)(param_1 + 0x38));
  if (*(char *)(param_1 + 0x38) == '\x04') {
    *(u32 *)(param_1 + 0xfc) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1807b7e30[]; extern u8 DAT_1808909c0[]; void FUN_1801680d0(); void FUN_1801b3970(); void FUN_1801b4a00(); }

namespace ext { extern u8 DAT_1806b6320[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_18050db50 { B_18050db50() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18050db50(); }; struct D_18050db50 : B_18050db50 { D_18050db50(); }; }

// FUNCTION: MAIN 0x18050db50
d2eh::D_18050db50::D_18050db50()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b6320);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  param_1[0x21b] = 0;
  param_1[0x21c] = 0;
  *(u8 *)(param_1 + 0x226) = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b6320[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18050dbb0 { ~B_18050dbb0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18050dbb0 : B_18050dbb0 { ~D_18050dbb0(); }; }

namespace ext { void FUN_1801be100(); void FUN_18050dbb0(); }

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x18050e3c0
extern "C" void FUN_18050e3c0(s64 param_1)
{
  u32 *puVar1;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1070), 0);
  if (*(s64 *)(param_1 + 0x10d8) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x10d8) + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if (*(s64 *)(param_1 + 0x10e0) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x10e0) + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  return;
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x18050e410
extern "C" void FUN_18050e410(s64 param_1)
{
  u32 *puVar1;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1070), 1);
  if (*(s64 *)(param_1 + 0x10d8) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x10d8) + 100));
    *puVar1 = *puVar1 | 1;
  }
  if (*(s64 *)(param_1 + 0x10e0) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x10e0) + 100));
    *puVar1 = *puVar1 | 1;
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_18050dcd0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_1806b63b0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18050edd0
extern "C" u64 * FUN_18050edd0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b63b0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b63b0[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020c9d0(); void FUN_180212140(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x18050f000
extern "C" void FUN_18050f000(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_1804b9c80)(param_1);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  *(u32 *)(param_1 + 0xe34) = 1;
  *(u8 *)(param_1 + 0xd77) = 0xf6;
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180b6dfe0[]; void FUN_18050bad0(); }
// FUNCTION: MAIN 0x18050f110
extern "C" bool FUN_18050f110(u32 param_1, u32 param_2, u32 param_3, u32 param_4)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(s64, int, int, int, int))ext::FUN_18050bad0)((s64)(((u8 *)ext::DAT_180b6dfe0)), (int)(param_1), (int)(param_2), (int)(param_3), (int)(param_4)));
  if (lVar1 != 0) {
    return (bool)(*(char *)(lVar1 + 0xe34) == '\x03');
  }
  return (bool)(true);
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b310[]; extern u8 DAT_180b6dfe0[]; extern u8 DAT_180b71b40[]; void FUN_1801710e0(); void FUN_180493cf0(); void FUN_18050b410(); }
// FUNCTION: MAIN 0x18050f150
extern "C" void FUN_18050f150()
{
  ((u64(*)(s64, int))ext::FUN_1801710e0)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), -1);
  *(u32 *)((*(u8 **)ext::DAT_1807a9040) + 0x14b8) = 0;
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x375);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x376);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x377);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x378);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x37a);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x37b);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x37d);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x37e);
  ((u64(*)(s64))ext::FUN_18050b410)((s64)((u64)(((u8 *)ext::DAT_180b6dfe0))));
  (*(u64*)ext::DAT_180b6b310) = 0;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffdfff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffdffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x7fffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xfeffffff);
  (*(u64*)ext::DAT_180b71b40) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b6b2a0[]; void FUN_180403d40(); }
// FUNCTION: MAIN 0x18050f300
extern "C" void FUN_18050f300()
{
  char cVar1;
  cVar1 = (char)(((bool(*)(s64))ext::FUN_180403d40)((s64)((*(u8 **)ext::DAT_1807a9040))));
  if (cVar1 != '\0') {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  }
  return;
}

namespace ext { extern u8 DAT_1806b6459[]; void FUN_1801b63b0(); void FUN_18050fd40(); }
// FUNCTION: MAIN 0x18050f760
extern "C" void FUN_18050f760(s64 param_1)
{
  if (*(u8 *)(param_1 + 0x31) < *(u8 *)(param_1 + 0x30)) {
    if ((D2Bit((u32)(*(u32 *)(param_1 + 0x40)), 0x1d) != 0) && (*(char *)(param_1 + 0x38) != '\0')) {
      ((u64(*)(s64))ext::FUN_18050fd40)((s64)(param_1));
    }
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1), (u8)((((u8 *)ext::DAT_1806b6459))[(u64)*(u8 *)(param_1 + 0x31) * 3]), '\x01');
    *(char *)(param_1 + 0x31) = *(char *)(param_1 + 0x31) + '\x01';
  }
  return;
}

namespace ext { void FUN_1801b61a0(); }
// FUNCTION: MAIN 0x18050f7b0
extern "C" void FUN_18050f7b0(u64 param_1)
{
  ((u64(*)(s64, char))ext::FUN_1801b61a0)((s64)(param_1), 0);
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b55a0(); void FUN_1801b61a0(); }

namespace ext { void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18050fe50
extern "C" void FUN_18050fe50(s64 param_1)
{
  ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(param_1), 0x19, '\0');
  ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(param_1), 0x1a, '\0');
  return;
}

namespace ext { void FUN_1801b4a00(); }

namespace ext { void FUN_1801b6ca0(); }
// FUNCTION: MAIN 0x180510290
extern "C" void FUN_180510290(s64 param_1, u16 param_2)
{
  u16 uVar1;
  switch(param_2) {
  case 1:
    uVar1 = (u16)(0x2001);
    break;
  case 2:
    uVar1 = (u16)(0x2002);
    break;
  case 3:
    uVar1 = (u16)(0x2003);
    break;
  case 4:
    uVar1 = (u16)(0x2004);
    break;
  default:
    return;
  case 6:
    uVar1 = (u16)(0x2005);
    break;
  case 7:
    uVar1 = (u16)(0x2006);
    break;
  case 8:
    uVar1 = (u16)(0x2007);
    break;
  case 9:
    uVar1 = (u16)(0x2008);
    break;
  case 10:
    uVar1 = (u16)(0x2009);
    break;
  case 0xb:
    uVar1 = (u16)(0x200a);
    break;
  case 0xc:
    uVar1 = (u16)(0x200b);
    break;
  case 0xd:
    uVar1 = (u16)(0x200c);
    break;
  case 0xf:
    uVar1 = (u16)(0x200d);
    break;
  case 0x10:
    uVar1 = (u16)(0x200e);
    break;
  case 0x11:
    uVar1 = (u16)(0x200f);
    break;
  case 0x12:
    uVar1 = (u16)(0x2010);
    break;
  case 0x13:
    uVar1 = (u16)(0x2011);
  }
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1), 1, (u16)(uVar1));
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1), 0x1b, 0x2000);
  return;
}

// FUNCTION: MAIN 0x1805103b0
extern "C" void FUN_1805103b0(s64 param_1, u32 param_2)
{
  *(u32 *)(param_1 + 0x34) = param_2;
  *(u8 *)(param_1 + 0x32) = 1;
  return;
}

// FUNCTION: MAIN 0x180510460
extern "C" void FUN_180510460(s64 param_1)
{
  *(u32 *)(param_1 + 0x34) = 1;
  *(u8 *)(param_1 + 0x32) = 1;
  return;
}

namespace ext { extern u8 DAT_1806b64d0[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180238600(); }

namespace ext { extern u8 DAT_1806b64d0[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_180238680(); }

namespace ext { void FUN_1801be100(); void FUN_1805104c0(); }

// FUNCTION: MAIN 0x180510cb0
extern "C" u64 FUN_180510cb0()
{
  return (u64)(0);
}

// FUNCTION: MAIN 0x180510f10
extern "C" void FUN_180510f10(s64 param_1)
{
  *(u32 *)(param_1 + 0xe68) = 0;
  return;
}

// FUNCTION: MAIN 0x180510f20
extern "C" void FUN_180510f20(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x101;
  return;
}

// FUNCTION: MAIN 0x180510f30
extern "C" void FUN_180510f30(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 3;
  return;
}

// FUNCTION: MAIN 0x180510f40
extern "C" void FUN_180510f40(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x201;
  return;
}

// FUNCTION: MAIN 0x180510f50
extern "C" void FUN_180510f50(s64 param_1, u8 param_2, u8 param_3)
{
  *(u8 *)(param_1 + 0x1221) = param_2;
  *(u8 *)(param_1 + 0x1222) = param_3;
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b310[]; extern u8 DAT_180b71b50[]; void FUN_18035a780(); void FUN_180493cf0(); void FUN_18050fd00(); }
// FUNCTION: MAIN 0x1805111b0
extern "C" void FUN_1805111b0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x276);
  (*(u64*)ext::DAT_180b6b310) = 0;
  ((u64(*)(s64))ext::FUN_18050fd00)((s64)((*(u64*)ext::DAT_180b71b50) + 0x38));
  ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)((*(u64*)ext::DAT_180b71b50) + 0x28)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x4fc), 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xffffefff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfeffffff);
  (*(u64*)ext::DAT_180b71b50) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180511270(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805120b0
extern "C" void FUN_1805120b0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xefffffff);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b71b50[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180512120(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b20600[]; extern u8 DAT_180b71b50[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1804561d0(); void FUN_180513370(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b71b50[]; void FUN_1804561d0(); void FUN_1804567c0(); void FUN_1804c0cd0(); void FUN_180513370(); void FUN_180513610(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b71b50[]; void FUN_1802dbac0(); void FUN_1803ce2e0(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180511020(); }

namespace ext { extern u8 DAT_180b71b50[]; void FUN_18050fa50(); void FUN_180511b70(); void FUN_180511c30(); }
// FUNCTION: MAIN 0x180513c30
extern "C" void FUN_180513c30()
{
  ((u64(*)())ext::FUN_180511c30)();
  ((u64(*)())ext::FUN_180511b70)();
  ((u64(*)(s64))ext::FUN_18050fa50)((s64)((*(u64*)ext::DAT_180b71b50) + 0x38));
  return;
}

namespace ext { extern u8 DAT_1806b6688[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180513c60
extern "C" u64 * FUN_180513c60(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b6688);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b6688[]; void FUN_1801be100(); void FUN_18020e580(); }

// FUNCTION: MAIN 0x180513e10
extern "C" void FUN_180513e10()
{
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199eb0(); }
// FUNCTION: MAIN 0x180514080
extern "C" void FUN_180514080(u64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2f8, param_3, param_4);
  return;
}

// FUNCTION: MAIN 0x1805140a0
extern "C" u8 FUN_1805140a0(s64 param_1)
{
  return (u8)(*(u8 *)(param_1 + 0x1070));
}

// FUNCTION: MAIN 0x1805140b0
extern "C" void FUN_1805140b0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x201;
  return;
}

// FUNCTION: MAIN 0x1805140c0
extern "C" void FUN_1805140c0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x101;
  return;
}

namespace ext { extern u8 DAT_1806b6710[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805140d0
extern "C" u64 * FUN_1805140d0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b6710);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b6710[]; void FUN_1801be100(); void FUN_18020e580(); }

// FUNCTION: MAIN 0x180514280
extern "C" void FUN_180514280()
{
  return;
}

// FUNCTION: MAIN 0x1805143f0
extern "C" u8 FUN_1805143f0(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe35) == '\x01') && (*(char *)(param_1 + 0xe36) == '\x02')) {
    return (u8)(1);
  }
  return (u8)(0);
}

namespace ext { extern u8 DAT_180514430[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b71b58[]; void FUN_1802ca5e0(); void FUN_18048c8f0(); }
// FUNCTION: MAIN 0x180514440
extern "C" void FUN_180514440()
{
  int iVar1;
  u64 *puVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180514430)));
  puVar2 = (u64 *)((u64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (puVar2 != (u64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*puVar2 + 0x60))((s64 *)*puVar2));
      if (iVar1 == 0xe11) {
        (*(u64*)ext::DAT_180b71b58) = *puVar2;
        ((u64(*)(u64))ext::FUN_1802ca5e0)((u64)((*(u64*)ext::DAT_180b71b58)));
      }
      puVar2 = (u64 *)(puVar2 + 1);
    } while (puVar2 != (u64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4eb38[]; void FUN_180170690(); void FUN_1802dbac0(); void FUN_1803f3bc0(); }
// FUNCTION: MAIN 0x180515130
extern "C" void FUN_180515130()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x51c), 0x20000);
  ((u64(*)(s64))ext::FUN_180170690)((s64)((u64)(((u8 *)ext::DAT_1808909c0))));
  (*(u32*)ext::DAT_180b4eb38) = (*(u32*)ext::DAT_180b4eb38) & 0x7fffffff;
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(-3356.09f), (float)(552.92f), (float)(-5388.66f), -2.6600000858306885f);
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b71b74[]; void FUN_180168ef0(); void FUN_18048bb60(); void FUN_18048bbd0(); void FUN_18048c910(); void FUN_18048c960(); void FUN_18048cc60(); }

namespace ext { extern u8 DAT_1806b67c8[]; void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180515620 { B_180515620() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180515620(); }; struct D_180515620 : B_180515620 { D_180515620(); }; }

namespace ext { extern u8 DAT_1806b67c8[]; void FUN_1801ba340(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180515690
extern "C" void FUN_180515690(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806b67c8);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x24a));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x236));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x222));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806b67c8[]; void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_1801baf70(); void FUN_18020cfd0(); void FUN_1802115d0(); }
// FUNCTION: MAIN 0x180515760
extern "C" u8 FUN_180515760(s64 param_1)
{
  s64 lVar1;
  char cVar2;
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802115d0)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1070), (u64)(param_1), 0x20, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1110), (u64)(param_1), 0x21, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x11b0), (u64)(param_1), 0x22, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1250), (u64)(param_1), 0x23, 4.0f);
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x20));
  *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) | 1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x21));
  *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) | 1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x22));
  *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) | 1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x23));
  *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) | 1;
  return (u8)(1);
}

namespace ext { extern u8 DAT_1806b6878[]; void FUN_180166eb0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806b6878[]; void FUN_180166ed0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805158f0
extern "C" void FUN_1805158f0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806b6878);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806b6878[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x180515ae0
extern "C" bool FUN_180515ae0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_1802117f0(); void FUN_180515970(); }
// FUNCTION: MAIN 0x180515b00
extern "C" void FUN_180515b00(s64 *param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  ((u64(*)(s64 *))ext::FUN_1802117f0)((s64 *)(param_1));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x51c), 0xfdffffff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)(param_1 + 0x218) & 7) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x51c), 0x2000000);
  }
  ((u64(*)(s64))ext::FUN_180515970)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_1806b6900[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180515bf0
extern "C" u64 * FUN_180515bf0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b6900);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806841b8[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020d770(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_180517370(); }

namespace ext { extern u8 DAT_1806b4794[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180516490(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180516490
extern "C" void FUN_180516490()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180b65f60[]; extern u8 DAT_180b71bc0[]; void FUN_180493cf0(); }
// FUNCTION: MAIN 0x180516b20
extern "C" void FUN_180516b20()
{
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)(((u8 *)ext::DAT_180b65f60)), 0x211);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)(((u8 *)ext::DAT_180b65f60)), 0x619);
  (*(u64*)ext::DAT_180b71bc0) = 0;
  return;
}

namespace ext { extern u8 DAT_1807b8bf0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c6db0[]; void FUN_18023adb0(); void FUN_18035a780(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807b8790[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b71bc0[]; extern u8 DAT_180b71bc8[]; void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_18045ae30(); void FUN_180495090(); void FUN_1804aec20(); void FUN_180516b20(); }
// FUNCTION: MAIN 0x180516c00
extern "C" void FUN_180516c00()
{
  u32 *puVar1;
  s64 lVar2;
  (*(u64*)ext::DAT_180b71bc0) = (D2_TYPEOF((*(u64*)ext::DAT_180b71bc0)))((u64 *)((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 8));
  (*(u64*)ext::DAT_180b71bc8) = (D2_TYPEOF((*(u64*)ext::DAT_180b71bc8)))(((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_180516b20)), 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x211, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x619, 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807b8790)));
  *(*(u64 **)ext::DAT_180b71bc0) = (D2_TYPEOF(*(*(u64 **)ext::DAT_180b71bc0)))(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x268));
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(1, 1);
  lVar2 = (D2_TYPEOF(lVar2))((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198)));
  puVar1 = (D2_TYPEOF(puVar1))((u32 *)((u32 *)(lVar2 + 0xd40)));
  *puVar1 = *puVar1 | 2;
  *(u64 *)(lVar2 + 0x1090) = (D2_TYPEOF(*(u64 *)(lVar2 + 0x1090)))(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8));
  lVar2 = (D2_TYPEOF(lVar2))((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0)));
  puVar1 = (D2_TYPEOF(puVar1))((u32 *)((u32 *)(lVar2 + 0xd40)));
  *puVar1 = *puVar1 | 2;
  *(u64 *)(lVar2 + 0x1090) = (D2_TYPEOF(*(u64 *)(lVar2 + 0x1090)))(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1e0));
  lVar2 = (D2_TYPEOF(lVar2))((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a8)));
  puVar1 = (D2_TYPEOF(puVar1))((u32 *)((u32 *)(lVar2 + 0xd40)));
  *puVar1 = *puVar1 | 2;
  *(u64 *)(lVar2 + 0x1090) = (D2_TYPEOF(*(u64 *)(lVar2 + 0x1090)))(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1e8));
  lVar2 = (D2_TYPEOF(lVar2))((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0)));
  puVar1 = (D2_TYPEOF(puVar1))((u32 *)((u32 *)(lVar2 + 0xd40)));
  *puVar1 = *puVar1 | 2;
  *(u64 *)(lVar2 + 0x1090) = (D2_TYPEOF(*(u64 *)(lVar2 + 0x1090)))(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1f0));
  lVar2 = (D2_TYPEOF(lVar2))((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8)));
  puVar1 = (D2_TYPEOF(puVar1))((u32 *)((u32 *)(lVar2 + 0xd40)));
  *puVar1 = *puVar1 | 2;
  *(u64 *)(lVar2 + 0x1090) = (D2_TYPEOF(*(u64 *)(lVar2 + 0x1090)))(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1f8));
  lVar2 = (D2_TYPEOF(lVar2))((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0)));
  puVar1 = (D2_TYPEOF(puVar1))((u32 *)((u32 *)(lVar2 + 0xd40)));
  *puVar1 = *puVar1 | 2;
  *(u64 *)(lVar2 + 0x1090) = (D2_TYPEOF(*(u64 *)(lVar2 + 0x1090)))(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x200));
  lVar2 = (D2_TYPEOF(lVar2))((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c8)));
  puVar1 = (D2_TYPEOF(puVar1))((u32 *)((u32 *)(lVar2 + 0xd40)));
  *puVar1 = *puVar1 | 2;
  *(u64 *)(lVar2 + 0x1090) = (D2_TYPEOF(*(u64 *)(lVar2 + 0x1090)))(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x208));
  lVar2 = (D2_TYPEOF(lVar2))((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d0)));
  puVar1 = (D2_TYPEOF(puVar1))((u32 *)((u32 *)(lVar2 + 0xd40)));
  *puVar1 = *puVar1 | 2;
  *(u64 *)(lVar2 + 0x1090) = (D2_TYPEOF(*(u64 *)(lVar2 + 0x1090)))(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x210));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x51c) & 0x20000000) == 0) {
    ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 0, 0x1f, '\0');
    ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 1, 0x1f, '\0');
    ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 2, 0x1f, '\0');
    ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 3, 0x1f, '\0');
    ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 4, 0x1f, '\0');
    return;
  }
  return;
}

namespace ext { void FUN_180516060(); void FUN_1805160e0(); void FUN_180516160(); }
// FUNCTION: MAIN 0x180516e80
extern "C" void FUN_180516e80()
{
  ((u64(*)())ext::FUN_180516060)();
  ((u64(*)())ext::FUN_1805160e0)();
  ((u64(*)())ext::FUN_180516160)();
  return;
}

namespace ext { extern u8 DAT_1806b6a38[]; void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180516ea0 { B_180516ea0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180516ea0(); }; struct D_180516ea0 : B_180516ea0 { D_180516ea0(); }; }

// FUNCTION: MAIN 0x180516ea0
d2eh::D_180516ea0::D_180516ea0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b6a38);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x20f)));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b6a38[]; void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_180516ef0 { ~B_180516ef0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180516ef0 : B_180516ef0 { ~D_180516ef0(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b6a38[]; void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { void FUN_18020e320(); void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x180516fd0
extern "C" void FUN_180516fd0(u8 *param_1)
{
  *(u32 *)(param_1 + 0xf80) = 0x42140000;
  *(u32 *)(param_1 + 0xf88) = 0x40a00000;
  *(u32 *)(param_1 + 0xf84) = 0x40e00000;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1078)), (u64)(param_1), '\0', '<', '<', 1, 0, 0x28, 0, '\0');
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x300;
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 0x80;
  ((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1070), 0xffffffff, 2);
  return;
}

namespace ext { void FUN_18045b050(); }
// FUNCTION: MAIN 0x180517370
extern "C" void FUN_180517370(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1090) + 0xd40));
  *puVar1 = *puVar1 | 2;
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(*(u64 *)(param_1 + 0x1070)));
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xffffff7f;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffcff;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1805177b0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f4900(); void FUN_180517590(); }
// FUNCTION: MAIN 0x180517510
extern "C" void FUN_180517510()
{
  u8 *puVar1;
  char cVar2;
  u32 uVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x53c) & 0x4000000) == 0) {
    cVar2 = (char)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 2));
    if (cVar2 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0xf0005);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180517590)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805178f0
extern "C" void FUN_1805178f0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180517a40
extern "C" void FUN_180517a40()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_1801710e0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180517a70
extern "C" void FUN_180517a70()
{
  ((u64(*)(s64, int))ext::FUN_1801710e0)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0);
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a8) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a8) + 0xd40) | 2;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffdffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180496f80(); void FUN_180518160(); }
// FUNCTION: MAIN 0x180517c30
extern "C" void FUN_180517c30()
{
  u8 *puVar1;
  short sVar2;
  u32 uVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x53c) & 0x20000000) == 0) {
    sVar2 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x47));
    if (sVar2 != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0xf0002);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180518160)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18044c200(); void FUN_180496f80(); void FUN_1805181f0(); }
// FUNCTION: MAIN 0x180517cb0
extern "C" void FUN_180517cb0()
{
  u8 *puVar1;
  short sVar2;
  u32 uVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x53c) & 0x40000000) == 0) {
    sVar2 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x49));
    if (sVar2 != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0xf0001);
      ((u64(*)(u64, u64, u64))ext::FUN_18044c200)((u64)(((u8 *)ext::DAT_180b4dff0)), 4, (u64)((*(u16*)ext::DAT_180b6b240)));
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805181f0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f5170(); void FUN_18048c720(); void FUN_180517670(); }
// FUNCTION: MAIN 0x180517dd0
extern "C" void FUN_180517dd0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180517670)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0xd4);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180517670)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180517850(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1805178f0(); }

namespace ext { extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b2b8[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180517920(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_180517a40(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180517a70(); }

namespace ext { extern u8 DAT_180671358[]; extern u8 DAT_180671388[]; extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807b8db0[]; extern u8 DAT_1807b8e30[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b71bd0[]; extern u8 DAT_180b71bd8[]; extern u8 DAT_180b71be0[]; extern u8 DAT_180b71be8[]; void FUN_180170990(); void FUN_1801b19e0(); void FUN_1803f0650(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f2e00(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1803f50f0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_18049f520(); void FUN_1804a0540(); void FUN_1804af300(); void FUN_1804afd00(); void FUN_180517610(); void FUN_180517f70(); void FUN_18065d6e2(); }

namespace ext { extern u8 DAT_1809c6c18[]; }
// FUNCTION: MAIN 0x1805190b0
extern "C" void FUN_1805190b0(int param_1)
{
  int iVar1;
  s64 *plVar2;
  s64 lVar3;
  lVar3 = (s64)(0);
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x102) {
        lVar3 = (s64)(*plVar2);
        if (lVar3 != 0) {
          *(u32 *)(lVar3 + 0xd44) = *(u32 *)(lVar3 + 0xd44) & 0xfffffffd;
        }
        break;
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  if ((param_1 == 6) && (lVar3 != 0)) {
    *(u32 *)(lVar3 + 0xd44) = *(u32 *)(lVar3 + 0xd44) | 2;
  }
  return;
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_1807b8f04[]; extern u8 DAT_1807b8f08[]; extern u8 DAT_1807b8f0c[]; void FUN_18020cf90(); void FUN_1802df660(); }
// FUNCTION: MAIN 0x180519130
extern "C" void FUN_180519130(u64 param_1, u64 param_2, int param_3, float param_4)
{
  int iVar1;
  s64 *plVar2;
  s64 xo_RAX;
  if (param_3 == 0) {
    plVar2 = (s64 *)((s64 *)((u64(*)(int, char, int))ext::FUN_1802df660)(0x86d, 0, 0));
    iVar1 = (int)((**(code **)(*plVar2 + 0x60))(plVar2));
    if (iVar1 == 0x86d) {
      if ((0.0f <= param_4) && (param_4 <= 120.0f)) {
        iVar1 = (int)(0);
        do {
          xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(plVar2), (int)(iVar1)));
          iVar1 = (int)(iVar1 + 1);
          *(float *)(xo_RAX + 0x5c) = (120.0f - param_4) / 120.0f;
        } while (iVar1 < 4);
      }
      if (param_4 == 0.0f) {
        ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(plVar2 + 0x1a4)), (float)(1.0f), (float)(1.0f), (float)(1.0f));
      }
      if ((150.0f <= param_4) && (param_4 < 180.0f)) {
        ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(plVar2 + 0x1a4)), (float)(((*(float*)ext::DAT_1807b8f04) - 1.0f) / 30.0f + *(float *)(plVar2 + 0x1a4)), (float)(((*(float*)ext::DAT_1807b8f08) - 1.0f) / 30.0f + *(float *)((s64)plVar2 + 0xd24)), (float)(((*(float*)ext::DAT_1807b8f0c) - 1.0f) / 30.0f + *(float *)(plVar2 + 0x1a5)));
      }
      if (param_4 == 180.0f) {
        ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(plVar2 + 0x1a4)), (float)((*(float*)ext::DAT_1807b8f04)), (float)((*(float*)ext::DAT_1807b8f08)), (float)((*(float*)ext::DAT_1807b8f0c)));
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_180224820(); void FUN_1802df660(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1805190b0(); void FUN_180519130(); void FUN_1805192a0(); }
// FUNCTION: MAIN 0x180519310
extern "C" void FUN_180519310()
{
  s64 lVar1;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805190b0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180519130)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805192a0)));
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x86d, 0, 0));
  ((u64(*)(s64))ext::FUN_180224820)((s64)(lVar1));
  *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) & 0xfffffffd;
  *(u32 *)(lVar1 + 0xd2c) = 0x3f800000;
  return;
}

namespace ext { extern u8 DAT_180519380[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2a0[]; void FUN_18048c8f0(); }
// FUNCTION: MAIN 0x180519390
extern "C" void FUN_180519390()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180519380)));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  return;
}

namespace ext { extern u8 DAT_1805193d0[]; extern u8 DAT_1805193e0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2b8[]; void FUN_1802df660(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1805193f0(); }
// FUNCTION: MAIN 0x180519410
extern "C" void FUN_180519410()
{
  s64 lVar1;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805193d0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805193e0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805193f0)));
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x86d, 0, 0));
  *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) | 2;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x2);
  return;
}

namespace ext { extern u8 DAT_1806b6ca8[]; void FUN_180339f50(); }
// FUNCTION: MAIN 0x180519490
extern "C" u64 * FUN_180519490(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_180339f50)(param_1);
  *param_1 = ((u64)ext::DAT_1806b6ca8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b6ca8[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_180339fe0(); }

namespace ext { extern u8 DAT_1806b6ca8[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_180339fe0(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18033aaf0(); }
// FUNCTION: MAIN 0x180519560
extern "C" u8 FUN_180519560(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18033aaf0)(param_1));
  if (cVar2 != '\0') {
    uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
    ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x433, (u64)(uVar1));
    return (u8)(1);
  }
  return (u8)(0);
}

namespace ext { void FUN_1801670b0(); void FUN_18033b3e0(); void FUN_1805198a0(); }
// FUNCTION: MAIN 0x180519860
extern "C" void FUN_180519860(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_18033b3e0)(param_1);
  ((u64(*)(s64, u32))ext::FUN_1801670b0)((s64)(param_1 + 0x1090), 0x80000000);
  ((u64(*)(s64, int))ext::FUN_1805198a0)((s64)(param_1), 0);
  *(u16 *)(param_1 + 0xe3c) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_18051b420(); }

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b71bf0[]; void FUN_180167030(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180481cc0(); void FUN_180524280(); }
// FUNCTION: MAIN 0x18051a680
extern "C" void FUN_18051a680()
{
  int iVar1;
  s64 *plVar2;
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) & 0x100) != 0) && (((*(u32*)ext::DAT_180b6b2c4) & 0x200000) == 0)) &&
     (plVar2 = (s64 *)*(*(u64 **)ext::DAT_1809c6db0), plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1])) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x858) {
        ((u64(*)(s64))ext::FUN_180524280)((s64)(*plVar2));
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xff7fffff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180481cc0(); void FUN_180524260(); }
// FUNCTION: MAIN 0x18051a740
extern "C" void FUN_18051a740()
{
  int iVar1;
  s64 *plVar2;
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x200000) != 0) {
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xffdfffff);
    plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6db0));
    if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
      do {
        iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
        if (iVar1 == 0x858) {
          ((u64(*)(s64))ext::FUN_180524260)((s64)(*plVar2));
        }
        plVar2 = (s64 *)(plVar2 + 1);
      } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
    }
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xff7fffff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); void FUN_180496d30(); }
// FUNCTION: MAIN 0x18051a800
extern "C" void FUN_18051a800()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(u64, int))ext::FUN_180496d30)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4a);
  ((u64(*)(u64, int))ext::FUN_180496d30)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4b);
  ((u64(*)(u64, int))ext::FUN_180496d30)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4c);
  ((u64(*)(u64, int))ext::FUN_180496d30)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4d);
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x290) + 0x10f0) = 0;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x560), 0xfffffffb);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f4e40(); void FUN_180481cc0(); void FUN_180496d30(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71bf0[]; void FUN_180334560(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18051a9b0
extern "C" void FUN_18051a9b0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x568), 0x40000000);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  *(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b71bf0) + 0x398) + 0x107c) = 0;
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x560), 0x800);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x560), 0x400);
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  if (lVar5 != 0) {
    ((u64(*)(s64, u32))ext::FUN_180334560)((s64)(lVar5), 1);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5b00(); void FUN_180439e90(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18051aab0
extern "C" void FUN_18051aab0()
{
  ((s64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 8, 1);
  ((u64(*)(u64))ext::FUN_180439e90)((u64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); void FUN_18051b890(); }
// FUNCTION: MAIN 0x18051ab00
extern "C" void FUN_18051ab00()
{
  ((u64(*)())ext::FUN_18051b890)();
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803f48d0(); void FUN_180481cc0(); void FUN_18051a4e0(); }
// FUNCTION: MAIN 0x18051ac90
extern "C" void FUN_18051ac90()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffdffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
  ((u64(*)(char))ext::FUN_18051a4e0)('\0');
  uVar5 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
  ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar5), 2, 0x12, 0, 0, 0, 0);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x55c), 0x2000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18051ad60
extern "C" void FUN_18051ad60()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71bf0[]; void FUN_180334560(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18051ad90
extern "C" void FUN_18051ad90()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x568), 0x8000000);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  *(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b71bf0) + 0x398) + 0x107c) = 0;
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x560), 0x800);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x560), 0x400);
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  if (lVar5 != 0) {
    ((u64(*)(s64, u32))ext::FUN_180334560)((s64)(lVar5), 1);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_180218de0(); void FUN_1803459b0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18051aef0
extern "C" void FUN_18051aef0()
{
  u32 *puVar1;
  s64 lVar2;
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1e0));
  ((u64(*)(s64))ext::FUN_1803459b0)((s64)(lVar2));
  puVar1 = (u32 *)((u32 *)(lVar2 + 0x108c));
  *puVar1 = *puVar1 | 0x20;
  ((u64(*)(s64))ext::FUN_180218de0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x200)));
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_180218de0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18051af50
extern "C" void FUN_18051af50()
{
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1e8) + 0x108c) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1e8) + 0x108c) & 0xfffffffe;
  ((u64(*)(s64))ext::FUN_180218de0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x208)));
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18051afa0
extern "C" void FUN_18051afa0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_180198670(); void FUN_1802dbac0(); void FUN_180305180(); void FUN_1803f0110(); void FUN_1803f1600(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_180481cc0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4eb54[]; extern u8 DAT_180b699b0[]; void FUN_1802dfe00(); void FUN_1803ef3c0(); void FUN_1803f0650(); void FUN_1803f3170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804ad580(); void FUN_1804ad5a0(); void FUN_18051fb50(); void FUN_18051fe30(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f57d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_1802dbac0(); void FUN_1802dfe00(); void FUN_1802e3500(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18051b470
extern "C" void FUN_18051b470()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  ((u64(*)(s64, int))ext::FUN_1802e3500)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x278)), 1);
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(314.0f), (float)(-344.5f), (float)(-1090.88f), -0.7599999904632568f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(6, '\0');
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(6, 1);
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(0xc, 1);
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x12, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x364), 0x20);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(5, '\x01');
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(5, 1);
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x220) + 0xe34) = 0x401;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18051b5a0
extern "C" void FUN_18051b5a0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; void FUN_1802dfe00(); void FUN_1803ee160(); void FUN_1803f48d0(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18051b5d0
extern "C" void FUN_18051b5d0()
{
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x15, '\0');
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x15, 1);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x16, '\x01');
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(0x16, 1);
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x207, 0x101e);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; void FUN_180345a50(); void FUN_1803edf90(); void FUN_1803ee160(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18051b640
extern "C" void FUN_18051b640()
{
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 0x1016);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x208);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_180345a50)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1f0)), 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_180345a50(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18051b6b0
extern "C" void FUN_18051b6b0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_180345a50)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1f8)), 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71bf0[]; void FUN_1802dbac0(); void FUN_1803ee0a0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18051b6f0
extern "C" void FUN_18051b6f0()
{
  s64 *plVar1;
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  *(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b71bf0) + 0x390) + 0x1080) = 0xc4534000;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x568) & 0x200000) == 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20a);
  }
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x268) + 0xe34) = 0x301;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-64.1f), (float)(-189.5f), (float)(-147.8f), -0.7300000190734863f);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71bf0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_180481cc0(); void FUN_18051f5c0(); }
// FUNCTION: MAIN 0x18051b7b0
extern "C" void FUN_18051b7b0()
{
  u8 *puVar1;
  s64 lVar2;
  u32 uVar3;
  lVar2 = (s64)((*(u64*)ext::DAT_180b71bf0));
  *(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b71bf0) + 0x2a0) + 0xd2c) = 0x3f800000;
  *(u32 *)(*(s64 *)(lVar2 + 0x2a8) + 0xd2c) = 0;
  *(u32 *)(*(s64 *)(lVar2 + 0x2b0) + 0xd2c) = 0;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18051f5c0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18051b860
extern "C" void FUN_18051b860()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b71bf0[]; void FUN_1802fef80(); void FUN_1803ee160(); }
// FUNCTION: MAIN 0x18051b890
extern "C" void FUN_18051b890()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x55c), 0x400000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x55c), 0x800000);
  ((u64(*)(s64, int))ext::FUN_1802fef80)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x280)), 0);
  lVar3 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x288));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar3 + 0xa8)), (u64)((u8 *)((*(u64*)ext::DAT_180b71bf0) + 0x3a0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar3 + 0xb0)), (u64)((u8 *)((*(u64*)ext::DAT_180b71bf0) + 0x3b0)));
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x204, 0x101a);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b71bf0[]; void FUN_180439e90(); }
// FUNCTION: MAIN 0x18051b980
extern "C" void FUN_18051b980()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  lVar3 = (s64)(*(s64 *)((*(u64*)ext::DAT_180b71bf0) + 0x390));
  *(u32 *)(lVar3 + 0x107c) = 0;
  *(u32 *)(lVar3 + 0x1080) = 0xc4534000;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x560), 0xffffbfff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x560), 0xffffdfff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x560), 0xfffffffd);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x560), 0x40000000);
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x298) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x298) + 0xd40) | 2;
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18051f060(); }
// FUNCTION: MAIN 0x18051d550
extern "C" void FUN_18051d550()
{
  u8 *puVar1;
  u32 uVar2;
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) & 0x20000000) == 0) &&
      (*(char *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x210) + 0xe34) == '\x01')) &&
     (*(char *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x210) + 0xe35) == '\x02')) {
    ((u64(*)(u32))ext::FUN_180170830)(0x100049);
    ((u64(*)(u32))ext::FUN_180170830)(0x100002);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18051f060)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f4900(); void FUN_1805203c0(); }
// FUNCTION: MAIN 0x18051d6c0
extern "C" void FUN_18051d6c0()
{
  u8 *puVar1;
  char cVar2;
  u32 uVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x564) & 0x20000000) == 0) {
    cVar2 = (char)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0));
    if (cVar2 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x100042);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805203c0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b71bf0[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_1802182d0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180520510(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f4900(); void FUN_180520900(); }
// FUNCTION: MAIN 0x18051d810
extern "C" void FUN_18051d810()
{
  u8 *puVar1;
  char cVar2;
  u32 uVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) & 0x200000) == 0) {
    cVar2 = (char)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 2));
    if (cVar2 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x10000a);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180520900)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180520b20(); }
// FUNCTION: MAIN 0x18051d890
extern "C" void FUN_18051d890()
{
  u8 *puVar1;
  u32 uVar2;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) >> 0x19 & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) >> 0x1a & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x100006);
    ((u64(*)(u32))ext::FUN_180170830)(0x10004c);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180520b20)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f3bc0(); void FUN_1803f4900(); void FUN_180521370(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f5b00(); void FUN_180439e90(); void FUN_180481b20(); void FUN_18048c720(); void FUN_18051aab0(); }
// FUNCTION: MAIN 0x18051dda0
extern "C" void FUN_18051dda0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18051aab0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0xc0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((s64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 8, 1);
  ((u64(*)(u64))ext::FUN_180439e90)((u64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b65ed0[]; void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18048c720(); void FUN_18051ab30(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18051ad60(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18051b980(); void FUN_18051ba80(); void FUN_18051c4b0(); }
// FUNCTION: MAIN 0x18051e930
extern "C" void FUN_18051e930()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)())ext::FUN_18051c4b0)();
  ((u64(*)())ext::FUN_18051ba80)();
  ((u64(*)())ext::FUN_18051b980)();
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b5490[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_18023eb30(); void FUN_1803f2e00(); void FUN_1803f48d0(); void FUN_1803f4e40(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18051ae90(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_180218d10(); void FUN_180218e80(); void FUN_1802dbac0(); void FUN_1803459b0(); void FUN_1803f0ee0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18051aef0(); void FUN_1805215d0(); }
// FUNCTION: MAIN 0x18051eaf0
extern "C" void FUN_18051eaf0()
{
  u32 *puVar1;
  s64 lVar2;
  char cVar3;
  s64 *plVar4;
  ((u64(*)(int))ext::FUN_1805215d0)(0);
  plVar4 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar4), (float)(-526.3f), (float)(0.5f), (float)(8.8f), -1.4800000190734863f);
  ((u64(*)(s64, s64 *))ext::FUN_1803f0ee0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051aef0)), 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0xf);
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x200));
  ((u64(*)(s64))ext::FUN_180218e80)((s64)(lVar2));
  cVar3 = (char)(((u8(*)(s64))ext::FUN_180218d10)((s64)(lVar2)));
  while (cVar3 == '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar3 = (char)(((u8(*)(s64))ext::FUN_180218d10)((s64)(lVar2)));
  }
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1e0));
  ((u64(*)(s64))ext::FUN_1803459b0)((s64)(lVar2));
  puVar1 = (u32 *)((u32 *)(lVar2 + 0x108c));
  *puVar1 = *puVar1 | 0x20;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0xf);
  ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x13, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_180218d10(); void FUN_180218e80(); void FUN_1802dbac0(); void FUN_1803f0ee0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18051af50(); void FUN_1805215d0(); }
// FUNCTION: MAIN 0x18051ec70
extern "C" void FUN_18051ec70()
{
  s64 lVar1;
  char cVar2;
  s64 *plVar3;
  ((u64(*)(int))ext::FUN_1805215d0)(7);
  plVar3 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar3), (float)(397.0f), (float)(450.5f), (float)(328.8f), 0.6600000262260437f);
  ((u64(*)(s64, s64 *))ext::FUN_1803f0ee0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051af50)), 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0xf);
  lVar1 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x208));
  ((u64(*)(s64))ext::FUN_180218e80)((s64)(lVar1));
  cVar2 = (char)(((u8(*)(s64))ext::FUN_180218d10)((s64)(lVar1)));
  while (cVar2 == '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar2 = (char)(((u8(*)(s64))ext::FUN_180218d10)((s64)(lVar1)));
  }
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1e8) + 0x108c) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1e8) + 0x108c) & 0xfffffffe;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0xf);
  ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x13, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { void FUN_1802df660(); void FUN_1802dfe00(); }
// FUNCTION: MAIN 0x18051fdc0
extern "C" void FUN_18051fdc0()
{
  s64 lVar1;
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0xfc, 1);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0xfe, 1);
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, 0xfc, 0));
  *(u64 *)(lVar1 + 0xd20) = 0;
  *(u32 *)(lVar1 + 0xd28) = 0;
  *(u32 *)(lVar1 + 0xd2c) = 0x3f800000;
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, 0xfe, 0));
  *(u64 *)(lVar1 + 0xd20) = 0;
  *(u32 *)(lVar1 + 0xd28) = 0;
  *(u32 *)(lVar1 + 0xd2c) = 0x3f800000;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71bf0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_1804a0900(); void FUN_18051b5a0(); }
// VERIFIED: difftest cov=1.00 (varsearch)
// FUNCTION: MAIN 0x180520900
extern "C" void FUN_180520900()
{
  char cVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051b5a0)), 0, 0xffffffff, 1);
  cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b71bf0)), 1, 1));
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b71bf0)), 1, 1));
  }
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f5d10(); void FUN_180481cc0(); void FUN_18051b860(); }
// FUNCTION: MAIN 0x180521510
extern "C" void FUN_180521510()
{
  s64 *plVar1;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-22.0f), (float)(0.5f), (float)(446.6f), 3.069999933242798f);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051b860)), 0, 0xffffffff, 1);
  ((u64(*)(u64))ext::FUN_1803f5d10)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b7280[]; void FUN_180166eb0(); void FUN_180167030(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180522900 { B_180522900() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180522900(); }; struct D_180522900 : B_180522900 { D_180522900(); }; }

namespace ext { extern u8 DAT_1806b7280[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); }
namespace d2eh { struct B_180522980 { ~B_180522980() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180522980 : B_180522980 { ~D_180522980(); }; }

namespace ext { extern u8 DAT_1806b7280[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x180522a60
extern "C" bool FUN_180522a60(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_1806b7380[]; void FUN_18020e490(); void FUN_180278b60(); void FUN_180495da0(); void FUN_18065bdb8(); }
namespace d2eh { struct B_180523190 { B_180523190() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180523190(); }; struct D_180523190 : B_180523190 { D_180523190(); }; }

// FUNCTION: MAIN 0x180523190
d2eh::D_180523190::D_180523190()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b7380);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x210), 0xc0, 2, (u64)(((u64)ext::FUN_180278b60)), (u64)(((u64)ext::FUN_180495da0)));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b7380[]; void FUN_18020e580(); void FUN_18045b050(); void FUN_180495da0(); void FUN_18065be30(); }
namespace d2eh { struct B_180523200 { ~B_180523200() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180523200 : B_180523200 { ~D_180523200(); }; }

namespace ext { void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x180523300
extern "C" void FUN_180523300(s64 param_1)
{
  ((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1070), 0, 2);
  return;
}

namespace ext { extern u8 DAT_1806b7410[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180523860
extern "C" u64 * FUN_180523860(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b7410);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b7410[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1806b7510[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180523a90 { B_180523a90() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180523a90(); }; struct D_180523a90 : B_180523a90 { D_180523a90(); }; }

namespace ext { extern u8 DAT_1806b7510[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1806b7510[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x180523c00
extern "C" u8 FUN_180523c00(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar2 != '\0') {
    uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
    ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x270, (u64)(uVar1));
    return (u8)(1);
  }
  return (u8)(0);
}

namespace ext { void FUN_180166ef0(); void FUN_180166f40(); void FUN_180167110(); void FUN_18020e320(); void FUN_180524010(); }
// FUNCTION: MAIN 0x180523eb0
extern "C" void FUN_180523eb0(u8 *param_1)
{
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(param_1 + 0x1088), 10, 0x80000000, 0, 0x28, 0, (u64)(param_1 + 0x50), (u64)(param_1));
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 1);
  ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)(param_1 + 0x1088), 0x7fffffff);
  *(u64 *)(param_1 + 0x10c8) = 7;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1070)), (u64)(param_1), 0xff, '\x0f', '\n', 1, 0, 0x14, 0, '\x14');
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  *(u32 *)(param_1 + 0x1118) = 0;
  ((u64(*)(s64))ext::FUN_180524010)((s64)(param_1));
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1801674c0(); void FUN_18019c730(); }

namespace ext { void FUN_180524010(); }
// FUNCTION: MAIN 0x180524260
extern "C" void FUN_180524260(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180524010)(param_1);
  *(u32 *)(param_1 + 0xe34) = 0x101;
  return;
}

// FUNCTION: MAIN 0x180524280
extern "C" void FUN_180524280(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x201;
  return;
}

namespace ext { extern u8 DAT_1806b7598[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805242c0
extern "C" u64 * FUN_1805242c0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b7598);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b7598[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x180524340
extern "C" bool FUN_180524340(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

// FUNCTION: MAIN 0x1805243b0
extern "C" void FUN_1805243b0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_1806b7698[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_180524500 { B_180524500() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180524500(); }; struct D_180524500 : B_180524500 { D_180524500(); }; }

// FUNCTION: MAIN 0x180524500
d2eh::D_180524500::D_180524500()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b7698);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  *(u8 *)(param_1 + 0x21b) = 0;
}

namespace ext { extern u8 DAT_1806b7698[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1806b7698[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x180524610
extern "C" u8 FUN_180524610(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar2 != '\0') {
    uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
    ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x276, (u64)(uVar1));
    return (u8)(1);
  }
  return (u8)(0);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18044e3c0(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_18048bc40(); void FUN_180526fa0(); }

// FUNCTION: MAIN 0x180524c90
extern "C" void FUN_180524c90(s64 *param_1)
{
  int iVar1;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0xe16) {
    *(u32 *)((s64)param_1 + 0xd84) = 2;
    *(u16 *)(param_1 + 0x1ae) = 1;
    *(u32 *)((s64)param_1 + 0xd8c) = 0;
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0xe19) {
    *(u32 *)((s64)param_1 + 0xd84) = 2;
    *(u16 *)(param_1 + 0x1ae) = 1;
    *(u32 *)((s64)param_1 + 0xd8c) = 0;
  }
  return;
}

namespace ext { void FUN_180526e70(); void FUN_180526fa0(); }
// FUNCTION: MAIN 0x180524d00
extern "C" void FUN_180524d00()
{
  ((u64(*)(u64))ext::FUN_180526e70)(1);
  ((u64(*)(u32))ext::FUN_180526fa0)(0);
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180524b90(); void FUN_180524c90(); void FUN_180524d00(); void FUN_180526e70(); void FUN_180526fa0(); }
// FUNCTION: MAIN 0x180524d20
extern "C" void FUN_180524d20()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180524b90)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180524c90)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180524d00)));
  ((u64(*)(u64))ext::FUN_180526e70)(0);
  ((u64(*)(u32))ext::FUN_180526fa0)(1);
  return;
}

// FUNCTION: MAIN 0x180524d90
extern "C" void FUN_180524d90(s64 *param_1)
{
  int iVar1;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0xe16) {
    *(u32 *)((s64)param_1 + 0xd84) = 2;
    *(u16 *)(param_1 + 0x1ae) = 1;
    *(u32 *)((s64)param_1 + 0xd8c) = 0;
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0xe19) {
    *(u32 *)((s64)param_1 + 0xd84) = 2;
    *(u16 *)(param_1 + 0x1ae) = 1;
    *(u32 *)((s64)param_1 + 0xd8c) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180524d80[]; extern u8 DAT_180b65ed0[]; void FUN_180324900(); void FUN_180324960(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180524d90(); void FUN_180524e00(); void FUN_180526e70(); }
// FUNCTION: MAIN 0x180524e10
extern "C" void FUN_180524e10()
{
  u64 xo_RAX;
  s64 xo_RAX_00;
  int iVar1;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180524d80)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180524d90)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180524e00)));
  ((u64(*)(int))ext::FUN_180526e70)(0);
  xo_RAX = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x42f, 0));
  ((u64(*)(u64, int))ext::FUN_180324960)((u64)(xo_RAX), '\0');
  ((u64(*)(u64, int))ext::FUN_180324900)((u64)(xo_RAX), 1);
  iVar1 = (int)(0);
  do {
    xo_RAX_00 = (s64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe17, (u8)((char)iVar1)));
    iVar1 = (int)(iVar1 + 1);
    *(u8 *)(xo_RAX_00 + 0x1070) = 1;
    *(u32 *)(xo_RAX_00 + 0x1074) = 0;
  } while (iVar1 < 8);
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_180324900(); void FUN_180324960(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180524ed0(); void FUN_180524f20(); void FUN_180524fc0(); void FUN_180526e70(); }
// FUNCTION: MAIN 0x180524ff0
extern "C" void FUN_180524ff0()
{
  u64 xo_RAX;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180524ed0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180524f20)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180524fc0)));
  ((u64(*)(int))ext::FUN_180526e70)(0);
  xo_RAX = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x42f, 0));
  ((u64(*)(u64, int))ext::FUN_180324960)((u64)(xo_RAX), '\0');
  ((u64(*)(u64, int))ext::FUN_180324900)((u64)(xo_RAX), 1);
  return;
}

namespace ext { extern u8 DAT_180b71c30[]; void FUN_180166f40(); }
// FUNCTION: MAIN 0x180525070
extern "C" void FUN_180525070()
{
  s64 *plVar1;
  s64 lVar2;
  plVar1 = (s64 *)(((u8 *)ext::DAT_180b71c30));
  lVar2 = (s64)(7);
  do {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(*plVar1 + 0x1070), 0);
    plVar1 = (s64 *)(plVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b4eb38[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a4[]; void FUN_180170690(); void FUN_180198670(); void FUN_180526e70(); }
// FUNCTION: MAIN 0x180525c10
extern "C" void FUN_180525c10()
{
  ((u64(*)(s64))ext::FUN_180170690)((s64)((u64)(((u8 *)ext::DAT_1808909c0))));
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 1, 2);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0xffffffdf);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffffdf);
  (*(u32*)ext::DAT_180b4eb38) = (*(u32*)ext::DAT_180b4eb38) & 0x7fffffff;
  ((u64(*)(int))ext::FUN_180526e70)(1);
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b71c20[]; void FUN_18048bb60(); void FUN_18048bbd0(); void FUN_18048c910(); void FUN_18048c960(); void FUN_18048cc60(); }

namespace ext { extern u8 DAT_180525c00[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b71c18[]; extern u8 DAT_180b71c24[]; extern u8 DAT_180b71c2c[]; extern u8 DAT_180b71c30[]; extern u8 DAT_180b71c38[]; extern u8 DAT_180b71c40[]; extern u8 DAT_180b71c48[]; extern u8 DAT_180b71c50[]; extern u8 DAT_180b71c58[]; extern u8 DAT_180b71c60[]; extern u8 DAT_180b71c68[]; extern u8 DAT_180b71c70[]; void FUN_180168a80(); void FUN_1801706d0(); void FUN_18017c270(); void FUN_18020cf90(); void FUN_180324960(); void FUN_18048bc40(); void FUN_18048c8a0(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18048c910(); void FUN_18048c970(); void FUN_18048cb90(); void FUN_1805250c0(); void FUN_180525c10(); void FUN_180526e70(); }

namespace ext { extern u8 DAT_1806b7728[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180526030
extern "C" u64 * FUN_180526030(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b7728);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b7728[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020e750(); }
// FUNCTION: MAIN 0x1805260b0
extern "C" bool FUN_1805260b0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(u64))ext::FUN_18020e750)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180671360[]; void FUN_18020c9d0(); void FUN_180526140(); }
// FUNCTION: MAIN 0x1805260d0
extern "C" void FUN_1805260d0(s64 *param_1)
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
  ((u64(*)(s64))ext::FUN_180526140)((s64)((s64)param_1));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}

// FUNCTION: MAIN 0x180526130
extern "C" void FUN_180526130()
{
  return;
}

namespace ext { extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b66394[]; void FUN_18020cf90(); void FUN_1802de0a0(); }
// FUNCTION: MAIN 0x180526140
extern "C" void FUN_180526140(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  float local_res8 [2];
  float local_res10 [2];
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
  ((u64(*)(u64, float, float, u64, float, float, float *, float *))ext::FUN_1802de0a0)((u64)(((u8 *)ext::DAT_180b66380)), (float)((*(float*)ext::DAT_180b66390)), (float)((*(float*)ext::DAT_180b66394)), (u64)(*(u64 *)(param_1 + 0xa8)), 3.1415927410125732f, 3.1415927410125732f, (float *)(local_res10), (float *)(local_res8));
  *(float *)(lVar1 + 100) = local_res8[0] / -3.1415927f;
  *(float *)(lVar1 + 0x60) = local_res10[0] / 3.1415927f;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  fVar2 = (float)(*(float *)(lVar1 + 0x60) + 0.05f);
  *(float *)(lVar1 + 0x60) = fVar2;
  if (1.0f < fVar2) {
    *(float *)(lVar1 + 0x60) = fVar2 - 1.0f;
  }
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  fVar2 = (float)(*(float *)(lVar1 + 0x60) + 0.05f);
  *(float *)(lVar1 + 0x60) = fVar2;
  if (1.0f < fVar2) {
    *(float *)(lVar1 + 0x60) = fVar2 - 1.0f;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180526d10(); }

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b71c78[]; void FUN_180493cf0(); void FUN_1804afe00(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65e50[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2c0[]; extern u8 DAT_180b71c78[]; void FUN_1803f48d0(); void FUN_180482200(); }
// FUNCTION: MAIN 0x180526880
extern "C" void FUN_180526880()
{
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x800000);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfffffdff);
  *(u32 *)((*(u64*)ext::DAT_180b71c78) + 0x1b8) = 0;
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  (*(u8*)ext::DAT_180b65e50) = (*(u8*)ext::DAT_180b65e50) | 2;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180526900
extern "C" void FUN_180526900()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x57c), 0x100000);
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(-10.8f), (float)(-714.5f), (float)(3347.0f), 3.0899999141693115f);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x57c), 0xffbfffff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180526aa0
extern "C" void FUN_180526aa0()
{
  s64 *plVar1;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(11.0f), (float)(14.3f), (float)(542.4f), 3.059999942779541f);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfffffdff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803f2240(); void FUN_1803f4730(); void FUN_1804561d0(); void FUN_1804965d0(); void FUN_1804a6090(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); void FUN_180496d30(); }
// FUNCTION: MAIN 0x180526c50
extern "C" void FUN_180526c50()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0) + 0xe38) = 2;
  ((u64(*)(u64, int))ext::FUN_180496d30)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x49);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x57c), 0x20000000);
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(-17.8f), (float)(14.5f), (float)(597.69f), -3.0999999046325684f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f57d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65e50[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c0[]; void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); void FUN_180482200(); void FUN_180496d30(); void FUN_180527f30(); }
// FUNCTION: MAIN 0x180526d60
extern "C" void FUN_180526d60()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  u32 uVar5;
  int iVar6;
  s64 *plVar7;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a8) + 0xe38) = 1;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x57c), 0x4000000);
  ((u64(*)(u64, int))ext::FUN_180496d30)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x47);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180527f30)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar6));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfffffdff);
  plVar7 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar7), (float)(11.0f), (float)(14.3f), (float)(542.4f), 3.059999942779541f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  (*(u8*)ext::DAT_180b65e50) = (*(u8*)ext::DAT_180b65e50) | 2;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; }
// FUNCTION: MAIN 0x180526fa0
extern "C" void FUN_180526fa0(u32 param_1)
{
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0) + 0xe38) = param_1;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b238[]; void FUN_1803f29d0(); }
// FUNCTION: MAIN 0x180526fc0
extern "C" void FUN_180526fc0(float param_1)
{
  ((u64(*)(u64, u64, u32))ext::FUN_1803f29d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                *(s64 *)
                 ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x70 + (s64)(*(u32 **)ext::DAT_180b6b238))), (u32)((int)(s64)(param_1 * 128.0f) << 0x18 | 0x808080));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1801c8770(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180527cd0(); }
// FUNCTION: MAIN 0x180527430
extern "C" void FUN_180527430()
{
  u8 *puVar1;
  u32 uVar2;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x100) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x200000) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x11000a);
    ((u64(*)(s64))ext::FUN_1801c8770)((s64)((*(u8 **)ext::DAT_18079bef8)));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180527cd0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1802dfe00(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18045ae30(); void FUN_180528840(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180528950(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f5170(); void FUN_18048c720(); void FUN_180526b30(); }
// FUNCTION: MAIN 0x180527e40
extern "C" void FUN_180527e40()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180526b30)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0x4f);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180526b30)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_180526c50(); }
// FUNCTION: MAIN 0x180527eb0
extern "C" void FUN_180527eb0()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180526c50)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0x4b);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180526c50)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1802dbac0(); void FUN_1803f0650(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_18048c720(); void FUN_1804a64d0(); void FUN_1805282f0(); void FUN_1805289d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f5170(); void FUN_18048c720(); void FUN_180526d60(); }
// FUNCTION: MAIN 0x180528950
extern "C" void FUN_180528950()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180526d60)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0x4c);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180526d60)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ba390[]; extern u8 DAT_1807ba410[]; extern u8 DAT_1809cf525[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b71c78[]; extern u8 DAT_180b71c80[]; void FUN_1802dfe00(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_18045ae30(); void FUN_180495090(); void FUN_1805265b0(); }

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_180526370(); void FUN_180526710(); void FUN_180527000(); void FUN_180527220(); void FUN_1805272a0(); void FUN_1805273b0(); void FUN_180527430(); void FUN_1805274b0(); void FUN_180527530(); void FUN_1805275c0(); }
// FUNCTION: MAIN 0x180528e40
extern "C" void FUN_180528e40()
{
  ((u64(*)())ext::FUN_180526370)();
  ((u64(*)())ext::FUN_1805272a0)();
  ((u64(*)())ext::FUN_1805274b0)();
  ((u64(*)())ext::FUN_1805275c0)();
  ((u64(*)())ext::FUN_180527530)();
  ((u64(*)())ext::FUN_1805273b0)();
  ((u64(*)())ext::FUN_180527000)();
  ((u64(*)())ext::FUN_180527430)();
  ((u64(*)())ext::FUN_180527220)();
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) >> 0x1c & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) >> 0x1d & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x110003);
    ((u64(*)())ext::FUN_180526710)();
    return;
  }
  return;
}

// FUNCTION: MAIN 0x180529180
extern "C" void FUN_180529180(s64 *param_1, int param_2, float *param_3)
{
  int iVar1;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if ((iVar1 != 0x100) && (iVar1 = (**(code **)(*param_1 + 0x60))(param_1), iVar1 != 0x102)) {
    return;
  }
  if ((param_2 - 0xdU <= 1) && (30.0f <= *param_3)) {
    *param_3 = 30.0f;
    return;
  }
  if ((param_2 == 0x15) && (82.0f <= *param_3)) {
    *param_3 = 82.0f;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1802df660(); void FUN_18045ae30(); void FUN_180488650(); void FUN_18048c8c0(); void FUN_18048c8d0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180529060(); void FUN_180529180(); void FUN_180529210(); void FUN_1805292b0(); }
// FUNCTION: MAIN 0x180529350
extern "C" void FUN_180529350()
{
  s64 lVar1;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180529060)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180529210)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805292b0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8d0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180529180)));
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xc07, 0, 0));
  if (lVar1 != 0) {
    *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) | 2;
  }
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0) != 0) {
    ((u64(*)(s64, char))ext::FUN_180488650)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0)), '\0');
  }
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x21, 1);
  return;
}

namespace ext { extern u8 DAT_1806b7860[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806b7860[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180529440
extern "C" void FUN_180529440(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806b7860);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806b7860[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180529480
extern "C" u64 * FUN_180529480(u64 *param_1, u32 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b7860);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802dc3b0(); }
// FUNCTION: MAIN 0x1805294e0
extern "C" void FUN_1805294e0(s64 *param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x02', (s64)((s64)param_1), (short)((short)param_1[0x1ae]), 0x50, 0x1e);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x206)), (u64)((u8 *)param_1[0x15]));
    if (*(char *)((s64)param_1 + 0xe34) == '\x04') {
      (**(code **)(*param_1 + 0x50))(param_1);
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180482240(); void FUN_18048c720(); void FUN_1804af670(); void FUN_1804b0960(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18052b7b0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18052b3e0(); void FUN_18052b5e0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18052b3e0(); void FUN_18052b5e0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71c88[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18052aad0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b71c88[]; void FUN_1802dbac0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180487a80(); void FUN_180487e30(); void FUN_1804965d0(); }
// FUNCTION: MAIN 0x18052a980
extern "C" void FUN_18052a980()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x35c), 0x40000);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar4 + 0xe58) = *(u32 *)(lVar4 + 0xe58) & 0xfffffffe;
  ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4e, 1);
  ((u64(*)(s64))ext::FUN_180487a80)((s64)(*(s64 *)((*(u64*)ext::DAT_180b71c88) + 0xf8)));
  ((u64(*)(s64, u32))ext::FUN_180487e30)((s64)(*(s64 *)((*(u64*)ext::DAT_180b71c88) + 0xf8)), 0x11);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffbfff);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f0650(); void FUN_180439d60(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_18052a1a0(); }

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b71c88[]; void FUN_1802dbac0(); void FUN_18044ae30(); }

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b71c88[]; void FUN_180170830(); void FUN_180492790(); void FUN_180493cf0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18052ae30
extern "C" void FUN_18052ae30()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3d0), 2);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18052ae90(); }

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b71c88[]; void FUN_1804af300(); void FUN_1804afdc0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_180198670(); void FUN_1802df660(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18052b5e0
extern "C" void FUN_18052b5e0()
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  lVar3 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xf, 0));
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xb6c, 0, 0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x11e8), 0xfffffffd);
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(lVar4), 0, 2);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804b0960(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804b0960(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804b0960(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804b0960(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7f40[]; extern u8 DAT_180af7f50[]; extern u8 DAT_180af7f58[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180437940(); void FUN_18052b670(); void FUN_18052b710(); void FUN_18052b890(); }

namespace ext { extern u8 DAT_1806b48bc[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71c88[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180437840(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1804b0930(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18052bed0(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b240[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18052bed0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_18052c280(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804b0960(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804b0960(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1804b0960(); }

namespace ext { void FUN_1804b0990(); void FUN_18052c1c0(); }
// FUNCTION: MAIN 0x18052d010
extern "C" void FUN_18052d010()
{
  ((u64(*)())ext::FUN_18052c1c0)();
  ((u64(*)())ext::FUN_1804b0990)();
  return;
}

namespace ext { extern u8 DAT_180b71c98[]; void FUN_1804bb6c0(); }
// FUNCTION: MAIN 0x18052d040
extern "C" void FUN_18052d040()
{
  ((u64(*)())ext::FUN_1804bb6c0)();
  (*(u64*)ext::DAT_180b71c98) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b71c98[]; extern u8 DAT_180b71ca0[]; void FUN_1802df660(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3bc0(); void FUN_1804379a0(); void FUN_1804a0540(); void FUN_1804bb580(); void FUN_1804bb780(); void FUN_1804bbaa0(); void FUN_18052d040(); }
// FUNCTION: MAIN 0x18052d080
extern "C" void FUN_18052d080()
{
  s64 *plVar1;
  (*(u64*)ext::DAT_180b71c98) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x30);
  (*(u64*)ext::DAT_180b71ca0) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18052d040)), 0);
  ((u64(*)(u32))ext::FUN_1804bb780)(0x120001);
  ((u64(*)(u64 *, int))ext::FUN_1804a0540)((u64 *)((*(u64*)ext::DAT_180b71c98)), 0);
  plVar1 = (s64 *)((s64 *)((u64(*)(int, char, int))ext::FUN_1802df660)(0xee0, 0, 0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x59c) & 0x40000000) != 0) {
    ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)((s64)plVar1), 0x120001, 0, '\0', 1);
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-1346.0f), (float)(2503.5f), (float)(-9053.3f), 0.0f);
    ((u64(*)(u32))ext::FUN_1804bbaa0)(0x120003);
    return;
  }
  ((u64(*)())ext::FUN_1804bb580)();
  ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)((s64)plVar1), 0x120001, 0, '\x01', 0);
  return;
}

namespace ext { extern u8 DAT_180b71c98[]; void FUN_1804bb5e0(); void FUN_1804bb940(); }
// FUNCTION: MAIN 0x18052d190
extern "C" void FUN_18052d190()
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_1804bb5e0)(0x48, 0x120002, 0x120001, (u64)((*(u64*)ext::DAT_180b71c98)));
  ((u64(*)(u32))ext::FUN_1804bb940)(0x120003);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807bcad0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b71ca8[]; extern u8 DAT_180b71cb0[]; void FUN_180361920(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_18052d1d0(); }
// FUNCTION: MAIN 0x18052d210
extern "C" void FUN_18052d210()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  (*(u64*)ext::DAT_180b71ca8) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  (*(u64*)ext::DAT_180b71cb0) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18052d1d0)), 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807bcad0)));
  lVar3 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198));
  ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)(lVar3), 0x130001, 0, '\0', 1);
  ((u64(*)(s64))ext::FUN_180361920)((s64)(lVar3));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x35c), 0x1000);
  return;
}

namespace ext { extern u8 DAT_180b71cb8[]; void FUN_1804a5ef0(); }
// FUNCTION: MAIN 0x18052d300
extern "C" void FUN_18052d300()
{
  ((u64(*)())ext::FUN_1804a5ef0)();
  (*(u64*)ext::DAT_180b71cb8) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807bcb20[]; extern u8 DAT_1807bcb80[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b71cb8[]; extern u8 DAT_180b71cc0[]; void FUN_180361920(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_1804a5f20(); void FUN_18052d300(); }
// FUNCTION: MAIN 0x18052d320
extern "C" void FUN_18052d320()
{
  u64 uVar1;
  (*(u64*)ext::DAT_180b71cb8) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  (*(u64*)ext::DAT_180b71cc0) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18052d300)), 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int *)(((u8 *)ext::DAT_1807bcb80)));
  ((u64(*)(s64, int *))ext::FUN_1804a5f20)((s64)(((u8 *)ext::DAT_1807bcb20)), (int *)((*(u64*)ext::DAT_180b71cc0)));
  uVar1 = (u64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198));
  ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)(uVar1), 0x140003, 0, 0, 1);
  ((u64(*)(s64))ext::FUN_180361920)((s64)(uVar1));
  return;
}

namespace ext { extern u8 DAT_180b71cc8[]; void FUN_1804a5ef0(); }
// FUNCTION: MAIN 0x18052d3e0
extern "C" void FUN_18052d3e0()
{
  ((u64(*)())ext::FUN_1804a5ef0)();
  (*(u64*)ext::DAT_180b71cc8) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807bcbd0[]; extern u8 DAT_1807bcc30[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b71cc8[]; extern u8 DAT_180b71cd0[]; void FUN_180361920(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_1804a5f20(); void FUN_18052d3e0(); }
// FUNCTION: MAIN 0x18052d400
extern "C" void FUN_18052d400()
{
  u64 uVar1;
  (*(u64*)ext::DAT_180b71cc8) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  (*(u64*)ext::DAT_180b71cd0) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18052d3e0)), 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int *)(((u8 *)ext::DAT_1807bcc30)));
  ((u64(*)(s64, int *))ext::FUN_1804a5f20)((s64)(((u8 *)ext::DAT_1807bcbd0)), (int *)((*(u64*)ext::DAT_180b71cd0)));
  uVar1 = (u64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198));
  ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)(uVar1), 0x150003, 0, 0, 1);
  ((u64(*)(s64))ext::FUN_180361920)((s64)(uVar1));
  return;
}

namespace ext { extern u8 DAT_180b71cd8[]; void FUN_1804a5ef0(); }
// FUNCTION: MAIN 0x18052d4c0
extern "C" void FUN_18052d4c0()
{
  ((u64(*)())ext::FUN_1804a5ef0)();
  (*(u64*)ext::DAT_180b71cd8) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807bcc80[]; extern u8 DAT_1807bcce0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b71cd8[]; extern u8 DAT_180b71ce0[]; void FUN_180361920(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_1804a5f20(); void FUN_18052d4c0(); }
// FUNCTION: MAIN 0x18052d4e0
extern "C" void FUN_18052d4e0()
{
  u64 uVar1;
  (*(u64*)ext::DAT_180b71cd8) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  (*(u64*)ext::DAT_180b71ce0) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18052d4c0)), 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int *)(((u8 *)ext::DAT_1807bcce0)));
  ((u64(*)(s64, int *))ext::FUN_1804a5f20)((s64)(((u8 *)ext::DAT_1807bcc80)), (int *)((*(u64*)ext::DAT_180b71ce0)));
  uVar1 = (u64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198));
  ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)(uVar1), 0x160003, 0, 0, 1);
  ((u64(*)(s64))ext::FUN_180361920)((s64)(uVar1));
  return;
}

namespace ext { extern u8 DAT_180b71ce8[]; void FUN_1804a5ef0(); }
// FUNCTION: MAIN 0x18052d5a0
extern "C" void FUN_18052d5a0()
{
  ((u64(*)())ext::FUN_1804a5ef0)();
  (*(u64*)ext::DAT_180b71ce8) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807bcd30[]; extern u8 DAT_1807bcd90[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b71ce8[]; extern u8 DAT_180b71cf0[]; void FUN_180361920(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_1804a5f20(); void FUN_18052d5a0(); }
// FUNCTION: MAIN 0x18052d5c0
extern "C" void FUN_18052d5c0()
{
  u64 uVar1;
  (*(u64*)ext::DAT_180b71ce8) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  (*(u64*)ext::DAT_180b71cf0) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18052d5a0)), 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int *)(((u8 *)ext::DAT_1807bcd90)));
  ((u64(*)(s64, int *))ext::FUN_1804a5f20)((s64)(((u8 *)ext::DAT_1807bcd30)), (int *)((*(u64*)ext::DAT_180b71cf0)));
  uVar1 = (u64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198));
  ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)(uVar1), 0x170003, 0, 0, 1);
  ((u64(*)(s64))ext::FUN_180361920)((s64)(uVar1));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b71cf8[]; void FUN_180493cf0(); }
// FUNCTION: MAIN 0x18052d680
extern "C" void FUN_18052d680()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xffffefff);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x60b);
  (*(u64*)ext::DAT_180b71cf8) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18052d6e0
extern "C" void FUN_18052d6e0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66800[]; void FUN_1803f2000(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18043a730(); void FUN_18043b570(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18049f520(); void FUN_18052d6e0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807bcde0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b71cf8[]; extern u8 DAT_180b71d00[]; void FUN_1802168a0(); void FUN_1802dbac0(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3bc0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_180495090(); void FUN_18049f520(); void FUN_18052d680(); }
// FUNCTION: MAIN 0x18052d8a0
extern "C" void FUN_18052d8a0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  (*(u64*)ext::DAT_180b71cf8) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  (*(u64*)ext::DAT_180b71d00) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18052d680)), 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807bcde0)));
  ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198)), 0x180001, 0, '\0', 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x65c), 0x40000000);
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(-6.0f), (float)(33.5f), (float)(-195.0f), 3.0999999046325684f);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x60b, 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x35c), 0x1000);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x65c) & 0x20000000) != 0) {
    return;
  }
  ((u64(*)(s64, int))ext::FUN_1802168a0)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0)), 8);
  ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)((u64)(((u8 *)ext::DAT_180b66800))), '\x01', '\x01');
  ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)((u64)(((u8 *)ext::DAT_180b66800))), '\x02', '\x01');
  ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)((u64)(((u8 *)ext::DAT_180b66800))), '\x03', '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807bce58[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804a5030(); void FUN_18052d710(); }
// FUNCTION: MAIN 0x18052da40
extern "C" void FUN_18052da40()
{
  u8 *puVar1;
  u32 uVar2;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x65c) >> 0x1c & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x65c) >> 0x1d & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x180003);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18052d710)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
  }
  ((u64(*)(u64))ext::FUN_1804a5030)((u64)(((u8 *)ext::DAT_1807bce58)));
  return;
}

namespace ext { extern u8 DAT_180b71d08[]; void FUN_1804bb6c0(); }
// FUNCTION: MAIN 0x18052dac0
extern "C" void FUN_18052dac0()
{
  ((u64(*)())ext::FUN_1804bb6c0)();
  (*(u64*)ext::DAT_180b71d08) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b71d08[]; extern u8 DAT_180b71d10[]; void FUN_1802df660(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3bc0(); void FUN_1804379a0(); void FUN_1804a0540(); void FUN_1804bb580(); void FUN_1804bb780(); void FUN_1804bbaa0(); void FUN_18052dac0(); }
// FUNCTION: MAIN 0x18052db00
extern "C" void FUN_18052db00()
{
  s64 *plVar1;
  (*(u64*)ext::DAT_180b71d08) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x30);
  (*(u64*)ext::DAT_180b71d10) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18052dac0)), 0);
  ((u64(*)(u32))ext::FUN_1804bb780)(0x190001);
  ((u64(*)(u64 *, int))ext::FUN_1804a0540)((u64 *)((*(u64*)ext::DAT_180b71d08)), 0);
  plVar1 = (s64 *)((s64 *)((u64(*)(int, char, int))ext::FUN_1802df660)(0xee0, 0, 0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x67c) & 0x40000000) != 0) {
    ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)((s64)plVar1), 0x190001, 0, '\0', 1);
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-1346.0f), (float)(2503.5f), (float)(-9053.3f), 0.0f);
    ((u64(*)(u32))ext::FUN_1804bbaa0)(0x190003);
    return;
  }
  ((u64(*)())ext::FUN_1804bb580)();
  ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)((s64)plVar1), 0x190001, 0, '\x01', 0);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b71d08[]; void FUN_1804bb5e0(); void FUN_1804bb940(); }
// FUNCTION: MAIN 0x18052dc10
extern "C" void FUN_18052dc10()
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_1804bb5e0)(0x48, 0x190002, 0x190001, (u64)((*(u64*)ext::DAT_180b71d08)));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0) {
    ((u64(*)(u32))ext::FUN_1804bb940)(0x190003);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b71d18[]; void FUN_1804bb6c0(); }
// FUNCTION: MAIN 0x18052dc70
extern "C" void FUN_18052dc70()
{
  ((u64(*)())ext::FUN_1804bb6c0)();
  (*(u64*)ext::DAT_180b71d18) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b71d18[]; extern u8 DAT_180b71d20[]; void FUN_1802df660(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3bc0(); void FUN_1804379a0(); void FUN_1804a0540(); void FUN_1804bb580(); void FUN_1804bb780(); void FUN_1804bbaa0(); void FUN_18052dc70(); }
// FUNCTION: MAIN 0x18052dcb0
extern "C" void FUN_18052dcb0()
{
  s64 *plVar1;
  (*(u64*)ext::DAT_180b71d18) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x30);
  (*(u64*)ext::DAT_180b71d20) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18052dc70)), 0);
  ((u64(*)(u32))ext::FUN_1804bb780)(0x1a0001);
  ((u64(*)(u64 *, int))ext::FUN_1804a0540)((u64 *)((*(u64*)ext::DAT_180b71d18)), 0);
  plVar1 = (s64 *)((s64 *)((u64(*)(int, char, int))ext::FUN_1802df660)(0xee0, 0, 0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x69c) & 0x40000000) != 0) {
    ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)((s64)plVar1), 0x1a0001, 0, '\0', 1);
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-1346.0f), (float)(2503.5f), (float)(-9053.3f), 0.0f);
    ((u64(*)(u32))ext::FUN_1804bbaa0)(0x1a0003);
    return;
  }
  ((u64(*)())ext::FUN_1804bb580)();
  ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)((s64)plVar1), 0x1a0001, 0, '\x01', 0);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b71d18[]; void FUN_1804bb5e0(); void FUN_1804bb940(); }
// FUNCTION: MAIN 0x18052ddc0
extern "C" void FUN_18052ddc0()
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_1804bb5e0)(0x48, 0x1a0002, 0x1a0001, (u64)((*(u64*)ext::DAT_180b71d18)));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x20) != 0) {
    ((u64(*)(u32))ext::FUN_1804bb940)(0x1a0003);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807bce90[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b71d28[]; extern u8 DAT_180b71d30[]; void FUN_180361920(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_18052de20(); }
// FUNCTION: MAIN 0x18052de60
extern "C" void FUN_18052de60()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  (*(u64*)ext::DAT_180b71d28) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  (*(u64*)ext::DAT_180b71d30) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18052de20)), 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807bce90)));
  lVar3 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198));
  ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)(lVar3), 0x1b0001, 0, '\0', 1);
  ((u64(*)(s64))ext::FUN_180361920)((s64)(lVar3));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x35c), 0x1000);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807bcee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b71d38[]; extern u8 DAT_180b71d40[]; void FUN_180361920(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_18052df50(); }
// FUNCTION: MAIN 0x18052df90
extern "C" void FUN_18052df90()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  (*(u64*)ext::DAT_180b71d38) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  (*(u64*)ext::DAT_180b71d40) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18052df50)), 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807bcee0)));
  lVar3 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198));
  ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)(lVar3), 0x1c0001, 0, '\0', 1);
  ((u64(*)(s64))ext::FUN_180361920)((s64)(lVar3));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x35c), 0x1000);
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_180170830(); void FUN_1803fc4b0(); }
// FUNCTION: MAIN 0x18052e070
extern "C" void FUN_18052e070(int param_1, float param_2)
{
  if (param_1 == 0) {
    if (param_2 == 30.0f) {
      ((u64(*)(u32))ext::FUN_180170830)(0x1d0003);
    }
  }
  else if (0 < param_1) {
    return;
  }
  if (param_2 <= 30.0f) {
    ((u64(*)(s64))ext::FUN_1803fc4b0)((s64)((*(u8 **)ext::DAT_1807a9040) + 0x610));
  }
  return;
}

namespace ext { extern u8 DAT_18052e230[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18052e070(); void FUN_18052e0d0(); }
// FUNCTION: MAIN 0x18052e240
extern "C" void FUN_18052e240()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18052e070)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18052e0d0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18052e230)));
  return;
}

namespace ext { extern u8 DAT_18052e440[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18052e290(); void FUN_18052e2b0(); }
// FUNCTION: MAIN 0x18052e660
extern "C" void FUN_18052e660()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18052e290)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18052e2b0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18052e440)));
  return;
}

namespace ext { extern u8 DAT_1806b7950[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18052e6b0
extern "C" u64 * FUN_18052e6b0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b7950);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b7950[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020cf90(); void FUN_1802115d0(); void FUN_1803de3a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b238[]; void FUN_1803f29d0(); }
// FUNCTION: MAIN 0x18052e9b0
extern "C" void FUN_18052e9b0(int param_1, float param_2)
{
  if (param_1 == 0) {
    if ((0.0f <= param_2) && (param_2 <= 30.0f)) {
      ((u64(*)(u64, u64, u32))ext::FUN_1803f29d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                    *(s64 *)
                     ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x38 + (s64)(*(u32 **)ext::DAT_180b6b238))), 0x80808080);
    }
    if ((30.0f < param_2) && (param_2 <= 90.0f)) {
      ((u64(*)(u64, u64, u32))ext::FUN_1803f29d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                    *(s64 *)
                     ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x38 + (s64)(*(u32 **)ext::DAT_180b6b238))), (u32)((-0x80 - (int)(s64)((param_2 - 30.0f) * 2.1333334f)) * 0x1000000 | 0x808080));
    }
  }
  return;
}

namespace ext { extern u8 DAT_18052e7b0[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b274[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b71d48[]; void FUN_1803ef3c0(); void FUN_1803f1e20(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18052e7c0(); }

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b71d48[]; void FUN_18018ea70(); void FUN_1803fc4b0(); }

namespace ext { extern u8 DAT_18052ec20[]; extern u8 DAT_18052ec30[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2b8[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18052ec40(); }
// FUNCTION: MAIN 0x18052ec60
extern "C" void FUN_18052ec60()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18052ec20)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18052ec30)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18052ec40)));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x4000000);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18052ecc0
extern "C" void FUN_18052ecc0(int param_1, float param_2)
{
  if ((param_1 == 0) && (param_2 == 90.0f)) {
    ((u64(*)(int, int, s64, s64, u32, s64))ext::FUN_1801989f0)(1, 0x1f, 0, 0, 0, 0xffffffffffffffff);
  }
  return;
}

namespace ext { void FUN_180198670(); void FUN_1801989f0(); }

namespace ext { extern u8 DAT_18052ed00[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18052ecc0(); void FUN_18052ed10(); }
// FUNCTION: MAIN 0x18052ed50
extern "C" void FUN_18052ed50()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18052ecc0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18052ed00)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18052ed10)));
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; void FUN_1801690c0(); void FUN_180169ec0(); void FUN_1801707c0(); void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180404760(); void FUN_180530480(); void FUN_180530860(); void FUN_180530ee0(); }

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18052f250(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18052f250
extern "C" void FUN_18052f250()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18052f460(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180446490(); void FUN_18044ae30(); void FUN_18052f450(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18052f460
extern "C" void FUN_18052f460()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2b0[]; void FUN_180170bb0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18052f6e0
extern "C" void FUN_18052f6e0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  ((u32(*)(s64, int))ext::FUN_180170bb0)((s64)(((u8 *)ext::DAT_1808909c0)), 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x35c), 0x200000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x720), 0x4000);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0xffffff7f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1802db310(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18043b550(); void FUN_1804567c0(); void FUN_18052f880(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_18052f960(); }

namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18052fa80(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18052fa80
extern "C" void FUN_18052fa80()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18052fc60(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18052fc60
extern "C" void FUN_18052fc60()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x720), 0xffdfffff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x720), 0xffefffff);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18052fd70(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18052fd70
extern "C" void FUN_18052fd70()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x720), 0xfeffffff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x720), 0xff7fffff);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4eb54[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1802db310(); void FUN_1802df660(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1804ad5d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4eb54[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a0[]; void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1803f48d0(); void FUN_1804ad5a0(); }

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180531230(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180531230
extern "C" void FUN_180531230()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180531610(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180531610
extern "C" void FUN_180531610()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1805316c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1805317f0(); }

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807bf710[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b274[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b71d4c[]; void FUN_18017c270(); void FUN_1801993f0(); void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1802dfe60(); void FUN_180389440(); void FUN_180389620(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803ee110(); void FUN_1803ef3c0(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f3170(); void FUN_1803f4a20(); void FUN_180446490(); void FUN_18044ae30(); void FUN_18052edb0(); void FUN_180531260(); }

namespace ext { extern u8 DAT_1806b7a48[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180532820
extern "C" u64 * FUN_180532820(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  param_1[0x20f] = 0;
  *param_1 = ((u64)ext::DAT_1806b7a48);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b7a48[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_180532850 { ~B_180532850() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180532850 : B_180532850 { ~D_180532850(); }; }

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); void FUN_18045ae60(); }

namespace ext { extern u8 DAT_180532ed0[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180532e90(); void FUN_180532ee0(); }
// FUNCTION: MAIN 0x180532f10
extern "C" void FUN_180532f10()
{
  int iVar1;
  s64 *plVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180532e90)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180532ed0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180532ee0)));
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6db0));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 != 0x334) {
        iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
        if (iVar1 != 0x335) {
          *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) | 0x8000;
        }
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  return;
}

namespace ext { extern u8 DAT_1806b4b00[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b238[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1803f5e80(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180482240(); void FUN_180536190(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805364d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180536840(); }

namespace ext { extern u8 DAT_180af75a0[]; void FUN_1803ed010(); void FUN_180535fb0(); }
// FUNCTION: MAIN 0x180533860
extern "C" void FUN_180533860()
{
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)(((u8 *)ext::DAT_180af75a0)), 0x17);
  ((u64(*)(u16))ext::FUN_180535fb0)(0x10dc);
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1801c9460(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180482240(); void FUN_180536fe0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b71d50[]; void FUN_180219c00(); void FUN_1802dbac0(); void FUN_1802dfe00(); void FUN_1803f0110(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180534090
extern "C" void FUN_180534090()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  s64 *plVar6;
  if (*(*(u64 **)ext::DAT_180b71d50) != 0) {
    if (((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) != 0) {
      plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(2.14f), (float)(818.5f), (float)(403.66f), -3.140000104904175f);
      plVar6 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
      ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(-59.06423f), (float)(818.7894f), (float)(487.66205f), -3.140000104904175f);
    }
    ((u64(*)(s64))ext::FUN_180219c00)((s64)(*(*(u64 **)ext::DAT_180b71d50)));
  }
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x11, '\0');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x10, '\0');
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(0x11, 1);
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x10, 1);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x11, '\x01');
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x73c), 0x400000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x73c), 0x200000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180534460(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180534460
extern "C" void FUN_180534460()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1803f5e80(); void FUN_1804567c0(); void FUN_180482240(); void FUN_180533e40(); void FUN_180534090(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b276[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_180534460(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180534d30
extern "C" void FUN_180534d30()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180168d70(); void FUN_180169ec0(); void FUN_180170830(); void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180536270(); }

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_180168f50(); void FUN_180170830(); void FUN_1803edf90(); void FUN_1803ee0a0(); }
// FUNCTION: MAIN 0x180535110
extern "C" void FUN_180535110()
{
  int iVar1;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0) ||
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x89c) & 0x20000000) == 0)) {
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x20000000) != 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x1f0011);
  }
  iVar1 = (int)(((u32(*)(s64, int, s64))ext::FUN_180168f50)((s64)(((u8 *)ext::DAT_1808909c0)), 0x10, 0));
  if (iVar1 != 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x15);
    return;
  }
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x15);
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_180535460(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180535550(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1805355e0(); }

namespace ext { extern u8 DAT_1806709d8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_18013f2e0(); void FUN_18020e0b0(); void FUN_18020e130(); void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805355e0
extern "C" void FUN_1805355e0()
{
  s64 lVar1;
  s64 lVar2;
  float fVar3;
  lVar1 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar3 = (float)(((float(*)(s64, s64))ext::FUN_18020e0b0)((s64)(lVar2), (s64)(lVar1)));
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 + *(float *)(lVar2 + 0xb4))));
  *(float *)(lVar2 + 0xb4) = fVar3;
  fVar3 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_1806709d8))((u64)(*(d2cVec **)(lVar2 + 0xa8)), (u64)(*(d2cVec **)(lVar1 + 0xa8))));
  if (130.0f < fVar3) {
    ((u64(*)(s64, float))ext::FUN_18020e130)((s64)(lVar2), (float)(fVar3 - 130.0f));
  }
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180482240(); void FUN_180534460(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b2ac[]; void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180535680(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_18044ae30(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180535900
extern "C" void FUN_180535900()
{
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 4);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1804965d0(); void FUN_180534460(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; void FUN_1801c9460(); void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180535f20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c5250[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_180313ff0(); void FUN_1803ee0a0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481cc0(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c5250[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b238[]; void FUN_180198bb0(); void FUN_1801c8a20(); void FUN_180313ff0(); void FUN_1803f0110(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180482240(); void FUN_180534460(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b663b0[]; void FUN_18030fa40(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803ed010(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180482240(); void FUN_180536350(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; void FUN_1803ed010(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180536350
extern "C" void FUN_180536350()
{
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)(((u8 *)ext::DAT_180af75a0)), 0x12);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180536680(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; void FUN_1803ed0e0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180536700(); }
// FUNCTION: MAIN 0x180536680
extern "C" void FUN_180536680()
{
  ((u64(*)(s64, short, u32, u8, u64, u64, u32))ext::FUN_1803ed0e0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x10, 0xffffffff, 1, (u64)(((u64)ext::FUN_180536700)), 0x10, 0x10);
  ((u64(*)(s64, short, u32, u8, u64, u64, u32))ext::FUN_1803ed0e0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x12, 0xffffffff, 1, (u64)(((u64)ext::FUN_180536700)), 0x12, 0x10);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180536b50(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ed010(); void FUN_1803ed1c0(); void FUN_1803f4730(); void FUN_18044ae30(); void FUN_1804561d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180af8798[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71d50[]; void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f0ee0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180482240(); void FUN_180536ef0(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1804965d0(); void FUN_180534460(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805376c0
extern "C" void FUN_1805376c0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481cc0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a4[]; void FUN_1803edf40(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805381a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a4[]; void FUN_1803ee060(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180534460(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f2000(); void FUN_1804561d0(); }
// FUNCTION: MAIN 0x1805385c0
extern "C" void FUN_1805385c0(u8 param_1)
{
  ((u64(*)(u64, u8, char, u32, u32))ext::FUN_1803f2000)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u8)(param_1), 1, 2, 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b699b0[]; void FUN_1803f48d0(); void FUN_180481b20(); void FUN_1804aed00(); }
// FUNCTION: MAIN 0x1805387d0
extern "C" void FUN_1805387d0()
{
  ((u64(*)(s64))ext::FUN_1804aed00)((s64)(((u8 *)ext::DAT_180b699b0)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18067d59c[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1805389a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805389a0
extern "C" void FUN_1805389a0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180b6b2b0[]; void FUN_1802df660(); void FUN_1802fe8f0(); void FUN_180534210(); void FUN_180534370(); void FUN_180534d60(); void FUN_180535110(); void FUN_180535190(); void FUN_1805354c0(); void FUN_180535850(); void FUN_180538600(); }
// FUNCTION: MAIN 0x180539860
extern "C" void FUN_180539860()
{
  s64 lVar1;
  ((u64(*)())ext::FUN_180534370)();
  ((u64(*)())ext::FUN_180534d60)();
  ((u64(*)())ext::FUN_180534210)();
  ((u64(*)())ext::FUN_180535850)();
  ((u64(*)())ext::FUN_1805354c0)();
  ((u64(*)())ext::FUN_180535110)();
  ((u64(*)())ext::FUN_180535190)();
  if (D2Bit((*(u32*)ext::DAT_180b6b2b0), 0x15)) {
    lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x392, 0, 0));
    if (lVar1 != 0) {
      *(u16 *)(lVar1 + 0x10ba) = 0x10d3;
    }
    lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x9fe, 0, 0));
    if (lVar1 != 0) {
      ((u64(*)(s64, u16))ext::FUN_1802fe8f0)((s64)(lVar1), 0x10d3);
    }
  }
  ((u64(*)())ext::FUN_180538600)();
  return;
}

namespace ext { extern u8 DAT_1806b7ba0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180539900
extern "C" u64 * FUN_180539900(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b7ba0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b7ba0[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180539980
extern "C" void FUN_180539980(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; extern u8 DAT_180b205c0[]; void FUN_1801b1770(); void FUN_18020c9d0(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_1806b7c50[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180539b00
extern "C" u64 * FUN_180539b00(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b7c50);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b7c50[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x180539c00
extern "C" void FUN_180539c00(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800000;
  *(u32 *)(param_1 + 0xe34) = 1;
  *(u32 *)(param_1 + 0x1074) = 0;
  ((u64(*)(s64))ext::FUN_18020c9d0)(param_1);
  return;
}

namespace ext { void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180539c40
extern "C" void FUN_180539c40(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(s64))ext::FUN_1804b9c80)(param_1));
  *(char *)(param_1 + 0x1070) = cVar1;
  if (cVar1 != '\0') {
    *(u32 *)(param_1 + 0x1074) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x180539e00
extern "C" void FUN_180539e00(s64 param_1)
{
  *(u32 *)(param_1 + 0x1074) = 2;
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804b9b70(); }

namespace ext { extern u8 DAT_1806b7cd8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180539f00
extern "C" u64 * FUN_180539f00(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b7cd8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b7cd8[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180539f80
extern "C" void FUN_180539f80(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

// FUNCTION: MAIN 0x180539fe0
extern "C" void FUN_180539fe0(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800000;
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804b9b70(); }

namespace ext { extern u8 DAT_18053a1c0[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18053a0e0(); void FUN_18053a1d0(); }
// FUNCTION: MAIN 0x18053a120
extern "C" void FUN_18053a120()
{
  int iVar1;
  s64 *plVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18053a0e0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18053a1c0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18053a1d0)));
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6db0));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 != 0x334) {
        iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
        if (iVar1 != 0x335) {
          *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) | 0x8000;
        }
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_180542470(); }

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_180540190(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180436450(); void FUN_180436700(); void FUN_180436980(); void FUN_1804965d0(); void FUN_180496f80(); void FUN_1805406e0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_1804af670(); void FUN_18053d110(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807aa0a0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180457400(); void FUN_1804574b0(); void FUN_180481b20(); void FUN_180482240(); void FUN_1804965d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805419c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18043a730(); void FUN_180481b20(); void FUN_180482240(); void FUN_18053d110(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180544130(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180544130(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180544130(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180544130(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180544130(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180544130(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180544130(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180544130(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71d60[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_18053d110(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180540050(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180482240(); void FUN_18053e0b0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180541f40(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_18043a730(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180482240(); void FUN_1804965d0(); void FUN_180541080(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1803f3bc0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_18053fb50(); }
// FUNCTION: MAIN 0x18053c980
extern "C" void FUN_18053c980()
{
  char cVar1;
  s64 lVar2;
  s64 *plVar3;
  lVar2 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x894, 0, 0));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x2d);
  ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  cVar1 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  }
  plVar3 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar3), (float)(2075.87f), (float)(-9990.5f), (float)(469.99f), 2.319999933242798f);
  if (lVar2 != 0) {
    *(u32 *)(lVar2 + 0xd2c) = 0x3e99999a;
  }
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  cVar1 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  }
  ((u64(*)())ext::FUN_18053fb50)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180436450(); void FUN_180436700(); void FUN_180436980(); void FUN_180482240(); void FUN_1804965d0(); void FUN_180496f80(); void FUN_1805423a0(); }

namespace ext { extern u8 DAT_180671bd0[]; void FUN_1801be100(); }
// FUNCTION: MAIN 0x18053cce0
extern "C" u64 * FUN_18053cce0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180671bd0);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x20);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671bd0[]; void FUN_1801be100(); }
// FUNCTION: MAIN 0x18053cd10
extern "C" u64 * FUN_18053cd10(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180671bd0);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x20);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1802dfe00(); void FUN_1803edf90(); void FUN_180446490(); void FUN_18045ae30(); void FUN_180467bc0(); }
// FUNCTION: MAIN 0x18053cd40
extern "C" void FUN_18053cd40()
{
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x4000) == 0) {
    ((u64(*)(u32, u32))ext::FUN_18045ae30)(9, 1);
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(9, '\0');
    ((u64(*)(char, short))ext::FUN_180446490)('\0', 1);
    return;
  }
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(9, 1);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(9, '\x01');
  ((u64(*)(char, short))ext::FUN_180446490)('\x01', 1);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x201);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18053d0e0
extern "C" void FUN_18053d0e0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18053d110
extern "C" void FUN_18053d110()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18053d2e0(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804b3be0(); void FUN_18053d160(); void FUN_18053d200(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803aeb50(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f46b0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180482240(); void FUN_18053d110(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18053d850
extern "C" void FUN_18053d850()
{
  u64 uVar1;
  if (((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x49c) >> 0x1b & 1) != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x49c) >> 0x1a & 1) != 0)) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7a8) & 0x1000) != 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) & 0x80000) != 0)) {
    uVar1 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
    ((int(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar1), 2, 0x30, 0, 0, 0, 0);
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18043a730(); void FUN_1804567c0(); void FUN_180482240(); void FUN_180544790(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18043a730(); void FUN_1804567c0(); void FUN_180482240(); void FUN_180544790(); }

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180228a30(); void FUN_1802df660(); }
// FUNCTION: MAIN 0x18053ef00
extern "C" void FUN_18053ef00()
{
  s64 lVar1;
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x894, 2, 0));
  if (lVar1 != 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x764) & 0x1000) != 0) {
      ((u64(*)(s64, u32))ext::FUN_180228a30)((s64)(lVar1), 0);
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x89c) & 0x20000000) != 0) {
      ((u64(*)(s64, u32))ext::FUN_180228a30)((s64)(lVar1), 2);
    }
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x10) != 0) {
      ((u64(*)(s64, u32))ext::FUN_180228a30)((s64)(lVar1), 0);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a4[]; void FUN_1801993f0(); void FUN_1802df660(); void FUN_18036d2d0(); void FUN_18036da70(); void FUN_18036dcb0(); void FUN_1803f48d0(); void FUN_1804379a0(); void FUN_180481b20(); void FUN_180542f90(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_18030f770(); void FUN_18031e9c0(); void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180437d80(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18043a730(); void FUN_180449ef0(); void FUN_1804567c0(); void FUN_180482240(); void FUN_18053ef80(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18053fa50
extern "C" void FUN_18053fa50()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_18030fa40(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_18044ae30(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18053fa80
extern "C" void FUN_18053fa80()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  s64 lVar6;
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  lVar6 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xd, 0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar6 + 0x11e8), 0xfffffffe);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x764), 0x40000);
  ((u64(*)(s64))ext::FUN_18030fa40)((s64)(lVar5));
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\x01', 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_180228a20(); void FUN_180228a30(); void FUN_1802df660(); void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1803f5e80(); void FUN_18043a730(); void FUN_1804567c0(); void FUN_180482240(); void FUN_18053fa80(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1804965d0(); void FUN_18053d110(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18053d110(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180168f50(); void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18043a730(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18053d110(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18053d110(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805409a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180540c20(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1805407b0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180540e50(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180540ff0
extern "C" void FUN_180540ff0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; void FUN_1802df660(); void FUN_180330610(); void FUN_180330ac0(); void FUN_1803f0110(); void FUN_1804567c0(); void FUN_1805448a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180436450(); void FUN_180436700(); void FUN_180436980(); void FUN_1804567c0(); void FUN_1804965d0(); void FUN_180496f80(); void FUN_180541d90(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180541ea0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1801989f0(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1804965d0(); void FUN_18053d110(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805421a0
extern "C" void FUN_1805421a0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x770), 0x80000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_18053d110(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18053d110(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f2000(); void FUN_1804561d0(); }
// FUNCTION: MAIN 0x180542aa0
extern "C" void FUN_180542aa0()
{
  ((u64(*)(u64, u8, char, u32, u32))ext::FUN_1803f2000)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 1, 2, 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b321c0[]; void FUN_18013f2e0(); void FUN_1801bd590(); void FUN_1802df660(); void FUN_18033d7d0(); void FUN_18033f550(); void FUN_1804379a0(); void FUN_1804561d0(); void FUN_1804567c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18043a730(); void FUN_1804567c0(); void FUN_180482240(); void FUN_180544790(); }

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; void FUN_1802df660(); void FUN_1803ed010(); void FUN_1803ee0a0(); void FUN_1804379a0(); void FUN_18045ae30(); }
// FUNCTION: MAIN 0x180542f90
extern "C" void FUN_180542f90()
{
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  s64 lVar4;
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x40, 1);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 6);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 8);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 10);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xc);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xe);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x10);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x12);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x14);
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x17);
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x18);
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x19);
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x1a);
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x1b);
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x1c);
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x1e);
  if (*(int *)((*(u64*)ext::DAT_180b205c0) + 0x764) < 0) {
    ((u64(*)(u32, u32))ext::FUN_18045ae30)(1, 1);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x1d);
    puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
    D2_LOCKCAS2_AND(*puVar3, 0xffffbfff);
  }
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x393, 0, 0));
  if (lVar4 != 0) {
    *(u16 *)(lVar4 + 0x1078) = 0xffff;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180543710
extern "C" void FUN_180543710()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1809c6da8[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1802df660(); void FUN_1802e3500(); void FUN_18035dfb0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180543920(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b71d60[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180543740(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71d60[]; void FUN_180166f40(); void FUN_1803edf90(); void FUN_1803f48d0(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180467bc0(); void FUN_180481cc0(); void FUN_180483ed0(); }
// FUNCTION: MAIN 0x180543920
extern "C" void FUN_180543920()
{
  char cVar1;
  cVar1 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  }
  ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 0x12);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)((*(u64*)ext::DAT_180b71d60) + 0x10), 0);
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(0x10, 1);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x203);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_18053d110(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_180330090(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1804379a0(); void FUN_18044ae30(); void FUN_180481b20(); void FUN_180542f90(); }
// FUNCTION: MAIN 0x1805448a0
extern "C" void FUN_1805448a0()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  s64 lVar4;
  u32 *puVar5;
  lVar4 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xe, 0));
  puVar5 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  D2_LOCKCAS2_AND(*puVar5, 0xf7ffffff);
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar2 + 0x75c), 0xffdfffff);
  ((u64(*)(s64))ext::FUN_180330090)((s64)(lVar4));
  ((u64(*)())ext::FUN_180542f90)();
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x764) & 0x40000) != 0) {
    ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\x01', 1);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7f58[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180330a60(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180544980(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18043a730(); void FUN_1804567c0(); void FUN_180482240(); void FUN_180544790(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180546360(); }

// FUNCTION: MAIN 0x1805463d0
extern "C" void FUN_1805463d0(s64 param_1)
{
  (**(code **)(param_1 + 0x10))(*(u64 *)(param_1 + 0x18));
  return;
}

// FUNCTION: MAIN 0x1805463e0
extern "C" void FUN_1805463e0(s64 param_1)
{
  (**(code **)(param_1 + 0x10))(*(u32 *)(param_1 + 0x18));
  return;
}

// FUNCTION: MAIN 0x1805463f0
extern "C" bool FUN_1805463f0(s64 param_1, s64 param_2)
{
  return (bool)(*(s64 *)(param_1 + 0x10) == param_2);
}

// FUNCTION: MAIN 0x180546400
extern "C" bool FUN_180546400(s64 param_1, s64 param_2)
{
  return (bool)(*(s64 *)(param_1 + 0x10) == param_2);
}

namespace ext { extern u8 DAT_180b71d70[]; }
// FUNCTION: MAIN 0x1805480a0
extern "C" u8 * FUN_1805480a0(u32 *param_1)
{
  *param_1 = 10;
  return (u8 *)(&(*(u64*)ext::DAT_180b71d70));
}

namespace ext { extern u8 DAT_1806b7f78[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805480b0
extern "C" u64 * FUN_1805480b0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b7f78);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b7f78[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_1801bd480(); }
// FUNCTION: MAIN 0x1805483b0
extern "C" void FUN_1805483b0(s64 param_1)
{
  u8 bVar1;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  *(u32 *)(param_1 + 0xe34) = 1;
  bVar1 = (u8)(((u64(*)())ext::FUN_1801bd480)());
  *(u32 *)(param_1 + 0x1070) = ((u32)bVar1 + (bVar1 / 3) * -3) * 0x1e;
  return;
}

namespace ext { void FUN_180199500(); }

namespace ext { extern u8 DAT_180548430[]; extern u8 DAT_180548440[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180548420(); }
// FUNCTION: MAIN 0x180548450
extern "C" void FUN_180548450()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180548420)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180548430)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180548440)));
  return;
}

namespace ext { extern u8 DAT_180548540[]; extern u8 DAT_180548550[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1805484a0(); }
// FUNCTION: MAIN 0x180548560
extern "C" void FUN_180548560()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805484a0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180548540)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180548550)));
  return;
}

namespace ext { extern u8 DAT_1806b8028[]; void FUN_180166eb0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806b8028[]; void FUN_180166ed0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805485f0
extern "C" void FUN_1805485f0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806b8028);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806b8028[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1804b9c80(); void FUN_1805486c0(); }
// FUNCTION: MAIN 0x180548670
extern "C" void FUN_180548670(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_1805486c0)((s64)(param_1));
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_180167110(); void FUN_180167240(); void FUN_1801b1770(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180548800
extern "C" void FUN_180548800(s64 param_1)
{
  s64 lVar1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1070)), 0x14, 0x200000, 0, 0, 0, (u64)(param_1 + 0x50), (u64)(param_1));
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)(param_1 + 0x1070), 0, 0x28, 0, 0);
  *(u64 *)(param_1 + 0x10b0) = 7;
  lVar1 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
  if (lVar1 != 0) {
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar1), 0, 5, (float)(1.0f), (float)(0.0f), 0);
  }
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805488d0
extern "C" void FUN_1805488d0(s64 param_1, u32 param_2)
{
  s64 lVar1;
  lVar1 = (s64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), (int)(param_2)));
  if (lVar1 != 0) {
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar1), 0, 5, 1.0f, 0.0f, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_180482240(); void FUN_1805497d0(); }
// FUNCTION: MAIN 0x180548930
extern "C" void FUN_180548930()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)(((u8 *)ext::DAT_180b661e0)), (u64)(uVar1), 0);
  ((u64(*)())ext::FUN_1805497d0)();
  return;
}

namespace ext { extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_180482240(); void FUN_180549980(); }
// FUNCTION: MAIN 0x180548960
extern "C" void FUN_180548960()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)(((u8 *)ext::DAT_180b661e0)), (u64)(uVar1), 0);
  ((u64(*)())ext::FUN_180549980)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805489a0
extern "C" void FUN_1805489a0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f0650(); void FUN_180439d60(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_18054a170(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180549850(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481b20(); void FUN_1805489a0(); void FUN_1805497d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180549a00(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b661e0[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481b20(); void FUN_1804965d0(); void FUN_1805489a0(); void FUN_180549980(); }

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1801989f0(); void FUN_1801acd10(); void FUN_1801acd70(); void FUN_1801b19e0(); void FUN_18020cf90(); void FUN_1803f35f0(); void FUN_1803f46b0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180549cd0(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b6acc4[]; void FUN_180198670(); void FUN_1801acce0(); void FUN_1803f2240(); void FUN_1803f48d0(); void FUN_1804567c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180413b60(); void FUN_180549dc0(); }
// FUNCTION: MAIN 0x180549ed0
extern "C" void FUN_180549ed0()
{
  u8 *puVar1;
  char cVar2;
  u32 uVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x2000000) == 0) {
    cVar2 = (char)(((u64(*)(u64, u64))ext::FUN_180413b60)((u64)((*(u8 **)ext::DAT_1807a90b8)), 6));
    if (cVar2 == '\0') {
      cVar2 = (char)(((u64(*)(s64, u32, u32, u8))ext::FUN_1803eec80)((s64)(((u8 *)ext::DAT_180af75a0)), 4, 0, 1));
      if (cVar2 != '\0') {
        ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 7);
      }
      cVar2 = (char)(((u64(*)(s64, u32, u32, u8))ext::FUN_1803eec80)((s64)(((u8 *)ext::DAT_180af75a0)), 7, 0, 1));
      if (cVar2 != '\0') {
        ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 7);
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
        uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180549dc0)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
        return;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f0650(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5b00(); void FUN_180439e90(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_180549340(); }

namespace ext { void FUN_1805489d0(); void FUN_180549ed0(); }
// FUNCTION: MAIN 0x18054a830
extern "C" void FUN_18054a830()
{
  ((u64(*)())ext::FUN_1805489d0)();
  ((u64(*)())ext::FUN_180549ed0)();
  return;
}

namespace ext { extern u8 DAT_1806b4b00[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b72e78[]; void FUN_1801b19e0(); void FUN_1801c8a20(); void FUN_1801c9150(); void FUN_1803f0110(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18054bf50(); }

namespace ext { extern u8 DAT_1806b4880[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1801b19e0(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180481a10(); void FUN_18054d9b0(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b72e78[]; void FUN_1801c9460(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_18054dc60(); }

namespace ext { extern u8 DAT_1806b5100[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1801b19e0(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180481a10(); void FUN_1805503b0(); }

namespace ext { extern u8 DAT_1806b487c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1801b19e0(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180481a10(); void FUN_180550590(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18054bf50
extern "C" void FUN_18054bf50()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18048a0b0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f57d0(); void FUN_180481cc0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7f30[]; extern u8 DAT_180af7f38[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_180217c80(); void FUN_1802df660(); void FUN_180312750(); void FUN_180345a50(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18054c190
extern "C" void FUN_18054c190()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x841, 0, 0));
  *(s64 *)((*(u64*)ext::DAT_180b72e78) + 0x10) = lVar4;
  ((u64(*)(s64, int, char))ext::FUN_180217c80)((s64)(lVar4), 0, '\x01');
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xc34, 2, 0));
  *(s64 *)((*(u64*)ext::DAT_180b72e78) + 0x18) = lVar4;
  ((u64(*)(s64, char))ext::FUN_180345a50)((s64)(lVar4), '\0');
  puVar1 = (u32 *)((u32 *)(*(s64 *)((*(u64*)ext::DAT_180b72e78) + 0x18) + 0x108c));
  *puVar1 = *puVar1 | 2;
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x7a8), 0x10000000);
  *(s64 *)((*(u64*)ext::DAT_180b72e78) + 0x28) = (*(u64*)ext::DAT_180af7f30);
  ((u64(*)(s64, char))ext::FUN_180312750)((s64)((*(u64*)ext::DAT_180af7f30)), '\0');
  *(s64 *)((*(u64*)ext::DAT_180b72e78) + 0x28) = (*(u64*)ext::DAT_180af7f38);
  ((u64(*)(s64, char))ext::FUN_180312750)((s64)((*(u64*)ext::DAT_180af7f38)), '\0');
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180436700(); void FUN_180481cc0(); void FUN_1804965d0(); void FUN_18054bf50(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_1803ceb10(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_180404760(); void FUN_18054b480(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b72e78[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1805507c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f4900(); void FUN_1804561d0(); }
// FUNCTION: MAIN 0x18054cd30
extern "C" void FUN_18054cd30()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18067d590[]; extern u8 DAT_18067d594[]; extern u8 DAT_18067d598[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b72e78[]; void FUN_1801b19e0(); void FUN_1801c9460(); void FUN_180217c80(); void FUN_1802df660(); void FUN_180312750(); void FUN_180345a50(); void FUN_180345a80(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18054c190(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b72e78[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f5d10(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18054bf50(); }

namespace ext { extern u8 DAT_1806706e8[]; extern u8 DAT_1806b4880[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18054bf50(); void FUN_180550d10(); }

namespace ext { extern u8 DAT_1806b4880[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b72e78[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481a10(); void FUN_18054b6a0(); void FUN_1805508e0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18048c720(); void FUN_180496d30(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18054ed30
extern "C" void FUN_18054ed30()
{
  u64 uVar1;
  if (((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x49c) >> 0x1b & 1) != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x49c) >> 0x1a & 1) != 0)) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x10000) != 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) & 0x80000) != 0)) {
    uVar1 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
    ((int(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar1), 2, 0x30, 0, 0, 0, 0);
  }
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b72e78[]; void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_1805508e0(); }
// FUNCTION: MAIN 0x180550510
extern "C" void FUN_180550510()
{
  u8 *puVar1;
  s64 lVar2;
  int iVar3;
  u64 uVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xc, 0));
  lVar2 = (s64)((*(u64*)ext::DAT_180b72e78));
  *(u64 *)((*(u64*)ext::DAT_180b72e78) + 0x28) = uVar4;
  *(u16 *)(lVar2 + 2) = 0x103b;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805508e0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b72e78[]; void FUN_1802dbac0(); void FUN_1802df660(); void FUN_180305180(); void FUN_180345a50(); void FUN_1803ee0a0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180550590
extern "C" void FUN_180550590()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  s64 lVar6;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(-345.38f), (float)(-14243.5f), (float)(-1039.33f), -1.590000033378601f);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x7a4), 0x20000000);
  ((u64(*)(s64))ext::FUN_180305180)((s64)(*(s64 *)((*(u64*)ext::DAT_180b72e78) + 0x28)));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 10);
  lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xc31, 1, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b72e78));
  *(s64 *)((*(u64*)ext::DAT_180b72e78) + 0x18) = lVar6;
  *(u32 *)(lVar6 + 0x108c) = *(u32 *)(lVar6 + 0x108c) & 0xfffffffe;
  ((u64(*)(s64, char))ext::FUN_180345a50)((s64)(*(s64 *)(lVar3 + 0x18)), '\0');
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 7)) {
    while (!D2Bit((*(u32*)ext::DAT_180b66574), 1)) {
      ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    }
  }
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 7);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  if (D2Bit((*(u32*)ext::DAT_180b6b2ac), 7)) {
    ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_18054bf50(); }
// FUNCTION: MAIN 0x1805506f0
extern "C" void FUN_1805506f0()
{
  s64 lVar1;
  u64 in_stack_ffffffffffffffe8;
  u32 uVar2;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar2 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar1 = (s64)((*(u64*)ext::DAT_180b72e78));
  *(u64 *)((*(u64*)ext::DAT_180b72e78) + 0x28) = 0;
  *(u16 *)(lVar1 + 2) = 0x10a5;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18054bf50)), 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u16 *)((*(u64*)ext::DAT_180b72e78) + 2)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b72e78) + 0x28)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b72e78) + 0x28)), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b72e78[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_18054bf50(); }

namespace ext { extern u8 DAT_1806b510c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b2a0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18054bf50(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1803edf90(); void FUN_1803ef370(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1804a0900(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ed010(); void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_180550b10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b72e78[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_180217c60(); void FUN_1802df660(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_180496f80(); void FUN_18054c4b0(); void FUN_18054c710(); void FUN_18054c7f0(); void FUN_18054c8a0(); void FUN_18054c950(); void FUN_18054cb50(); void FUN_18054cca0(); void FUN_180550510(); void FUN_180550c30(); void FUN_180550df0(); void FUN_180552350(); }

namespace ext { extern u8 DAT_180b6ac20[]; void FUN_180310d40(); }
// FUNCTION: MAIN 0x180551ce0
extern "C" u8 FUN_180551ce0(s64 param_1)
{
  s64 lVar1;
  u32 uVar2;
  char cVar3;
  s64 lVar5;
  u64 uVar4;
  uVar2 = (u32)((*(u32*)ext::DAT_180b6ac20));
  uVar4 = (u64)((u64)(*(u32*)ext::DAT_180b6ac20));
  if ((*(u32*)ext::DAT_180b6ac20) != *(u32 *)(param_1 + 0x54)) {
    *(u32 *)(param_1 + 0x5c) = *(u32 *)(param_1 + 0x5c) & 0xfffffffe;
    lVar5 = (s64)(0);
    *(u32 *)(param_1 + 0x54) = uVar2;
    do {
      lVar1 = (s64)(*(s64 *)(param_1 + lVar5 * 8));
      if (((lVar1 == 0) || (*(char *)(lVar1 + 0xe34) != '\x01')) ||
         (*(char *)(lVar1 + 0xe35) != '\0')) {
LAB_180551d43:
        return (u8)(uVar4 & 0);
      }
      cVar3 = (char)(((bool(*)(s64))ext::FUN_180310d40)((s64)(lVar1)));
      uVar4 = (u64)((cVar3));
      if (cVar3 == '\0') goto LAB_180551d43;
      lVar5 = (s64)(lVar5 + 1);
    } while (lVar5 < 5);
    *(u32 *)(param_1 + 0x5c) = *(u32 *)(param_1 + 0x5c) | 1;
  }
  return (u8)((u64)(*(u32 *)(param_1 + 0x5c) & 1));
}

namespace ext { void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x180552070
extern "C" void FUN_180552070(void *param_1)
{
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(param_1), 0, 0x50);
  *(u64 *)((s64)param_1 + 0x50) = 0;
  *(u32 *)((s64)param_1 + 0x60) = 0;
  return;
}

namespace ext { extern u8 DAT_180b6b238[]; void FUN_1801b16c0(); }

// FUNCTION: MAIN 0x180552130
extern "C" void FUN_180552130(s64 param_1, u64 param_2, int param_3)
{
  *(u64 *)(param_1 + (s64)param_3 * 8) = param_2;
  return;
}

namespace ext { extern u8 DAT_1806b81f8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180552140
extern "C" u64 * FUN_180552140(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b81f8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b81f8[]; void FUN_1801be100(); void FUN_18020e580(); }

// FUNCTION: MAIN 0x1805522c0
extern "C" void FUN_1805522c0(s64 param_1)
{
  *(u8 *)(param_1 + 0x1072) = 0;
  *(u16 *)(param_1 + 0x1070) = 0x168;
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1805522e0
extern "C" void FUN_1805522e0(s64 *param_1)
{
  short sVar1;
  int iVar2;
  iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if ((iVar2 == 0x844) && (*(char *)((s64)param_1 + 0x1072) == '\0')) {
    if ((short)param_1[0x20e] == 0) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x1a6, (u64)(param_1), 0, 0, 0);
      sVar1 = (short)(0x168);
    }
    else {
      sVar1 = (short)((short)param_1[0x20e] + -1);
    }
    *(short *)(param_1 + 0x20e) = sVar1;
  }
  ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(param_1));
  return;
}

// FUNCTION: MAIN 0x180552350
extern "C" void FUN_180552350(s64 param_1)
{
  *(u8 *)(param_1 + 0x1072) = 1;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b82f8[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_180552360 { B_180552360() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180552360(); }; struct D_180552360 : B_180552360 { D_180552360(); }; }

// FUNCTION: MAIN 0x180552360
d2eh::D_180552360::D_180552360()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b82f8);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x212)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x214)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x216));
}

namespace ext { extern u8 DAT_1806b82f8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1806b82f8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x180552a50
extern "C" void FUN_180552a50(s64 param_1)
{
  float fVar1;
  if (*(float *)(param_1 + 0xd2c) != 0.0f) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10b0), 0);
    fVar1 = (float)(*(float *)(param_1 + 0xd2c) - 0.125f);
    *(float *)(param_1 + 0xd2c) = fVar1;
    if (fVar1 <= 0.0f) {
      *(u32 *)(param_1 + 0x1084) = 0;
      *(u32 *)(param_1 + 0xd2c) = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671360[]; extern u8 DAT_1807c706c[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180553160
extern "C" void FUN_180553160(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  float fVar3;
  fVar3 = (float)(*(float *)(param_1 + 0xd2c) - 0.1f);
  *(float *)(param_1 + 0xd2c) = fVar3;
  if (fVar3 <= 0.0f) {
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
    *(u32 *)(param_1 + 0x1084) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x10a0)));
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar3 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar2 + 0xa8)), (u64)(*(u8 **)(param_1 + 0xa8))));
    if (fVar3 < ((*(float*)ext::DAT_1807c706c) + 2.0f + *(float *)(param_1 + 0x108c)) * 10.0f) {
      lVar1 = (s64)(*(s64 *)(param_1 + 0xa8));
      *(float *)(lVar1 + 4) =
           (*(float *)(*(s64 *)(lVar2 + 0xa8) + 4) - *(float *)(lVar1 + 4)) +
           ((*(float*)ext::DAT_1807c706c) + 2.0f) * 10.0f + *(float *)(lVar1 + 4);
    }
    *(u8 *)(param_1 + 0xe35) = 2;
  }
  return;
}

namespace ext { extern u8 DAT_1806b83a8[]; void FUN_180166eb0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806b83a8[]; void FUN_180166ed0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180553280
extern "C" void FUN_180553280(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806b83a8);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x211));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806b83a8[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }

// FUNCTION: MAIN 0x180553470
extern "C" void FUN_180553470(s64 param_1)
{
  *(float *)(param_1 + 0x1084) = *(float *)(param_1 + 0xc0) / 10.0f + 1.0f;
  return;
}

namespace ext { extern u8 DAT_1809c6c18[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b72ef8[]; extern u8 DAT_180b72f00[]; void FUN_18048c8c0(); void FUN_18048c8f0(); void FUN_180553740(); void FUN_1805537d0(); }
// FUNCTION: MAIN 0x1805538b0
extern "C" void FUN_1805538b0()
{
  int iVar1;
  s64 *plVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180553740)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805537d0)));
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x83e) {
        (*(u64*)ext::DAT_180b72ef8) = *plVar2;
        *(u32 *)((*(u64*)ext::DAT_180b72ef8) + 0xd40) = *(u32 *)((*(u64*)ext::DAT_180b72ef8) + 0xd40) | 2;
      }
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x31b) {
        (*(u64*)ext::DAT_180b72f00) = *plVar2;
        *(u32 *)((*(u64*)ext::DAT_180b72f00) + 0xd40) = *(u32 *)((*(u64*)ext::DAT_180b72f00) + 0xd40) | 2;
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  return;
}

namespace ext { extern u8 DAT_180553950[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b72f08[]; extern u8 DAT_180b72f10[]; void FUN_18048c8f0(); }
// FUNCTION: MAIN 0x180553960
extern "C" void FUN_180553960()
{
  int iVar1;
  s64 *plVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180553950)));
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x83e) {
        (*(u64*)ext::DAT_180b72f08) = *plVar2;
        *(u32 *)((*(u64*)ext::DAT_180b72f08) + 0xd40) = *(u32 *)((*(u64*)ext::DAT_180b72f08) + 0xd40) | 2;
      }
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x31b) {
        (*(u64*)ext::DAT_180b72f10) = *plVar2;
        *(u32 *)((*(u64*)ext::DAT_180b72f10) + 0xd40) = *(u32 *)((*(u64*)ext::DAT_180b72f10) + 0xd40) | 2;
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  return;
}

// FUNCTION: MAIN 0x180553d70
extern "C" void FUN_180553d70(s64 *param_1, u64 param_2, int param_3)
{
  int iVar1;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1, param_2, param_3));
  if (iVar1 == 0x4ad) {
    if (param_3 != 4) {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
      if (param_3 != 7) {
        *(u32 *)((s64)param_1 + 0xd44) = *(u32 *)((s64)param_1 + 0xd44) & 0xfffffffb;
        *(u32 *)(param_1 + 0x1b4) = 0;
        return;
      }
      *(u32 *)((s64)param_1 + 0xd44) = *(u32 *)((s64)param_1 + 0xd44) | 4;
      *(u32 *)(param_1 + 0x1b4) = 0xc8aae600;
      return;
    }
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180554d70(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f4900(); void FUN_180555170(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180555350(); }

namespace ext { extern u8 DAT_180b65f60[]; extern u8 DAT_180b72f28[]; void FUN_180493cf0(); }
// FUNCTION: MAIN 0x1805541a0
extern "C" void FUN_1805541a0()
{
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)(((u8 *)ext::DAT_180b65f60)), 0x8be);
  (*(u64*)ext::DAT_180b72f28) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180555950(); }

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ee160(); void FUN_180446490(); }

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180554bd0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180554bd0
extern "C" void FUN_180554bd0()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180554d40(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180554d40
extern "C" void FUN_180554d40()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72f28[]; void FUN_1802dbac0(); void FUN_1802dfe00(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_180482200(); void FUN_180483ed0(); void FUN_1805576f0(); }
// FUNCTION: MAIN 0x1805550a0
extern "C" void FUN_1805550a0()
{
  s64 *plVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(3362.44f), (float)(582.59f), (float)(-5398.33f), 3.0999999046325684f);
  ((u64(*)(s64))ext::FUN_1805576f0)((s64)(*(s64 *)((*(u64*)ext::DAT_180b72f28) + 8)));
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(1, '\0');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(2, '\x01');
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(1, 1);
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(2, 1);
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(3, 1);
  ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 5);
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b699b0[]; void FUN_1802df660(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_18045ae30(); void FUN_180481cc0(); void FUN_18048c720(); void FUN_1804965d0(); void FUN_1804aec20(); void FUN_1805552e0(); void FUN_180555be0(); }
// FUNCTION: MAIN 0x180555170
extern "C" void FUN_180555170()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(3, 1);
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x393, 0, 0));
  *(u16 *)(lVar4 + 0x1078) = 0x101b;
  ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x46, 1);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805552e0)), 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x46);
  ((u64(*)())ext::FUN_180555be0)();
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x7bc), 0x20000);
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 0, 2, '\0');
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 1, 2, '\0');
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 2, 2, '\0');
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 3, 2, '\0');
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 4, 2, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); void FUN_180555be0(); }
// FUNCTION: MAIN 0x1805552e0
extern "C" void FUN_1805552e0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)())ext::FUN_180555be0)();
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x7bc), 0x20000);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72f20[]; void FUN_1802dbac0(); void FUN_1802dfe00(); void FUN_1803edf90(); void FUN_1803f2e00(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_180482200(); void FUN_18048c720(); void FUN_1804965d0(); }
// FUNCTION: MAIN 0x180555350
extern "C" void FUN_180555350()
{
  s64 *plVar1;
  s64 lVar2;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x201);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x202);
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(4, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x45);
  ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x45, 1);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(2072.49f), (float)(586.14f), (float)(-5443.6f), 0.0f);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(1, '\x01');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(2, '\0');
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(1, 1);
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(2, 1);
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(3, 1);
  (*(u32*)ext::DAT_180b72f20) = 0;
  lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0));
  *(u32 *)(lVar2 + 0x24) = *(u32 *)(lVar2 + 0x24) & 0xffff7fff;
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_1805555a0(); void FUN_180555610(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f0650(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180555610(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f04[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_180389440(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180404520(); void FUN_1804049b0(); void FUN_180404a00(); void FUN_18043b3c0(); void FUN_18043b4e0(); void FUN_180481cc0(); void FUN_18048c720(); void FUN_1804971a0(); void FUN_180555be0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180482200(); void FUN_180554d40(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180482200(); void FUN_180554d40(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b72f28[]; void FUN_1802dbac0(); void FUN_180389620(); void FUN_1803f3bc0(); void FUN_180404440(); void FUN_180404520(); void FUN_180404820(); void FUN_1804049b0(); void FUN_1804049d0(); void FUN_1804049f0(); }
// FUNCTION: MAIN 0x180555be0
extern "C" void FUN_180555be0()
{
  s64 *plVar1;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(2072.49f), (float)(586.14f), (float)(-5443.6f), 0.0f);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x80);
  ((u64(*)(s64))ext::FUN_180404520)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, u32))ext::FUN_180404820)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0x2a30);
  ((u64(*)(s64, u32))ext::FUN_1804049f0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0x708);
  ((u64(*)(s64, float, float))ext::FUN_1804049d0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), (float)(430.0f), (float)(393.0f));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), '\x01');
  ((u64(*)(s64))ext::FUN_180404440)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  *(u32 *)((*(u64*)ext::DAT_180b72f28) + 0x24) = 0;
  ((u64(*)(u64))ext::FUN_180389620)((u64)(*(s64 *)
                 ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x88 + (s64)(*(u32 **)ext::DAT_180b6b238)) +
                (s64)(*(u32 **)ext::DAT_180b6b238)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_180218de0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180555cd0
extern "C" void FUN_180555cd0()
{
  ((u64(*)(s64))ext::FUN_180218de0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0)));
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f48d0(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x180555d10
extern "C" void FUN_180555d10()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18067d59c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_180218d10(); void FUN_180218e80(); void FUN_1803f0ee0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180555cd0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180555d10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801707c0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180556060(); }

namespace ext { void FUN_1802dfe00(); void FUN_18045ae30(); void FUN_180467bc0(); }
// FUNCTION: MAIN 0x1805563a0
extern "C" void FUN_1805563a0()
{
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(1, '\0');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(2, '\x01');
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(1, 1);
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(2, 1);
  return;
}

namespace ext { void FUN_1802dfe00(); void FUN_18045ae30(); void FUN_180467bc0(); }
// FUNCTION: MAIN 0x1805563e0
extern "C" void FUN_1805563e0()
{
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(1, '\x01');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(2, '\0');
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(1, 1);
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(2, 1);
  return;
}

namespace ext { void FUN_180553ef0(); void FUN_180553f80(); void FUN_180554010(); void FUN_180554090(); void FUN_180554120(); void FUN_1805541d0(); void FUN_180554730(); void FUN_180554820(); void FUN_180554900(); void FUN_1805549f0(); void FUN_180555e70(); void FUN_180556100(); }
// FUNCTION: MAIN 0x180556720
extern "C" void FUN_180556720()
{
  ((u64(*)())ext::FUN_180554010)();
  ((u64(*)())ext::FUN_180554120)();
  ((u64(*)())ext::FUN_180553ef0)();
  ((u64(*)())ext::FUN_180553f80)();
  ((u64(*)())ext::FUN_180554090)();
  ((u64(*)())ext::FUN_1805541d0)();
  ((u64(*)())ext::FUN_180554730)();
  ((u64(*)())ext::FUN_180555e70)();
  ((u64(*)())ext::FUN_180554820)();
  ((u64(*)())ext::FUN_1805549f0)();
  ((u64(*)())ext::FUN_180554900)();
  ((u64(*)())ext::FUN_180556100)();
  return;
}

namespace ext { extern u8 DAT_1806b8488[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806b8488[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805567c0
extern "C" void FUN_1805567c0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806b8488);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806b8488[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180556800
extern "C" u64 * FUN_180556800(u64 *param_1, u32 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b8488);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1100);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18020d770(); }

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_180556a20(); }

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180167110(); void FUN_1801989f0(); void FUN_18020cfd0(); }

namespace ext { extern u8 DAT_1806b8538[]; void FUN_180166eb0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806b8538[]; void FUN_180166ed0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180557080
extern "C" void FUN_180557080(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806b8538);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806b8538[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020d770(); }

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_1805572c0(); }

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180167110(); void FUN_1801989f0(); }

// FUNCTION: MAIN 0x1805576f0
extern "C" void FUN_1805576f0(s64 param_1)
{
  *(u8 *)(param_1 + 0xe35) = 7;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801690c0(); void FUN_180169ec0(); void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180404760(); void FUN_180559670(); void FUN_180559820(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180557b80(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180557d80(); void FUN_180557dd0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_180557dd0(); }
// FUNCTION: MAIN 0x180557d80
extern "C" void FUN_180557d80()
{
  u8 *puVar1;
  u32 uVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180557dd0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_180557e40(); }

namespace ext { extern u8 DAT_1806b487c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180558140(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180558140
extern "C" void FUN_180558140()
{
  s64 *plVar1;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-130.0f), (float)(278.5f), (float)(-707.0f), -1.5707963705062866f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180558310
extern "C" void FUN_180558310()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x7e0), 0x40000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5b00(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18048c720(); }
// FUNCTION: MAIN 0x180558870
extern "C" void FUN_180558870()
{
  s64 *plVar1;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 200);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-96.0f), (float)(97.5f), (float)(-1300.0f), -1.7400000095367432f);
  ((u64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 1);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5b00(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18048c720(); }
// FUNCTION: MAIN 0x180558920
extern "C" void FUN_180558920()
{
  s64 *plVar1;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xcd);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-372.0f), (float)(2.46f), (float)(-1178.0f), 2.390000104904175f);
  ((u64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 1);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f2230(); void FUN_1803f48d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180558b00(); }

namespace ext { extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_180481a10(); void FUN_1804b9c70(); }

namespace ext { extern u8 DAT_18067d590[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180558fc0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180558fc0
extern "C" void FUN_180558fc0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b5100[]; extern u8 DAT_1806b510c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180559160(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180559160
extern "C" void FUN_180559160()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1806b4afc[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180559320(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180559320
extern "C" void FUN_180559320()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18067d598[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_1805594b0(); void FUN_180559760(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805594b0
extern "C" void FUN_1805594b0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b5110[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b2c4[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180559600(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180559600
extern "C" void FUN_180559600()
{
  s64 *plVar1;
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x2000000) != 0) {
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(425.0f), (float)(235.5f), (float)(-1991.0f), 3.0f);
  }
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180559760
extern "C" void FUN_180559760()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x7dc), 0x4000000);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffdffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffffffb);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1805598b0(); }

namespace ext { extern u8 DAT_1806b4880[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180559b60(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180559b60
extern "C" void FUN_180559b60()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_180218de0(); void FUN_1802dfe00(); void FUN_1803f48d0(); void FUN_18045ae30(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180559bc0
extern "C" void FUN_180559bc0()
{
  ((u64(*)(s64))ext::FUN_180218de0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0)));
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(0xb0, 1);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0xb0, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_180218d10(); void FUN_180218e80(); void FUN_1802dfe00(); void FUN_1803f0ee0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_18045ae30(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180559bc0(); }

namespace ext { void FUN_1802df660(); }
// FUNCTION: MAIN 0x18055b030
extern "C" bool FUN_18055b030(float param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, 0xaa, 0));
  return (bool)(param_1 <= *(float *)(*(s64 *)(lVar1 + 0xa8) + 4));
}

namespace ext { extern u8 DAT_1806b8660[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18055b070 { B_18055b070() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18055b070(); }; struct D_18055b070 : B_18055b070 { D_18055b070(); }; }

namespace ext { extern u8 DAT_1806b8660[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); }
namespace d2eh { struct B_18055b0d0 { ~B_18055b0d0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18055b0d0 : B_18055b0d0 { ~D_18055b0d0(); }; }

namespace ext { void FUN_1801be100(); void FUN_18055b0d0(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18055b180
extern "C" bool FUN_18055b180(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_1806b8740[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18055b750 { B_18055b750() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18055b750(); }; struct D_18055b750 : B_18055b750 { D_18055b750(); }; }

namespace ext { extern u8 DAT_1806b8740[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { void FUN_1801be100(); void FUN_18055b7d0(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18055b890
extern "C" u8 FUN_18055b890(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802115d0)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x2a5, (u64)(uVar1));
  return (u8)(1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802dc3b0(); void FUN_1803e5f50(); void FUN_18055bae0(); }
// FUNCTION: MAIN 0x18055b8e0
extern "C" void FUN_18055b8e0(s64 param_1)
{
  u32 uVar1;
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    uVar1 = (u32)(((u32(*)(s64, u64))ext::FUN_1803e5f50)((s64)(((u8 *)ext::DAT_1809cf240)), (u64)(*(u64 *)(param_1 + 0xa8))));
    ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)(param_1), (short)((short)uVar1), 0x32, 0x1e);
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64))ext::FUN_18055bae0)((s64)(param_1));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1806b8818[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18055bd00 { B_18055bd00() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18055bd00(); }; struct D_18055bd00 : B_18055bd00 { D_18055bd00(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b8818[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { void FUN_1801be100(); void FUN_18055bd60(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x18055be30
extern "C" u8 FUN_18055be30(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1070), 0xffffffff, 0x402));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x2b8, (u64)(uVar1));
  return (u8)(1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18055c3e0(); void FUN_18055ca10(); }
// FUNCTION: MAIN 0x18055be90
extern "C" void FUN_18055be90(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64))ext::FUN_18055c3e0)((s64)(param_1));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_18055ca10)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18055bef0
extern "C" void FUN_18055bef0(u64 param_1, u8 param_2, u8 *param_3)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(param_2)));
  *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) & 0xffffffe7;
  *(u32 *)(lVar1 + 0xc0) = 0x3f800000;
  *(u32 *)(lVar1 + 0xc4) = 0x3f800000;
  *(u32 *)(lVar1 + 200) = 0x3f800000;
  *param_3 = 0;
  return;
}

namespace ext { extern u8 DAT_1806b88f8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18055cca0 { B_18055cca0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18055cca0(); }; struct D_18055cca0 : B_18055cca0 { D_18055cca0(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b88f8[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18055cd00 { ~B_18055cd00() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18055cd00 : B_18055cd00 { ~D_18055cd00(); }; }

namespace ext { void FUN_1801be100(); void FUN_18055cd00(); }

namespace ext { void FUN_180166fb0(); }
// FUNCTION: MAIN 0x18055cdc0
extern "C" void FUN_18055cdc0(s64 param_1)
{
  u16 uVar1;
  uVar1 = (u16)(*(u16 *)(param_1 + 0xe72));
  if ((uVar1 & 0x10) == 0) {
    if ((*(char *)(param_1 + 0xe76) != '\0') && (0 <= (char)uVar1)) {
      *(char *)(param_1 + 0xe76) = *(char *)(param_1 + 0xe76) + -1;
      return;
    }
    if (((uVar1 & 0x40) == 0) && (*(u8 *)(param_1 + 0xe36) <= 5)) {
      if ((*(u64 *)(param_1 + 0x10d0) & 0x7001) != 0) {
        *(u8 *)(param_1 + 0xe36) = 5;
        *(u16 *)(param_1 + 0xe3c) = 1;
      }
      if ((*(u64 *)(param_1 + 0x10d0) & 1) != 0) {
        ((u64(*)(s64))ext::FUN_180166fb0)((s64)(param_1 + 0x1080));
        if (*(char *)(param_1 + 0xe34) == '\x01') {
          *(u8 *)(param_1 + 0xe36) = 5;
          *(u16 *)(param_1 + 0xe3c) = 0xf;
        }
      }
    }
  }
  return;
}

namespace ext { void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x18055ce60
extern "C" void FUN_18055ce60(s64 param_1)
{
  ((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1078), 0xffffffff, 0x18);
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b89d0[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18055d470 { B_18055d470() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18055d470(); }; struct D_18055d470 : B_18055d470 { D_18055d470(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b89d0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18055d4e0 { ~B_18055d4e0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18055d4e0 : B_18055d4e0 { ~D_18055d4e0(); }; }

namespace ext { void FUN_1801be100(); void FUN_18055d4e0(); }

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_18067a448[]; void FUN_1801b1760(); void FUN_18020d6f0(); void FUN_18045ae60(); }

namespace ext { extern u8 DAT_1806b8ae8[]; void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18055ebf0 { B_18055ebf0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18055ebf0(); }; struct D_18055ebf0 : B_18055ebf0 { D_18055ebf0(); }; }

// FUNCTION: MAIN 0x18055ebf0
d2eh::D_18055ebf0::D_18055ebf0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b8ae8);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x20f)));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b8ae8[]; void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18055ec40 { ~B_18055ec40() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18055ec40 : B_18055ec40 { ~D_18055ec40(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b8ae8[]; void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x18055ed20
extern "C" u8 FUN_18055ed20(s64 param_1)
{
  s64 lVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1070), 0xffffffff, 0x402));
  if ((char)uVar2 == '\0') {
    return (u8)(uVar2);
  }
  lVar1 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(u32 *)(lVar1 + 4) = 0xc2c80000;
  return (u8)((1));
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802df660(); }
// FUNCTION: MAIN 0x18055ed60
extern "C" void FUN_18055ed60(s64 param_1)
{
  s64 lVar1;
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0xaa, 0));
      *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) =
           *(u32 *)(*(s64 *)(lVar1 + 0xa8) + 4);
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

// FUNCTION: MAIN 0x18055edd0
extern "C" void FUN_18055edd0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = 0xc2c80000;
  return;
}

namespace ext { void FUN_1802df660(); }
// FUNCTION: MAIN 0x18055edf0
extern "C" void FUN_18055edf0(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, 0xaa, 0));
  *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(u32 *)(*(s64 *)(lVar1 + 0xa8) + 4);
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b8bc0[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_18020e490(); void FUN_18065bdb8(); }
namespace d2eh { struct B_18055ee20 { B_18055ee20() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18055ee20(); }; struct D_18055ee20 : B_18055ee20 { D_18055ee20(); }; }

namespace ext { void FUN_1801be100(); void FUN_18055ef10(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18055ffa0
extern "C" u8 FUN_18055ffa0(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802115d0)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 700, (u64)(uVar1));
  return (u8)(1);
}

namespace ext { extern u8 DAT_1806b8ca0[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806b8ca0[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { void FUN_1801be100(); void FUN_180562080(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_1802115d0(); }
// FUNCTION: MAIN 0x180562130
extern "C" bool FUN_180562130(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x2bd, (u64)(uVar1));
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802115d0)((s64)(param_1)));
  return (bool)(cVar2 != '\0');
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_1802de0a0(); void FUN_1802df660(); void FUN_180562350(); }
// FUNCTION: MAIN 0x180562180
extern "C" void FUN_180562180(s64 param_1)
{
  s64 xo_RAX;
  s64 lVar1;
  float local_res8 [2];
  float local_res10 [2];
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  ((u64(*)(u64, float, float, u64, float, float, float *, float *))ext::FUN_1802de0a0)((u64)((u8 *)&(*(u64*)ext::DAT_180b66380)), (float)((*(float*)ext::DAT_180b66390)), (float)((*(float*)ext::DAT_180b66394)), (u64)(*(u8 **)(param_1 + 0xa8)), (float)(3.1415927f), (float)(3.1415927f), (float *)(local_res10), (float *)(local_res8));
  *(float *)(xo_RAX + 100) = local_res8[0] / -3.1415927f;
  *(float *)(xo_RAX + 0x60) = local_res10[0] / 3.1415927f;
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64))ext::FUN_180562350)((s64)(param_1));
    }
    lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0xaa, 0));
    *(u32 *)(param_1 + 0xe50) = *(u32 *)(*(s64 *)(lVar1 + 0xa8) + 4);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b8d78[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180562740 { B_180562740() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180562740(); }; struct D_180562740 : B_180562740 { D_180562740(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b8d78[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805627b0 { ~B_1805627b0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805627b0 : B_1805627b0 { ~D_1805627b0(); }; }

namespace ext { void FUN_1801be100(); void FUN_1805627b0(); }

namespace ext { void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x180562890
extern "C" void FUN_180562890(s64 param_1)
{
  ((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1070), 1, 0x418);
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_180562d30(); }

namespace ext { extern u8 DAT_180671360[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180563700
extern "C" void FUN_180563700(u64 param_1, u8 *param_2)
{
  s64 xo_RAX;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 3));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)(*(u8 **)(xo_RAX + 0xa8)));
  return;
}

namespace ext { extern u8 DAT_1806b8e60[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180563730 { B_180563730() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180563730(); }; struct D_180563730 : B_180563730 { D_180563730(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b8e60[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_180563790 { ~B_180563790() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180563790 : B_180563790 { ~D_180563790(); }; }

namespace ext { void FUN_1801be100(); void FUN_180563790(); }

namespace ext { void FUN_18020cf90(); void FUN_180563eb0(); }

namespace ext { extern u8 DAT_180671360[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1805645a0
extern "C" void FUN_1805645a0(u64 param_1, u8 *param_2)
{
  s64 xo_RAX;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 4));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)(*(u8 **)(xo_RAX + 0xa8)));
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b8f50[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_1805645d0 { B_1805645d0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1805645d0(); }; struct D_1805645d0 : B_1805645d0 { D_1805645d0(); }; }

namespace ext { extern u8 DAT_1806b8f50[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180198670(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { void FUN_1801be100(); void FUN_180564630(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_1802115d0(); }
// FUNCTION: MAIN 0x1805647e0
extern "C" u8 FUN_1805647e0(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802115d0)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x2c0, (u64)(uVar1));
  return (u8)(1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b9050[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180565c00 { B_180565c00() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180565c00(); }; struct D_180565c00 : B_180565c00 { D_180565c00(); }; }

namespace ext { extern u8 DAT_1806b9050[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); }
namespace d2eh { struct B_180565c60 { ~B_180565c60() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180565c60 : B_180565c60 { ~D_180565c60(); }; }

namespace ext { extern u8 DAT_1806b9050[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x180565d40
extern "C" bool FUN_180565d40(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180670700[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_1801674c0(); void FUN_18019c730(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1803ed200(); void FUN_180566160(); }

namespace ext { extern u8 DAT_1806b9128[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180566880 { B_180566880() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180566880(); }; struct D_180566880 : B_180566880 { D_180566880(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b9128[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { void FUN_1801be100(); void FUN_1805668e0(); }

namespace ext { void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1805695d0(); }
// FUNCTION: MAIN 0x180566f20
extern "C" void FUN_180566f20(s64 param_1)
{
  float fVar1;
  s64 lVar2;
  s64 lVar3;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  lVar3 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, 0xaa, 0));
  fVar1 = (float)(*(float *)(*(s64 *)(lVar3 + 0xa8) + 4));
  if ((*(char *)(param_1 + 0x1100) != '\0') &&
     (lVar3 = ((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x12), fVar1 + 10.0f <= *(float *)(lVar3 + 0x84))) {
    ((u64(*)(u64))ext::FUN_1805695d0)((u64)(param_1));
    return;
  }
  if (*(float *)(lVar2 + 0xd2c) == 0.0f) {
    *(u32 *)(lVar2 + 0xd2c) = 0x3f800000;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_180166fb0(); void FUN_1801674c0(); void FUN_18019c730(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1803ed200(); void FUN_1805674b0(); }

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1805672e0
extern "C" void FUN_1805672e0(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((**(float **)(lVar1 + 0xa8) < **(float **)(param_1 + 0xa8) + 50.0f) &&
     (**(float **)(param_1 + 0xa8) - 50.0f < **(float **)(lVar1 + 0xa8))) {
    *(u32 *)(lVar1 + 0xd20) = 0x3ecccccd;
    *(u32 *)(lVar1 + 0xd24) = 0x3ecccccd;
    *(u32 *)(lVar1 + 0xd28) = 0x3ecccccd;
  }
  return;
}

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180567350
extern "C" void FUN_180567350(s64 param_1)
{
  float fVar1;
  float fVar2;
  s64 lVar3;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar1 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 8));
  fVar2 = (float)(*(float *)(*(s64 *)(lVar3 + 0xa8) + 8));
  if ((fVar2 < fVar1 + 50.0f) && (fVar1 - 50.0f < fVar2)) {
    *(u32 *)(lVar3 + 0xd20) = 0x3ecccccd;
    *(u32 *)(lVar3 + 0xd24) = 0x3ecccccd;
    *(u32 *)(lVar3 + 0xd28) = 0x3ecccccd;
  }
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1803ed200(); void FUN_1805675a0(); void FUN_1805677c0(); void FUN_180567ed0(); void FUN_180568590(); void FUN_180568b70(); void FUN_180569190(); }

namespace ext { extern u8 DAT_180671360[]; void FUN_18020cfd0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1805695d0
extern "C" void FUN_1805695d0(u64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x12));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar1 + 0xa8)), (u64)((u8 *)(lVar2 + 0x80)));
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x12));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar1 + 0x1030)), (u64)((u8 *)(lVar2 + 0x80)));
  *(u8 *)(lVar1 + 0xe76) = 0x3c;
  *(u32 *)(lVar1 + 0xd2c) = 0;
  return;
}

namespace ext { extern u8 DAT_1806b9218[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180569650 { B_180569650() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180569650(); }; struct D_180569650 : B_180569650 { D_180569650(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b9218[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805696b0 { ~B_1805696b0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805696b0 : B_1805696b0 { ~D_1805696b0(); }; }

namespace ext { void FUN_1801be100(); void FUN_1805696b0(); }

namespace ext { void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1802df660(); void FUN_18056b8f0(); }
// FUNCTION: MAIN 0x180569d10
extern "C" void FUN_180569d10(s64 param_1)
{
  float fVar1;
  s64 lVar2;
  s64 lVar3;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  lVar3 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, 0xaa, 0));
  fVar1 = (float)(*(float *)(*(s64 *)(lVar3 + 0xa8) + 4));
  if ((*(char *)(param_1 + 0x1100) != '\0') &&
     (lVar3 = ((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x12), fVar1 + 10.0f <= *(float *)(lVar3 + 0x84))) {
    ((u64(*)(u64))ext::FUN_18056b8f0)((u64)(param_1));
    return;
  }
  if (*(float *)(lVar2 + 0xd2c) == 0.0f) {
    *(u32 *)(lVar2 + 0xd2c) = 0x3f800000;
  }
  return;
}

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020d6f0(); }
// FUNCTION: MAIN 0x180569db0
extern "C" void FUN_180569db0(s64 param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x2c3, (u64)(uVar1));
  ((u64(*)(u64, u64, u8, char))ext::FUN_18020d6f0)((u64)(param_1), (u64)(*(u64 *)(param_1 + 0xe80)), 1, 0);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_180166fb0(); void FUN_1801674c0(); void FUN_18019c730(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1803ed200(); void FUN_18056a060(); }

namespace ext { extern u8 DAT_180af75a0[]; void FUN_1802dbac0(); void FUN_1803ed200(); void FUN_18056a110(); void FUN_18056a240(); void FUN_18056a640(); void FUN_18056ac20(); void FUN_18056b280(); }

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1803ed200(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180671360[]; void FUN_18020cfd0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18056b8f0
extern "C" void FUN_18056b8f0(u64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x12));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar1 + 0xa8)), (u64)((u8 *)(lVar2 + 0x80)));
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x12));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar1 + 0x1030)), (u64)((u8 *)(lVar2 + 0x80)));
  *(u8 *)(lVar1 + 0xe76) = 0x3c;
  *(u32 *)(lVar1 + 0xd2c) = 0;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b9328[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18056b970 { B_18056b970() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18056b970(); }; struct D_18056b970 : B_18056b970 { D_18056b970(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b9328[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18056b9e0 { ~B_18056b9e0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18056b9e0 : B_18056b9e0 { ~D_18056b9e0(); }; }

namespace ext { void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x18056bad0
extern "C" void FUN_18056bad0(s64 param_1)
{
  ((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1070), 0xffffffff, 2);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18056bed0(); void FUN_18056c470(); }
// FUNCTION: MAIN 0x18056baf0
extern "C" void FUN_18056baf0(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64))ext::FUN_18056bed0)((s64)(param_1));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_18056c470)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18056bb50
extern "C" void FUN_18056bb50(u64 param_1, u8 param_2, u8 *param_3)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(param_2)));
  *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) & 0xffffffe7;
  *(u32 *)(lVar1 + 0xc0) = 0x3f800000;
  *(u32 *)(lVar1 + 0xc4) = 0x3f800000;
  *(u32 *)(lVar1 + 200) = 0x3f800000;
  *param_3 = 0;
  return;
}

namespace ext { extern u8 DAT_1806b93b8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18056c700
extern "C" u64 * FUN_18056c700(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b93b8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b93b8[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18056c780
extern "C" bool FUN_18056c780(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x18056c7a0
extern "C" void FUN_18056c7a0(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b9490[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18056c840 { B_18056c840() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18056c840(); }; struct D_18056c840 : B_18056c840 { D_18056c840(); }; }

namespace ext { extern u8 DAT_1806b9490[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { void FUN_1801be100(); void FUN_18056c8a0(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18056c950
extern "C" u8 FUN_18056c950(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802115d0)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x2c9, (u64)(uVar1));
  return (u8)(1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802df660(); void FUN_18056cb40(); }
// FUNCTION: MAIN 0x18056c9a0
extern "C" void FUN_18056c9a0(s64 param_1)
{
  s64 lVar1;
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64))ext::FUN_18056cb40)((s64)(param_1));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0xaa, 0));
    *(u32 *)(param_1 + 0xe50) = *(u32 *)(*(s64 *)(lVar1 + 0xa8) + 4);
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_180167110(); void FUN_18020cfd0(); void FUN_18020e320(); }

namespace ext { extern u8 DAT_1806b9568[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18056cf40 { B_18056cf40() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18056cf40(); }; struct D_18056cf40 : B_18056cf40 { D_18056cf40(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b9568[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18056cfa0 { ~B_18056cfa0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18056cfa0 : B_18056cfa0 { ~D_18056cfa0(); }; }

namespace ext { void FUN_1801be100(); void FUN_18056cfa0(); }

namespace ext { void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x18056d090
extern "C" void FUN_18056d090(s64 param_1)
{
  ((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1078), 0xffffffff, 0x18);
  return;
}

namespace ext { extern u8 DAT_1806b9640[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18056d540 { B_18056d540() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18056d540(); }; struct D_18056d540 : B_18056d540 { D_18056d540(); }; }

namespace ext { extern u8 DAT_1806b9640[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); }
namespace d2eh { struct B_18056d5a0 { ~B_18056d5a0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18056d5a0 : B_18056d5a0 { ~D_18056d5a0(); }; }

namespace ext { void FUN_1801be100(); void FUN_18056d5a0(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18056d660
extern "C" bool FUN_18056d660(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18056d7f0(); }
// FUNCTION: MAIN 0x18056d680
extern "C" void FUN_18056d680(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64))ext::FUN_18056d7f0)((s64)(param_1));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180b6b2bc[]; void FUN_180166f40(); void FUN_1802dbac0(); void FUN_18056d8c0(); void FUN_18056dc60(); }

namespace ext { extern u8 DAT_1806b9718[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18056dd70 { B_18056dd70() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18056dd70(); }; struct D_18056dd70 : B_18056dd70 { D_18056dd70(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b9718[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18056ddd0 { ~B_18056ddd0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18056ddd0 : B_18056ddd0 { ~D_18056ddd0(); }; }

namespace ext { void FUN_1801be100(); void FUN_18056ddd0(); }

namespace ext { void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x18056df00
extern "C" void FUN_18056df00(s64 param_1)
{
  ((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1078), 0xffffffff, 0x18);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18056de90(); void FUN_18056e3c0(); void FUN_18056ea30(); }
// FUNCTION: MAIN 0x18056df20
extern "C" void FUN_18056df20(s64 param_1)
{
  u32 *puVar1;
  if (D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    return;
  }
  if (*(int *)(param_1 + 0xe38) == 1) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1078) + 100));
    *puVar1 = *puVar1 | 1;
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) & 0x20000000) == 0) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1078) + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
      return;
    }
  }
  ((u64(*)(s64))ext::FUN_18056de90)((s64)(param_1));
  if (*(char *)(param_1 + 0xe34) == '\x01') {
    ((u64(*)(s64))ext::FUN_18056e3c0)((s64)(param_1));
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_18056ea30)((s64)(param_1));
  return;
}

namespace ext { void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18056dfd0
extern "C" void FUN_18056dfd0(u64 param_1, u8 param_2, u8 *param_3)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(param_2)));
  *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) & 0xffffffe7;
  *(u32 *)(lVar1 + 0xc0) = 0x3f800000;
  *(u32 *)(lVar1 + 0xc4) = 0x3f800000;
  *(u32 *)(lVar1 + 200) = 0x3f800000;
  *param_3 = 0;
  return;
}

namespace ext { extern u8 DAT_1806b97f0[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_1801ba340(); void FUN_18020e2f0(); void FUN_18020e490(); void FUN_18065bdb8(); }
namespace d2eh { struct B_18056ecc0 { B_18056ecc0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18056ecc0(); }; struct D_18056ecc0 : B_18056ecc0 { D_18056ecc0(); }; }

namespace ext { extern u8 DAT_1806b97f0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18065be30(); }
namespace d2eh { struct B_18056ed90 { ~B_18056ed90() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18056ed90 : B_18056ed90 { ~D_18056ed90(); }; }

namespace ext { void FUN_1801be100(); void FUN_18056ed90(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18056ee90
extern "C" bool FUN_18056ee90(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801ba350(); void FUN_18020c9d0(); void FUN_18056f2b0(); }
// FUNCTION: MAIN 0x18056eeb0
extern "C" void FUN_18056eeb0(s64 param_1)
{
  u8 *pcVar1;
  s64 lVar2;
  if ((D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1a)) || (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe))) {
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64))ext::FUN_18056f2b0)((s64)(param_1));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    pcVar1 = (u8 *)((u8 *)(param_1 + 0x12e0));
    lVar2 = (s64)(3);
    do {
      ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(pcVar1 + -0x1e0), (u64)((u8 *)0x0), (float)(0.0f));
      ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(pcVar1), (u64)((u8 *)0x0), (float)(0.0f));
      ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)(pcVar1 + 0x1e0), (u64)((u8 *)0x0), (float)(0.0f));
      pcVar1 = (u8 *)(pcVar1 + 0xa0);
      lVar2 = (s64)(lVar2 + -1);
    } while (lVar2 != 0);
  }
  return;
}

namespace ext { void FUN_18019c730(); void FUN_18056f330(); void FUN_18056f760(); }

namespace ext { extern u8 DAT_1806b98f0[]; void FUN_180166eb0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806b98f0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); }
namespace d2eh { struct B_1805701e0 { ~B_1805701e0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805701e0 : B_1805701e0 { ~D_1805701e0(); }; }

namespace ext { extern u8 DAT_1806b98f0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x1805702b0
extern "C" bool FUN_1805702b0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x180570340
extern "C" void FUN_180570340(s64 param_1)
{
  short sVar1;
  s64 lVar2;
  s64 lVar3;
  float fVar4;
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  lVar3 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  switch(*(u8 *)(param_1 + 0x10d8)) {
  case 0:
    *(u8 *)(param_1 + 0x10d8) = 1;
    *(u32 *)(lVar2 + 0x5c) = 0;
    *(u32 *)(lVar3 + 0x5c) = 0x3f800000;
  case 1:
    *(float *)(lVar2 + 0x5c) = *(float *)(lVar2 + 0x5c) + 0.011111111f;
    *(float *)(lVar3 + 0x5c) = *(float *)(lVar3 + 0x5c) - 0.011111111f;
    if (1.0f < *(float *)(lVar2 + 0x5c)) {
      *(u32 *)(lVar2 + 0x5c) = 0x3f800000;
      *(u32 *)(lVar3 + 0x5c) = 0;
      *(u8 *)(param_1 + 0x10d8) = 2;
      return;
    }
    break;
  case 2:
    *(u8 *)(param_1 + 0x10d8) = 3;
    *(u16 *)(param_1 + 0x10da) = 0x5a;
  case 3:
    sVar1 = (short)(*(short *)(param_1 + 0x10da));
    *(short *)(param_1 + 0x10da) = sVar1 + -1;
    if (sVar1 == 0) {
      *(u8 *)(param_1 + 0x10d8) = 4;
      return;
    }
    break;
  case 4:
    *(u8 *)(param_1 + 0x10d8) = 5;
  case 5:
    *(float *)(lVar2 + 0x5c) = *(float *)(lVar2 + 0x5c) - 0.011111111f;
    fVar4 = (float)(*(float *)(lVar3 + 0x5c) + 0.011111111f);
    *(float *)(lVar3 + 0x5c) = fVar4;
    if (1.0f < fVar4) {
      *(u32 *)(lVar2 + 0x5c) = 0;
      *(u32 *)(lVar3 + 0x5c) = 0x3f800000;
      *(u8 *)(param_1 + 0x10d8) = 6;
      return;
    }
    break;
  case 6:
    *(u8 *)(param_1 + 0x10d8) = 7;
    *(u16 *)(param_1 + 0x10da) = 0x5a;
  case 7:
    sVar1 = (short)(*(short *)(param_1 + 0x10da));
    *(short *)(param_1 + 0x10da) = sVar1 + -1;
    if (sVar1 == 0) {
      *(u8 *)(param_1 + 0x10d8) = 1;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671370[]; void FUN_180167110(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_1804638b0(); }

namespace ext { void FUN_18019c730(); void FUN_180570640(); void FUN_180570890(); }

namespace ext { extern u8 DAT_180571420[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180571350(); void FUN_180571370(); }
// FUNCTION: MAIN 0x180571430
extern "C" void FUN_180571430()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180571350)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180571370)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180571420)));
  return;
}

namespace ext { extern u8 DAT_1805714c0[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2b8[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180571480(); void FUN_1805714d0(); }
// FUNCTION: MAIN 0x180571520
extern "C" void FUN_180571520()
{
  int iVar1;
  s64 *plVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180571480)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805714c0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805714d0)));
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6db0));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if ((iVar1 != 0x334) && (iVar1 = (**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2), iVar1 != 0x335)
         ) {
        *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) | 0x8000;
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x4000000);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_1802dfe00(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_18045ae30(); void FUN_180481b20(); void FUN_1805729e0(); }
// FUNCTION: MAIN 0x180571d80
extern "C" void FUN_180571d80()
{
  u8 *puVar1;
  int iVar2;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfdffffff);
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(1, 1);
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(2, 1);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(1, '\0');
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805729e0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a4[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_180571ee0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a4[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180571ee0
extern "C" void FUN_180571ee0()
{
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xbfffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f3bc0(); void FUN_1803f48d0(); }
// FUNCTION: MAIN 0x180572330
extern "C" void FUN_180572330()
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xefffffff);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x198)), (float)(149.6f), (float)(87.5f), (float)(-1085.02f), 1.5707963705062866f);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_180572820(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180572820
extern "C" void FUN_180572820()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18048c720(); void FUN_1805728c0(); }
// FUNCTION: MAIN 0x180572850
extern "C" void FUN_180572850()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805728c0)), 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x6e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18067d598[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1805729b0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805729b0
extern "C" void FUN_1805729b0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180572ad0
extern "C" void FUN_180572ad0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_180572f20(); }
// FUNCTION: MAIN 0x180572ed0
extern "C" void FUN_180572ed0()
{
  u8 *puVar1;
  u32 uVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180572f20)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_180573040(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6acc4[]; void FUN_1803f2240(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_18048c720(); }

namespace ext { extern u8 DAT_1806b99d0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805739c0
extern "C" u64 * FUN_1805739c0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806b99d0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806b99d0[]; void FUN_1801be100(); void FUN_18020e580(); }

// FUNCTION: MAIN 0x180573a40
extern "C" void FUN_180573a40(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800000;
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_1801993f0(); }
// FUNCTION: MAIN 0x180573a60
extern "C" void FUN_180573a60(int param_1, float param_2)
{
  if ((param_1 == 6) && (param_2 == 60.0f)) {
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\0');
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 1, '\0');
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b699b0[]; void FUN_1801989f0(); void FUN_1804ad580(); void FUN_1804ad5a0(); void FUN_1804ad790(); }

namespace ext { extern u8 DAT_180573ab0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180573a60(); void FUN_180573ac0(); }
// FUNCTION: MAIN 0x180573b20
extern "C" void FUN_180573b20()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180573a60)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180573ab0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180573ac0)));
  return;
}

namespace ext { void FUN_1802dbca0(); }
// FUNCTION: MAIN 0x180573b70
extern "C" void FUN_180573b70()
{
  s64 lVar1;
  lVar1 = (s64)(((s64(*)(int))ext::FUN_1802dbca0)(0x824));
  if (lVar1 != 0) {
    *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) & 0xfffffffd;
  }
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_1802dbca0(); void FUN_18048c8f0(); void FUN_180573b70(); }
// FUNCTION: MAIN 0x180573b90
extern "C" void FUN_180573b90()
{
  s64 lVar1;
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180573b70)));
  lVar1 = (s64)(((s64(*)(int))ext::FUN_1802dbca0)(0x824));
  if (lVar1 != 0) {
    *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) | 2;
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807c80e0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a0[]; void FUN_1801690c0(); void FUN_180169ec0(); void FUN_180170830(); void FUN_1802f7fd0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180404760(); void FUN_1804a6660(); void FUN_180577490(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1806b510c[]; extern u8 DAT_1806b5110[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1802db310(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1804713d0(); void FUN_180472210(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180574510(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1804713d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180574510
extern "C" void FUN_180574510()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1804713d0)((s64)(((u8 *)ext::DAT_180b661e0)), 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1805745d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180574660(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180574710(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180574900(); void FUN_180574950(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_180574950(); }
// FUNCTION: MAIN 0x180574900
extern "C" void FUN_180574900()
{
  u8 *puVar1;
  u32 uVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180574950)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_1805749c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_180574da0(); }
// FUNCTION: MAIN 0x180574d20
extern "C" void FUN_180574d20()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  int iVar5;
  u32 uVar6;
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  iVar5 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar3 + 0x20), (u64)(((u64)ext::FUN_180574da0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x820), 0x200000);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_180574e10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180575090(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180575150(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_18067d590[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803ccac0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_18044e3c0(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180575430(); }

namespace ext { extern u8 DAT_18067d59c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180467bc0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180575600(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180575600
extern "C" void FUN_180575600()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803ccb40(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180575a00(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180575b60
extern "C" void FUN_180575b60()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x81c), 0x10000000);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffdffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffffffb);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180575cb0(); }

namespace ext { extern u8 DAT_1806b4794[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1804713d0(); void FUN_180472210(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180575fd0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1804713d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180575fd0
extern "C" void FUN_180575fd0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1804713d0)((s64)(((u8 *)ext::DAT_180b661e0)), 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbca0(); void FUN_1803f48d0(); void FUN_1804713d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180576170
extern "C" void FUN_180576170()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x81c), 0x10000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  lVar4 = (s64)(((u64(*)(int))ext::FUN_1802dbca0)(0x824));
  if (lVar4 != 0) {
    *(u8 *)(lVar4 + 0xe36) = 4;
  }
  ((u64(*)(s64, char))ext::FUN_1804713d0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), '\x01');
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbca0(); void FUN_1803f48d0(); void FUN_1804713d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180576350
extern "C" void FUN_180576350()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1804713d0)((s64)(((u8 *)ext::DAT_180b661e0)), 1);
  ((s64(*)(int))ext::FUN_1802dbca0)(0x824);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_18044ae30(); void FUN_1804567c0(); void FUN_180576490(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2c4[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803f2e00(); void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b6b2c4[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_180481a10(); void FUN_1804b9c70(); }

namespace ext { extern u8 DAT_1806b4af8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1804713d0(); void FUN_180472210(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180576c10(); }

namespace ext { extern u8 DAT_1806b42a8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180472210(); void FUN_180481a10(); void FUN_180576b90(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1804713d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180576c10
extern "C" void FUN_180576c10()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1804713d0)((s64)(((u8 *)ext::DAT_180b661e0)), 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b5108[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180576d50(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180576d50
extern "C" void FUN_180576d50()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5b00(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18048c720(); }
// FUNCTION: MAIN 0x180576d80
extern "C" void FUN_180576d80()
{
  s64 *plVar1;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xc2);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(1650.0f), (float)(0.29f), (float)(-4781.0f), -3.0f);
  ((u64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 1);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6a960[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2c4[]; void FUN_18017c270(); void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481a10(); void FUN_1804ad770(); void FUN_1804b9c70(); }

namespace ext { extern u8 DAT_1806b4afc[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1801c9460(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18048c720(); void FUN_180578100(); }

namespace ext { extern u8 DAT_1806b4afc[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_180481a10(); void FUN_1804b9c70(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180578290(); }

namespace ext { extern u8 DAT_1806b4b0c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_1805783d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805783d0
extern "C" void FUN_1805783d0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b4880[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_1805784d0(); }

namespace ext { extern u8 DAT_18067d598[]; extern u8 DAT_1806b4798[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180578a40(); }

namespace ext { extern u8 DAT_18067d598[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66528[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1804b9c70(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_180218de0(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180578b30
extern "C" void FUN_180578b30()
{
  ((u64(*)(s64))ext::FUN_180218de0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1f8)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b5100[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_180218d10(); void FUN_180218e80(); void FUN_1802dbac0(); void FUN_1803f0ee0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180578b30(); }

namespace ext { extern u8 DAT_1806b9b48[]; void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180579ff0 { B_180579ff0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180579ff0(); }; struct D_180579ff0 : B_180579ff0 { D_180579ff0(); }; }

namespace ext { extern u8 DAT_1806b9b48[]; void FUN_1801ba340(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18057a050
extern "C" void FUN_18057a050(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806b9b48);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x224));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806b9b48[]; void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18057a0f0
extern "C" bool FUN_18057a0f0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18057a1d0(); }

// FUNCTION: MAIN 0x18057a1c0
extern "C" void FUN_18057a1c0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18057a1d0
extern "C" void FUN_18057a1d0(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x81c) >> 0x10 & 1) != 0) {
      puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                            *(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
      *(u8 *)(param_1 + 0xe36) = 4;
      return;
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x81c) >> 0xc & 1) != 0) {
      puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                            *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
      *(u8 *)(param_1 + 0xe36) = 2;
      return;
    }
    break;
  case 1:
  case 3:
  case 5:
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 3;
    lVar2 = (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1));
    goto LAB_18057a323;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 5;
    lVar2 = (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1));
LAB_18057a323:
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar2), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    break;
  default:
    goto switchD_18057a209_default;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
switchD_18057a209_default:
  return;
}

namespace ext { extern u8 DAT_1806b9c48[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_18057a390 { B_18057a390() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18057a390(); }; struct D_18057a390 : B_18057a390 { D_18057a390(); }; }

// FUNCTION: MAIN 0x18057a390
d2eh::D_18057a390::D_18057a390()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9c48);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x211));
  param_1[0x210] = 0;
}

namespace ext { extern u8 DAT_1806b9c48[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1806b9c48[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18057a4d0
extern "C" u8 FUN_18057a4d0(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802115d0)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x243, (u64)(uVar1));
  return (u8)(1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18057a800(); }
// FUNCTION: MAIN 0x18057a520
extern "C" void FUN_18057a520(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64))ext::FUN_18057a800)((s64)(param_1));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1806b9d60[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_18057b7e0 { B_18057b7e0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18057b7e0(); }; struct D_18057b7e0 : B_18057b7e0 { D_18057b7e0(); }; }

// FUNCTION: MAIN 0x18057b7e0
d2eh::D_18057b7e0::D_18057b7e0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9d60);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  param_1[0x20f] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b9d60[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { void FUN_1801be100(); void FUN_18057b830(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x18057b8f0
extern "C" u8 FUN_18057b8f0(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1078), 0, 0x1402));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x244, (u64)(uVar1));
  return (u8)(1);
}

namespace ext { void FUN_180167110(); void FUN_180167240(); }
// FUNCTION: MAIN 0x18057b9b0
extern "C" void FUN_18057b9b0(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x2000;
  *(u32 *)(param_1 + 0xe34) = 0x40001;
  *(u16 *)(param_1 + 0xd72) = 5000;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(param_1 + 0x1080), 0x32, 0x200000, 0, 500, 0, (u64)(param_1 + 0x50), (u64)(param_1));
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)(param_1 + 0x1080), 0, 0, 0, 0);
  *(u64 *)(param_1 + 0x10c0) = *(u64 *)(param_1 + 0x10c0) | 1;
  if (*(int *)(param_1 + 0xe38) == 2) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  return;
}

namespace ext { extern u8 DAT_180670de0[]; extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; }
// FUNCTION: MAIN 0x18057cd00
extern "C" void FUN_18057cd00(s64 param_1)
{
  float fVar1;
  d2cVec local_28;
  d2cVec local_18;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_28), (u64)((u8 *)(param_1 + 0x50)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(&local_18), (u64)(&local_28));
  fVar1 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(&local_18)));
  if (10.0f < fVar1) {
    *(u8 *)(param_1 + 0xe36) = 8;
  }
  return;
}

// FUNCTION: MAIN 0x18057cd80
extern "C" void FUN_18057cd80(s64 param_1)
{
  *(u8 *)(param_1 + 0xe36) = 6;
  return;
}

// FUNCTION: MAIN 0x18057cd90
extern "C" u8 FUN_18057cd90(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe35) == '\0') && (*(char *)(param_1 + 0xe36) == '\x05')) {
    return (u8)(1);
  }
  return (u8)(0);
}

namespace ext { extern u8 DAT_1806b9e68[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806b9e68[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); }
namespace d2eh { struct B_18057ce00 { ~B_18057ce00() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18057ce00 : B_18057ce00 { ~D_18057ce00(); }; }

namespace ext { extern u8 DAT_1806b9e68[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18057cee0
extern "C" bool FUN_18057cee0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802dc3b0(); void FUN_18057d040(); }
// FUNCTION: MAIN 0x18057cf00
extern "C" void FUN_18057cf00(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)(param_1), (short)(*(short *)(param_1 + 0xd70)), 0x28, 0x1e);
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64))ext::FUN_18057d040)((s64)(param_1));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1806b9f68[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_18057d1b0 { B_18057d1b0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18057d1b0(); }; struct D_18057d1b0 : B_18057d1b0 { D_18057d1b0(); }; }

// FUNCTION: MAIN 0x18057d1b0
d2eh::D_18057d1b0::D_18057d1b0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9f68);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_1806b9f68[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); }
namespace d2eh { struct B_18057d200 { ~B_18057d200() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18057d200 : B_18057d200 { ~D_18057d200(); }; }

namespace ext { extern u8 DAT_1806b9f68[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18057d2d0
extern "C" bool FUN_18057d2d0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18057d3c0(); }
// FUNCTION: MAIN 0x18057d2f0
extern "C" void FUN_18057d2f0(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64))ext::FUN_18057d3c0)((s64)(param_1));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1806ba068[]; void FUN_180166eb0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806ba068[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1806ba068[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18057d6a0
extern "C" bool FUN_18057d6a0(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x24a, (u64)(uVar1));
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802115d0)((s64)(param_1)));
  return (bool)(cVar2 != '\0');
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18057d950(); }
// FUNCTION: MAIN 0x18057d6f0
extern "C" void FUN_18057d6f0(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
      ((u64(*)(s64))ext::FUN_18057d950)((s64)(param_1));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1806ba140[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_18057dc80 { B_18057dc80() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18057dc80(); }; struct D_18057dc80 : B_18057dc80 { D_18057dc80(); }; }

// FUNCTION: MAIN 0x18057dc80
d2eh::D_18057dc80::D_18057dc80()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ba140);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806ba140[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { void FUN_1801be100(); void FUN_18057dcd0(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x18057dd90
extern "C" void FUN_18057dd90(s64 param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x24b, (u64)(uVar1));
  ((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1070), 0xffffffff, 0x418);
  return;
}

namespace ext { void FUN_180167110(); void FUN_180167240(); }
// FUNCTION: MAIN 0x18057df80
extern "C" void FUN_18057df80(s64 param_1)
{
  u64 in_stack_ffffffffffffffd8;
  in_stack_ffffffffffffffd8 = (u64)(0);
  *(u32 *)(param_1 + 0xe34) = 1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(param_1 + 0x1078), 0x32, 0x200000, 0, (u16)(in_stack_ffffffffffffffd8 & 0xffffffffffff0000), 0xd7, (u64)(param_1 + 0x50), (u64)(param_1));
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)(param_1 + 0x1078), 0, 0, 0, 0);
  *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) | 0x43f1;
  *(u32 *)(param_1 + 0xb0) = 0xbefa35dd;
  return;
}

namespace ext { extern u8 DAT_1806ba220[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_18057e4c0 { B_18057e4c0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18057e4c0(); }; struct D_18057e4c0 : B_18057e4c0 { D_18057e4c0(); }; }

// FUNCTION: MAIN 0x18057e4c0
d2eh::D_18057e4c0::D_18057e4c0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ba220);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806ba220[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18057e510 { ~B_18057e510() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18057e510 : B_18057e510 { ~D_18057e510(); }; }

namespace ext { void FUN_1801be100(); void FUN_18057e510(); }

namespace ext { void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x18057e5c0
extern "C" void FUN_18057e5c0(s64 param_1)
{
  ((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1070), 0xffffffff, 0x18);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x18057e5e0
extern "C" void FUN_18057e5e0(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1806ba2f8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18057e6c0 { B_18057e6c0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18057e6c0(); }; struct D_18057e6c0 : B_18057e6c0 { D_18057e6c0(); }; }

namespace ext { extern u8 DAT_1806ba2f8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { void FUN_1801be100(); void FUN_18057e720(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18057e7d0
extern "C" bool FUN_18057e7d0(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 600, (u64)(uVar1));
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802115d0)((s64)(param_1)));
  return (bool)(cVar2 != '\0');
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_1802dc3b0(); void FUN_18057e980(); }
// FUNCTION: MAIN 0x18057e820
extern "C" void FUN_18057e820(s64 param_1)
{
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) &&
     (((*(u8*)ext::DAT_180b66360) != '\x02' || (D2Bit((*(u32*)ext::DAT_180b6b2ac), 1))))) {
    ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)(param_1), (short)(*(short *)(param_1 + 0xd70)), 0x1e, 0x3c);
  }
  else {
    *(u8 *)(param_1 + 0xd78) = 0xff;
  }
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
      ((u64(*)(s64))ext::FUN_18057e980)((s64)(param_1));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b66800[]; void FUN_18049e6f0(); }
// FUNCTION: MAIN 0x18057eb70
extern "C" void FUN_18057eb70(s64 param_1, u64 param_2)
{
  ((u64(*)(u64, u64, float, u64))ext::FUN_18049e6f0)((u64)(((u8 *)ext::DAT_180b66800)), (u64)(param_2), (float)(*(float *)(param_1 + 0xb4)), (u64)(*(u64 *)(param_1 + 0x1070)))
  ;
  *(u8 *)(param_1 + 0xe36) = 2;
  return;
}

namespace ext { extern u8 DAT_1806ba3d0[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_18057ebb0 { B_18057ebb0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18057ebb0(); }; struct D_18057ebb0 : B_18057ebb0 { D_18057ebb0(); }; }

// FUNCTION: MAIN 0x18057ebb0
d2eh::D_18057ebb0::D_18057ebb0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ba3d0);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806ba3d0[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { void FUN_1801be100(); void FUN_18057ec00(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x18057ecc0
extern "C" u8 FUN_18057ecc0(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1070), 0xffffffff, 2));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x260, (u64)(uVar1));
  return (u8)(1);
}

namespace ext { extern u8 DAT_1806ba458[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18057f610
extern "C" u64 * FUN_18057f610(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806ba458);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806ba458[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18057f690
extern "C" bool FUN_18057f690(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18057f760(); }
// FUNCTION: MAIN 0x18057f6b0
extern "C" void FUN_18057f6b0(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
      ((u64(*)(s64))ext::FUN_18057f760)((s64)(param_1));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1806ba558[]; void FUN_180166eb0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806ba558[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); }
namespace d2eh { struct B_18057f910 { ~B_18057f910() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18057f910 : B_18057f910 { ~D_18057f910(); }; }

namespace ext { extern u8 DAT_1806ba558[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18057f9e0
extern "C" bool FUN_18057f9e0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

// FUNCTION: MAIN 0x18057fa00
extern "C" void FUN_18057fa00(s64 param_1)
{
  *(u8 *)(param_1 + 0xe36) = 2;
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18057fae0(); }
// FUNCTION: MAIN 0x18057fa10
extern "C" void FUN_18057fa10(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64))ext::FUN_18057fae0)((s64)(param_1));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1806ba5e0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18057fce0
extern "C" u64 * FUN_18057fce0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806ba5e0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806ba5e0[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18057fd60
extern "C" bool FUN_18057fd60(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

// FUNCTION: MAIN 0x18057fe50
extern "C" void FUN_18057fe50(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180581160(); }

namespace ext { extern u8 DAT_180b72f68[]; void FUN_180492790(); }
// FUNCTION: MAIN 0x18057ffb0
extern "C" void FUN_18057ffb0()
{
  ((u64(*)())ext::FUN_180492790)();
  (*(u64*)ext::DAT_180b72f68) = 0;
  return;
}

namespace ext { extern u8 DAT_1806b5470[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_180580190(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180580190
extern "C" void FUN_180580190()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b510c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_1805802d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805802d0
extern "C" void FUN_1805802d0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; void FUN_18017c270(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180580420(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180580420
extern "C" void FUN_180580420()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f48d0(); void FUN_1803f4af0(); void FUN_180481cc0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180580b50
extern "C" void FUN_180580b50()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b4880[]; extern u8 DAT_1806b4afc[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180580d30(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180580d30
extern "C" void FUN_180580d30()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5b00(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180580d60
extern "C" void FUN_180580d60()
{
  s64 *plVar1;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-7.0f), (float)(350.0f), (float)(-883.0f), -3.0f);
  ((u64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806af668[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180580ef0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180580ef0
extern "C" void FUN_180580ef0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3380(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5b00(); void FUN_180439e90(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180580f20
extern "C" void FUN_180580f20()
{
  char xo_AL;
  char xo_AL_00;
  s64 *plVar1;
  xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1a, 0, 0));
  if (xo_AL != '\0') {
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-807.0f), (float)(0.5f), (float)(-1147.0f), 2.2300000190734863f);
  }
  xo_AL_00 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1b, 0, 0));
  if (xo_AL_00 != '\0') {
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-512.0f), (float)(0.5f), (float)(-1148.0f), -2.4800000190734863f);
  }
  ((u64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 3, 1);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1803edf90(); void FUN_1803f48d0(); void FUN_18044ae30(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180581020
extern "C" void FUN_180581020()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\x01', 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x83c), 0x40000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x83c), 0x100000);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x200);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x201);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_180218de0(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805810e0
extern "C" void FUN_1805810e0()
{
  ((u64(*)(s64))ext::FUN_180218de0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_180218de0(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180581120
extern "C" void FUN_180581120()
{
  ((u64(*)(s64))ext::FUN_180218de0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f57d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af8798[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_180170830(); void FUN_18033e760(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180581350(); void FUN_180581500(); }

namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_180218d10(); void FUN_180218e80(); void FUN_1803f0ee0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_1805810e0(); }

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_180218d10(); void FUN_180218e80(); void FUN_1803f0ee0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180581120(); }

namespace ext { extern u8 DAT_1806b5110[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180581b10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180581b10
extern "C" void FUN_180581b10()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b4af8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180581c70(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180581c70
extern "C" void FUN_180581c70()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b4b0c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180581dd0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180581dd0
extern "C" void FUN_180581dd0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b5104[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180581f30(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180581f30
extern "C" void FUN_180581f30()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b5108[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180582090(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180582090
extern "C" void FUN_180582090()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b42a8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1805821f0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805821f0
extern "C" void FUN_1805821f0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b548c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180582350(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180582350
extern "C" void FUN_180582350()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b5474[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180582700(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180582700
extern "C" void FUN_180582700()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806ba6b8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180583770
extern "C" u64 * FUN_180583770(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806ba6b8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806ba6b8[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x1805837f0
extern "C" bool FUN_1805837f0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_1805838a0(); }
// FUNCTION: MAIN 0x180583810
extern "C" void FUN_180583810(s64 param_1)
{
  if (((!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) && ((*(u32 *)(param_1 + 0xd40) & 0x10000000) == 0)) &&
     (!D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d))) {
    if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
      ((u64(*)(s64))ext::FUN_1805838a0)((s64)(param_1));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

// FUNCTION: MAIN 0x180583880
extern "C" void FUN_180583880(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_1806ba790[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180583a30
extern "C" u64 * FUN_180583a30(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_1806ba790);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806ba790[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806ba790[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x180583b40
extern "C" u8 FUN_180583b40(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1070), 0xffffffff, 2));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x2e4, (u64)(uVar1));
  return (u8)(1);
}

namespace ext { extern u8 DAT_1806ba890[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180583de0 { B_180583de0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180583de0(); }; struct D_180583de0 : B_180583de0 { D_180583de0(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806ba890[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_180583e40 { ~B_180583e40() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180583e40 : B_180583e40 { ~D_180583e40(); }; }

namespace ext { void FUN_18020f0f0(); }
// FUNCTION: MAIN 0x180583f50
extern "C" void FUN_180583f50(s64 param_1)
{
  ((u64(*)(s64, u64 *, int, u32))ext::FUN_18020f0f0)((s64)(param_1), (u64 *)(param_1 + 0x1078), 0xffffffff, 2);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; }

namespace ext { extern u8 DAT_180b72f78[]; void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180584cc0[]; extern u8 DAT_180584cd0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180584970(); }
// FUNCTION: MAIN 0x180584ce0
extern "C" void FUN_180584ce0()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180584970)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180584cc0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180584cd0)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180585210(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180585020(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_1805851a0(); }

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b72f80[]; void FUN_180167030(); void FUN_180170cf0(); void FUN_1802dbac0(); void FUN_180493cf0(); }
// FUNCTION: MAIN 0x180585380
extern "C" void FUN_180585380()
{
  s64 lVar1;
  s64 lVar2;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) & 0xfffffffd;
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
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0xfffbffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffdfff);
  ((u32(*)(s64, int))ext::FUN_180170cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0);
  lVar1 = (s64)((*(u64*)ext::DAT_180b72f80) + 0x410);
  for (lVar2 = (*(u64*)ext::DAT_180b72f80); lVar2 != lVar1; lVar2 = lVar2 + 0x68) {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(lVar2));
  }
  (*(u64*)ext::DAT_180b72f80) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dfe00(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180585630(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1802dfe00(); void FUN_1803f0650(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_18048c720(); void FUN_180585ae0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805863f0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180586570(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180585a50(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_180586d20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180586be0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180586d20
extern "C" void FUN_180586d20()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180170cf0(); void FUN_180585110(); void FUN_1805855a0(); void FUN_1805864f0(); void FUN_180586820(); void FUN_180586b40(); void FUN_180586c90(); }
// FUNCTION: MAIN 0x180587230
extern "C" void FUN_180587230()
{
  ((int(*)(s64, int))ext::FUN_180170cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 1);
  ((u64(*)())ext::FUN_180585110)();
  ((u64(*)())ext::FUN_180586c90)();
  ((u64(*)())ext::FUN_180586b40)();
  ((u64(*)())ext::FUN_180586820)();
  ((u64(*)())ext::FUN_1805855a0)();
  ((u64(*)())ext::FUN_1805864f0)();
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_18048bc40(); }
// FUNCTION: MAIN 0x180587270
extern "C" void FUN_180587270(int param_1)
{
  s64 lVar1;
  s64 lVar2;
  lVar1 = (s64)(((u64(*)(u64, u64, u64))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe60, 0));
  lVar2 = (s64)(((u64(*)(u64, u64, u64))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x248, 0));
  if (param_1 != 8) {
    *(u8 *)(lVar1 + 0xd77) = 0;
    *(u8 *)(lVar2 + 0xd77) = 0;
    return;
  }
  *(u8 *)(lVar1 + 0xd77) = 100;
  *(u8 *)(lVar2 + 0xd77) = 100;
  return;
}

namespace ext { extern u8 DAT_1805872e0[]; extern u8 DAT_1805872f0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180587270(); }
// FUNCTION: MAIN 0x180587300
extern "C" void FUN_180587300()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180587270)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805872e0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805872f0)));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66800[]; void FUN_1803f2000(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_1804812e0(); void FUN_180481cc0(); void FUN_18049f520(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ed0e0(); void FUN_1803ee0a0(); void FUN_1803f50f0(); void FUN_180587d50(); }
// FUNCTION: MAIN 0x180587490
extern "C" void FUN_180587490()
{
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x87c) & 0x20000000) == 0) {
    ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 1, 0);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 1);
    ((u64(*)(s64, short, u32, u8, u64, u64, u32))ext::FUN_1803ed0e0)((s64)(((u8 *)ext::DAT_180af75a0)), 1, 0xffffffff, 1, (u64)(((u64)ext::FUN_180587d50)), 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180587520
extern "C" void FUN_180587520(u8 param_1)
{
  u64 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x87c) & 0x80000) != 0) {
    uVar1 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
    ((int(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar1), 2, 0x17, 0, 0, 0, 0);
  }
  if ((param_1 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  }
  if ((param_1 & 2) != 0) {
    ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  }
  if ((param_1 & 0x10) == 0) {
    ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  }
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f5170(); void FUN_1803f5d10(); void FUN_180587ea0(); }
// FUNCTION: MAIN 0x180587e60
extern "C" void FUN_180587e60()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180587ea0)), 0, 0xffffffff, 1);
  ((u64(*)(u64))ext::FUN_1803f5d10)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)())ext::FUN_180587ea0)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180587f30(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180587f30
extern "C" void FUN_180587f30()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xdfffffff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b238[]; void FUN_1801b19e0(); void FUN_1801c9460(); void FUN_1803ed170(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1804b9c80(); void FUN_1805883b0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805883b0
extern "C" void FUN_1805883b0(s64 param_1)
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  if (param_1 != 0) {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180587520(); }

namespace ext { void FUN_1805876c0(); void FUN_180587830(); void FUN_180587920(); void FUN_180587a10(); }
// FUNCTION: MAIN 0x180589d20
extern "C" void FUN_180589d20()
{
  ((u64(*)())ext::FUN_1805876c0)();
  ((u64(*)())ext::FUN_180587a10)();
  ((u64(*)())ext::FUN_180587830)();
  ((u64(*)())ext::FUN_180587920)();
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; void FUN_1802df660(); void FUN_1804af380(); void FUN_1804af4c0(); void FUN_1804af530(); }
// FUNCTION: MAIN 0x180589d40
extern "C" void FUN_180589d40()
{
  char cVar1;
  int iVar2;
  s64 lVar3;
  cVar1 = (char)(((u64(*)(u32 *))ext::FUN_1804af530)((u32 *)(((u8 *)ext::DAT_180b6a9b0))));
  if (cVar1 == '\0') {
    return;
  }
  iVar2 = (int)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
  if (iVar2 == 1) {
    lVar3 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, 3, 0));
    *(u32 *)(lVar3 + 0xd2c) = 0;
    lVar3 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, 2, 0));
    *(u32 *)(lVar3 + 0xd2c) = 0;
    ((bool(*)(u8 *))ext::FUN_1804af4c0)((u8 *)(((u8 *)ext::DAT_180b6a9b0)));
    return;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x87c) & 0x80000) != 0) {
    lVar3 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, 3, 0));
    *(u32 *)(lVar3 + 0xd2c) = 0x3f800000;
    lVar3 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, 2, 0));
    *(u32 *)(lVar3 + 0xd2c) = 0x3f800000;
  }
  ((bool(*)(u8 *))ext::FUN_1804af4c0)((u8 *)(((u8 *)ext::DAT_180b6a9b0)));
  return;
}

namespace ext { extern u8 DAT_180589f80[]; extern u8 DAT_180589f90[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180589e00(); }
// FUNCTION: MAIN 0x180589fa0
extern "C" void FUN_180589fa0()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180589e00)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180589f80)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180589f90)));
  return;
}

namespace ext { extern u8 DAT_180b65f60[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b72fa0[]; void FUN_180493cf0(); void FUN_1804ad570(); void FUN_1804ad770(); }
// FUNCTION: MAIN 0x18058a000
extern "C" void FUN_18058a000()
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0xdfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0xfffbffff);
  ((u64(*)(s64))ext::FUN_1804ad770)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  ((u64(*)(s64))ext::FUN_1804ad570)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x27c);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x61d);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x23d);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x23f);
  (*(u64*)ext::DAT_180b72fa0) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b65ed0[]; void FUN_1803f5170(); void FUN_18048c720(); void FUN_1804965d0(); void FUN_1804a64d0(); void FUN_18058a150(); void FUN_18058a410(); }
// FUNCTION: MAIN 0x18058a0c0
extern "C" void FUN_18058a0c0()
{
  ((u64(*)(u64, u64))ext::FUN_1804a64d0)((u64)(((u64)ext::FUN_18058a410)), 1);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18058a150)), 0, 0xffffffff, 1);
  ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x17, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0x56);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18058a150)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f5170(); void FUN_18048c720(); void FUN_18058a260(); }
// FUNCTION: MAIN 0x18058a1f0
extern "C" void FUN_18058a1f0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18058a260)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0x55);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18058a260)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c88b0[]; extern u8 DAT_1807c8900[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b72fa0[]; extern u8 DAT_180b72fa8[]; void FUN_180133280(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804927f0(); void FUN_180495090(); void FUN_1804ad560(); void FUN_1804ad580(); void FUN_1804ad5a0(); void FUN_1804ad790(); void FUN_18058a000(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18058a800
extern "C" void FUN_18058a800()
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffdffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b72fb0[]; extern u8 DAT_180b72fb8[]; void FUN_1801710e0(); }

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180481a10(); void FUN_18058b270(); }

namespace ext { extern u8 DAT_180671358[]; extern u8 DAT_180671388[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c8b00[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8070[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b72fb0[]; extern u8 DAT_180b72fb8[]; extern u8 DAT_180b72fc0[]; extern u8 DAT_180b72fc8[]; void FUN_180170990(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1804379a0(); void FUN_18058b0b0(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x18058b6d0
extern "C" void FUN_18058b6d0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  (*(u64*)ext::DAT_180b72fb8) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  (*(u64*)ext::DAT_180b72fc0) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(u64 *, int *))ext::FUN_1803f0c10)((u64 *)((u64 *)&(*(u64*)ext::DAT_180af7ee0)), (int *)((int *)&(*(u64*)ext::DAT_1807c8b00)));
  (*(u64*)ext::DAT_180af8070) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x70 + (s64)(*(u32 **)ext::DAT_180b6b238)) +
       (s64)(*(u32 **)ext::DAT_180b6b238);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x2000);
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18058b0b0)), 0);
  (*(u64*)ext::DAT_180b72fb0) = ((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))(0x8000, 0x20, (u64)(*(u8 **)(*(u64*)ext::DAT_180671358)));
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((*(u64*)ext::DAT_180b72fb0)), 0, 0x8000);
  ((u64(*)(s64, u64))ext::FUN_180170990)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), (u64)((*(u64*)ext::DAT_180b72fb0)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  (*(u32*)ext::DAT_180b72fc8) = 0;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8bc) & 0x2000000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x8bc), 0x1000000);
  }
  return;
}

namespace ext { extern u8 DAT_180b699b0[]; void FUN_1801989f0(); void FUN_1802dfe00(); void FUN_1804ad580(); void FUN_1804ad5a0(); void FUN_1804ad790(); }

namespace ext { extern u8 DAT_18058b8a0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18058b860(); void FUN_18058b8b0(); }
// FUNCTION: MAIN 0x18058b910
extern "C" void FUN_18058b910()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18058b860)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18058b8a0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18058b8b0)));
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168a20(); void FUN_180198670(); }
// FUNCTION: MAIN 0x18058b960
extern "C" void FUN_18058b960(int param_1, float param_2)
{
  if ((param_1 == 1) && (param_2 == 0.0f)) {
    ((u64(*)(u64))ext::FUN_180168a20)((u64)(((u8 *)ext::DAT_1808909c0)));
    ((u64(*)(s64, u64, int))ext::FUN_180198670)(0, 0x11, 2);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_18058b9a0[]; extern u8 DAT_18058b9b0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18058b960(); }
// FUNCTION: MAIN 0x18058b9c0
extern "C" void FUN_18058b9c0()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18058b960)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18058b9a0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18058b9b0)));
  return;
}

namespace ext { extern u8 DAT_180b72fd0[]; void FUN_180492790(); }
// FUNCTION: MAIN 0x18058ba20
extern "C" void FUN_18058ba20()
{
  ((u64(*)())ext::FUN_180492790)();
  (*(u64*)ext::DAT_180b72fd0) = 0;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807c8b80[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a0[]; void FUN_1801690c0(); void FUN_180169ec0(); void FUN_180170830(); void FUN_1802f7fd0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180404760(); void FUN_1804a6660(); void FUN_18058cd50(); }

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18058be20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18058be20
extern "C" void FUN_18058be20()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18058bf60(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18058bf60
extern "C" void FUN_18058bf60()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; void FUN_180169ec0(); void FUN_180170830(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18058c2c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18058c4b0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18058c4b0
extern "C" void FUN_18058c4b0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xf7ffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5b00(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18048c720(); }
// FUNCTION: MAIN 0x18058c640
extern "C" void FUN_18058c640()
{
  s64 *plVar1;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xc9);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-4.0f), (float)(295.5f), (float)(1141.0f), -3.0f);
  ((u64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 1);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f5d10(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18058c7b0(); }
// FUNCTION: MAIN 0x18058c6f0
extern "C" void FUN_18058c6f0()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18058c7b0)), 0, 0xffffffff, 1);
  ((u64(*)(u64))ext::FUN_1803f5d10)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  while (!D2Bit((*(u32*)ext::DAT_180b66574), 1)) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18058c7b0
extern "C" void FUN_18058c7b0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_180168a20(); void FUN_18017c270(); void FUN_180198670(); void FUN_1801993f0(); void FUN_1801b19e0(); void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1803f48d0(); void FUN_180481a10(); void FUN_1804ad580(); void FUN_1804ad5d0(); void FUN_1804b9c70(); }

namespace ext { extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18058d560(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18058d560
extern "C" void FUN_18058d560()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_180218de0(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18058dcc0
extern "C" void FUN_18058dcc0()
{
  ((u64(*)(s64))ext::FUN_180218de0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_180218d10(); void FUN_180218e80(); void FUN_1803f0ee0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18058dcc0(); }

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b72fe0[]; void FUN_180170cf0(); void FUN_180492790(); void FUN_180493cf0(); }
// FUNCTION: MAIN 0x18058de50
extern "C" void FUN_18058de50()
{
  ((u32(*)(s64, int))ext::FUN_180170cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffdfff);
  ((u64(*)())ext::FUN_180492790)();
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x60b);
  (*(u64*)ext::DAT_180b72fe0) = 0;
  return;
}

namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18058dfa0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18058dfa0
extern "C" void FUN_18058dfa0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18058e0c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18058e0c0
extern "C" void FUN_18058e0c0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18058e1f0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18058e1f0
extern "C" void FUN_18058e1f0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18067d598[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18058e310(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18058e310
extern "C" void FUN_18058e310()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18058e4b0
extern "C" void FUN_18058e4b0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18067d590[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18058e610(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18058e610
extern "C" void FUN_18058e610()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b4b00[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18058e770(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18058e770
extern "C" void FUN_18058e770()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b487c[]; extern u8 DAT_1806b4880[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_18058e9a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18058e9a0
extern "C" void FUN_18058e9a0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  u64 uVar6;
  s64 *plVar7;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x8fc), 0x4000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x8fc), 0x2000);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x364), 0xfffffffe);
  uVar6 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
  ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar6), 2, 0x1b, 0, 0, 0, 0);
  plVar7 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar7), (float)(0.0f), (float)(690.5f), (float)(-35.21f), 0.0f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18058f5e0
extern "C" void FUN_18058f5e0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x91c), 0x20000000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x91c), 0x800000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1802324a0(); void FUN_1803f0ee0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_18045ae30(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18058f5e0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18058f950(); }
// FUNCTION: MAIN 0x18058f8e0
extern "C" void FUN_18058f8e0()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18058f950)), 0, 0xffffffff, 1);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18058f950)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f2230(); void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_18058f440(); void FUN_18058f4f0(); void FUN_18058f670(); void FUN_18058f8e0(); }

namespace ext { extern u8 DAT_1806baac8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18058fda0
extern "C" u64 * FUN_18058fda0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806baac8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806baac8[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_1802115d0(); }
// FUNCTION: MAIN 0x18058fe20
extern "C" bool FUN_18058fe20(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u64))ext::FUN_1802115d0)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18058fea0(); }
// FUNCTION: MAIN 0x18058fe40
extern "C" void FUN_18058fe40(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64))ext::FUN_18058fea0)((s64)(param_1));
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; }
// FUNCTION: MAIN 0x18058fe80
extern "C" void FUN_18058fe80(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xe10)), (u64)(*(u8 **)(param_1 + 0xa8)));
  return;
}

namespace ext { extern u8 DAT_1806bab50[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18058ffc0
extern "C" u64 * FUN_18058ffc0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bab50);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bab50[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020e750(); }
// FUNCTION: MAIN 0x180590040
extern "C" bool FUN_180590040(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(u64))ext::FUN_18020e750)(param_1));
  return (bool)(cVar1 != '\0');
}

// FUNCTION: MAIN 0x1805900f0
extern "C" void FUN_1805900f0()
{
  return;
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }

// FUNCTION: MAIN 0x180590230
extern "C" void FUN_180590230(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x101;
  return;
}

// FUNCTION: MAIN 0x180590240
extern "C" void FUN_180590240(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x201;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805915a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180591c70(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180592070(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180592910(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ef8[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805902d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180592ec0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180591070
extern "C" void FUN_180591070()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805910c0
extern "C" void FUN_1805910c0()
{
  s64 *plVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(228.5f), (float)(0.5f), (float)(444.5f), -2.740000009536743f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_180593110(); }
// FUNCTION: MAIN 0x180591430
extern "C" void FUN_180591430()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x93c), 0x20000000);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)())ext::FUN_180593110)();
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805914e0
extern "C" void FUN_1805914e0()
{
  s64 *plVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(14057.2f), (float)(-9998.5f), (float)(9980.8f), 2.0299999713897705f);
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_180593110(); void FUN_1805938c0(); }
// FUNCTION: MAIN 0x1805915a0
extern "C" void FUN_1805915a0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180593110)();
  ((u64(*)())ext::FUN_1805938c0)();
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180591620
extern "C" void FUN_180591620()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if (*(int *)((*(u8 **)ext::DAT_18079bef8) + 0x2e0) < 2) {
    ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x5b, 0x80000000);
  }
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x11f4), 0x40000000);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x93c), 0x400);
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_180304f90(); void FUN_1803f0110(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180591730
extern "C" void FUN_180591730()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 *plVar4;
  s64 lVar5;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x93c), 0x100);
  plVar4 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar4), (float)(15992.6f), (float)(-9993.1f), (float)(10038.3f), 1.5700000524520874f);
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x11f0), 0x40000000);
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64))ext::FUN_180304f90)((s64)(lVar5));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180591a30
extern "C" void FUN_180591a30()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180591a60
extern "C" void FUN_180591a60()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ef0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_180305120(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_180593110(); void FUN_1805938c0(); }
// FUNCTION: MAIN 0x180591ae0
extern "C" void FUN_180591ae0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if ((*(u64*)ext::DAT_180af7ef0) != 0) {
    ((u64(*)(s64))ext::FUN_180305120)((s64)((*(u64*)ext::DAT_180af7ef0)));
  }
  ((u64(*)())ext::FUN_180593110)();
  ((u64(*)())ext::FUN_1805938c0)();
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180591b60
extern "C" void FUN_180591b60()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180591a60(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1803f5d10(); void FUN_180481cc0(); void FUN_180591b60(); void FUN_1805930a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_180591b60(); }

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1805909e0(); void FUN_180590a60(); void FUN_180590b90(); void FUN_180590c20(); void FUN_180590cb0(); void FUN_180590d40(); void FUN_180590dd0(); void FUN_180590e60(); void FUN_180590f10(); }
// FUNCTION: MAIN 0x1805944e0
extern "C" void FUN_1805944e0()
{
  u64 uVar1;
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) {
    uVar1 = (u64)(((u64(*)())ext::FUN_180590e60)());
    if ((char)uVar1 == '\0') {
      uVar1 = (u64)(((u64(*)())ext::FUN_180590b90)());
      if ((char)uVar1 == '\0') {
        uVar1 = (u64)(((u64(*)())ext::FUN_180590cb0)());
        if ((char)uVar1 == '\0') {
          uVar1 = (u64)(((u64(*)())ext::FUN_180590d40)());
          if ((char)uVar1 == '\0') {
            uVar1 = (u64)(((u64(*)())ext::FUN_1805909e0)());
            if ((char)uVar1 == '\0') {
              uVar1 = (u64)(((u64(*)())ext::FUN_180590c20)());
              if ((char)uVar1 == '\0') {
                uVar1 = (u64)(((u64(*)())ext::FUN_180590dd0)());
                if ((char)uVar1 == '\0') {
                  ((u64(*)())ext::FUN_180590a60)();
                }
              }
            }
          }
        }
      }
    }
  }
  ((u64(*)())ext::FUN_180590f10)();
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; void FUN_1802dfe00(); void FUN_1804af380(); void FUN_1804af530(); }
// FUNCTION: MAIN 0x180594540
extern "C" void FUN_180594540()
{
  char cVar1;
  int iVar2;
  cVar1 = (char)(((u64(*)(u32 *))ext::FUN_1804af530)((u32 *)(((u8 *)ext::DAT_180b6a9b0))));
  if ((cVar1 != '\0') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x8000) != 0)) {
    iVar2 = (int)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x13, (char)(iVar2 == 1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1806bac78[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805945a0
extern "C" u64 * FUN_1805945a0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bac78);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bac78[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020e750(); }
// FUNCTION: MAIN 0x180594620
extern "C" bool FUN_180594620(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(u64))ext::FUN_18020e750)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805964b0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180482240(); void FUN_180594f50(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_180596260(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180482240(); void FUN_180596750(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180482240(); void FUN_180596640(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805962b0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_18033e4b0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180594ee0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180594eb0
extern "C" void FUN_180594eb0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180594ee0
extern "C" void FUN_180594ee0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b73010[]; void FUN_180492790(); }
// FUNCTION: MAIN 0x180594f10
extern "C" void FUN_180594f10()
{
  ((u64(*)())ext::FUN_180492790)();
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffdfff);
  (*(u64*)ext::DAT_180b73010) = 0;
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; void FUN_1801c9460(); void FUN_1802df660(); void FUN_18033f810(); void FUN_1803ee0a0(); void FUN_1803ef370(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4e40(); void FUN_1803f5170(); void FUN_180439e90(); void FUN_18044ae30(); void FUN_1804567c0(); void FUN_18045ae30(); void FUN_18048c720(); void FUN_1804a6090(); void FUN_1804a64d0(); void FUN_180595220(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802df660(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803f48d0(); void FUN_18045ae30(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180595220
extern "C" void FUN_180595220()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xc12, 2, 0));
  if (lVar5 != 0) {
    *(u32 *)(lVar5 + 0x108c) = *(u32 *)(lVar5 + 0x108c) & 0xfffffffe;
  }
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(1, 1);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 4);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x17);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x95c), 0x4000);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 0x1000000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b73018[]; void FUN_1804afdc0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7f18[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180169370(); void FUN_1802dbac0(); void FUN_1802f1e90(); void FUN_180335e20(); void FUN_1803ce3c0(); void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180595470(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180594ee0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af8798[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805959c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802df660(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180595f40
extern "C" void FUN_180595f40()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xc12, 2, 0));
  if (lVar4 != 0) {
    *(u32 *)(lVar4 + 0x108c) = *(u32 *)(lVar4 + 0x108c) | 1;
  }
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x17);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 4);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x95c), 0x4000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180482240(); void FUN_180596210(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180595fd0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180596210
extern "C" void FUN_180596210()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 0x1000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180596260
extern "C" void FUN_180596260()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 0x400);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_180594ee0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180596330(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180596640
extern "C" void FUN_180596640()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 0x8000000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7f30[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020e0f0(); void FUN_1803ed200(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180594af0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180596750
extern "C" void FUN_180596750()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 0x10000000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7f38[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020e0f0(); void FUN_1803ed200(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805949a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180169370(); void FUN_1802dbac0(); void FUN_1802f0e90(); void FUN_1803f0650(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5b00(); void FUN_180439e90(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_180595040(); }

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ef0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_1803260b0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180594760(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_1803cea70(); void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180597200(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_18044ae30(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180597540
extern "C" void FUN_180597540()
{
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 6);
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)(((u8 *)ext::DAT_180b4dff0)), 1, 7);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803edf90(); void FUN_1803ee160(); }
// FUNCTION: MAIN 0x180597930
extern "C" void FUN_180597930()
{
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) >> 0x18 & 1) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 0x1048);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x202, 0x104a);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x203, 0x104c);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x204, 0x1050);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x205, 0x104e);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x206, 0x1054);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x207, 0x1052);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x208);
    return;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) >> 0x14 & 1) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 0x1047);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1801c9460(); void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180597c30(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803ee0a0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180597c30
extern "C" void FUN_180597c30()
{
  s64 *plVar1;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(2403.0f), (float)(-324.05f), (float)(2990.0f), -2.7100000381469727f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x1d);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1806b5470[]; extern u8 DAT_1806b5474[]; extern u8 DAT_1806b548c[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b2a0[]; void FUN_1801b19e0(); void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f46b0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180482240(); void FUN_1805980f0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180213390(); void FUN_1802df660(); void FUN_1803f48d0(); void FUN_180481cc0(); }

namespace ext { extern u8 DAT_180b73020[]; void FUN_1801989f0(); }

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1805987f0
extern "C" void FUN_1805987f0(s64 *param_1)
{
  int iVar1;
  s64 lVar2;
  u8 bVar3;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x8ce) {
    bVar3 = (u8)(4);
    do {
      lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(bVar3)));
      *(u32 *)(lVar2 + 0x5c) = 0;
      lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(bVar3)));
      bVar3 = (u8)(bVar3 + 1);
      *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) | 1;
    } while (bVar3 < 8);
  }
  return;
}

namespace ext { extern u8 DAT_1809c6c18[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b73020[]; void FUN_1801989f0(); void FUN_1804ad580(); void FUN_1804ad5a0(); void FUN_180598fc0(); }

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_180b65ed0[]; void FUN_1801993f0(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1805987a0(); void FUN_1805987f0(); void FUN_180598860(); void FUN_1805a5ac0(); }
// FUNCTION: MAIN 0x1805989a0
extern "C" void FUN_1805989a0()
{
  int iVar1;
  s64 *plVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805987a0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805987f0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180598860)));
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x396) {
        *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) | 0x8000;
      }
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x8ca) {
        *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) | 0x8000;
      }
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x8ce) {
        ((u64(*)(s64))ext::FUN_1805a5ac0)((s64)(*plVar2));
      }
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x8f0) {
        *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) | 0x8000;
      }
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x8f1) {
        *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) | 0x8000;
      }
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x8c6) {
        *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) | 0x8000;
      }
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x8c7) {
        *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) | 0x8000;
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\0');
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 4, '\0');
  return;
}

namespace ext { extern u8 DAT_180598b00[]; extern u8 DAT_180598d90[]; extern u8 DAT_180799b50[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2a0[]; void FUN_1801993f0(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180598b10(); }
// FUNCTION: MAIN 0x180598da0
extern "C" void FUN_180598da0()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180598b00)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180598b10)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180598d90)));
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x1e, '\0');
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  return;
}

namespace ext { extern u8 DAT_1806bae88[]; void FUN_1801ba330(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806bae88[]; void FUN_1801ba340(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180598e50
extern "C" void FUN_180598e50(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806bae88);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806bae88[]; void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020e750(); }
// FUNCTION: MAIN 0x180598ed0
extern "C" bool FUN_180598ed0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(u64))ext::FUN_18020e750)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x180598ef0
extern "C" void FUN_180598ef0(s64 *param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    if (*(char *)((s64)param_1 + 0xe34) == '\x04') {
      (**(code **)(*param_1 + 0x50))(param_1);
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671368[]; void FUN_1801baf70(); }
// FUNCTION: MAIN 0x180598f30
extern "C" void FUN_180598f30(s64 param_1)
{
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1080), (u64)(param_1), 1, 4.0f);
  *(u32 *)(param_1 + 0x1074) = 0x101;
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xc0)), (float)(12.0f), (float)(12.0f), (float)(12.0f));
  *(u32 *)(param_1 + 0x1070) = 0x3f800000;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806baf38[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180356cd0(); }
namespace d2eh { struct B_180599000 { B_180599000() { ((void (*)(void *))ext::FUN_180356cd0)(this); } ~B_180599000(); }; struct D_180599000 : B_180599000 { D_180599000(); }; }

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180599070
extern "C" void FUN_180599070(s64 param_1)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x1210));
  *(u32 *)(param_1 + 0x11e0) = 0xefefefef;
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x1138));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x1120)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806baf38[]; void FUN_180166ed0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805990c0
extern "C" void FUN_1805990c0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806baf38);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x272)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x265));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 600));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x242));
  *(u32 *)(param_1 + 0x23c) = 0xefefefef;
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x227));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x224)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { void FUN_1801be100(); void FUN_1805990c0(); }

// FUNCTION: MAIN 0x1805999d0
extern "C" u8 FUN_1805999d0(s64 param_1)
{
  return (u8)(*(u8 *)(param_1 + 0x13c4));
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_18059f4e0(); }

namespace ext { void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1805a1990(); }
// FUNCTION: MAIN 0x180599c20
extern "C" u64 FUN_180599c20(s64 param_1, u64 param_2, u32 param_3, u32 param_4)
{
  u64 uVar1;
  ((u64(*)(s64))ext::FUN_1804561c0)(param_1);
  if (*(s64 *)(param_1 + 0x18) != 0) {
    *(u64 *)(param_1 + 0x18) = 0;
  }
  uVar1 = (u64)(((u8 *(*)(u64, u32, int))ext::FUN_1805a1990)((u64)(param_2), (u32)(param_3), (int)(param_4)));
  *(u64 *)(param_1 + 0x18) = uVar1;
  ((u64(*)(s64))ext::FUN_1804567b0)((s64)(param_1));
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(param_1));
  return (u64)(0);
}

namespace ext { void FUN_1803f3170(); void FUN_180599c20(); }

namespace ext { extern u8 DAT_180671bd0[]; void FUN_1801be100(); }
// FUNCTION: MAIN 0x180599d80
extern "C" u64 * FUN_180599d80(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180671bd0);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x20);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671bd0[]; void FUN_1801be100(); }
// FUNCTION: MAIN 0x180599db0
extern "C" u64 * FUN_180599db0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180671bd0);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x20);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b73028[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18059ce30(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802df660(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); void FUN_1805a3590(); void FUN_1805a3ce0(); void FUN_1805a42e0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b73028[]; void FUN_18020cf90(); void FUN_180345a50(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18059b1c0
extern "C" void FUN_18059b1c0()
{
  s64 lVar1;
  s64 lVar2;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(*(u64 *)((*(u64*)ext::DAT_180b73028) + 0x50)), 1));
  lVar1 = (s64)((*(u64*)ext::DAT_180b73028));
  *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) & 0xfffffffe;
  ((u64(*)(s64, char))ext::FUN_180345a50)((s64)(*(u64 *)(lVar1 + 0x50)), 0);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18059b290
extern "C" void FUN_18059b290()
{
  s64 *plVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-3504.76f), (float)(4884.0f), (float)(-1435.0f), 0.0f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b73028[]; void FUN_180345a50(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18059b300
extern "C" void FUN_18059b300()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if (*(s64 *)((*(u64*)ext::DAT_180b73028) + 0x48) != 0) {
    ((u64(*)(s64, char))ext::FUN_180345a50)((s64)(*(s64 *)((*(u64*)ext::DAT_180b73028) + 0x48)), 0);
  }
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f4e40(); void FUN_18045ae30(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18059b350
extern "C" void FUN_18059b350()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x14, 1);
  ((u64(*)(s64, int, char))ext::FUN_1803f4e40)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 1, '\x01');
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18059b3b0
extern "C" void FUN_18059b3b0()
{
  int iVar1;
  s64 *plVar2;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6db0));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0xbca) {
LAB_18059b400:
        *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) & 0xffff7fff;
      }
      else {
        iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
        if (iVar1 == 0xbcb) goto LAB_18059b400;
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18059b440
extern "C" void FUN_18059b440()
{
  s64 *plVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-3485.0f), (float)(1709.0f), (float)(3425.0f), -3.140000104904175f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18059b4d0
extern "C" void FUN_18059b4d0()
{
  s64 *plVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-3500.0f), (float)(1820.0f), (float)(812.0f), -3.130000114440918f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18059b540
extern "C" void FUN_18059b540()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfeffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; void FUN_1803f2230(); void FUN_1803f48d0(); void FUN_1803f4900(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1804561d0(); }
// FUNCTION: MAIN 0x18059b620
extern "C" void FUN_18059b620()
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffdfff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfdffffff);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_180b65f60[]; extern u8 DAT_180b73028[]; void FUN_180493cf0(); }
// FUNCTION: MAIN 0x18059ba60
extern "C" void FUN_18059ba60()
{
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)(((u8 *)ext::DAT_180b65f60)), 0x8f8);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)(((u8 *)ext::DAT_180b65f60)), 0x8d0);
  (*(u64*)ext::DAT_180b73028) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18059e140(); }
// FUNCTION: MAIN 0x18059baa0
extern "C" void FUN_18059baa0()
{
  u8 *puVar1;
  u32 uVar2;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x988) & 0x1000000) == 0) {
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18059e140)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_18059eb70(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3360(); void FUN_18059f540(); }
// FUNCTION: MAIN 0x18059bcf0
extern "C" void FUN_18059bcf0()
{
  u8 *puVar1;
  char cVar2;
  u32 uVar3;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x980) & 0x2000) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) & 0x4000) != 0)) {
    cVar2 = (char)(((u64(*)(u64, u64, u64))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d0)), 0x23));
    if ((cVar2 != '\0') &&
       ((*(char *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d0) + 0xe34) == '\x01' &&
        (*(char *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d0) + 0xe35) == '\0')))) {
      ((u64(*)(u32))ext::FUN_180170830)(0x310032);
      ((u64(*)(u32))ext::FUN_180170830)(0x310022);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18059f540)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803f31f0(); }
// FUNCTION: MAIN 0x18059bfb0
extern "C" void FUN_18059bfb0()
{
  char cVar1;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x98c) & 0x4000) == 0) {
    cVar1 = (char)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1));
    if (cVar1 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x310091);
      ((u64(*)(u32))ext::FUN_180170830)(0x310076);
    }
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x98c) & 0x8000) == 0) {
    cVar1 = (char)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 2));
    if (cVar1 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x310090);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1802df660(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18059fa70(); void FUN_1805a69c0(); }
// FUNCTION: MAIN 0x18059c2e0
extern "C" void FUN_18059c2e0()
{
  u8 *puVar1;
  char cVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x988) & 0x2000) == 0) {
    uVar4 = (u64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x8cf, 1, 0));
    cVar2 = (char)(((bool(*)(s64))ext::FUN_1805a69c0)((s64)(uVar4)));
    if (cVar2 != '\0') {
      lVar5 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x308, 0, 0));
      *(u32 *)(lVar5 + 0xd40) = *(u32 *)(lVar5 + 0xd40) & 0xffff7fff;
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18059fa70)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      ((u64(*)(u32))ext::FUN_180170830)(0x310072);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_18059fb00(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_18059fc20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805a0530(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18059b540(); }
// FUNCTION: MAIN 0x18059cbf0
extern "C" void FUN_18059cbf0()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000000);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18059b540)), 0, 0xffffffff, 1);
  while (!D2Bit((*(u32*)ext::DAT_180b66574), 1)) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  }
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfeffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b5108[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b73028[]; void FUN_1801b19e0(); void FUN_180345a50(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18059b300(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_18059b540(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3bc0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_18059e210(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18059e530
extern "C" void FUN_18059e530()
{
  u64 uVar1;
  uVar1 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
  ((int(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar1), 2, 0x1e, 0, 0, 0, 0);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_18059ed40(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_18059b290(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f2230(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_18059b220(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_18022f580(); void FUN_1802df660(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_18059b540(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f57d0(); }

namespace ext { extern u8 DAT_1806b48b8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1804567c0(); void FUN_180481a10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b73028[]; void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1804a0900(); }
// VERIFIED: difftest cov=1.00 (varsearch)
// FUNCTION: MAIN 0x18059fa70
extern "C" void FUN_18059fa70()
{
  char cVar1;
  cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b73028) + 0xb0), 1, 1));
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b73028) + 0xb0), 1, 1));
  }
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b5478[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18059b4d0(); }

namespace ext { extern u8 DAT_1806b547c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_18059b540(); }

namespace ext { void FUN_1802df660(); void FUN_1802dfe00(); }
// FUNCTION: MAIN 0x18059ff60
extern "C" void FUN_18059ff60()
{
  s64 lVar1;
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x20, 1);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x21, 1);
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, 0x20, 0));
  *(u64 *)(lVar1 + 0xd20) = 0;
  *(u32 *)(lVar1 + 0xd28) = 0;
  *(u32 *)(lVar1 + 0xd2c) = 0x3f800000;
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, 0x21, 0));
  *(u64 *)(lVar1 + 0xd20) = 0;
  *(u32 *)(lVar1 + 0xd28) = 0;
  *(u32 *)(lVar1 + 0xd2c) = 0x3f800000;
  return;
}

namespace ext { extern u8 DAT_1806b48b8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18059b540(); }

namespace ext { extern u8 DAT_1806b5474[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1801c8a20(); void FUN_1801c9150(); void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18059b3b0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805a0530
extern "C" void FUN_1805a0530()
{
  char cVar1;
  s64 *plVar2;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  cVar1 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  }
  plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar2), (float)(-4200.0f), (float)(3690.0f), (float)(1045.0f), -2.799999952316284f);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  cVar1 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1805a10b0(); }

namespace ext { extern u8 DAT_1809c6db0[]; void FUN_1802df660(); void FUN_1805a9ee0(); }
// FUNCTION: MAIN 0x1805a1380
extern "C" void FUN_1805a1380()
{
  s64 *plVar1;
  int iVar2;
  u64 uVar3;
  s64 *plVar4;
  uVar3 = (u64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x8f1, 1, 0));
  plVar4 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6db0));
  if (plVar4 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
    do {
      plVar1 = (s64 *)((s64 *)*plVar4);
      iVar2 = (int)((**(code **)(*plVar1 + 0x60))(plVar1));
      if (iVar2 == 0x8f1) {
        ((u64(*)(s64, u64))ext::FUN_1805a9ee0)((s64)((s64)plVar1), (u64)(uVar3));
      }
      plVar4 = (s64 *)(plVar4 + 1);
    } while (plVar4 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  return;
}

// FUNCTION: MAIN 0x1805a1790
extern "C" void FUN_1805a1790(s64 param_1)
{
  (**(code **)(param_1 + 0x10))(*(u8 *)(param_1 + 0x18));
  return;
}

// FUNCTION: MAIN 0x1805a17a0
extern "C" void FUN_1805a17a0(s64 param_1)
{
  (**(code **)(param_1 + 0x10))(*(u32 *)(param_1 + 0x18));
  return;
}

// FUNCTION: MAIN 0x1805a17b0
extern "C" bool FUN_1805a17b0(s64 param_1, s64 param_2)
{
  return (bool)(*(s64 *)(param_1 + 0x10) == param_2);
}

// FUNCTION: MAIN 0x1805a17c0
extern "C" bool FUN_1805a17c0(s64 param_1, s64 param_2)
{
  return (bool)(*(s64 *)(param_1 + 0x10) == param_2);
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180b73028[]; }

namespace ext { extern u8 DAT_1806bb1e8[]; void FUN_180166eb0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806bb1e8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1806bb1e8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x1805a29f0
extern "C" u8 FUN_1805a29f0(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x2d7, (u64)(uVar1));
  return (u8)(1);
}

namespace ext { void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1805a2c60
extern "C" void FUN_1805a2c60(s64 param_1)
{
  float fVar1;
  if (*(char *)(param_1 + 0x10e0) != '\0') {
    fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xb4) + 0.02617994f)));
    *(float *)(param_1 + 0xb4) = fVar1;
  }
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1805a2ca0
extern "C" void FUN_1805a2ca0(s64 param_1)
{
  s64 lVar1;
  *(u8 *)(param_1 + 0xe35) = 4;
  *(u8 *)(param_1 + 0x10e0) = 0;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  *(u32 *)(lVar1 + 0x60) = 0xbed70a3d;
  return;
}

namespace ext { void FUN_18020cf90(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18020cf90(); void FUN_18044e3c0(); void FUN_18044f210(); void FUN_1804b9c80(); }

// FUNCTION: MAIN 0x1805a2ee0
extern "C" bool FUN_1805a2ee0(s64 param_1)
{
  return (bool)(*(char *)(param_1 + 0xe35) == '\x04');
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18044e3c0(); void FUN_1804ba050(); }

namespace ext { extern u8 DAT_1806bb2a0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805a2fc0
extern "C" u64 * FUN_1805a2fc0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bb2a0);
  param_1[0x20e] = 0;
  param_1[0x20f] = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bb2a0[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805a3000 { ~B_1805a3000() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805a3000 : B_1805a3000 { ~D_1805a3000(); }; }

namespace ext { void FUN_1801be100(); void FUN_1805a3000(); }

namespace ext { extern u8 DAT_18067a448[]; void FUN_1801b1760(); void FUN_18020cfd0(); void FUN_18020e750(); void FUN_18045ae60(); }

// FUNCTION: MAIN 0x1805a3290
extern "C" void FUN_1805a3290(s64 param_1)
{
  *(u32 *)(param_1 + 0xd84) = 3;
  *(u16 *)(param_1 + 0xd70) = 4;
  *(u32 *)(param_1 + 0xd8c) = 1;
  return;
}

namespace ext { void FUN_1805a3340(); void FUN_1805a36f0(); void FUN_1805a3cf0(); }
// FUNCTION: MAIN 0x1805a32c0
extern "C" void FUN_1805a32c0(s64 param_1)
{
  *(u32 *)(param_1 + 0x1088) = 0;
  ((u64(*)(s64))ext::FUN_1805a3cf0)(param_1);
  ((u64(*)(s64))ext::FUN_1805a36f0)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_1805a3340)((s64)(param_1));
  return;
}

// FUNCTION: MAIN 0x1805a32f0
extern "C" char FUN_1805a32f0(s64 param_1)
{
  u8 bVar1;
  bVar1 = (u8)(*(u8 *)(param_1 + 0x1090));
  if (bVar1 == 3) {
    return (char)('\0');
  }
  if (bVar1 == 10) {
    return (char)('\x03');
  }
  return (char)((bVar1 & 1) + 1);
}

// FUNCTION: MAIN 0x1805a3330
extern "C" float FUN_1805a3330(s64 param_1)
{
  return (float)(*(float *)(param_1 + 0x1088));
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18044e3c0(); }

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1805a3690
extern "C" void FUN_1805a3690(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (((*(s64 *)(lVar1 + 0x1000) == *(s64 *)(param_1 + 0x1070)) &&
      (*(s64 *)(lVar1 + 0xff0) != 0)) &&
     (*(float *)(*(s64 *)(lVar1 + 0xa8) + 4) == *(float *)(lVar1 + 0xff8))) {
    *(float *)(param_1 + 0x1088) = *(float *)(param_1 + 0x1088) + 0.0f;
  }
  return;
}

// FUNCTION: MAIN 0x1805a3cc0
extern "C" void FUN_1805a3cc0(s64 param_1, float param_2)
{
  *(float *)(param_1 + 0x1088) = param_2;
  *(float *)(param_1 + 0x108c) = param_2 * 0.05f;
  return;
}

// FUNCTION: MAIN 0x1805a3ce0
extern "C" void FUN_1805a3ce0(s64 param_1, u8 param_2)
{
  *(u8 *)(param_1 + 0x1092) = param_2;
  *(u8 *)(param_1 + 0xe35) = 5;
  return;
}

namespace ext { void FUN_1802dbac0(); void FUN_1805a3930(); }
// FUNCTION: MAIN 0x1805a3cf0
extern "C" void FUN_1805a3cf0(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (((*(s64 *)(lVar1 + 0x1000) == *(s64 *)(param_1 + 0x1070)) &&
      (*(s64 *)(lVar1 + 0xff0) != 0)) &&
     (*(float *)(*(s64 *)(lVar1 + 0xa8) + 4) == *(float *)(lVar1 + 0xff8))) {
    *(float *)(param_1 + 0x1088) = *(float *)(param_1 + 0x1088) + 0.0f;
  }
  ((u64(*)(s64))ext::FUN_1805a3930)((s64)(param_1));
  if (*(char *)(param_1 + 0x1092) != '\0') {
    if (10.0f <= *(float *)(param_1 + 0x1088)) {
      *(u32 *)(param_1 + 0x1088) = 0x41200000;
    }
    if (*(float *)(param_1 + 0x1088) <= -10.0f) {
      *(u32 *)(param_1 + 0x1088) = 0xc1200000;
    }
    *(float *)(param_1 + 0x108c) = *(float *)(param_1 + 0x1088) * 0.05f;
  }
  return;
}

namespace ext { extern u8 DAT_1806bb358[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805a3db0
extern "C" u64 * FUN_1805a3db0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bb358);
  param_1[0x20f] = 0;
  param_1[0x210] = 0;
  param_1[0x211] = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bb358[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805a3df0 { ~B_1805a3df0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805a3df0 : B_1805a3df0 { ~D_1805a3df0(); }; }

namespace ext { void FUN_1801be100(); void FUN_1805a3df0(); }

namespace ext { void FUN_18020e750(); }
// FUNCTION: MAIN 0x1805a3ea0
extern "C" bool FUN_1805a3ea0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(u64))ext::FUN_18020e750)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_18067a448[]; void FUN_1801b1760(); void FUN_18020cfd0(); void FUN_18045ae60(); }

// FUNCTION: MAIN 0x1805a42d0
extern "C" void FUN_1805a42d0(s64 param_1, u8 param_2)
{
  *(u8 *)(param_1 + 0x1070) = param_2;
  return;
}

namespace ext { void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1805a42e0
extern "C" void FUN_1805a42e0(s64 param_1, char param_2)
{
  s64 lVar1;
  u8 bVar2;
  *(char *)(param_1 + 0x1071) = param_2;
  if (param_2 == '\0') {
    bVar2 = (u8)(0);
    do {
      lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(bVar2)));
      if (*(float *)(lVar1 + 0xb8) != 1.57f) {
        lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(bVar2)));
        *(u32 *)(lVar1 + 0xb8) = 0;
      }
      bVar2 = (u8)(bVar2 + 1);
    } while (bVar2 < 3);
  }
  return;
}

namespace ext { extern u8 DAT_1806bb430[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1805a4360 { B_1805a4360() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1805a4360(); }; struct D_1805a4360 : B_1805a4360 { D_1805a4360(); }; }

// FUNCTION: MAIN 0x1805a4360
d2eh::D_1805a4360::D_1805a4360()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bb430);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bb430[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805a43b0 { ~B_1805a43b0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805a43b0 : B_1805a43b0 { ~D_1805a43b0(); }; }

namespace ext { void FUN_1801be100(); void FUN_1805a43b0(); }

namespace ext { void FUN_180167110(); void FUN_18020c9d0(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x1805a4460
extern "C" u8 FUN_1805a4460(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar1 == '\0') {
    return (u8)(0);
  }
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(param_1 + 0x1080), 0x32, 0x100000, 0, 5, 0, (u64)(param_1 + 0x50), (u64)(param_1));
  *(u64 *)(param_1 + 0x10c0) = 7;
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u8 *)(param_1 + 0x1078) = 0;
  return (u8)(1);
}

namespace ext { extern u8 DAT_18067a448[]; void FUN_1801b1760(); void FUN_18045ae60(); }

namespace ext { extern u8 DAT_180671350[]; void FUN_1801674c0(); void FUN_18019c730(); }

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1805a4790
extern "C" u8 FUN_1805a4790(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (((*(s64 *)(lVar1 + 0x1000) == *(s64 *)(param_1 + 0x1070)) &&
      (*(s64 *)(lVar1 + 0xff0) != 0)) &&
     (*(float *)(*(s64 *)(lVar1 + 0xa8) + 4) <= *(float *)(lVar1 + 0xff8) - 2.0f)) {
    return (u8)(1);
  }
  return (u8)(0);
}

// FUNCTION: MAIN 0x1805a47f0
extern "C" void FUN_1805a47f0(s64 param_1)
{
  *(u8 *)(param_1 + 0x1078) = 1;
  *(u32 *)(param_1 + 0xe54) = 0x3f800000;
  return;
}

namespace ext { extern u8 DAT_1806bb530[]; void FUN_180166eb0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806bb530[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1806bb530[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020e750(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1805a4940
extern "C" u8 FUN_1805a4940(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x2e2, (u64)(uVar1));
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  return (u8)(1);
}

namespace ext { void FUN_180167110(); }
// FUNCTION: MAIN 0x1805a4c00
extern "C" void FUN_1805a4c00(s64 param_1)
{
  u32 uVar1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1070)), 0x3c, 0x100000, 0, 0, 0, (u64)(param_1 + 0x50), (u64)(param_1));
  *(u64 *)(param_1 + 0x10b0) = 0x1b007;
  *(u32 *)(param_1 + 0x10d8) = 0x3f800000;
  uVar1 = (u32)(*(u32 *)(param_1 + 0xe38) & 0xf);
  switch (uVar1) {
  case 0:
    *(u32 *)(param_1 + 0x10dc) = 0x3e800000;
    *(u8 *)(param_1 + 0x10e3) = 0x1e;
    break;
  case 1:
    *(u32 *)(param_1 + 0x10dc) = 0x3ec00000;
    *(u8 *)(param_1 + 0x10e3) = 0x15;
    break;
  case 2:
    *(u32 *)(param_1 + 0x10dc) = 0x3f0ccccd;
    *(u8 *)(param_1 + 0x10e3) = 0xc;
    break;
  }
  *(u8 *)(param_1 + 0xe35) = 1;
  *(u16 *)(param_1 + 0xd70) = 4;
  *(u32 *)(param_1 + 0x10e0) = 0x60400;
  *(u8 *)(param_1 + 0x10e4) = 0;
  *(u32 *)(param_1 + 0xd84) = 3;
  *(u32 *)(param_1 + 0xd8c) = 1;
  return;
}

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_18044e3c0(); }

namespace ext { extern u8 DAT_1806bb630[]; void FUN_180166eb0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806bb630[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1806bb630[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x1805a5410
extern "C" u8 FUN_1805a5410(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x2e6, (u64)(uVar1));
  return (u8)(1);
}

// FUNCTION: MAIN 0x1805a5ac0
extern "C" void FUN_1805a5ac0(s64 param_1)
{
  *(u8 *)(param_1 + 0x1078) = 1;
  return;
}

// FUNCTION: MAIN 0x1805a5f30
extern "C" u8 FUN_1805a5f30(s64 param_1)
{
  return (u8)(*(u8 *)(param_1 + 0x107a));
}

namespace ext { void FUN_18013f2e0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1805a5fe0
extern "C" void FUN_1805a5fe0(s64 param_1)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  float fVar1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 3));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(xo_RAX + 0xb0) + 0.18f)));
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 3));
  *(float *)(xo_RAX_00 + 0xb0) = fVar1;
  *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
  if (10 < *(u8 *)(param_1 + 0xe35)) {
    *(u8 *)(param_1 + 0x1070) = 2;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }

// FUNCTION: MAIN 0x1805a7170
extern "C" bool FUN_1805a7170(s64 param_1)
{
  return (bool)(*(char *)(param_1 + 0xe35) == '\x04');
}

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1805a7180
extern "C" bool FUN_1805a7180(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  return (bool)(*(s64 *)(lVar1 + 0x1000) == *(s64 *)(param_1 + 0x1070));
}

namespace ext { extern u8 DAT_1806bb8e8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_1805a71b0 { B_1805a71b0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1805a71b0(); }; struct D_1805a71b0 : B_1805a71b0 { D_1805a71b0(); }; }

namespace ext { extern u8 DAT_1806bb8e8[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805a7210
extern "C" void FUN_1805a7210(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806bb8e8);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x21e));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x211));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806bb8e8[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { void FUN_18020e750(); }
// FUNCTION: MAIN 0x1805a72d0
extern "C" bool FUN_1805a72d0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(u64))ext::FUN_18020e750)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { void FUN_1805a7b50(); void FUN_1805a7d20(); void FUN_1805a7ea0(); void FUN_1805a7f90(); }
// FUNCTION: MAIN 0x1805a77e0
extern "C" void FUN_1805a77e0(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  switch ((u8)cVar1) {
  case '\0':
    ((u64(*)(s64))ext::FUN_1805a7f90)((s64)(param_1));
    return;
    break;
  case '\x01':
    ((u64(*)(s64))ext::FUN_1805a7b50)((s64)(param_1));
    return;
    break;
  case '\x02':
    ((u64(*)(s64 *))ext::FUN_1805a7d20)((s64 *)((s64 *)param_1));
    return;
    break;
  case '\x03':
    ((u64(*)(s64))ext::FUN_1805a7ea0)((s64)(param_1));
    return;
    break;
  }
  return;
}

namespace ext { void FUN_180167030(); }
// FUNCTION: MAIN 0x1805a7810
extern "C" void FUN_1805a7810(s64 param_1)
{
  if (*(char *)(param_1 + 0x1161) != '\0') {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1088));
    ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x10f0));
    return;
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1805a80a0(); }

namespace ext { void FUN_180166f40(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1805a80a0(); }

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2ac[]; void FUN_180166f40(); void FUN_1801674c0(); void FUN_18044e3c0(); void FUN_1805a7850(); }

namespace ext { void FUN_180166f40(); }

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806bb9c8[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1805a81d0 { B_1805a81d0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1805a81d0(); }; struct D_1805a81d0 : B_1805a81d0 { D_1805a81d0(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bb9c8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805a8230 { ~B_1805a8230() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805a8230 : B_1805a8230 { ~D_1805a8230(); }; }

namespace ext { void FUN_1801be100(); void FUN_1805a8230(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x1805a8300
extern "C" u8 FUN_1805a8300(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x308, (u64)(uVar1));
  return (u8)(1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_1803f3360(); void FUN_1805a8690(); }

namespace ext { void FUN_1805a8720(); void FUN_1805a88f0(); void FUN_1805a8a80(); void FUN_1805a8ca0(); void FUN_1805a8e30(); void FUN_1805a8fe0(); void FUN_1805a9090(); void FUN_1805a9750(); }
// FUNCTION: MAIN 0x1805a8690
extern "C" void FUN_1805a8690(s64 param_1)
{
  char cVar1;
  ((u64(*)(s64))ext::FUN_1805a9090)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_1805a8fe0)((s64)(param_1));
  if (*(char *)(param_1 + 0x1110) == '\0') {
    ((u64(*)(s64))ext::FUN_1805a9750)((s64)(param_1));
    cVar1 = (char)(*(char *)(param_1 + 0xe35));
    switch ((u8)cVar1) {
    case '\0':
      ((u64(*)(s64))ext::FUN_1805a8720)((s64)(param_1));
      return;
      break;
    case '\x01':
      ((u64(*)(s64))ext::FUN_1805a88f0)((s64)(param_1));
      return;
      break;
    case '\x02':
      ((u64(*)(s64))ext::FUN_1805a8a80)((s64)(param_1));
      return;
      break;
    case '\x03':
      ((u64(*)(s64))ext::FUN_1805a8ca0)((s64)(param_1));
      return;
      break;
    case '\x04':
      ((u64(*)(s64))ext::FUN_1805a8e30)((s64)(param_1));
      return;
      break;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_18020f270(); void FUN_18023b750(); void FUN_1802da3d0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_18020f270(); void FUN_18023b750(); void FUN_1802da3d0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_18020f270(); void FUN_18023b750(); void FUN_1802da3d0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_18020f270(); void FUN_18023b750(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180670660[]; void FUN_1802dbac0(); void FUN_1805a9510(); }
// FUNCTION: MAIN 0x1805a8fe0
extern "C" void FUN_1805a8fe0(s64 param_1)
{
  u32 *puVar1;
  u8 *pcVar2;
  s64 lVar3;
  float fVar4;
  pcVar2 = (u8 *)(*(u8 **)(param_1 + 0xa8));
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar3 + 0xa8)), (u64)(pcVar2)));
  if (200.0f < fVar4) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1078) + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
    return;
  }
  if (*(char *)(param_1 + 0x1110) != '\0') {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
    *puVar1 = *puVar1 | 1;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1078) + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
    return;
  }
  ((u64(*)(s64))ext::FUN_1805a9510)((s64)(param_1));
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
  *puVar1 = *puVar1 & 0xfffffffe;
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1078) + 100));
  *puVar1 = *puVar1 | 1;
  return;
}

namespace ext { extern u8 DAT_1806bbaa8[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1805a98e0 { B_1805a98e0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1805a98e0(); }; struct D_1805a98e0 : B_1805a98e0 { D_1805a98e0(); }; }

// FUNCTION: MAIN 0x1805a98e0
d2eh::D_1805a98e0::D_1805a98e0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bbaa8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bbaa8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { void FUN_1801be100(); void FUN_1805a9930(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x1805a99e0
extern "C" u8 FUN_1805a99e0(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x309, (u64)(uVar1));
  return (u8)(1);
}

// FUNCTION: MAIN 0x1805a9d90
extern "C" void FUN_1805a9d90(s64 param_1)
{
  if (*(char *)(param_1 + 0x10e3) == '\0') {
    *(u8 *)(param_1 + 0x10e3) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1805a9db0
extern "C" void FUN_1805a9db0(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  float fVar3;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar3 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar2 + 0xa8)), (u64)(*(u8 **)(param_1 + 0xa8))));
  if ((fVar3 < 100.0f) && (*(char *)(param_1 + 0x10e3) == '\0')) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
    *puVar1 = *puVar1 | 0x819;
    return;
  }
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
  *puVar1 = *puVar1 & 0xfffff7e6;
  return;
}

namespace ext { extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b66394[]; void FUN_18020cf90(); void FUN_1802de0a0(); }
// FUNCTION: MAIN 0x1805a9e20
extern "C" void FUN_1805a9e20(s64 param_1)
{
  s64 lVar1;
  float local_res8 [2];
  float local_res10 [2];
  if (*(int *)(param_1 + 0xe38) == 1) {
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    if (*(char *)(param_1 + 0x10e3) == '\x01') {
      lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
    }
    ((u64(*)(u64, float, float, u64, float, float, float *, float *))ext::FUN_1802de0a0)((u64)(((u8 *)ext::DAT_180b66380)), (float)((*(float*)ext::DAT_180b66390)), (float)((*(float*)ext::DAT_180b66394)), (u64)(*(u64 *)(param_1 + 0xa8)), 3.1415927410125732f, 3.1415927410125732f, (float *)(local_res10), (float *)(local_res8));
    *(float *)(lVar1 + 100) = local_res8[0] / -3.1415927f;
    *(float *)(lVar1 + 0x60) = local_res10[0] / 3.1415927f;
  }
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1805a9ee0
extern "C" void FUN_1805a9ee0(s64 param_1, u64 param_2)
{
  s64 lVar1;
  s64 lVar2;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_2), 0));
  if (*(u8 *)(param_1 + 0x10e4) < 0x5a) {
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
  }
  if ((float)*(u8 *)(param_1 + 0x10e4) < 45.0f) {
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 6));
  }
  if (*(char *)(param_1 + 0x10e3) == '\x02') {
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
  }
  *(u32 *)(lVar1 + 100) = *(u32 *)(lVar2 + 100);
  *(u32 *)(lVar1 + 0x60) = *(u32 *)(lVar2 + 0x60);
  return;
}

namespace ext { extern u8 DAT_1806bbb80[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805aa2c0
extern "C" u64 * FUN_1805aa2c0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bbb80);
  param_1[0x20e] = 0;
  param_1[0x20f] = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bbb80[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805aa300 { ~B_1805aa300() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805aa300 : B_1805aa300 { ~D_1805aa300(); }; }

namespace ext { extern u8 DAT_18067a448[]; void FUN_1801b1760(); void FUN_18020cfd0(); void FUN_18020e750(); void FUN_18045ae60(); }

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1804b9c80(); void FUN_1805aa510(); }
// FUNCTION: MAIN 0x1805aa4c0
extern "C" void FUN_1805aa4c0(s64 param_1)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64 *))ext::FUN_1805aa510)((s64 *)((s64 *)param_1));
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    return;
  }
  return;
}

// FUNCTION: MAIN 0x1805aa500
extern "C" void FUN_1805aa500(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800000;
  return;
}

namespace ext { void FUN_1804b9c70(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805aa590
extern "C" void FUN_1805aa590(s64 *param_1, char param_2)
{
  u32 *puVar1;
  float fVar2;
  if (param_2 != '\0') {
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                  (s64)puVar1), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    return;
  }
  *(u32 *)((s64)param_1 + 0xe34) = 0x104;
  puVar1 = (u32 *)((u32 *)(**(code **)(*param_1 + 0x70))(param_1));
  param_1[0x1e7] =
       (s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1);
  (**(code **)(*param_1 + 0x70))(param_1);
  param_1[0x1e8] = 0;
  *(u32 *)(param_1 + 0x1ea) = 0;
  fVar2 = (float)(((float(*)(s64))ext::FUN_1804b9c70)((s64)(param_1[0x1e7])));
  *(float *)(param_1 + 0x1e9) = fVar2;
  *(u16 *)((s64)param_1 + 0xf4c) = 0;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806bbc80[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1805aa650 { B_1805aa650() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1805aa650(); }; struct D_1805aa650 : B_1805aa650 { D_1805aa650(); }; }

namespace ext { extern u8 DAT_1806bbc80[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1806bbc80[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x1805aa760
extern "C" u8 FUN_1805aa760(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar2 != '\0') {
    uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
    ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x310, (u64)(uVar1));
    return (u8)(1);
  }
  return (u8)(0);
}

namespace ext { void FUN_180167110(); void FUN_1801989f0(); }

namespace ext { void FUN_18020c9d0(); void FUN_18035a780(); void FUN_1805aaaa0(); void FUN_1805aba90(); }
// FUNCTION: MAIN 0x1805aa940
extern "C" void FUN_1805aa940(s64 *param_1)
{
  switch (*(u8 *)((s64)param_1 + 0xe35)) {
  case '\x01':
    ((u64(*)(s64))ext::FUN_1805aaaa0)((s64)((s64)param_1));
    break;
  case '\x02':
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    if (*(char *)((s64)param_1 + 0xe36) == '\0') {
      ((u64(*)(s64))ext::FUN_1805aba90)((s64)(param_1[0x21e]));
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
      return;
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + -1;
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
    return;
    break;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_18035a780(); void FUN_1805aba90(); }
// FUNCTION: MAIN 0x1805aa9c0
extern "C" void FUN_1805aa9c0(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64))ext::FUN_1805aba90)((s64)(*(u64 *)(param_1 + 0x10f0)));
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
    return;
  }
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + -1;
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_1809c6db0[]; void FUN_1805a9d90(); }
// FUNCTION: MAIN 0x1805aaa10
extern "C" void FUN_1805aaa10(s64 param_1)
{
  s64 *plVar1;
  int iVar2;
  s64 *plVar3;
  float fVar4;
  plVar3 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6db0));
  if (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
    do {
      plVar1 = (s64 *)((s64 *)*plVar3);
      iVar2 = (int)((**(code **)(*plVar1 + 0x60))(plVar1));
      if ((iVar2 == 0x8f1) &&
         (fVar4 = ((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((u8 *)plVar1[0x15]), (u64)(*(u8 **)(param_1 + 0xa8))),
         fVar4 < 60.0f)) {
        ((u64(*)(s64))ext::FUN_1805a9d90)((s64)((s64)plVar1));
      }
      plVar3 = (s64 *)(plVar3 + 1);
    } while (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  return;
}

namespace ext { extern u8 DAT_180671370[]; void FUN_18020c9d0(); void FUN_1802dbac0(); void FUN_1805aae90(); }
// FUNCTION: MAIN 0x1805aade0
extern "C" void FUN_1805aade0(s64 *param_1, u8 *param_2, s64 param_3, char param_4)
{
  char cVar1;
  s64 lVar2;
  u8 *pcVar3;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
  *(u8 *)((s64)param_1 + 0xe35) = 1;
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  param_1[0x21e] = param_3;
  if (param_4 == '\0') {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    pcVar3 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(*(u8 **)(lVar2 + 0xa8))));
    ((u64(*)(s64, u64))ext::FUN_1805aae90)((s64)((s64)param_1), (u64)(pcVar3));
  }
  else {
    pcVar3 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(param_2)));
    ((u64(*)(s64, u64))ext::FUN_1805aae90)((s64)((s64)param_1), (u64)(pcVar3));
    cVar1 = (char)(*(char *)((s64)param_1 + 0xe35));
    while (cVar1 != '\x02') {
      (**(code **)(*param_1 + 0x40))(param_1);
      cVar1 = (char)(*(char *)((s64)param_1 + 0xe35));
    }
  }
  return;
}

namespace ext { extern u8 DAT_1806bbd70[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805aaf90
extern "C" u64 * FUN_1805aaf90(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bbd70);
  param_1[0x214] = 0;
  param_1[0x20f] = 0;
  param_1[0x20e] = 0;
  *(u32 *)(param_1 + 0x215) = 0;
  *(u32 *)(param_1 + 0x216) = 0xffff;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bbd70[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805aafe0 { ~B_1805aafe0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805aafe0 : B_1805aafe0 { ~D_1805aafe0(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bbd70[]; void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }

// FUNCTION: MAIN 0x1805ab1d0
extern "C" void FUN_1805ab1d0(s64 param_1)
{
  u32 uVar1;
  *(u8 *)(param_1 + 0xe34) = 1;
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0xa8) + 4));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800000;
  *(u16 *)(param_1 + 0xd70) = 4;
  *(u32 *)(param_1 + 0x10ac) = uVar1;
  *(u32 *)(param_1 + 0xd84) = 3;
  *(u32 *)(param_1 + 0xd8c) = 1;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806bbe70[]; void FUN_18020e490(); }
namespace d2eh { struct B_1805ab530 { B_1805ab530() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1805ab530(); }; struct D_1805ab530 : B_1805ab530 { D_1805ab530(); }; }

// FUNCTION: MAIN 0x1805ab530
d2eh::D_1805ab530::D_1805ab530()
{
  u64 *param_1 = (u64 *)this;
  u8 *this_;
  s64 lVar1;
  *param_1 = ((u64)ext::DAT_1806bbe70);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x210)));
  lVar1 = (s64)(2);
  this_ = (u8 *)((u8 *)(param_1 + 0x212));
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(this_));
    this_ = (u8 *)(this_ + 0x10);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
}

namespace ext { extern u8 DAT_1806bbe70[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1806bbe70[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x1805ab650
extern "C" u8 FUN_1805ab650(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar2 != '\0') {
    uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
    ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x312, (u64)(uVar1));
    return (u8)(1);
  }
  return (u8)(0);
}

// FUNCTION: MAIN 0x1805aba90
extern "C" void FUN_1805aba90(s64 param_1)
{
  *(u64 *)(param_1 + 0x10b8) = 0;
  return;
}

// FUNCTION: MAIN 0x1805abaa0
extern "C" void FUN_1805abaa0(s64 param_1)
{
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe35) = 5;
    return;
  }
  *(u32 *)(param_1 + 0x107c) = 0xbf400000;
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + -1;
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_1809c6db0[]; void FUN_1805a9d90(); }
// FUNCTION: MAIN 0x1805abc10
extern "C" void FUN_1805abc10(s64 param_1)
{
  s64 *plVar1;
  int iVar2;
  s64 *plVar3;
  float fVar4;
  plVar3 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6db0));
  if (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
    do {
      plVar1 = (s64 *)((s64 *)*plVar3);
      iVar2 = (int)((**(code **)(*plVar1 + 0x60))(plVar1));
      if ((iVar2 == 0x8f1) &&
         (fVar4 = ((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((u8 *)plVar1[0x15]), (u64)((u8 *)(param_1 + 0x1080))),
         fVar4 < 60.0f)) {
        ((u64(*)(s64))ext::FUN_1805a9d90)((s64)((s64)plVar1));
      }
      plVar3 = (s64 *)(plVar3 + 1);
    } while (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  return;
}

namespace ext { void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805abf00
extern "C" void FUN_1805abf00(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) +
                        (s64)puVar1), 0, 5, 1.0f, 0.0f, 0);
  *(u8 *)(param_1 + 0xe35) = 3;
  return;
}

// FUNCTION: MAIN 0x1805ac910
extern "C" bool FUN_1805ac910(s64 param_1)
{
  return (bool)(*(char *)(param_1 + 0xe35) == '\x06');
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1805ac920(); }

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8f0(); void FUN_1805acc00(); void FUN_1805acc80(); }
// FUNCTION: MAIN 0x1805acce0
extern "C" void FUN_1805acce0()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805acc00)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805acc80)));
  return;
}

namespace ext { extern u8 DAT_1809c6c18[]; extern u8 DAT_180b6b2a4[]; }
// FUNCTION: MAIN 0x1805acf80
extern "C" void FUN_1805acf80()
{
  int iVar1;
  s64 *plVar2;
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x3d2) {
        *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) & 0xffff7fff;
      }
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x3d3) {
        *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) & 0xffff7fff;
      }
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0xe64) {
        *(u8 *)(*plVar2 + 0xe36) = 0;
      }
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if ((iVar1 == 0x22d) || (iVar1 = (**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2), iVar1 == 0x22e)
         ) {
        *(u32 *)(*plVar2 + 0xd44) = *(u32 *)(*plVar2 + 0xd44) & 0xfffffffd;
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffffdf);
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1805acd10(); void FUN_1805ace40(); void FUN_1805acf80(); }
// FUNCTION: MAIN 0x1805ad060
extern "C" void FUN_1805ad060()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805acd10)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805ace40)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805acf80)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b740a0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1805ad2e0(); void FUN_1805ad310(); void FUN_1805ad8f0(); }

namespace ext { extern u8 DAT_1807cb000[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b6b2d8[]; extern u8 DAT_180b6b2e0[]; void FUN_1802397c0(); void FUN_18035a780(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805ad2e0
extern "C" void FUN_1805ad2e0()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; void FUN_1803f2240(); void FUN_1803f48d0(); void FUN_1803f4900(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b740a0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1805adef0(); }

namespace ext { extern u8 DAT_1809c6c18[]; extern u8 DAT_180b740a0[]; void FUN_180227640(); void FUN_18022f920(); void FUN_1802309d0(); }

namespace ext { extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b740a0[]; void FUN_180493cf0(); }
// FUNCTION: MAIN 0x1805ad580
extern "C" void FUN_1805ad580()
{
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x22f);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x22e);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x226);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x658);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x85c);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0xfffbffff);
  (*(u64*)ext::DAT_180b740a0) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1805adbd0(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671368[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b740a0[]; void FUN_180166f40(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1802dfe00(); void FUN_18033f160(); void FUN_18033f650(); void FUN_1803ee0a0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_18045ae30(); void FUN_180481cc0(); void FUN_18048c720(); void FUN_1804a6090(); void FUN_1804a64d0(); void FUN_1805ad230(); }

namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b740a0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_180345a30(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3bc0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_1805adda0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b740a0[]; void FUN_1802dbac0(); void FUN_180345a30(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180467bc0(); void FUN_18048c720(); }
// FUNCTION: MAIN 0x1805adda0
extern "C" void FUN_1805adda0()
{
  u32 *puVar1;
  char cVar2;
  u32 uVar3;
  s64 lVar4;
  u32 uVar5;
  s64 *plVar6;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 7)) {
    ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  }
  cVar2 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  while (cVar2 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar2 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  }
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(0x22, 1);
  ((u64(*)(s64))ext::FUN_180345a30)((s64)(*(s64 *)((*(u64*)ext::DAT_180b740a0) + 0x438)));
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x99);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x99c), 0x10000000);
  uVar5 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c));
  while ((uVar5 & 0x40000000) == 0) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    uVar5 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c));
  }
  plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(0.0f), (float)(0.0f), (float)(0.0f), 0.0f);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f57d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803edef0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1805ad400(); void FUN_1805ad4b0(); void FUN_1805ad610(); void FUN_1805ad690(); void FUN_1805ad6b0(); void FUN_1805adf40(); void FUN_1805ae0f0(); }
// FUNCTION: MAIN 0x1805ae540
extern "C" void FUN_1805ae540()
{
  u8 *puVar1;
  int iVar2;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) >> 0x1e & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) >> 0x1c & 1) != 0)) {
    ((u64(*)())ext::FUN_1805ae0f0)();
    ((u64(*)(u32))ext::FUN_180170830)(0x320001);
  }
  ((u64(*)())ext::FUN_1805ad610)();
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) >> 0xf & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) >> 0x18 & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x320010);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805ad6b0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  ((u64(*)())ext::FUN_1805ad400)();
  ((u64(*)())ext::FUN_1805adf40)();
  ((u64(*)())ext::FUN_1805ad4b0)();
  ((u64(*)(s64, short, u64, u64))ext::FUN_1803edef0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, (u64)(((u64)ext::FUN_1805ad690)), 0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805af5d0(); void FUN_1805b0120(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180482240(); void FUN_1805b0020(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805af6f0(); void FUN_1805b0120(); }
// FUNCTION: MAIN 0x1805ae760
extern "C" void FUN_1805ae760()
{
  u64 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805af6f0)), 0, 0xffffffff, 1);
  uVar1 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)(((u8 *)ext::DAT_180b661e0)), (u64)(uVar1), 0);
  ((u64(*)(s64 *))ext::FUN_1805b0120)((s64 *)(uVar1));
  ((u64(*)())ext::FUN_1805af6f0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180436450(); void FUN_180482240(); void FUN_1805af7e0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805afa20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805afba0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805afca0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805affa0(); }

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ed010(); void FUN_1803ed0e0(); void FUN_1803ee720(); void FUN_1805afea0(); void FUN_1805b0370(); }
// FUNCTION: MAIN 0x1805af240
extern "C" void FUN_1805af240()
{
  u32 uVar1;
  s64 lVar2;
  lVar2 = (s64)(((u64 *(*)(s64, u32))ext::FUN_1803ee720)((s64)(((u8 *)ext::DAT_180af75a0)), 0xe));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9bc) & 0x2000000) == 0) {
    if (*(s64 *)(lVar2 + 0x40) == 0) {
      ((u64(*)(s64, short, u32, u8, u64, u64, u32))ext::FUN_1803ed0e0)((s64)(((u8 *)ext::DAT_180af75a0)), 0xe, 0xffffffff, 1, (u64)(((u64)ext::FUN_1805afea0)), 0, 0x10);
    }
  }
  else if (*(s64 *)(lVar2 + 0x40) != 0) {
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)(((u8 *)ext::DAT_180af75a0)), 0xe);
  }
  lVar2 = (s64)(((u64 *(*)(s64, u32))ext::FUN_1803ee720)((s64)(((u8 *)ext::DAT_180af75a0)), 10));
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9bc));
  if (((uVar1 >> 0x11 & 1) == 0) || ((uVar1 >> 0x10 & 1) != 0)) {
    if (*(s64 *)(lVar2 + 0x40) != 0) {
      ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)(((u8 *)ext::DAT_180af75a0)), 10);
      return;
    }
  }
  else if (*(s64 *)(lVar2 + 0x40) == 0) {
    ((u64(*)(s64, short, u32, u8, u64, u64, u32))ext::FUN_1803ed0e0)((s64)(((u8 *)ext::DAT_180af75a0)), 10, 0xffffffff, (u8)(CONCAT71((u64)(u32)(uVar1 >> 8),1)), (u64)(((u64)ext::FUN_1805b0370)), 0, 0x10);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805af350
extern "C" void FUN_1805af350()
{
  s64 *plVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(45.4f), (float)(838.4f), (float)(210.2f), -3.0f);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805af3e0
extern "C" void FUN_1805af3e0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805af430
extern "C" void FUN_1805af430()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805af480
extern "C" void FUN_1805af480()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f48d0(); void FUN_1803f5170(); }
// FUNCTION: MAIN 0x1805af4d0
extern "C" void FUN_1805af4d0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805af510
extern "C" void FUN_1805af510()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805af560
extern "C" void FUN_1805af560()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x9bc), 4);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805af5d0
extern "C" void FUN_1805af5d0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x9bc), 0x2000000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x9bc), 0x1000000);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x9bc), 0x20000000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805af6a0
extern "C" void FUN_1805af6a0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805af6f0
extern "C" void FUN_1805af6f0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x9bc), 0x1000000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x9bc), 0x20000000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805af790
extern "C" void FUN_1805af790()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805af880
extern "C" void FUN_1805af880()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805af8d0
extern "C" void FUN_1805af8d0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1805af4d0(); void FUN_1805b0fc0(); }
// FUNCTION: MAIN 0x1805afe00
extern "C" void FUN_1805afe00()
{
  u64 uVar1;
  uVar1 = (u64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805af4d0)), 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64))ext::FUN_1805b0fc0)((s64)(uVar1));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805af560(); }

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1805aefa0(); void FUN_1805af020(); void FUN_1805af0b0(); void FUN_1805af140(); void FUN_1805af240(); }
// FUNCTION: MAIN 0x1805b0890
extern "C" void FUN_1805b0890()
{
  u64 uVar1;
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) {
    uVar1 = (u64)(((u64(*)())ext::FUN_1805af140)());
    if ((char)uVar1 == '\0') {
      uVar1 = (u64)(((u64(*)())ext::FUN_1805aefa0)());
      if ((char)uVar1 == '\0') {
        uVar1 = (u64)(((u64(*)())ext::FUN_1805af020)());
        if ((char)uVar1 == '\0') {
          ((u64(*)())ext::FUN_1805af0b0)();
        }
      }
    }
  }
  ((u64(*)())ext::FUN_1805af240)();
  return;
}

namespace ext { extern u8 DAT_1806bbf48[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805b08d0
extern "C" u64 * FUN_1805b08d0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bbf48);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bbf48[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020e750(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x1805b0950
extern "C" u8 FUN_1805b0950(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  u64 uVar3;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800000;
  uVar3 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar1[*puVar1] + 0x48 + (s64)puVar1) +
                        (s64)puVar1), (u64)(param_1 + 0x50), 0x402, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90))));
  *(u64 *)(param_1 + 0x1070) = uVar3;
  return (u8)(1);
}

namespace ext { extern u8 DAT_180671380[]; void FUN_18045b050(); }
// FUNCTION: MAIN 0x1805b0ac0
extern "C" void FUN_1805b0ac0(s64 param_1)
{
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(*(u64 **)(param_1 + 0x1070)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(param_1 + 0x1070)));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { void FUN_18020e0f0(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { void FUN_18020e0f0(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }

// FUNCTION: MAIN 0x1805b0fb0
extern "C" void FUN_1805b0fb0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x101;
  return;
}

// FUNCTION: MAIN 0x1805b0fc0
extern "C" void FUN_1805b0fc0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x201;
  return;
}

// FUNCTION: MAIN 0x1805b0fd0
extern "C" void FUN_1805b0fd0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x301;
  return;
}

namespace ext { extern u8 DAT_1805b0fe0[]; extern u8 DAT_1805b0ff0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1805b1000(); void FUN_1805b27e0(); }
// FUNCTION: MAIN 0x1805b1010
extern "C" void FUN_1805b1010()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805b0fe0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805b0ff0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805b1000)));
  ((u64(*)(int))ext::FUN_1805b27e0)(0);
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1805b1070
extern "C" void FUN_1805b1070(s64 *param_1)
{
  int iVar1;
  s64 lVar2;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x446) {
    lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) | 1;
  }
  return;
}

namespace ext { extern u8 DAT_1805b1060[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1805b1070(); void FUN_1805b10a0(); void FUN_1805b27e0(); }
// FUNCTION: MAIN 0x1805b10b0
extern "C" void FUN_1805b10b0()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805b1060)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805b1070)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805b10a0)));
  ((u64(*)(int))ext::FUN_1805b27e0)(0);
  return;
}

namespace ext { extern u8 DAT_180b740d0[]; void FUN_180166f40(); }
// FUNCTION: MAIN 0x1805b1100
extern "C" void FUN_1805b1100()
{
  s64 *plVar1;
  s64 lVar2;
  plVar1 = (s64 *)(((u8 *)ext::DAT_180b740d0));
  lVar2 = (s64)(7);
  do {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(*plVar1 + 0x1070), 0);
    plVar1 = (s64 *)(plVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1805b1980
extern "C" void FUN_1805b1980(s64 *param_1)
{
  int iVar1;
  s64 lVar2;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x4db) {
    lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) | 1;
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b4eb38[]; extern u8 DAT_180b6acc4[]; void FUN_180170690(); void FUN_180198670(); void FUN_1805b27e0(); }
// FUNCTION: MAIN 0x1805b19b0
extern "C" void FUN_1805b19b0()
{
  ((u64(*)(s64))ext::FUN_180170690)((s64)((u64)(((u8 *)ext::DAT_1808909c0))));
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 1, 2);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0xffffffdf);
  (*(u32*)ext::DAT_180b4eb38) = (*(u32*)ext::DAT_180b4eb38) & 0x7fffffff;
  ((u64(*)(int))ext::FUN_1805b27e0)(1);
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b740c8[]; void FUN_18048bb60(); void FUN_18048bbd0(); void FUN_18048c910(); void FUN_18048c960(); void FUN_18048cc60(); }

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b740c0[]; extern u8 DAT_180b740cc[]; extern u8 DAT_180b740d0[]; extern u8 DAT_180b740d8[]; extern u8 DAT_180b740e0[]; extern u8 DAT_180b740e8[]; extern u8 DAT_180b740f0[]; extern u8 DAT_180b740f8[]; extern u8 DAT_180b74100[]; extern u8 DAT_180b74108[]; extern u8 DAT_180b74110[]; extern u8 DAT_180b74118[]; void FUN_180168a80(); void FUN_1801706d0(); void FUN_18017c270(); void FUN_18020cf90(); void FUN_180339ad0(); void FUN_18048bc40(); void FUN_18048c8a0(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18048c910(); void FUN_18048c970(); void FUN_18048cb90(); void FUN_1805b1150(); void FUN_1805b1980(); void FUN_1805b19b0(); void FUN_1805b27e0(); }

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1805b1db0
extern "C" void FUN_1805b1db0(s64 *param_1)
{
  int iVar1;
  s64 lVar2;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x446) {
    lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) | 1;
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0xe71) {
    lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) | 1;
  }
  return;
}

namespace ext { extern u8 DAT_1805b1da0[]; extern u8 DAT_1805b1e00[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1805b1db0(); }
// FUNCTION: MAIN 0x1805b1e10
extern "C" void FUN_1805b1e10()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805b1da0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805b1db0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805b1e00)));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b74120[]; void FUN_180493cf0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805b2320
extern "C" void FUN_1805b2320()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x9dc), 0x1000000);
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(-10.8f), (float)(-714.5f), (float)(3347.0f), 3.0899999141693115f);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x9dc), 0xff7fffff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805b23f0
extern "C" void FUN_1805b23f0()
{
  s64 *plVar1;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(11.0f), (float)(14.3f), (float)(542.4f), 3.059999942779541f);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfffffdff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1802dfe00(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_18043b3c0(); void FUN_18043b4e0(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_1804965d0(); void FUN_1805b3920(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180481cc0(); void FUN_1804965d0(); void FUN_180499f10(); }
// FUNCTION: MAIN 0x1805b25b0
extern "C" void FUN_1805b25b0()
{
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) == 0) {
    ((u64(*)(s64))ext::FUN_180499f10)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0)));
    *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0) + 0xd40) =
         *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0) + 0xd40) | 2;
  }
  ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x62, 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65e50[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180482200(); void FUN_180496d30(); void FUN_1805b3640(); }
// FUNCTION: MAIN 0x1805b2620
extern "C" void FUN_1805b2620()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  u32 uVar5;
  int iVar6;
  s64 *plVar7;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x9dc), 0x8000000);
  plVar7 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar7), (float)(15.2f), (float)(14.5f), (float)(493.6f), -3.0399999618530273f);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x9dc), 0x10000000);
  ((u64(*)(u64, int))ext::FUN_180496d30)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x62);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805b3640)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar6));
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  (*(u8*)ext::DAT_180b65e50) = (*(u8*)ext::DAT_180b65e50) | 2;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1802dfe00(); void FUN_18045ae30(); void FUN_180467bc0(); }
// FUNCTION: MAIN 0x1805b2930
extern "C" void FUN_1805b2930()
{
  if ((D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d)) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d))) {
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(2, '\0');
    ((u64(*)(u32, u32))ext::FUN_18045ae30)(2, 1);
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(8, '\0');
    ((u64(*)(u32, u32))ext::FUN_18045ae30)(8, 1);
    return;
  }
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(2, '\x01');
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(2, 1);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(8, '\x01');
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(8, 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1802dfe00(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18045ae30(); void FUN_1805b32a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805b33f0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b65ed0[]; void FUN_1802dbac0(); void FUN_1803f0650(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_1804a64d0(); void FUN_1805b2730(); void FUN_1805b2d50(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f5170(); void FUN_18048c720(); void FUN_1804a6090(); void FUN_1805b2480(); }
// FUNCTION: MAIN 0x1805b3560
extern "C" void FUN_1805b3560()
{
  ((u64(*)())ext::FUN_1804a6090)();
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805b2480)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0x95);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805b2480)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f5170(); void FUN_18048c720(); void FUN_1805b3560(); }
// FUNCTION: MAIN 0x1805b35d0
extern "C" void FUN_1805b35d0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805b3560)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0x94);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805b3560)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f5170(); void FUN_18048c720(); void FUN_1805b2620(); }
// FUNCTION: MAIN 0x1805b3ea0
extern "C" void FUN_1805b3ea0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805b2620)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0x92);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805b2620)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807cb9d0[]; extern u8 DAT_1807cbb00[]; extern u8 DAT_1809cf523[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b74120[]; extern u8 DAT_180b74128[]; void FUN_1802dfe00(); void FUN_1803ef3c0(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_180495090(); void FUN_18049b1c0(); void FUN_1805b2070(); void FUN_1805b3920(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f3bc0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1805b48e0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805b45e0
extern "C" void FUN_1805b45e0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481cc0(); void FUN_1805b5b70(); }
// FUNCTION: MAIN 0x1805b4610
extern "C" void FUN_1805b4610()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x11e8), 0x200000);
  ((u64(*)())ext::FUN_1805b5b70)();
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xa00), 0x100000);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x9fc), 0x1000000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805b46d0
extern "C" void FUN_1805b46d0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481cc0(); void FUN_1805b5b70(); }
// FUNCTION: MAIN 0x1805b4700
extern "C" void FUN_1805b4700()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x11e8), 0x200000);
  ((u64(*)())ext::FUN_1805b5b70)();
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xa00), 0x10000000);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805b4790
extern "C" void FUN_1805b4790()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1805b5b70(); }
// FUNCTION: MAIN 0x1805b47c0
extern "C" void FUN_1805b47c0()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x11e8), 0x200000);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)())ext::FUN_1805b5b70)();
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xa00), 0x1000000);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f2290(); void FUN_1803f48d0(); void FUN_1803f57d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f48d0(); void FUN_1803f57d0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481b20(); void FUN_1805b4870(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_18044ae30(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805b49c0
extern "C" void FUN_1805b49c0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  s64 *plVar6;
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x11e8), 0x200000);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa00), 0x1000);
  plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(0.0f), (float)(66.5f), (float)(879.5f), 0.0f);
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\0', 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b74130[]; void FUN_1803f3380(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b74130[]; void FUN_1803f3380(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b74130[]; void FUN_1803f3380(); void FUN_1805b4d60(); }
// FUNCTION: MAIN 0x1805b4ca0
extern "C" void FUN_1805b4ca0()
{
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  char xo_AL_02;
  char xo_AL_03;
  xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 9, 0, 1));
  if (xo_AL != '\0') {
    ((u64(*)())ext::FUN_1805b4d60)();
  }
  xo_AL_00 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 6, 0, 1));
  if (xo_AL_00 != '\0') {
    ((u64(*)())ext::FUN_1805b4d60)();
  }
  xo_AL_01 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 10, 0, 1));
  if (xo_AL_01 != '\0') {
    ((u64(*)())ext::FUN_1805b4d60)();
  }
  xo_AL_02 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 7, 0, 1));
  if (xo_AL_02 != '\0') {
    *(u32 *)((*(u64*)ext::DAT_180b74130) + 0x4c) = 3;
    ((u64(*)())ext::FUN_1805b4d60)();
  }
  xo_AL_03 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 8, 0, 1));
  if (xo_AL_03 != '\0') {
    ((u64(*)())ext::FUN_1805b4d60)();
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1801bd480(); void FUN_18023eb30(); void FUN_1803f2e00(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803f3380(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805b4ba0(); void FUN_1805b5f20(); }
// FUNCTION: MAIN 0x1805b5740
extern "C" void FUN_1805b5740()
{
  u8 *puVar1;
  char cVar2;
  u32 uVar3;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xa00) >> 0x16 & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xa00) >> 0x15 & 1) == 0)) {
    cVar2 = (char)(((u64(*)())ext::FUN_1805b4ba0)());
    if (cVar2 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x35002a);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805b5f20)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805b4aa0(); void FUN_1805b6170(); }
// FUNCTION: MAIN 0x1805b57c0
extern "C" void FUN_1805b57c0()
{
  u8 *puVar1;
  char cVar2;
  u32 uVar3;
  if (((int)*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xa00) < 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xa00) >> 0x11 & 1) == 0)) {
    cVar2 = (char)(((u64(*)())ext::FUN_1805b4aa0)());
    if (cVar2 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x35002e);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805b6170)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805b4ba0(); void FUN_1805b6220(); }
// FUNCTION: MAIN 0x1805b5840
extern "C" void FUN_1805b5840()
{
  u8 *puVar1;
  char cVar2;
  u32 uVar3;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xa00) >> 0x1e & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xa00) >> 0x1d & 1) == 0)) {
    cVar2 = (char)(((u64(*)())ext::FUN_1805b4ba0)());
    if (cVar2 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x350022);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805b6220)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805b4ba0(); void FUN_1805b6490(); }
// FUNCTION: MAIN 0x1805b5960
extern "C" void FUN_1805b5960()
{
  u8 *puVar1;
  char cVar2;
  u32 uVar3;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xa00) >> 0x1a & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xa00) >> 0x19 & 1) == 0)) {
    cVar2 = (char)(((u64(*)())ext::FUN_1805b4ba0)());
    if (cVar2 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x350026);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805b6490)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805b4430(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180481cc0(); void FUN_1805b45e0(); void FUN_1805b5af0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180481cc0(); void FUN_1805b46d0(); void FUN_1805b5af0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180481cc0(); void FUN_1805b4790(); void FUN_1805b5af0(); }

namespace ext { void FUN_1805b4ca0(); void FUN_1805b5280(); void FUN_1805b56a0(); void FUN_1805b5740(); void FUN_1805b57c0(); void FUN_1805b5840(); void FUN_1805b58c0(); void FUN_1805b5960(); void FUN_1805b59e0(); void FUN_1805b5a60(); }
// FUNCTION: MAIN 0x1805b7510
extern "C" void FUN_1805b7510()
{
  ((u64(*)())ext::FUN_1805b5280)();
  ((u64(*)())ext::FUN_1805b5740)();
  ((u64(*)())ext::FUN_1805b5840)();
  ((u64(*)())ext::FUN_1805b5960)();
  ((u64(*)())ext::FUN_1805b59e0)();
  ((u64(*)())ext::FUN_1805b56a0)();
  ((u64(*)())ext::FUN_1805b57c0)();
  ((u64(*)())ext::FUN_1805b58c0)();
  ((u64(*)())ext::FUN_1805b5a60)();
  ((u64(*)())ext::FUN_1805b4ca0)();
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b74140[]; void FUN_180493cf0(); }

namespace ext { extern u8 DAT_1807cc500[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c6db0[]; void FUN_18023adb0(); void FUN_18035a780(); }

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b74158[]; void FUN_180493cf0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805b7f50
extern "C" void FUN_1805b7f50()
{
  s64 *plVar1;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfffffdff);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(11.0f), (float)(14.3f), (float)(542.4f), 3.059999942779541f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807cc5e0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c6db0[]; void FUN_18023adb0(); void FUN_1802dbac0(); void FUN_18035a780(); void FUN_1803f3bc0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805b8220(); }
// FUNCTION: MAIN 0x1805b80c0
extern "C" void FUN_1805b80c0()
{
  u8 *puVar1;
  u32 uVar2;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x100) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xa3c) & 0x8000000) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x370004);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805b8220)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b74170[]; void FUN_180493cf0(); }

namespace ext { extern u8 DAT_1807cc650[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c6db0[]; void FUN_18023adb0(); void FUN_18035a780(); }

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b74188[]; void FUN_180167030(); void FUN_180170cf0(); void FUN_180493cf0(); }

namespace ext { extern u8 DAT_1807cc700[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b74188[]; void FUN_18021e7b0(); void FUN_18023adb0(); void FUN_18035a780(); }

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180170cf0(); void FUN_1804bbf80(); void FUN_1805b95c0(); }
// FUNCTION: MAIN 0x1805b9ae0
extern "C" void FUN_1805b9ae0()
{
  ((int(*)(s64, int))ext::FUN_180170cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 1);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_1804bbf80)(0x4a, 0x390001, 0x390002, (u64)(((u64)ext::FUN_1805b95c0)));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b741a0[]; void FUN_180493cf0(); }

namespace ext { extern u8 DAT_1807cc7a0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c6db0[]; void FUN_18023adb0(); void FUN_18035a780(); }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b741b8[]; void FUN_1801710e0(); }
// FUNCTION: MAIN 0x1805ba0c0
extern "C" void FUN_1805ba0c0()
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)*(*(u64 **)ext::DAT_180b741b8)));
  ((u64(*)(s64, int))ext::FUN_1801710e0)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffdfff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xfffffffd);
  (*(u64*)ext::DAT_180b741b8) = (D2_TYPEOF((*(u64*)ext::DAT_180b741b8)))(0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805ba130
extern "C" void FUN_1805ba130()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x11e8), 0xfdffffff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xabc), 0x10000000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805ba1e0
extern "C" void FUN_1805ba1e0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x11e8), 0xfdffffff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xabc), 0x8000000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671358[]; extern u8 DAT_180671388[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807cc7b0[]; extern u8 DAT_1807cc8d0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8070[]; extern u8 DAT_180af8078[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b741b8[]; extern u8 DAT_180b741c0[]; void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_1805ba0c0(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1805bad30
extern "C" void FUN_1805bad30()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  void *_Dst;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x2000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x2);
  (*(u64*)ext::DAT_180b741b8) = (D2_TYPEOF((*(u64*)ext::DAT_180b741b8)))((u64 *)((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 8));
  (*(u64*)ext::DAT_180b741c0) = (D2_TYPEOF((*(u64*)ext::DAT_180b741c0)))(((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  _Dst = (D2_TYPEOF(_Dst))((void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))(0x8000, 0x20, (u64)(*(u8 **)(*(u64*)ext::DAT_180671358)))));
  *(*(u64 **)ext::DAT_180b741b8) = (D2_TYPEOF(*(*(u64 **)ext::DAT_180b741b8)))(_Dst);
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(_Dst), 0, 0x8000);
  ((u64(*)(u64 *, int *))ext::FUN_1803f0c10)((u64 *)((u64 *)&(*(u64*)ext::DAT_180af7ee0)), (int *)((int *)&(*(u64*)ext::DAT_1807cc8d0)));
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807cc7b0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_1805ba0c0)), 0);
  lVar3 = (D2_TYPEOF(lVar3))((s64)((*(u64*)ext::DAT_180b205c0)));
  (*(u64*)ext::DAT_180af8070) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x78 + (s64)(*(u32 **)ext::DAT_180b6b238)) +
       (s64)(*(u32 **)ext::DAT_180b6b238);
  (*(u64*)ext::DAT_180af8078) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x80 + (s64)(*(u32 **)ext::DAT_180b6b238)) +
       (s64)(*(u32 **)ext::DAT_180b6b238);
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xabc), 0xefffffff);
  return;
}

namespace ext { extern u8 DAT_1806bc0d8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805baea0
extern "C" u64 * FUN_1805baea0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bc0d8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bc0d8[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b21800[]; void FUN_18020cf90(); void FUN_18020e750(); void FUN_1804365a0(); }
// FUNCTION: MAIN 0x1805baf20
extern "C" u8 FUN_1805baf20(u64 param_1)
{
  char cVar1;
  s64 lVar2;
  u64 uVar3;
  cVar1 = (char)(((u32(*)(u64))ext::FUN_18020e750)(param_1));
  if (cVar1 == '\0') {
    return (u8)(0);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xabc) & 0x8000000) != 0) {
    lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    uVar3 = (u64)(((s64(*)(s64 *, u64))ext::FUN_1804365a0)((s64 *)(((u8 *)ext::DAT_180b21800)), 1));
    *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) | 0x2000000;
    *(u64 *)(lVar2 + 0x5f0) = uVar3;
  }
  return (u8)(1);
}

// FUNCTION: MAIN 0x1805baf80
extern "C" void FUN_1805baf80(s64 *param_1)
{
  switch (*(u8 *)((s64)param_1 + 0xe34)) {
  case '\x04':
    (**(code **)(*param_1 + 0x50))(param_1);
    return;
    break;
  case '\x05':
    (**(code **)(*param_1 + 0x78))(param_1);
    return;
    break;
  }
  return;
}

namespace ext { extern u8 DAT_180b21800[]; void FUN_18020cf90(); void FUN_1804365a0(); }
// FUNCTION: MAIN 0x1805bafa0
extern "C" void FUN_1805bafa0(u64 param_1)
{
  s64 lVar1;
  u64 uVar2;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  uVar2 = (u64)(((s64(*)(s64 *, u64))ext::FUN_1804365a0)((s64 *)(((u8 *)ext::DAT_180b21800)), 1));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 0x2000000;
  *(u64 *)(lVar1 + 0x5f0) = uVar2;
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x1805bafe0
extern "C" void FUN_1805bafe0(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(uVar2), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                      (s64)puVar1));
  return;
}

namespace ext { extern u8 DAT_1806bc160[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805bb020
extern "C" u64 * FUN_1805bb020(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bc160);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bc160[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x1805bb0a0
extern "C" u8 FUN_1805bb0a0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 1099, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)));
  *(u8 *)(param_1 + 0x1124) = 0;
  return (u8)(1);
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180af75a0[]; void FUN_180199eb0(); void FUN_1803ed790(); }
// FUNCTION: MAIN 0x1805bb2f0
extern "C" void FUN_1805bb2f0(s64 param_1)
{
  ((u64(*)(s64, u64 *))ext::FUN_1803ed790)((s64)(((u8 *)ext::DAT_180af75a0)), (u64 *)(param_1 + 0x1070));
  ((u64(*)(u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 1099);
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; }

namespace ext { void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805bb400
extern "C" void FUN_1805bb400(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)(param_1, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) +
                  (s64)puVar1), 0, 0, 1.0f, 0.0f, 0);
  return;
}

namespace ext { void FUN_1803edf40(); }
// FUNCTION: MAIN 0x1805bb5d0
extern "C" void FUN_1805bb5d0(s64 param_1)
{
  *(u32 *)(param_1 + 0x1120) = *(u32 *)(param_1 + 0x1120) & 0xfffffffd;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), 0);
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { void FUN_1803edf40(); }
// FUNCTION: MAIN 0x1805bb610
extern "C" void FUN_1805bb610(s64 param_1)
{
  *(u32 *)(param_1 + 0x1120) = *(u32 *)(param_1 + 0x1120) | 2;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), 0);
  *(u32 *)(param_1 + 0xe34) = 0x201;
  return;
}

namespace ext { void FUN_1803ee060(); }
// FUNCTION: MAIN 0x1805bb650
extern "C" void FUN_1805bb650(s64 param_1)
{
  *(u32 *)(param_1 + 0x1120) = *(u32 *)(param_1 + 0x1120) | 2;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  ((u64(*)(s64, char))ext::FUN_1803ee060)((s64)(param_1 + 0x1070), 0);
  *(u32 *)(param_1 + 0xe34) = 0x101;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805c0500(); }
// FUNCTION: MAIN 0x1805bbbb0
extern "C" void FUN_1805bbbb0()
{
  u8 *puVar1;
  u32 uVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805c0500)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805bf3b0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805c06f0(); void FUN_1805c0e90(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805c0f50(); }

namespace ext { extern u8 DAT_18079a3a8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2c4[]; void FUN_18044ae30(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805bcaf0
extern "C" void FUN_1805bcaf0()
{
  s64 *plVar1;
  s64 lVar2;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-796.0f), (float)(794.6f), (float)(-14854.0f), -3.0f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar2 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805bcba0
extern "C" void FUN_1805bcba0()
{
  s64 *plVar1;
  s64 lVar2;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-796.0f), (float)(794.6f), (float)(-14854.0f), -3.0f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar2 + 0xe48) = 0;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar2 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2c4[]; void FUN_1801707c0(); void FUN_1802dbac0(); void FUN_1803f2230(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804049b0(); void FUN_180404a00(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805bcd80
extern "C" void FUN_1805bcd80()
{
  s64 *plVar1;
  s64 lVar2;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-369.5f), (float)(199.5f), (float)(9306.1f), 3.049999952316284f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar2 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805bcf70
extern "C" void FUN_1805bcf70()
{
  s64 *plVar1;
  s64 lVar2;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-695.6f), (float)(800.4f), (float)(-15965.6f), -0.49000000953674316f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar2 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805bd020
extern "C" void FUN_1805bd020()
{
  s64 lVar1;
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805bd1d0
extern "C" void FUN_1805bd1d0()
{
  s64 lVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805bd790
extern "C" void FUN_1805bd790()
{
  s64 lVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805bd840
extern "C" void FUN_1805bd840()
{
  s64 lVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f48d0(); void FUN_1803f5170(); }
// FUNCTION: MAIN 0x1805bd8f0
extern "C" void FUN_1805bd8f0()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0xadc), 0xfffffffb);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffffff7);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar4 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805bdd10
extern "C" void FUN_1805bdd10()
{
  s64 lVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805bddc0
extern "C" void FUN_1805bddc0()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xadc), 0x20000000);
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar4 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; void FUN_1802dbac0(); void FUN_1803ce890(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_1805bb6d0(); void FUN_1805be960(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f5170(); void FUN_1803f5d10(); void FUN_1805c1220(); }
// FUNCTION: MAIN 0x1805c11b0
extern "C" void FUN_1805c11b0()
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805c1220)), 0, 0x3100000, 1);
  ((u64(*)(u64))ext::FUN_1803f5d10)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)())ext::FUN_1805c1220)();
  return;
}

namespace ext { void FUN_1805bc770(); void FUN_1805bc850(); void FUN_1805bdea0(); }
// FUNCTION: MAIN 0x1805c1760
extern "C" void FUN_1805c1760()
{
  ((u64(*)())ext::FUN_1805bdea0)();
  ((u64(*)())ext::FUN_1805bc850)();
  ((u64(*)())ext::FUN_1805bc770)();
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_18032dcc0(); void FUN_18048bc40(); }

namespace ext { extern u8 DAT_1805c1780[]; extern u8 DAT_1805c1810[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1805c1790(); }
// FUNCTION: MAIN 0x1805c1820
extern "C" void FUN_1805c1820()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805c1780)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805c1790)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805c1810)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805c3b20(); }
// FUNCTION: MAIN 0x1805c20e0
extern "C" void FUN_1805c20e0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  s64 lVar5;
  u32 uVar6;
  int iVar7;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xafc), 0x2000000);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0xafc), 0x1000000);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  iVar7 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar3 + 0x20), (u64)(((u64)ext::FUN_1805c3b20)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar7));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805c3ff0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805c2660
extern "C" void FUN_1805c2660()
{
  s64 *plVar1;
  s64 lVar2;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-800.9f), (float)(795.5f), (float)(-14885.7f), 0.17000000178813934f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar2 + 0xe48) = 0;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f2230(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804049b0(); void FUN_180404a00(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805c2800
extern "C" void FUN_1805c2800()
{
  s64 lVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xe48) = 0;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805c2980
extern "C" void FUN_1805c2980()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0xafc), 0xfbffffff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xafc), 0xfdffffff);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0xafc), 0xff7fffff);
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar5 + 0xe48) = 0;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805c2aa0
extern "C" void FUN_1805c2aa0()
{
  s64 *plVar1;
  s64 lVar2;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-354.1f), (float)(199.5f), (float)(9313.2f), 2.9700000286102295f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar2 + 0xe48) = 0;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805c2b60
extern "C" void FUN_1805c2b60()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f0650(); void FUN_1803f2ae0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1805c39d0(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2d0[]; void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803ce890(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_1805c3230(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_1805c2660(); void FUN_1805c2720(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2d0[]; void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803ce890(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1805c2aa0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f0650(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1805c39d0(); void FUN_1805c3c50(); }

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_18048c720(); void FUN_1805c2b90(); }
// FUNCTION: MAIN 0x1805c3ff0
extern "C" void FUN_1805c3ff0()
{
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0x69);
  ((u64(*)())ext::FUN_1805c2b90)();
  return;
}

namespace ext { void FUN_1805c22d0(); void FUN_1805c2c10(); }
// FUNCTION: MAIN 0x1805c4300
extern "C" void FUN_1805c4300()
{
  ((u64(*)())ext::FUN_1805c2c10)();
  ((u64(*)())ext::FUN_1805c22d0)();
  return;
}

namespace ext { extern u8 DAT_1809c6c18[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2b8[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1805c4320(); void FUN_1805c4b00(); void FUN_1805c4ff0(); }
// FUNCTION: MAIN 0x1805c5040
extern "C" void FUN_1805c5040()
{
  int iVar1;
  s64 *plVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805c4320)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805c4b00)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805c4ff0)));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xfffffffd);
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0xb4b) {
        *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) | 0x8000;
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  return;
}

namespace ext { extern u8 DAT_1805c5260[]; extern u8 DAT_1805c5270[]; extern u8 DAT_1805c5280[]; extern u8 DAT_180b65ed0[]; void FUN_1802df660(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); }
// FUNCTION: MAIN 0x1805c5290
extern "C" void FUN_1805c5290()
{
  s64 lVar1;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805c5260)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805c5270)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805c5280)));
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x285, 0, 0));
  *(u32 *)(lVar1 + 0xd84) = 2;
  *(u16 *)(lVar1 + 0xd70) = 1;
  *(u32 *)(lVar1 + 0xd8c) = 0;
  return;
}

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x1805c5890
extern "C" void FUN_1805c5890(u64 param_1)
{
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\0');
  return;
}

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x1805c58c0
extern "C" void FUN_1805c58c0(u64 param_1)
{
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\0');
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_1802df660(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1805c5310(); void FUN_1805c5760(); void FUN_1805c5870(); }
// FUNCTION: MAIN 0x1805c58f0
extern "C" void FUN_1805c58f0()
{
  s64 lVar1;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805c5310)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805c5760)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805c5870)));
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x285, 0, 0));
  *(u32 *)(lVar1 + 0xd84) = 2;
  *(u16 *)(lVar1 + 0xd70) = 1;
  *(u32 *)(lVar1 + 0xd8c) = 0;
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bc328[]; extern u8 DAT_180b6b2d8[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18045b050(); void FUN_1805c5c40(); void FUN_18065be30(); }
namespace d2eh { struct B_1805c5b70 { ~B_1805c5b70() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1805c5b70 : B_1805c5b70 { ~D_1805c5b70(); }; }

namespace ext { void FUN_1805c5c40(); void FUN_18065be30(); }

namespace ext { void FUN_1801be100(); void FUN_1805c5b70(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x1805c6390
extern "C" bool FUN_1805c6390(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0xdd, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)));
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  return (bool)(cVar2 != '\0');
}

namespace ext { extern u8 DAT_180b6b2c0[]; }
// FUNCTION: MAIN 0x1805c63d0
extern "C" void FUN_1805c63d0(s64 *param_1, u64 param_2)
{
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0x200);
  if ((char)param_1[0x686] == '\0') {
    *(u32 *)((s64)param_1 + 0xe34) = 0x102;
    *(u16 *)((s64)param_1 + 0x128a) = *(u16 *)((s64)param_1 + 0x128a) & 0xfff7;
    *(u32 *)(param_1 + 0x266) = 0;
  }
  (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
  (**(code **)(*param_1 + 0xf0))(param_1);
  return;
}

namespace ext { void FUN_1802da3d0(); void FUN_1805c8010(); void FUN_1805c8160(); void FUN_1805c85f0(); void FUN_1805c8c60(); void FUN_1805c8fc0(); void FUN_1805c9740(); void FUN_1805c9c20(); void FUN_1805ca280(); void FUN_1805ca840(); void FUN_1805cac30(); void FUN_1805cb2e0(); void FUN_1805cb440(); void FUN_1805cb490(); void FUN_1805cb730(); void FUN_1805cb850(); }
// FUNCTION: MAIN 0x1805c7550
extern "C" void FUN_1805c7550(s64 param_1)
{
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_1805cb730)((s64)(param_1));
    break;
  case 1:
    ((u64(*)(s64))ext::FUN_1805cb850)((s64)(param_1));
    break;
  case 2:
    ((u64(*)(s64))ext::FUN_1805cb2e0)((s64)(param_1));
    break;
  case 3:
    ((u64(*)(u64))ext::FUN_1805c9740)((u64)(param_1));
    break;
  default:
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u16 *)(param_1 + 0x128a) = *(u16 *)(param_1 + 0x128a) & 0xfff7;
    break;
  case 7:
    break;
  case 8:
    ((u64(*)(s64))ext::FUN_1805cb440)((s64)(param_1));
    break;
  case 9:
    ((u64(*)(s64))ext::FUN_1805cac30)((s64)(param_1));
    break;
  case 10:
    ((u64(*)(s64))ext::FUN_1805c8160)((s64)(param_1));
    break;
  case 0xb:
    ((u64(*)(s64))ext::FUN_1805c8c60)((s64)(param_1));
    break;
  case 0xc:
    ((u64(*)(s64))ext::FUN_1805c8fc0)((s64)(param_1));
    break;
  case 0xd:
    ((u64(*)(u64))ext::FUN_1805c85f0)((u64)(param_1));
    break;
  case 0xe:
    ((u64(*)(u64))ext::FUN_1805cb490)((u64)(param_1));
    break;
  case 0xf:
    ((u64(*)(s64))ext::FUN_1805c8010)((s64)(param_1));
    break;
  case 0x10:
    ((u64(*)(s64))ext::FUN_1805ca280)((s64)(param_1));
    break;
  case 0x11:
    ((u64(*)(s64))ext::FUN_1805ca840)((s64)(param_1));
    break;
  case 0x12:
    ((u64(*)(u64))ext::FUN_1805c9c20)((u64)(param_1));
  }
  if (*(char *)(param_1 + 0x3415) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b661e0[]; void FUN_1802389f0(); void FUN_18047f800(); }
// FUNCTION: MAIN 0x1805c7fd0
extern "C" void FUN_1805c7fd0(s64 param_1)
{
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64))ext::FUN_18047f800)((s64)(((u8 *)ext::DAT_180b661e0)));
    ((u64(*)(s64))ext::FUN_1802389f0)((s64)(param_1));
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18044ea00(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_180b74200[]; }
// FUNCTION: MAIN 0x1805cc030
extern "C" u8 * FUN_1805cc030(u8 *param_1, int param_2)
{
  if (7 < param_2) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(param_1), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    return (u8 *)(param_1);
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(param_1), (u64)((u8 *)(((u8 *)ext::DAT_180b74200) + (s64)param_2 * 0x10)));
  return (u8 *)(param_1);
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180b74200[]; }
// FUNCTION: MAIN 0x1805cc090
extern "C" u32 FUN_1805cc090(u8 *param_1, float *param_2)
{
  u32 uVar1;
  u32 uVar2;
  u8 *pcVar3;
  float fVar4;
  uVar2 = (u32)(0);
  *param_2 = 1e+08f;
  uVar1 = (u32)(0);
  pcVar3 = (u8 *)((u8 *)&(*(u64*)ext::DAT_180b74200));
  do {
    fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(param_1), (u64)(pcVar3)));
    if (fVar4 < *param_2) {
      *param_2 = fVar4;
      uVar2 = (u32)(uVar1);
    }
    uVar1 = (u32)(uVar1 + 1);
    pcVar3 = (u8 *)(pcVar3 + 0x10);
  } while (uVar1 < 7);
  return (u32)(uVar2);
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169ec0(); }
// FUNCTION: MAIN 0x1805cc3c0
extern "C" bool FUN_1805cc3c0()
{
  int iVar1;
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  return (bool)(iVar1 == 6);
}

namespace ext { void FUN_180167030(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1805cce90
extern "C" void FUN_1805cce90(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x58));
  if (*(s64 **)(param_1 + 0x48) != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)(param_1 + 0x48)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180199500(); void FUN_18044ea00(); }
// FUNCTION: MAIN 0x1805ccec0
extern "C" void FUN_1805ccec0(s64 param_1, int param_2, float param_3)
{
  *(int *)(param_1 + 0x34b0) = param_2 + 1;
  *(float *)(param_1 + 0x34b4) = param_3;
  if (*(char *)(param_1 + 0x34b8) == '\x01') {
    *(u8 *)(param_1 + 0x34b8) = 0;
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x2d, (s64)(param_1), 0, 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xfff7;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 10);
    return;
  }
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_18020d3f0(); void FUN_18020d420(); void FUN_18020d600(); void FUN_18020d670(); void FUN_1803de510(); }

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); }

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }
// FUNCTION: MAIN 0x1805cdde0
extern "C" s64 FUN_1805cdde0(s64 param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x10)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x20)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x30)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x58));
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bc530[]; extern u8 DAT_180b6b2d8[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18045b050(); void FUN_1805cdf20(); void FUN_18065be30(); }
namespace d2eh { struct B_1805cde20 { ~B_1805cde20() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1805cde20 : B_1805cde20 { ~D_1805cde20(); }; }

namespace ext { void FUN_1805cdf20(); void FUN_18065be30(); }

namespace ext { void FUN_1801be100(); void FUN_1805cde20(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x1805ce760
extern "C" bool FUN_1805ce760(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0xde, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)));
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  return (bool)(cVar2 != '\0');
}

namespace ext { extern u8 DAT_180b6b2c0[]; }
// FUNCTION: MAIN 0x1805ce7a0
extern "C" void FUN_1805ce7a0(s64 *param_1, u64 param_2)
{
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0x200);
  if ((char)param_1[0xa88] == '\0') {
    *(u32 *)((s64)param_1 + 0xe34) = 0x102;
    *(u32 *)(param_1 + 0x234) = 0;
    *(u32 *)(param_1 + 0xa74) = 0;
  }
  (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
  (**(code **)(*param_1 + 0xf0))(param_1);
  return;
}

namespace ext { void FUN_1802da3d0(); void FUN_1805d1080(); void FUN_1805d1810(); void FUN_1805d2050(); void FUN_1805d24f0(); void FUN_1805d3020(); void FUN_1805d32e0(); void FUN_1805d3390(); void FUN_1805d4990(); }
// FUNCTION: MAIN 0x1805cfbb0
extern "C" void FUN_1805cfbb0(s64 param_1)
{
  *(u8 *)(param_1 + 0x5442) = 0;
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_1805d32e0)((s64)(param_1));
    break;
  case 1:
    ((u64(*)(s64))ext::FUN_1805d3390)((s64)(param_1));
    break;
  case 2:
    *(u32 *)(param_1 + 0x53f4) = 0;
  default:
    ((u64(*)(s64, char))ext::FUN_1805d4990)((s64)(param_1), 1);
    break;
  case 3:
    ((u64(*)(s64))ext::FUN_1805d1080)((s64)(param_1));
    break;
  case 4:
    ((u64(*)(s64))ext::FUN_1805d1810)((s64)(param_1));
    break;
  case 5:
    ((u64(*)(s64))ext::FUN_1805d24f0)((s64)(param_1));
    break;
  case 6:
    ((u64(*)(s64))ext::FUN_1805d2050)((s64)(param_1));
    break;
  case 7:
    ((u64(*)(s64))ext::FUN_1805d3020)((s64)(param_1));
  }
  if (*(char *)(param_1 + 0x5401) != '\x01') {
    return;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_18019c730(); void FUN_18020e210(); void FUN_180239420(); void FUN_180239e70(); void FUN_1802dbac0(); void FUN_1804ba080(); void FUN_1805d4990(); }

namespace ext { extern u8 DAT_180b661e0[]; void FUN_1802389f0(); void FUN_18047f800(); }
// FUNCTION: MAIN 0x1805d1040
extern "C" void FUN_1805d1040(s64 param_1)
{
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64))ext::FUN_18047f800)((s64)(((u8 *)ext::DAT_180b661e0)));
    ((u64(*)(s64))ext::FUN_1802389f0)((s64)(param_1));
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  return;
}

namespace ext { void FUN_180238f20(); }
// FUNCTION: MAIN 0x1805d39a0
extern "C" u64 FUN_1805d39a0(s64 param_1)
{
  u64 uVar1;
  u64 xo_RAX;
  int iVar2;
  uVar1 = (u64)(*(u64 *)(param_1 + 0x11b0));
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
// FUNCTION: MAIN 0x1805d3d30
extern "C" bool FUN_1805d3d30()
{
  int iVar1;
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  return (bool)(iVar1 == 6);
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169ec0(); }
// FUNCTION: MAIN 0x1805d3d50
extern "C" bool FUN_1805d3d50()
{
  int iVar1;
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  return (bool)(iVar1 == 0xe);
}

namespace ext { void FUN_180167030(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1805d4410
extern "C" void FUN_1805d4410(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x58));
  if (*(s64 **)(param_1 + 0x48) != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)(param_1 + 0x48)));
    return;
  }
  return;
}

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x1805d4440
extern "C" void FUN_1805d4440(u64 param_1)
{
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 6, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 7, '\0');
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_18020d3f0(); void FUN_18020d420(); void FUN_18020d600(); void FUN_18020d670(); void FUN_1803de510(); }

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x1805d4620
extern "C" void FUN_1805d4620(u64 param_1)
{
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\0');
  return;
}

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x1805d4650
extern "C" void FUN_1805d4650(u64 param_1)
{
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 6, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 7, '\x01');
  return;
}

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x1805d46e0
extern "C" void FUN_1805d46e0(u64 param_1)
{
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\0');
  return;
}

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); }

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }
// FUNCTION: MAIN 0x1805d4e60
extern "C" s64 FUN_1805d4e60(s64 param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x10)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x20)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x30)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x58));
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_1806bc708[]; extern u8 DAT_180b6b2d8[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_180238680(); void FUN_1805d4f60(); void FUN_18065be30(); }
namespace d2eh { struct B_1805d4ea0 { ~B_1805d4ea0() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1805d4ea0 : B_1805d4ea0 { ~D_1805d4ea0(); }; }

namespace ext { void FUN_1805d4f60(); void FUN_18065be30(); }

namespace ext { void FUN_1801be100(); void FUN_1805d4ea0(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x1805d56f0
extern "C" bool FUN_1805d56f0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0xdf, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)));
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  return (bool)(cVar2 != '\0');
}

namespace ext { extern u8 DAT_180b6b2c0[]; }
// FUNCTION: MAIN 0x1805d5730
extern "C" void FUN_1805d5730(s64 *param_1, u64 param_2)
{
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0x200);
  (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
  (**(code **)(*param_1 + 0xf0))(param_1);
  return;
}

namespace ext { void FUN_1802da3d0(); void FUN_1805d6dc0(); void FUN_1805d8ce0(); void FUN_1805d92b0(); void FUN_1805d9650(); void FUN_1805d9c20(); void FUN_1805d9d50(); void FUN_1805da630(); void FUN_1805da7d0(); }
// FUNCTION: MAIN 0x1805d6520
extern "C" void FUN_1805d6520(s64 param_1)
{
  *(u8 *)(param_1 + 0x5352) = 0;
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_1805da630)((s64)(param_1));
    break;
  case 1:
    ((u64(*)(s64))ext::FUN_1805da7d0)((s64)(param_1));
    break;
  case 2:
    ((u64(*)(s64))ext::FUN_1805d9c20)((s64)(param_1));
    break;
  case 3:
    ((u64(*)(s64))ext::FUN_1805d9650)((s64)(param_1));
    break;
  case 4:
    ((u64(*)(s64))ext::FUN_1805d8ce0)((s64)(param_1));
    break;
  case 5:
    ((u64(*)(s64))ext::FUN_1805d6dc0)((s64)(param_1));
    break;
  case 6:
    ((u64(*)(s64))ext::FUN_1805d9d50)((s64)(param_1));
    break;
  case 7:
    ((u64(*)(s64))ext::FUN_1805d92b0)((s64)(param_1));
    break;
  default:
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  if (*(char *)(param_1 + 0x5335) != '\x01') {
    return;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180239420(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_180b661e0[]; void FUN_1802389f0(); void FUN_18047f800(); }
// FUNCTION: MAIN 0x1805d6d80
extern "C" void FUN_1805d6d80(s64 param_1)
{
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64))ext::FUN_18047f800)((s64)(((u8 *)ext::DAT_180b661e0)));
    ((u64(*)(s64))ext::FUN_1802389f0)((s64)(param_1));
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1804ba080(); void FUN_1805da9a0(); }

namespace ext { extern u8 DAT_180670660[]; void FUN_180239420(); void FUN_1804ba080(); void FUN_1805da9a0(); }

namespace ext { void FUN_180238f20(); }
// FUNCTION: MAIN 0x1805db3a0
extern "C" u64 FUN_1805db3a0(s64 param_1)
{
  u64 uVar1;
  u64 xo_RAX;
  int iVar2;
  uVar1 = (u64)(*(u64 *)(param_1 + 0x4db0));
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

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169ec0(); }
// FUNCTION: MAIN 0x1805dba70
extern "C" bool FUN_1805dba70()
{
  int iVar1;
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  return (bool)(iVar1 == 0xe);
}

namespace ext { void FUN_180167030(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1805dda10
extern "C" void FUN_1805dda10(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x58));
  if (*(s64 **)(param_1 + 0x48) != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)(param_1 + 0x48)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180239080(); void FUN_18044ea00(); }
// FUNCTION: MAIN 0x1805ddb80
extern "C" void FUN_1805ddb80(s64 param_1)
{
  *(u8 *)(param_1 + 0x5395) = 1;
  ((u64(*)(s64 *, int))ext::FUN_180239080)((s64 *)(param_1), 2);
  ((u64(*)(u64, u16, u64, u32, u32))ext::FUN_18044ea00)((u64)(((u8 *)ext::DAT_180b4dff0)), 0x50, (u64)(param_1), 0, 0);
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180239080(); void FUN_18044ea00(); }
// FUNCTION: MAIN 0x1805ddc00
extern "C" void FUN_1805ddc00(s64 *param_1, u64 param_2)
{
  (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
  *(u8 *)((s64)param_1 + 0x5395) = 1;
  ((u64(*)(s64 *, int))ext::FUN_180239080)((s64 *)(param_1), 2);
  ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x50, (s64)(param_1), 0, 0);
  (**(code **)(*param_1 + 0xf0))(param_1);
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_18020d3f0(); void FUN_18020d420(); void FUN_18020d600(); }

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1805ddd30
extern "C" void FUN_1805ddd30(u64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 5));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1805ddd60
extern "C" void FUN_1805ddd60(u64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 5));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) & 0xfffffffe;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
  *(u32 *)(lVar1 + 0x70) = *(u32 *)(lVar1 + 0x70) | 1;
  return;
}

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); }

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }

namespace ext { extern u8 DAT_1806bc950[]; extern u8 DAT_180b6b2d8[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_180238680(); void FUN_1805de4b0(); void FUN_18065be30(); }
namespace d2eh { struct B_1805de3d0 { ~B_1805de3d0() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1805de3d0 : B_1805de3d0 { ~D_1805de3d0(); }; }

namespace ext { void FUN_1805de4b0(); void FUN_18065be30(); }

namespace ext { void FUN_1801be100(); void FUN_1805de3d0(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x1805df5b0
extern "C" bool FUN_1805df5b0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0xe0, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)));
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(param_1)));
  return (bool)(cVar2 != '\0');
}

namespace ext { extern u8 DAT_180b6b2c0[]; void FUN_1805ea3b0(); }
// FUNCTION: MAIN 0x1805df5f0
extern "C" void FUN_1805df5f0(s64 *param_1, u32 param_2)
{
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0x200);
  ((u64(*)(s64, u32))ext::FUN_1805ea3b0)((s64)((s64)param_1), 200);
  (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
  (**(code **)(*param_1 + 0xf0))(param_1);
  return;
}

namespace ext { void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1805e1440
// Returns what the original leaves in rax (callers read it; L2 voidcheck 2026-11-14; was void)
extern "C" u64 FUN_1805e1440(s64 param_1)
{
  float fVar1;
  float fVar2;
  fVar1 = (float)(*(float *)(param_1 + 0xf54));
  fVar2 = (float)(fVar1 * *(float *)(param_1 + 0x1080));
  *(float *)(param_1 + 0xf54) = fVar2;
  *(float *)(*(s64 *)(param_1 + 0x3930) + 0xf54) = fVar2;
  *(u32 *)(*(s64 *)(param_1 + 0x3938) + 0xf54) = *(u32 *)(param_1 + 0xf54);
  ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(*(u64 *)(param_1 + 0x3930)));
  ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(*(u64 *)(param_1 + 0x3938)));
  const u64 r = ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(param_1));
  *(float *)(param_1 + 0xf54) = fVar1;
  return r;
}

namespace ext { void FUN_1802da3d0(); void FUN_1805e1fc0(); void FUN_1805e2590(); void FUN_1805e26c0(); void FUN_1805e2c10(); void FUN_1805e2dc0(); }
// FUNCTION: MAIN 0x1805e1ca0
extern "C" void FUN_1805e1ca0(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  switch ((u8)cVar1) {
  case '\0':
    ((u64(*)(s64))ext::FUN_1805e2c10)((s64)(param_1));
    break;
  case '\x01':
    ((u64(*)(s64))ext::FUN_1805e1fc0)((s64)(param_1));
    break;
  case '\x02':
    ((u64(*)(s64 *))ext::FUN_1805e2dc0)((s64 *)((s64 *)param_1));
    break;
  case '\x03':
    ((u64(*)(s64))ext::FUN_1805e2590)((s64)(param_1));
    break;
  case '\x04':
    ((u64(*)(s64))ext::FUN_1805e26c0)((s64)(param_1));
    break;
  default:
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
    break;
  }
  if (*(char *)(param_1 + 0x38cd) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b661e0[]; void FUN_1802389f0(); void FUN_18047f800(); }
// FUNCTION: MAIN 0x1805e3150
extern "C" void FUN_1805e3150(s64 param_1)
{
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64))ext::FUN_18047f800)((s64)(((u8 *)ext::DAT_180b661e0)));
    ((u64(*)(s64))ext::FUN_1802389f0)((s64)(param_1));
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1801bd580(); }

namespace ext { void FUN_1804ba080(); void FUN_1805e1440(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_180239770(); void FUN_18035a780(); }

namespace ext { void FUN_180239d50(); }
// FUNCTION: MAIN 0x1805e8f90
extern "C" void FUN_1805e8f90(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180239d50)((s64)(param_1));
  (**(code **)(**(s64 **)(param_1 + 0x3928) + 0xe0))(*(s64 **)(param_1 + 0x3928));
  return;
}

namespace ext { void FUN_180199500(); }
// FUNCTION: MAIN 0x1805e8ff0
extern "C" void FUN_1805e8ff0(s64 param_1)
{
  ((u64(*)(s64, u64, int, u8))ext::FUN_180199500)((s64)(param_1), 7, 2, 5);
  *(u32 *)(param_1 + 0x3900) = 0;
  return;
}

namespace ext { void FUN_180238f20(); }
// FUNCTION: MAIN 0x1805e90e0
extern "C" u64 FUN_1805e90e0(s64 param_1)
{
  u64 uVar1;
  u64 xo_RAX;
  int iVar2;
  uVar1 = (u64)(*(u64 *)(param_1 + 0x11b0));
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
// FUNCTION: MAIN 0x1805e9460
extern "C" bool FUN_1805e9460()
{
  int iVar1;
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  return (bool)(iVar1 == 6);
}

namespace ext { void FUN_180167030(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1805ea380
extern "C" void FUN_1805ea380(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x58));
  if (*(s64 **)(param_1 + 0x48) != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)(param_1 + 0x48)));
    return;
  }
  return;
}

namespace ext { void FUN_180239080(); void FUN_1805ea3b0(); }
// FUNCTION: MAIN 0x1805ea530
extern "C" void FUN_1805ea530(s64 *param_1, u32 param_2)
{
  ((u64(*)(s64 *, int))ext::FUN_180239080)((s64 *)(param_1), 2);
  ((u64(*)(s64, u32))ext::FUN_1805ea3b0)((s64)((s64)param_1), 0x34);
  (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
  (**(code **)(*param_1 + 0xf0))(param_1);
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_18020d3f0(); void FUN_18020d420(); void FUN_18020d600(); }

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }
// FUNCTION: MAIN 0x1805eb2c0
extern "C" s64 FUN_1805eb2c0(s64 param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x10)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x20)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x30)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x58));
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_1806bcb38[]; extern u8 DAT_180b6b2d8[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_180238680(); void FUN_1805eb3c0(); void FUN_18065be30(); }
namespace d2eh { struct B_1805eb300 { ~B_1805eb300() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1805eb300 : B_1805eb300 { ~D_1805eb300(); }; }

namespace ext { void FUN_1805eb3c0(); void FUN_18065be30(); }

namespace ext { void FUN_1801be100(); void FUN_1805eb300(); }

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1803fc240(); }
// FUNCTION: MAIN 0x1805eb6f0
extern "C" u64 FUN_1805eb6f0(s64 param_1, int param_2, int param_3)
{
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18), (s64 *)(param_1), 0);
  *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) - (int)(float)param_2;
  *(int *)(param_1 + 0x1148) = *(int *)(param_1 + 0x1148) + param_3;
  return (u64)(1);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044a160(); }
// FUNCTION: MAIN 0x1805eb750
extern "C" u64 FUN_1805eb750(s64 param_1)
{
  if (*(int *)(param_1 + 0xe44) <= 0) {
    ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xc0, 0);
    *(u32 *)(param_1 + 0xe34) = 0x103;
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x210;
    *(u16 *)(param_1 + 0x12fa) = *(u16 *)(param_1 + 0x12fa) & 0xfff7;
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { void FUN_1801989f0(); }

namespace ext { void FUN_1801989f0(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); void FUN_1805f80c0(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180b6b2c0[]; void FUN_18019c730(); }

namespace ext { void FUN_180239420(); void FUN_1804ba080(); void FUN_1805f50e0(); }

namespace ext { void FUN_180238df0(); void FUN_1805f4860(); void FUN_1805f50e0(); }
// FUNCTION: MAIN 0x1805ee560
extern "C" void FUN_1805ee560(s64 *param_1)
{
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 2);
  ((u64(*)(s64, int, float))ext::FUN_1805f4860)((s64)((s64)param_1), 0xf, (float)(0.04f));
  *(u32 *)(param_1 + 0x9f4) = 0;
  ((u64(*)(s64))ext::FUN_1805f50e0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b661e0[]; void FUN_18047f800(); }
// FUNCTION: MAIN 0x1805ee730
extern "C" void FUN_1805ee730(s64 param_1)
{
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64))ext::FUN_18047f800)((s64)(((u8 *)ext::DAT_180b661e0)));
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; void FUN_180239420(); void FUN_1804ba080(); void FUN_1805f50e0(); void FUN_1805f5600(); }

namespace ext { void FUN_180239420(); void FUN_1804ba080(); void FUN_1805f50e0(); }

namespace ext { void FUN_180239420(); void FUN_1804ba080(); void FUN_1805f4860(); void FUN_1805f50e0(); }

namespace ext { void FUN_180239d50(); }
// FUNCTION: MAIN 0x1805f2800
extern "C" void FUN_1805f2800(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180239d50)((s64)(param_1));
  (**(code **)(**(s64 **)(param_1 + 0x50b8) + 0xe0))(*(s64 **)(param_1 + 0x50b8));
  return;
}

namespace ext { void FUN_180238f20(); }
// FUNCTION: MAIN 0x1805f2df0
extern "C" u64 FUN_1805f2df0(s64 param_1)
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

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169ec0(); }

namespace ext { void FUN_180167030(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1805f4830
extern "C" void FUN_1805f4830(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x58));
  if (*(s64 **)(param_1 + 0x48) != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)(param_1 + 0x48)));
    return;
  }
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_18020d3f0(); void FUN_18020d420(); void FUN_18020d600(); void FUN_18020d670(); void FUN_1803de510(); }

namespace ext { void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1805f50e0
extern "C" void FUN_1805f50e0(s64 param_1)
{
  float fVar1;
  if (*(char *)(param_1 + 0x4ffc) != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x101;
    *(u16 *)(param_1 + 0x12fa) = *(u16 *)(param_1 + 0x12fa) & 0xfff7;
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\0')) {
    fVar1 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    *(int *)(param_1 + 0x4ff8) = (int)(fVar1 * 2.99f);
  }
  *(u32 *)(param_1 + 0xe34) = 1;
  *(u16 *)(param_1 + 0x12fa) = *(u16 *)(param_1 + 0x12fa) & 0xfff7;
  return;
}

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); }

namespace ext { extern u8 DAT_1806bcca8[]; void FUN_180238600(); }
// FUNCTION: MAIN 0x1805f5670
extern "C" u64 * FUN_1805f5670(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_180238600)(param_1);
  *param_1 = ((u64)ext::DAT_1806bcca8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bcca8[]; void FUN_1801be100(); void FUN_180238680(); }

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1803fc240(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805f56f0
extern "C" u64 FUN_1805f56f0(s64 param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(u64 *)(param_1 + 0x11c0)), 0, 0, 1.0f, 0.0f, 0);
  iVar2 = (int)((int)(float)param_2);
  if (*(s64 *)(param_1 + 0x11a0) != 0) {
    *(u8 *)(*(s64 *)(param_1 + 0x11a0) + 0xe76) = *(u8 *)(param_1 + 0xe76);
    iVar1 = (int)((**(code **)(**(s64 **)(param_1 + 0x11a0) + 0x60))(*(s64 **)(param_1 + 0x11a0)));
    if (iVar1 == 0x285) {
      iVar2 = (int)((int)((float)iVar2 * 1.8f));
    }
    iVar1 = (int)((**(code **)(**(s64 **)(param_1 + 0x11a0) + 0x60))(*(s64 **)(param_1 + 0x11a0)));
    if (iVar1 == 0x286) {
      iVar2 = (int)((int)((float)iVar2 * 1.5f));
    }
    (**(code **)(**(s64 **)(param_1 + 0x11a0) + 0xe8))
              (*(s64 **)(param_1 + 0x11a0),iVar2,param_3);
    ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18), (s64 *)(*(u64 *)(param_1 + 0x11a0)), 0);
  }
  *(int *)(param_1 + 0x1148) = *(int *)(param_1 + 0x1148) + param_3;
  return (u64)(1);
}

namespace ext { void FUN_18020d6f0(); }

// FUNCTION: MAIN 0x1805f58c0
extern "C" void FUN_1805f58c0()
{
  return;
}

namespace ext { void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805f59a0
extern "C" void FUN_1805f59a0(s64 param_1, s64 param_2, u64 param_3, u64 param_4, u64 param_5)
{
  *(u64 *)(param_1 + 0x11c0) = param_5;
  *(u64 *)(param_1 + 0x11b0) = param_3;
  *(u64 *)(param_1 + 0x11b8) = param_4;
  *(s64 *)(param_1 + 0x11a8) = param_2;
  *(u32 *)(param_1 + 0x11c8) = 0;
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(param_2), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  return;
}

namespace ext { void FUN_1804ba080(); }
// VERIFIED: difftest cov=1.00 (varsearch)
// FUNCTION: MAIN 0x1805f5a00
extern "C" void FUN_1805f5a00(s64 param_1)
{
  *(u32 *)(param_1 + 0x11c8) = 1;
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)(param_1 + 0x11b0)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  return;
}

namespace ext { void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805f5a50
extern "C" void FUN_1805f5a50(s64 param_1)
{
  ((void(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)(
      param_1, *(s64 *)(param_1 + 0x11c0), 0, 0, 1.0f, 0.0f, 0);
  return;
}

namespace ext { void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805f5a90
extern "C" void FUN_1805f5a90(s64 param_1)
{
  *(u32 *)(param_1 + 0x11c8) = 2;
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)(param_1, (s64)(*(u64 *)(param_1 + 0x11b8)), 0, 0, 1.0f, 0.0f, 0);
  return;
}

namespace ext { void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805f5ae0
extern "C" void FUN_1805f5ae0(s64 param_1)
{
  *(u32 *)(param_1 + 0x11c8) = 0;
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)(param_1, *(s64 *)(param_1 + 0x11a8), 0, 0, 1.0f, 0.0f, 0);
  return;
}

namespace ext { extern u8 DAT_1806bcdf8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805f5b20
extern "C" u64 * FUN_1805f5b20(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bcdf8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bcdf8[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020cf90(); void FUN_1802117f0(); }
// FUNCTION: MAIN 0x1805f5ba0
extern "C" void FUN_1805f5ba0(u64 param_1)
{
  s64 lVar1;
  float fVar2;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  *(u32 *)(lVar1 + 0x608) = 0x11;
  *(float *)(lVar1 + 0x60) = *(float *)(lVar1 + 0x60) - 0.01f;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
  fVar2 = (float)(*(float *)(lVar1 + 0x60) - 0.01f);
  *(float *)(lVar1 + 0x60) = fVar2;
  if (fVar2 < 0.0f) {
    *(float *)(lVar1 + 0x60) = fVar2 + 1.0f;
  }
  ((u64(*)(s64 *))ext::FUN_1802117f0)((s64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806bce80[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805f5c10
extern "C" u64 * FUN_1805f5c10(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bce80);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bce80[]; void FUN_1801be100(); void FUN_18020e580(); }

// FUNCTION: MAIN 0x1805f5c90
extern "C" u8 FUN_1805f5c90(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  return (u8)(1);
}

namespace ext { extern u8 DAT_1806bcf58[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805f6450
extern "C" u64 * FUN_1805f6450(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_1806bcf58);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bcf58[]; void FUN_18020e580(); void FUN_18035a780(); }
namespace d2eh { struct B_1805f6480 { ~B_1805f6480() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805f6480 : B_1805f6480 { ~D_1805f6480(); }; }

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_1805f6690(); }
// FUNCTION: MAIN 0x1805f6610
extern "C" void FUN_1805f6610(s64 *param_1)
{
  char cVar1;
  if (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2a0) + 3)) & 1) == 0) {
    cVar1 = (char)(*(char *)((s64)param_1 + 0xe34));
    switch ((u8)cVar1) {
    case '\x01':
      ((u64(*)(s64))ext::FUN_1805f6690)((s64)((s64)param_1));
      break;
    case '\x04':
      (**(code **)(*param_1 + 0x50))(param_1);
      break;
    case '\x05':
      (**(code **)(*param_1 + 0x78))(param_1);
      break;
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x206)), (u64)((u8 *)param_1[0x15]));
    return;
  }
  return;
}

namespace ext { void FUN_180211a50(); }
// FUNCTION: MAIN 0x1805f6670
extern "C" void FUN_1805f6670(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180211a50)(param_1);
  *(u8 *)(param_1 + 0x1078) = 0;
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180b743a0[]; void FUN_180166ef0(); void FUN_1801670b0(); void FUN_1801993f0(); }
// FUNCTION: MAIN 0x1805f6c20
extern "C" void FUN_1805f6c20(int param_1)
{
  u32 uVar1;
  s64 lVar2;
  s64 lVar3;
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\0');
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 1, '\0');
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 2, '\0');
  lVar2 = (s64)(0);
  lVar3 = (s64)(6);
  do {
    ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((*(u64*)ext::DAT_180b743a0) + 0x20 + lVar2), 0xfdffffff);
    ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((*(u64*)ext::DAT_180b743a0) + 0x20 + lVar2), 0x7fffffff);
    ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((*(u64*)ext::DAT_180b743a0) + 0x20 + lVar2), 0xfffdffff);
    if (param_1 == 1) {
      ((u64(*)(s64, u32))ext::FUN_1801670b0)((s64)((*(u64*)ext::DAT_180b743a0) + 0x20 + lVar2), 0x2000000);
      uVar1 = (u32)(2);
LAB_1805f6d1b:
      ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), (u32)(uVar1), '\x01');
    }
    else {
      if (param_1 == 2) {
        ((u64(*)(s64, u32))ext::FUN_1801670b0)((s64)((*(u64*)ext::DAT_180b743a0) + 0x20 + lVar2), 0x80000000);
        uVar1 = (u32)(0);
        goto LAB_1805f6d1b;
      }
      if (param_1 == 3) {
        ((u64(*)(s64, u32))ext::FUN_1801670b0)((s64)((*(u64*)ext::DAT_180b743a0) + 0x20 + lVar2), 0x20000);
        uVar1 = (u32)(1);
        goto LAB_1805f6d1b;
      }
    }
    lVar2 = (s64)(lVar2 + 0x68);
    lVar3 = (s64)(lVar3 + -1);
    if (lVar3 == 0) {
      return;
    }
  } while( true );
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f3640(); void FUN_1803f48d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805f7690
extern "C" void FUN_1805f7690()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xb24), 0xfeffffff);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b743a0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5b00(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_1805f9c50(); }
// FUNCTION: MAIN 0x1805f76e0
extern "C" void FUN_1805f76e0()
{
  u32 *puVar1;
  char cVar2;
  u32 uVar3;
  s64 lVar4;
  u32 uVar5;
  s64 *plVar6;
  plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(-0.0f), (float)(1.5f), (float)(-300.0f), 0.0f);
  ((u64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 5, 1);
  *(u32 *)((*(u64*)ext::DAT_180b743a0) + 0x1c) = 5;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x364), 0x4000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x2);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  cVar2 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  while (cVar2 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar2 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  }
  ((u64(*)(u32, char))ext::FUN_1805f9c50)(0xc, '\0');
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b743a0[]; void FUN_1803f48d0(); void FUN_1803f5b00(); void FUN_1803f9fc0(); void FUN_180403b50(); void FUN_180439e90(); }
// FUNCTION: MAIN 0x1805f77f0
extern "C" void FUN_1805f77f0()
{
  ((u64(*)(u64, u64))ext::FUN_180403b50)((u64)((*(u8 **)ext::DAT_1807a9040)), 0);
  ((u64(*)(s64))ext::FUN_1803f9fc0)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xe10));
  ((s64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 1);
  *(u32 *)((*(u64*)ext::DAT_180b743a0) + 0x1c) = 1;
  ((u64(*)(u64))ext::FUN_180439e90)((u64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180b743a0[]; }
// FUNCTION: MAIN 0x1805f7a70
extern "C" int FUN_1805f7a70(int param_1)
{
  return (int)((int)*(char *)((s64)param_1 + 4 + (*(u64*)ext::DAT_180b743a0)));
}

namespace ext { extern u8 DAT_180b743a0[]; void FUN_18035a780(); }
// FUNCTION: MAIN 0x1805f8080
extern "C" void FUN_1805f8080()
{
  if ((*(u64*)ext::DAT_180b743a0) != 0) {
    if (*(s64 **)((*(u64*)ext::DAT_180b743a0) + 0x700) != (s64 *)0x0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)((*(u64*)ext::DAT_180b743a0) + 0x700)));
    }
    *(u64 *)((*(u64*)ext::DAT_180b743a0) + 0x700) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b743a0[]; void FUN_18035a780(); void FUN_1803f2e00(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_1805f76e0(); }
// FUNCTION: MAIN 0x1805f9180
extern "C" void FUN_1805f9180()
{
  char cVar1;
  int iVar2;
  s64 lVar3;
  u64 *puVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  cVar1 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xfffffffd);
  *(u32 *)((*(u64*)ext::DAT_180b743a0) + 0x1c) = 0;
  puVar4 = (u64 *)((u64 *)*(*(u64 **)ext::DAT_1809c6db0));
  if (puVar4 != (u64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
    do {
      iVar2 = (int)((**(code **)(*(s64 *)*puVar4 + 0x60))((s64 *)*puVar4));
      if (iVar2 == 0x85c) {
        ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)*puVar4));
      }
      puVar4 = (u64 *)(puVar4 + 1);
    } while (puVar4 != (u64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xff7fffff);
  lVar3 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 4));
  *(u32 *)(lVar3 + 0x24) = *(u32 *)(lVar3 + 0x24) | 0x100000;
  while (D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d)) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  }
  lVar3 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 4));
  *(u32 *)(lVar3 + 0x24) = *(u32 *)(lVar3 + 0x24) | 0x8000;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x800000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805f76e0)), 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xa8);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805f76e0)();
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; void FUN_1801680d0(); void FUN_18017c270(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805fc370
extern "C" void FUN_1805fc370()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805fc3c0
extern "C" void FUN_1805fc3c0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806bd130[]; void FUN_18020e2f0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806bd130[]; void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805fc760
extern "C" void FUN_1805fc760(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806bd130);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806bd130[]; void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805fc790
extern "C" u64 * FUN_1805fc790(u64 *param_1, u32 param_2)
{
  *param_1 = ((u64)ext::DAT_1806bd130);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1090);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18020e320(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x1805fc7e0
extern "C" u8 FUN_1805fc7e0(u8 *param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(u8 *))ext::FUN_18020e750)(param_1));
  if (cVar1 == '\0') {
    return (u8)(0);
  }
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1070)), (u64)(param_1), 0xff, '\x0f', '\x0f', 1, 0, 100, 0, 'd');
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  return (u8)(1);
}

// FUNCTION: MAIN 0x1805fc8c0
extern "C" void FUN_1805fc8c0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1805fc910
extern "C" void FUN_1805fc910(s64 *param_1, u64 param_2, int param_3)
{
  u32 *puVar1;
  int iVar2;
  s64 lVar3;
  if ((param_3 == 1) && (iVar2 = (**(code **)(*param_1 + 0x60))(param_1, param_2, param_3), iVar2 == 0x22e)) {
    lVar3 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x27));
    puVar1 = (u32 *)(*(u32 **)(lVar3 + 0xa0));
    *puVar1 = 0xbb291538;
    puVar1[1] = 0xc1117024;
    *(u32 *)(*(s64 *)(lVar3 + 0xa0) + 8) = 0x409f997a;
  }
  return;
}

namespace ext { extern u8 DAT_1805fc900[]; extern u8 DAT_1805fc960[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1805fc910(); }
// FUNCTION: MAIN 0x1805fc970
extern "C" void FUN_1805fc970()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805fc900)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805fc910)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805fc960)));
  return;
}

// FUNCTION: MAIN 0x1805fcb30
extern "C" void FUN_1805fcb30(s64 *param_1, u64 param_2, int param_3, float param_4)
{
  int iVar1;
  if (((param_3 == 3) && (param_4 == 0.0f)) &&
     (iVar1 = (*(u64(**)(s64 *, u64, int, float))(*param_1 + 0x60))(param_1, param_2, param_3, param_4), iVar1 == 0x88e)) {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 0x8000;
  }
  return;
}

namespace ext { extern u8 DAT_1809c6c18[]; }
// FUNCTION: MAIN 0x1805fcb70
extern "C" void FUN_1805fcb70()
{
  int iVar1;
  s64 *plVar2;
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0x88e) {
        *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) & 0xffff7fff;
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  return;
}

namespace ext { extern u8 DAT_1807a9c20[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b65ed0[]; void FUN_1801983e0(); void FUN_180439e90(); void FUN_18048c8a0(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1804965d0(); void FUN_1805fc9c0(); void FUN_1805fcb30(); void FUN_1805fcb70(); }
// FUNCTION: MAIN 0x1805fcbc0
extern "C" void FUN_1805fcbc0()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805fc9c0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805fcb30)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805fcb70)));
  ((u64(*)())ext::FUN_1801983e0)();
  ((u64(*)(u64))ext::FUN_180439e90)((u64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 5, 1);
  ((u64(*)(u64, int))ext::FUN_18048c8a0)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xd);
  return;
}

namespace ext { extern u8 DAT_1807ce020[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b6b2d8[]; extern u8 DAT_180b6b2e0[]; extern u8 DAT_180b6b2e8[]; void FUN_1802397c0(); void FUN_18035a780(); }

namespace ext { extern u8 DAT_1809c6c18[]; extern u8 DAT_180b743e8[]; void FUN_18022f920(); void FUN_1802309d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_18048c720(); }
// FUNCTION: MAIN 0x1805fd140
extern "C" void FUN_1805fd140()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x9b);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xb5c), 0x10000000);
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(0.0f), (float)(0.0f), (float)(0.0f), 0.0f);
  uVar4 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c));
  while ((uVar4 & 0x40000000) == 0) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    uVar4 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c));
  }
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f3640(); void FUN_1803f48d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f3640(); void FUN_1803f48d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801707c0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1805fd220(); void FUN_1805fd260(); void FUN_1805fd2b0(); void FUN_1805fd300(); void FUN_1805fd340(); }
// FUNCTION: MAIN 0x1805fd640
extern "C" void FUN_1805fd640()
{
  u8 *puVar1;
  int iVar2;
  if (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x8000) != 0) {
      ((u64(*)(u32))ext::FUN_1801707c0)(0x400010);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805fd340)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x4000) != 0) {
      ((u64(*)(u32))ext::FUN_1801707c0)(0x400011);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805fd260)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x2000) != 0) {
      ((u64(*)(u32))ext::FUN_1801707c0)(0x400012);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805fd2b0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x1000) != 0) {
      ((u64(*)(u32))ext::FUN_1801707c0)(0x400013);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805fd300)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x800) != 0) {
      ((u64(*)(u32))ext::FUN_1801707c0)(0x400014);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805fd220)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180672498[]; extern u8 DAT_180679520[]; extern u8 DAT_1806795b0[]; }
// FUNCTION: MAIN 0x1805fdec0
extern "C" void FUN_1805fdec0(u64 *param_1)
{
  param_1[0x4c] = ((u64)ext::DAT_180672498);
  *param_1 = ((u64)ext::DAT_1806795b0);
  param_1[0x2d] = ((u64)ext::DAT_180679520);
  param_1[0x1c] = ((u64)ext::DAT_180679520);
  return;
}

namespace ext { extern u8 DAT_180672498[]; extern u8 DAT_180679520[]; extern u8 DAT_1806795b0[]; void FUN_1801c48b0(); }
// FUNCTION: MAIN 0x1805fdef0
extern "C" void FUN_1805fdef0(u64 *param_1)
{
  ((u64(*)(u64))ext::FUN_1801c48b0)((u64)((s64)param_1 + 0x291));
  param_1[0x4c] = ((u64)ext::DAT_180672498);
  *param_1 = ((u64)ext::DAT_1806795b0);
  param_1[0x2d] = ((u64)ext::DAT_180679520);
  param_1[0x1c] = ((u64)ext::DAT_180679520);
  return;
}

namespace ext { void FUN_1801b36f0(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_1801b6cf0(); void FUN_180608970(); }

// FUNCTION: MAIN 0x180606940
extern "C" bool FUN_180606940(s64 param_1)
{
  return (bool)(*(char *)(param_1 + 4) == '\x04');
}

namespace ext { void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b63b0(); void FUN_1801b6cf0(); void FUN_180608970(); }

namespace ext { void FUN_1801b3650(); void FUN_1801b5b10(); }

namespace ext { void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b63b0(); void FUN_1801b6cf0(); void FUN_180608970(); }

namespace ext { void FUN_180608020(); }

namespace ext { void FUN_1801b55a0(); }
// FUNCTION: MAIN 0x180608c60
extern "C" void FUN_180608c60(s64 param_1)
{
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x50));
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0xf0));
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0xc0));
  return;
}

namespace ext { void FUN_1801b8260(); void FUN_180412360(); }
// FUNCTION: MAIN 0x180608e20
extern "C" void FUN_180608e20(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180412360)((s64)(param_1 + 0x78));
  ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0x48));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ce450[]; extern u8 DAT_1807ce4a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6b308[]; extern u8 DAT_180b748f0[]; void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f5430(); void FUN_18048f3a0(); void FUN_1806097d0(); }
// FUNCTION: MAIN 0x1806097e0
extern "C" void FUN_1806097e0()
{
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_1806097d0)), 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807ce4a0)));
  ((u64(*)(u64 *, int *))ext::FUN_1803f0c10)((u64 *)((u64 *)&(*(u64*)ext::DAT_180af7ee0)), (int *)((int *)&(*(u64*)ext::DAT_1807ce450)));
  **(u32 **)((*(u64*)ext::DAT_180b6b2d0) + 0xa8) = 0x41a00000;
  *(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b6b2d0) + 0xa8) + 8) = (D2_TYPEOF(*(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b6b2d0) + 0xa8) + 8)))(0xc1c80000);
  (*(u64*)ext::DAT_180b6b308) = (D2_TYPEOF((*(u64*)ext::DAT_180b6b308)))(((u8 *)ext::DAT_180b748f0));
  ((u64(*)(u64 *))ext::FUN_18048f3a0)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b748f0)));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b308[]; void FUN_1803f48d0(); void FUN_18048ef60(); }
// FUNCTION: MAIN 0x180609930
extern "C" void FUN_180609930()
{
  ((u64(*)(u64))ext::FUN_18048ef60)((u64)((*(u64*)ext::DAT_180b6b308)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ce550[]; extern u8 DAT_1807ce5a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6b308[]; extern u8 DAT_180b74a60[]; void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f5430(); void FUN_18048f3a0(); void FUN_1806099f0(); }
// FUNCTION: MAIN 0x180609a00
extern "C" void FUN_180609a00()
{
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_1806099f0)), 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807ce5a0)));
  ((u64(*)(u64 *, int *))ext::FUN_1803f0c10)((u64 *)((u64 *)&(*(u64*)ext::DAT_180af7ee0)), (int *)((int *)&(*(u64*)ext::DAT_1807ce550)));
  **(u32 **)((*(u64*)ext::DAT_180b6b2d0) + 0xa8) = 0x41a00000;
  *(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b6b2d0) + 0xa8) + 8) = (D2_TYPEOF(*(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b6b2d0) + 0xa8) + 8)))(0xc1c80000);
  (*(u64*)ext::DAT_180b6b308) = (D2_TYPEOF((*(u64*)ext::DAT_180b6b308)))(((u8 *)ext::DAT_180b74a60));
  ((u64(*)(u64 *))ext::FUN_18048f3a0)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b74a60)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b308[]; void FUN_1803f48d0(); void FUN_18048ef60(); }
// FUNCTION: MAIN 0x180609b00
extern "C" void FUN_180609b00()
{
  ((u64(*)(u64))ext::FUN_18048ef60)((u64)((*(u64*)ext::DAT_180b6b308)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6b308[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_18048ef60(); }

namespace ext { extern u8 DAT_180b6b308[]; void FUN_18048f090(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b308[]; void FUN_1803f48d0(); void FUN_1804561d0(); void FUN_18048ef60(); }
// FUNCTION: MAIN 0x180609d70
extern "C" void FUN_180609d70()
{
  ((u64(*)(s64))ext::FUN_18048ef60)((s64)((*(u64*)ext::DAT_180b6b308)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0');
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_180b6b308[]; void FUN_18048f090(); void FUN_180609e00(); void FUN_180609ed0(); void FUN_180609f40(); }
// FUNCTION: MAIN 0x180609dc0
extern "C" void FUN_180609dc0()
{
  int iVar1;
  iVar1 = (int)(((u32(*)(s64))ext::FUN_18048f090)((s64)((*(u64*)ext::DAT_180b6b308))));
  switch (iVar1) {
  case 0:
    ((u64(*)())ext::FUN_180609ed0)();
    return;
    break;
  case 1:
    break;
  case 2:
    ((u64(*)())ext::FUN_180609e00)();
    return;
    break;
  default:
  return;
    break;
  }
  ((u64(*)())ext::FUN_180609f40)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b308[]; void FUN_1803f48d0(); void FUN_18048ef60(); }
// FUNCTION: MAIN 0x18060a190
extern "C" void FUN_18060a190()
{
  ((u64(*)(u64))ext::FUN_18048ef60)((u64)((*(u64*)ext::DAT_180b6b308)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6b308[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_18048ef60(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b308[]; void FUN_1803f48d0(); void FUN_18048ef60(); }
// FUNCTION: MAIN 0x18060a370
extern "C" void FUN_18060a370()
{
  ((u64(*)(u64))ext::FUN_18048ef60)((u64)((*(u64*)ext::DAT_180b6b308)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6b308[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_18048ef60(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_18060a650(); }

namespace ext { extern u8 DAT_180af75a0[]; void FUN_1803ee110(); }
// FUNCTION: MAIN 0x18060aa00
extern "C" void FUN_18060aa00()
{
  ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 7, 10);
  ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 10, 0xb);
  ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 4, 4);
  ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x28, 5);
  ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 6, 8);
  ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 9, 9);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18060aaa0
extern "C" void FUN_18060aaa0(u8 param_1)
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  if ((param_1 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  }
  if ((param_1 & 2) != 0) {
    ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  }
  if ((param_1 & 0x10) == 0) {
    ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  }
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ceda0[]; extern u8 DAT_1807cee70[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b75018[]; extern u8 DAT_180b75020[]; void FUN_180170830(); void FUN_1801b19e0(); void FUN_180213a80(); void FUN_1802df660(); void FUN_1803ef3c0(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1803f5430(); void FUN_1803f56e0(); void FUN_1804379a0(); void FUN_1804afcf0(); void FUN_18060a540(); void FUN_18060a7d0(); void FUN_18060aa00(); void FUN_18060aa90(); void FUN_18060ad10(); void FUN_18060b090(); void FUN_18060b930(); }

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1802df660(); void FUN_1803ed470(); void FUN_1803edef0(); void FUN_1803ee160(); void FUN_18060a4e0(); }

namespace ext { void FUN_18060ade0(); void FUN_18060ae80(); void FUN_18060af10(); }
// FUNCTION: MAIN 0x18060adc0
extern "C" void FUN_18060adc0()
{
  ((u64(*)())ext::FUN_18060af10)();
  ((u64(*)())ext::FUN_18060ade0)();
  ((u64(*)())ext::FUN_18060ae80)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2bc[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_18060b4d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180170830(); void FUN_1802df170(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18060b880(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180133280(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_18060ba80(); }

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_1804af4c0(); void FUN_1804af530(); }
// FUNCTION: MAIN 0x18060b030
extern "C" void FUN_18060b030()
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u32 *))ext::FUN_1804af530)((u32 *)(((u8 *)ext::DAT_180b6a9b0))));
  if (cVar1 != '\0') {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 0x8000000) != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x470064);
    }
    cVar1 = (char)(((bool(*)(u8 *))ext::FUN_1804af4c0)((u8 *)(((u8 *)ext::DAT_180b6a9b0))));
    if (cVar1 != '\0') {
      ((u64(*)(u32))ext::FUN_1801707c0)(0x470066);
      ((u64(*)(u32))ext::FUN_1801707c0)(0x470067);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_18067d594[]; extern u8 DAT_1806b42ac[]; extern u8 DAT_1806b4798[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1801c8a20(); void FUN_1801c9150(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481570(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_180482200(); void FUN_18060aaa0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18060aaa0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_18060ed70(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180436450(); void FUN_180482240(); void FUN_18060ec60(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18060fe40(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1801c9460(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804567c0(); void FUN_180610ca0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180611d40(); }

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b75028[]; void FUN_180166f40(); void FUN_180170830(); void FUN_1801993f0(); void FUN_1803ee0a0(); void FUN_180446490(); void FUN_180467bc0(); }

namespace ext { void FUN_1802dfe00(); }
// FUNCTION: MAIN 0x18060e1a0
extern "C" void FUN_18060e1a0()
{
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x14, 1);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x85, 0);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x18060ec30
extern "C" u8 FUN_18060ec30()
{
  u64 uVar1;
  uVar1 = (u64)((u64)((u64)(*(u64*)ext::DAT_180b205c0) >> 8));
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 8) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) == 0)) {
    return (u8)((u64)uVar1 << 8);
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180436450(); void FUN_180436700(); void FUN_180436980(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1804965d0(); void FUN_18060fe40(); }

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ee110(); }
// FUNCTION: MAIN 0x18060f600
extern "C" void FUN_18060f600()
{
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x10000000) != 0) {
    ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 3, 6);
    ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 2, 7);
    ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x21, 7);
    ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x22, 7);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x47c) & 0x20000000) != 0) {
    ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0, 10);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x360) & 0x40000) != 0) {
    ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x11, 5);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18060fe40(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b75028[]; void FUN_1802dbac0(); void FUN_1803f1600(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18060f8f0
extern "C" void FUN_18060f8f0(u64 param_1)
{
  s64 lVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  if (*(char *)((*(u64*)ext::DAT_180b75028) + 0xdb) == '\0') {
    ((u64(*)(s64, s64 *))ext::FUN_1803f1600)((s64)(((u8 *)ext::DAT_180af8780)), (s64 *)(param_1));
  }
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) & 0xfffffffd;
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18060fe40
extern "C" void FUN_18060fe40(u8 param_1)
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  if ((param_1 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  }
  if ((param_1 & 2) != 0) {
    ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  }
  if ((param_1 & 0x10) == 0) {
    ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  }
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_18023eb30(); void FUN_1803f2e00(); void FUN_1803f3190(); void FUN_1803f31f0(); void FUN_1803f4e40(); void FUN_1804561d0(); void FUN_1804567c0(); }
// FUNCTION: MAIN 0x180610220
extern "C" void FUN_180610220()
{
  char cVar1;
  u64 uVar2;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x40000000);
  ((u64(*)(s64, int, char))ext::FUN_1803f4e40)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0, '\x01');
  uVar2 = (u64)(((u64(*)(s64, int))ext::FUN_1803f3190)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0));
  cVar1 = (char)((char)uVar2);
  while ((cVar1 == '\0' && (uVar2 = ((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0), (char)uVar2 == '\0'))) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    uVar2 = (u64)(((u64(*)(s64, int))ext::FUN_1803f3190)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0));
    cVar1 = (char)((char)uVar2);
  }
  ((u64(*)(s64, int, char))ext::FUN_1803f4e40)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0, '\0');
  uVar2 = (u64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0));
  ((u8(*)(s64))ext::FUN_18023eb30)((s64)(uVar2));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_180170830(); void FUN_18030f660(); void FUN_1803f0110(); void FUN_1803f4730(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481cc0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180482240(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1806b510c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b2a0[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_18043a730(); void FUN_18043b570(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18048c720(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ed010(); void FUN_1803ed1c0(); void FUN_1803f5170(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18060fe40(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_180214440(); void FUN_1803edf90(); }
// FUNCTION: MAIN 0x180611850
extern "C" void FUN_180611850()
{
  s64 lVar1;
  lVar1 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a8));
  ((u64(*)(s64, u32, int, u32, int, int))ext::FUN_180214440)((s64)(lVar1), 0x470013, 0x14, 0x13, 0xfffffffe, 0xfffffffe);
  *(u32 *)(lVar1 + 0x10f0) = 0x215;
  ((u64(*)(s64, u32, int, u32, int, int))ext::FUN_180214440)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0)), 0x470012, 0xffffffff, 0x13, 0xfffffffe, 0xfffffffe);
  ((u64(*)(s64, u32, int, u32, int, int))ext::FUN_180214440)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8)), 0x470014, 0xffffffff, 0x13, 0xfffffffe, 0xfffffffe);
  ((u64(*)(s64, u32, int, u32, int, int))ext::FUN_180214440)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0)), 0x470028, 0x15, 0xb, 0xfffffffe, 0xfffffffe);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc40) & 0x40000000) != 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x16);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180611c90(); }

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803edef0(); void FUN_1803edf90(); void FUN_1803ee160(); void FUN_180612000(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180891718[]; extern u8 DAT_180891720[]; extern u8 DAT_180891728[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75028[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180618110(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180481cc0(); void FUN_180618800(); }

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); }
// FUNCTION: MAIN 0x1806137d0
extern "C" void FUN_1806137d0(u8 *param_1)
{
  s64 *plVar1;
  d2cVec local_38;
  d2cVec local_28;
  d2cVec local_18;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_1), (u64)(&local_18), (u64)((d2cVec *)plVar1[0x15]));
  if ((local_18.x == 0.0f) && (local_18.z == 0.0f)) {
    local_38.y = 0.0f;
  }
  else {
    local_38.y = atan2f(local_18.x,local_18.z);
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_28), (u64)((d2cVec *)plVar1[0x15]));
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(local_28.x), (float)(local_28.y), (float)(local_28.z), (float)(local_38.y));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803edf90(); void FUN_1804367b0(); void FUN_1804561d0(); }
// FUNCTION: MAIN 0x180613890
extern "C" void FUN_180613890()
{
  ((u64(*)(s64 *, u32))ext::FUN_1804367b0)((s64 *)(((u8 *)ext::DAT_180b205c0)), 3);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xe);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b75028[]; void FUN_18044ae30(); void FUN_18044c200(); void FUN_1804561d0(); void FUN_1804567c0(); }
// FUNCTION: MAIN 0x180613b70
extern "C" void FUN_180613b70()
{
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 1);
  ((u64(*)(u64, u64, u64))ext::FUN_18044c200)((u64)(((u8 *)ext::DAT_180b4dff0)), 0, (u64)((*(u16*)ext::DAT_180b6b240)));
  *(u8 *)((*(u64*)ext::DAT_180b75028) + 0xdc) = 1;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(u64, u64, u64))ext::FUN_18044c200)((u64)(((u8 *)ext::DAT_180b4dff0)), 0x10, (u64)((*(u16*)ext::DAT_180b6b240)));
  *(u8 *)((*(u64*)ext::DAT_180b75028) + 0xdc) = 2;
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75028[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180613c00(); void FUN_180613ea0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1806147e0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180198670(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_18047fd00(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180614930
extern "C" void FUN_180614930()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  int iVar5;
  s64 lVar6;
  s64 *plVar7;
  lVar6 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc48), 2);
  D2_LOCKCAS2_AND(*(u32 *)(lVar6 + 0x11e8), 0xffffefff);
  D2_LOCKCAS2_AND(*(u32 *)(lVar6 + 0x11e8), 0xfffdffff);
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(lVar6), 0, 2);
  plVar7 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar7 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar5 = (int)((**(code **)(*(s64 *)*plVar7 + 0x60))((s64 *)*plVar7));
      if (iVar5 == 0xbd0) {
        *(u32 *)(*plVar7 + 0x1160) = 0x3f800000;
      }
      plVar7 = (s64 *)(plVar7 + 1);
    } while (plVar7 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  ((u64(*)(s64))ext::FUN_18047fd00)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; void FUN_18044c200(); void FUN_1804561d0(); void FUN_1804567c0(); }
// FUNCTION: MAIN 0x180614c80
extern "C" void FUN_180614c80(s64 param_1)
{
  u32 uVar1;
  if (param_1 == 0) {
    uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc40));
    while ((uVar1 & 0x800000) == 0) {
      ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
      uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc40));
    }
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x14);
    ((u64(*)(u64, u64, u64))ext::FUN_18044c200)((u64)(((u8 *)ext::DAT_180b4dff0)), 3, (u64)((*(u16*)ext::DAT_180b6b240)));
  }
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803ee0a0(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1804567c0(); void FUN_180614d10(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2c4[]; void FUN_1801c8a20(); void FUN_1801c9460(); void FUN_1803ed170(); void FUN_1803edf90(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_1806137d0(); void FUN_180615120(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); void FUN_1806137d0(); }

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b2a0[]; void FUN_180168a20(); void FUN_180198670(); void FUN_1801993f0(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1806158a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2c4[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803edf90(); void FUN_1803f48d0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_18047f850(); void FUN_18047fd00(); void FUN_180481cc0(); void FUN_1804c0cd0(); void FUN_1806190b0(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b75028[]; void FUN_18013f2e0(); void FUN_18020c9d0(); void FUN_1802dfe00(); void FUN_1803edf90(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18045ae30(); void FUN_180481cc0(); void FUN_1806137d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; void FUN_1802dbac0(); void FUN_1803edf90(); void FUN_1803f31f0(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f5b00(); void FUN_180439e90(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_18060f970(); }
// FUNCTION: MAIN 0x180616100
extern "C" void FUN_180616100()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  char cVar4;
  u32 uVar5;
  s64 *plVar6;
  u64 uVar7;
  plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc3c), 8);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x1c);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x3c);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(4015.63f), (float)(101.88f), (float)(126.0f), 1.2899999618530273f);
  ((u64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 2, 1);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  uVar7 = (u64)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 2));
  cVar4 = (char)((char)uVar7);
  while (cVar4 == '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    uVar7 = (u64)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 2));
    cVar4 = (char)((char)uVar7);
  }
  ((u64(*)())ext::FUN_18060f970)();
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180616e00
extern "C" void FUN_180616e00()
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  lVar3 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 9, 0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x11e8), 0x200000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75028[]; void FUN_18035a780(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180436450(); void FUN_180436700(); void FUN_180436980(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1804965d0(); void FUN_18060fe40(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b75028[]; void FUN_1803ee160(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1806157b0(); void FUN_180619070(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803ed170(); void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1806137d0(); void FUN_180619670(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180619670
extern "C" void FUN_180619670()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180619720(); }
// FUNCTION: MAIN 0x1806196a0
extern "C" void FUN_1806196a0(s64 param_1)
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180619720)), (u64)(param_1), (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u16 *)(param_1 + 4)), 0, 0, 0);
  ((u64(*)(u32 *))ext::FUN_180619720)((u32 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b75028[]; void FUN_1802dbac0(); void FUN_1803f48d0(); void FUN_18044ae30(); void FUN_180481b20(); void FUN_18061c240(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18060fe40(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180611670(); void FUN_18061bd80(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18061bd80
extern "C" void FUN_18061bd80()
{
  s64 *plVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-1529.73f), (float)(-223.79f), (float)(-776.8f), 0.800000011920929f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806bd630[]; void FUN_18020e2f0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806bd630[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_1806bd630[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020cf90(); void FUN_18020d770(); void FUN_18020e320(); }

namespace ext { extern u8 DAT_180671350[]; void FUN_1801b9640(); void FUN_1802dbac0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f4730(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18061c4c0
extern "C" void FUN_18061c4c0(u8 param_1)
{
  if ((param_1 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  }
  if ((param_1 & 2) != 0) {
    ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  }
  if ((param_1 & 0x10) == 0) {
    ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  }
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_180b6a9b0[]; void FUN_1804af4c0(); void FUN_1804af530(); }
// FUNCTION: MAIN 0x18061c8b0
extern "C" void FUN_18061c8b0()
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u32 *))ext::FUN_1804af530)((u32 *)(((u8 *)ext::DAT_180b6a9b0))));
  if (cVar1 != '\0') {
    ((bool(*)(u8 *))ext::FUN_1804af4c0)((u8 *)(((u8 *)ext::DAT_180b6a9b0)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); }
// FUNCTION: MAIN 0x18061c8e0
extern "C" void FUN_18061c8e0(u8 *param_1)
{
  s64 *plVar1;
  d2cVec local_38;
  d2cVec local_28;
  d2cVec local_18;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_1), (u64)(&local_18), (u64)((d2cVec *)plVar1[0x15]));
  if ((local_18.x == 0.0f) && (local_18.z == 0.0f)) {
    local_38.y = 0.0f;
  }
  else {
    local_38.y = atan2f(local_18.x,local_18.z);
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_28), (u64)((d2cVec *)plVar1[0x15]));
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(local_28.x), (float)(local_28.y), (float)(local_28.z), (float)(local_38.y));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ed010(); void FUN_1803ed1c0(); void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18061c9a0(); void FUN_18061cb70(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1801c9460(); void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18061ca40(); }

namespace ext { extern u8 DAT_180b6ac5c[]; }
// FUNCTION: MAIN 0x18061d330
extern "C" void FUN_18061d330(s64 *param_1)
{
  int iVar1;
  if (((param_1 != (s64 *)0x0) && (iVar1 = (**(code **)(*param_1 + 0x60))(param_1), iVar1 == 0x3b1))
     && ((*(u8*)ext::DAT_180b6ac5c) != '\0')) {
    *(u32 *)(param_1 + 0x18) = 0x3c75c28f;
  }
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b274[]; void FUN_18048bc40(); }

namespace ext { extern u8 DAT_18061d320[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b274[]; void FUN_180169370(); void FUN_18020cf90(); void FUN_18020def0(); void FUN_1802f0e90(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18061d330(); void FUN_18061d370(); }

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_18048bc40(); }
// FUNCTION: MAIN 0x18061d510
extern "C" void FUN_18061d510(u64 param_1, u64 param_2, int param_3, float param_4)
{
  u32 uVar1;
  u32 uVar2;
  s64 xo_RAX;
  if ((param_4 == 0.0f) && (param_3 == 0x18)) {
    xo_RAX = (s64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x40d, 0));
    D2_LOCKCAS2_AND(*(u32 *)(xo_RAX + 0x11e8), 0xff7fffff);
  }
  return;
}

namespace ext { extern u8 DAT_18061d500[]; extern u8 DAT_18061d580[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b65ed0[]; void FUN_180169370(); void FUN_18020cf90(); void FUN_18020def0(); void FUN_1802f0e90(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18061d510(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2a0[]; void FUN_18061d780(); }
// FUNCTION: MAIN 0x18061d710
extern "C" void FUN_18061d710()
{
  u32 *puVar1;
  ((u64(*)(char))ext::FUN_18061d780)('\x01');
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x240) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x240) + 0xd40));
    *puVar1 = *puVar1 & 0xffff7fff;
  }
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x220) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x220) + 0xd40));
    *puVar1 = *puVar1 & 0xffff7fff;
  }
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000000);
  return;
}

namespace ext { extern u8 DAT_18061d700[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18061d6b0(); void FUN_18061d710(); void FUN_18061d780(); }
// FUNCTION: MAIN 0x18061d8d0
extern "C" void FUN_18061d8d0()
{
  u32 *puVar1;
  s64 lVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18061d6b0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18061d700)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18061d710)));
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x240));
  if (lVar2 != 0) {
    *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 0x8000;
  }
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x220) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x220) + 0xd40));
    *puVar1 = *puVar1 | 0x8000;
  }
  ((u64(*)(char))ext::FUN_18061d780)((char)(CONCAT71((s64)((u64)lVar2 >> 8),1)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_180b4eb38[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b75040[]; extern u8 DAT_180b75048[]; extern u8 DAT_180b7504c[]; extern u8 DAT_180b75050[]; extern u8 DAT_180b75054[]; extern u8 DAT_180b75060[]; extern u8 DAT_180b75068[]; extern u8 DAT_180b75070[]; extern u8 DAT_180b75078[]; extern u8 DAT_180b75080[]; extern u8 DAT_180b75088[]; extern u8 DAT_180b75090[]; extern u8 DAT_180b75098[]; void FUN_1802ee7a0(); void FUN_18048bc40(); void FUN_18048c8a0(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18048c910(); void FUN_18048cb90(); void FUN_18061d960(); void FUN_18061da00(); void FUN_18061e1a0(); void FUN_18061e270(); }

namespace ext { extern u8 DAT_18061e510[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18061e520(); void FUN_18061e620(); }
// FUNCTION: MAIN 0x18061e640
extern "C" void FUN_18061e640()
{
  u32 *puVar1;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18061e510)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18061e520)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18061e620)));
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x240) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x240) + 0xd40));
    *puVar1 = *puVar1 | 0x8000;
  }
  return;
}

namespace ext { extern u8 DAT_18061e6b0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b750a0[]; extern u8 DAT_180b750a8[]; void FUN_1802df660(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18061e6a0(); void FUN_18061e6c0(); }
// FUNCTION: MAIN 0x18061e770
extern "C" void FUN_18061e770()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18061e6a0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18061e6b0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18061e6c0)));
  (*(u64*)ext::DAT_180b750a0) = ((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x95, 0);
  (*(u64*)ext::DAT_180b750a8) = ((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x96, 0);
  return;
}

namespace ext { extern u8 DAT_180b750e0[]; void FUN_180198670(); void FUN_1802df660(); void FUN_18061ea10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b750e0[]; void FUN_180198670(); void FUN_1802df660(); }

namespace ext { void FUN_1801b61a0(); }
// FUNCTION: MAIN 0x18061efc0
extern "C" void FUN_18061efc0(u64 param_1)
{
  ((u64(*)(s64, char))ext::FUN_1801b61a0)((s64)(param_1), 0);
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6b238[]; void FUN_1801b4af0(); void FUN_1801b5380(); void FUN_1801b87a0(); }
// FUNCTION: MAIN 0x18061efe0
extern "C" void FUN_18061efe0(u64 param_1)
{
  s64 lVar1;
  ((u64(*)(s64, int, u64))ext::FUN_1801b87a0)((s64)((s64)(*(u8 **)ext::DAT_18079ba28)), 0x1e, (u64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                *(s64 *)
                 ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x188 + (s64)(*(u32 **)ext::DAT_180b6b238))));
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(param_1), 0x1e, 0);
  if ((*(u8*)ext::DAT_180b6ac5c) != '\0') {
    lVar1 = (s64)(((u64 *(*)(s64, u32))ext::FUN_1801b4af0)((s64)(param_1), 0));
    *(float *)(lVar1 + 0x20) = *(float *)(lVar1 + 0x20) + 64.0f;
    lVar1 = (s64)(((u64 *(*)(s64, u32))ext::FUN_1801b4af0)((s64)(param_1), 3));
    *(float *)(lVar1 + 0x20) = *(float *)(lVar1 + 0x20) + 64.0f;
  }
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b55a0(); void FUN_1801b61a0(); }

namespace ext { void FUN_1801b6cf0(); }
// FUNCTION: MAIN 0x18061f0c0
extern "C" void FUN_18061f0c0(u64 param_1, u32 param_2)
{
  ((u64(*)(u64, u64, u64))ext::FUN_1801b6cf0)((u64)(param_1), 0, (u64)(param_2));
  return;
}

namespace ext { extern u8 DAT_1806bd728[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18061f0e0
extern "C" u64 * FUN_18061f0e0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bd728);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bd728[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); }

namespace ext { void FUN_1801be100(); void FUN_18061f110(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020d770(); }
// FUNCTION: MAIN 0x18061f260
extern "C" u8 FUN_18061f260(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  u64 uVar3;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  uVar2 = ((u64(*)(s64, s64, u32 *, u8))ext::FUN_18020d770)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u32 *)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0);
  if ((int)uVar2 != 0) {
    uVar3 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
    ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x3f9, (u64)(uVar3));
    *(u64 *)(param_1 + 0x1070) = 0;
    *(u64 *)(param_1 + 0x1078) = 0;
    *(u64 *)(param_1 + 0x1080) = 0;
    *(u64 *)(param_1 + 0x1088) = 0;
    *(u64 *)(param_1 + 0x1090) = 0;
    *(u64 *)(param_1 + 0x1098) = 0;
    return (u8)(1);
  }
  return (u8)(uVar2 & 0);
}

namespace ext { void FUN_1804ba050(); }
// FUNCTION: MAIN 0x18061f390
extern "C" void FUN_18061f390(s64 param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                        (s64)puVar1), 0, 1.0f, 0);
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { void FUN_180495e40(); void FUN_180496230(); void FUN_1804b9c80(); }

namespace ext { void FUN_180495df0(); }
// FUNCTION: MAIN 0x18061f470
extern "C" void FUN_18061f470(s64 param_1)
{
  s64 *plVar1;
  s64 lVar2;
  plVar1 = (s64 *)((s64 *)(param_1 + 0x1070));
  lVar2 = (s64)(6);
  do {
    ((u64(*)(s64, int))ext::FUN_180495df0)((s64)(*plVar1 + 0x1080), 0);
    plVar1 = (s64 *)(plVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { void FUN_180198670(); void FUN_1801989f0(); }

namespace ext { void FUN_180496220(); }
// FUNCTION: MAIN 0x18061f510
// Returns what the original leaves in rax: the result of the call it ends with (callers read it; L2 voidcheck)
extern "C" u64 FUN_18061f510(s64 param_1, u32 param_2)
{
  return ((u64(*)(s64))ext::FUN_180496220)((s64)(*(s64 *)(param_1 + 0x1070 + (u64)param_2 * 8) + 0x1080));
}

namespace ext { void FUN_180496230(); }
// FUNCTION: MAIN 0x18061f530
extern "C" u8 FUN_18061f530(s64 param_1, u32 param_2)
{
  s64 lVar1;
  u8 uVar2;
  lVar1 = (s64)(*(s64 *)(param_1 + 0x1070 + (u64)param_2 * 8));
  if (lVar1 == 0) {
    return (u8)(0);
  }
  uVar2 = (u8)(((bool(*)(s64))ext::FUN_180496230)((s64)(lVar1 + 0x1080)));
  return (u8)(uVar2);
}

namespace ext { void FUN_180496260(); }
// FUNCTION: MAIN 0x18061f630
extern "C" void FUN_18061f630(s64 param_1, u64 param_2, u32 param_3)
{
  ((u64(*)(s64, int))ext::FUN_180496260)((s64)(*(s64 *)(param_1 + 0x1070 + (param_2 & 0xffffffff) * 8) + 0x1080), (int)(param_3));
  return;
}

// FUNCTION: MAIN 0x18061f650
extern "C" void FUN_18061f650(s64 param_1, u8 param_2)
{
  s64 lVar1;
  s64 *plVar2;
  s64 lVar3;
  plVar2 = (s64 *)((s64 *)(param_1 + 0x1070));
  lVar3 = (s64)(6);
  do {
    lVar1 = (s64)(*plVar2);
    plVar2 = (s64 *)(plVar2 + 1);
    *(u8 *)(lVar1 + 0x1188) = param_2;
    *(u32 *)(lVar1 + 0x1148) = 0;
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  return;
}

namespace ext { void FUN_180496230(); }
// FUNCTION: MAIN 0x18061f680
extern "C" u8 FUN_18061f680(s64 param_1, int param_2)
{
  char cVar1;
  if (param_2 == 0) {
    cVar1 = (char)(((bool(*)(s64))ext::FUN_180496230)((s64)(*(s64 *)(param_1 + 0x1070) + 0x1080)));
    if (cVar1 != '\0') {
      cVar1 = (char)(((bool(*)(s64))ext::FUN_180496230)((s64)(*(s64 *)(param_1 + 0x1080) + 0x1080)));
      if (cVar1 != '\0') {
        cVar1 = (char)(((bool(*)(s64))ext::FUN_180496230)((s64)(*(s64 *)(param_1 + 0x1090) + 0x1080)));
        if (cVar1 != '\0') {
          return (u8)(1);
        }
      }
    }
  }
  else {
    cVar1 = (char)(((bool(*)(s64))ext::FUN_180496230)((s64)(*(s64 *)(param_1 + 0x1078) + 0x1080)));
    if (cVar1 != '\0') {
      cVar1 = (char)(((bool(*)(s64))ext::FUN_180496230)((s64)(*(s64 *)(param_1 + 0x1088) + 0x1080)));
      if (cVar1 != '\0') {
        cVar1 = (char)(((bool(*)(s64))ext::FUN_180496230)((s64)(*(s64 *)(param_1 + 0x1098) + 0x1080)));
        if (cVar1 != '\0') {
          return (u8)(1);
        }
      }
    }
  }
  return (u8)(0);
}

namespace ext { extern u8 DAT_1806bd7f0[]; void FUN_18020e580(); void FUN_180495da0(); }
// FUNCTION: MAIN 0x18061f7a0
extern "C" void FUN_18061f7a0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806bd7f0);
  if (param_1[0x20e] != 0) {
    *(u64 *)(param_1[0x20e] + 0x1070 + (s64)*(char *)(param_1 + 0x20f) * 8) = 0;
    param_1[0x20e] = 0;
  }
  ((u64(*)(s64))ext::FUN_180495da0)((s64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806bd7f0[]; void FUN_1801be100(); void FUN_18020e580(); void FUN_180495da0(); }

namespace ext { void FUN_18020d6f0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180624680(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1803f5e80(); void FUN_1806247e0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180621e60(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c8a20(); void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180482240(); void FUN_1806210c0(); }

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803ee0a0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180620370
extern "C" void FUN_180620370()
{
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 0x4000) == 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x2c);
  }
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b75110[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18062b350(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180629c20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d1d60[]; extern u8 DAT_1807d1d66[]; extern u8 DAT_1807d1d6c[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180629db0(); }

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b75110[]; void FUN_1802dbac0(); void FUN_18044ae30(); }

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b246[]; extern u8 DAT_180b6b252[]; extern u8 DAT_180b75110[]; void FUN_180170830(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1806210c0
extern "C" void FUN_1806210c0(u8 param_1)
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  if ((param_1 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  }
  if ((param_1 & 2) != 0) {
    ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  }
  if ((param_1 & 0x10) == 0) {
    ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  }
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1806b48b0[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807d16f0[]; extern u8 DAT_1807d1810[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8070[]; extern u8 DAT_180af8078[]; extern u8 DAT_180af8080[]; extern u8 DAT_180af8088[]; extern u8 DAT_180af8090[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b274[]; extern u8 DAT_180b75110[]; extern u8 DAT_180b75118[]; void FUN_1801b19e0(); void FUN_18033f420(); void FUN_1803ee110(); void FUN_1803f0c10(); void FUN_1803f0ee0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f50f0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_180497170(); void FUN_1804afcf0(); void FUN_180620ac0(); void FUN_180620d30(); void FUN_180620fc0(); void FUN_180621140(); void FUN_180621b80(); void FUN_180622990(); void FUN_180623bb0(); void FUN_1806242d0(); void FUN_180624350(); void FUN_18062bc10(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_18043a730(); void FUN_18043b570(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_1806219c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1806219c0
extern "C" void FUN_1806219c0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x1806219f0
extern "C" void FUN_1806219f0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xc5c), 0xffffff7f);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xc5c), 0x40);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xc5c), 0xffffffdf);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x180621a80
extern "C" void FUN_180621a80()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc5c), 0x80);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0xc5c), 0xffffffbf);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xc5c), 0xffffffdf);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180482240(); }

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ed0e0(); void FUN_180626120(); }
// FUNCTION: MAIN 0x180621b80
extern "C" void FUN_180621b80()
{
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) >> 0x1e & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) >> 0x1c & 1) == 0)) {
    ((u64(*)(s64, short, u32, u8, u64, u64, u32))ext::FUN_1803ed0e0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x10, 0xffffffff, 1, (u64)(((u64)ext::FUN_180626120)), 0x10, 0);
    ((u64(*)(s64, short, u32, u8, u64, u64, u32))ext::FUN_1803ed0e0)((s64)(((u8 *)ext::DAT_180af75a0)), 0, 0xffffffff, 1, (u64)(((u64)ext::FUN_180626120)), 0, 0);
    ((u64(*)(s64, short, u32, u8, u64, u64, u32))ext::FUN_1803ed0e0)((s64)(((u8 *)ext::DAT_180af75a0)), 1, 0xffffffff, 1, (u64)(((u64)ext::FUN_180626120)), 1, 0);
    ((u64(*)(s64, short, u32, u8, u64, u64, u32))ext::FUN_1803ed0e0)((s64)(((u8 *)ext::DAT_180af75a0)), 7, 0xffffffff, 1, (u64)(((u64)ext::FUN_180626120)), 7, 0);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803ee160(); void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180621cf0
extern "C" void FUN_180621cf0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc60), 0x40);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180621de0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180483f10(); }
// FUNCTION: MAIN 0x180621e60
extern "C" void FUN_180621e60()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x49c) & 0x400000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc64), 0x2000);
  }
  ((char(*)(u16 *, u8))ext::FUN_180483f10)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b75110[]; void FUN_180170cf0(); void FUN_18017c270(); void FUN_1802177e0(); void FUN_1802179a0(); void FUN_18035a780(); }

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b310[]; extern u8 DAT_180b75110[]; void FUN_180170cf0(); void FUN_18017c270(); void FUN_1801989f0(); void FUN_1801993f0(); void FUN_18020f080(); void FUN_1802177e0(); void FUN_1802179a0(); void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1803cf1b0(); void FUN_1803f3bc0(); void FUN_1803f52d0(); void FUN_180404820(); void FUN_1804049d0(); void FUN_1804049f0(); void FUN_18061efe0(); void FUN_18061f4c0(); void FUN_18061f550(); void FUN_18061f650(); void FUN_1806215a0(); }

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ee160(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180620ee0(); void FUN_180622d00(); void FUN_1806230f0(); void FUN_180623370(); void FUN_1806238e0(); void FUN_1806239a0(); void FUN_1806245c0(); }

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b75110[]; void FUN_1801be000(); void FUN_18020f080(); void FUN_1802dbac0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1806210c0(); }

namespace ext { extern u8 DAT_1806b487c[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b75110[]; void FUN_180170830(); void FUN_1801b19e0(); void FUN_1801c88e0(); void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180623b80(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801c88e0(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180623b80
extern "C" void FUN_180623b80()
{
  ((u64(*)(u64))ext::FUN_1801c88e0)((u64)((*(u8 **)ext::DAT_18079bef8)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; void FUN_180170830(); void FUN_1802df660(); void FUN_1804af380(); void FUN_1804af4c0(); void FUN_1804af530(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b75110[]; void FUN_1802dfe60(); void FUN_1803f50f0(); void FUN_1804a0540(); }
// FUNCTION: MAIN 0x1806242d0
extern "C" void FUN_1806242d0()
{
  u32 uVar1;
  s64 lVar2;
  ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 2, 3, 1);
  ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 3, 4, 1);
  uVar1 = (u32)(0);
  lVar2 = (s64)(0);
  do {
    ((u64(*)(u64 *, int))ext::FUN_1804a0540)((u64 *)((*(u64*)ext::DAT_180b75110) + 0x28 + lVar2), (int)(uVar1));
    uVar1 = (u32)(uVar1 + 1);
    lVar2 = (s64)(lVar2 + 0x30);
  } while (uVar1 < 4);
  ((u64(*)(u32, char))ext::FUN_1802dfe60)(0xffffffff, '\x0f');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180482240(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804af670(); void FUN_180624400(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1806210c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804567c0(); void FUN_180625a70(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803ed170(); void FUN_1803edf90(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180625a70
extern "C" void FUN_180625a70()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc5c), 1);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x12);
  ((u64(*)(s64, short))ext::FUN_1803ed170)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x12);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1806210c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1806210c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802ea430(); void FUN_1802eb0e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_180482200(); void FUN_1806260e0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802ea430(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1806260e0
extern "C" void FUN_1806260e0()
{
  ((u64(*)(s64, u8))ext::FUN_1802ea430)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x248)), 0);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1806261a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ed010(); void FUN_1803ed1c0(); void FUN_1803f48d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1806210c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803ed010(); void FUN_1803ed170(); void FUN_1803edf90(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18048c720(); }
// FUNCTION: MAIN 0x180627870
extern "C" void FUN_180627870()
{
  u32 *puVar1;
  char cVar2;
  u32 uVar3;
  s64 lVar4;
  u32 uVar5;
  s64 *plVar6;
  plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x11);
  ((u64(*)(s64, short))ext::FUN_1803ed170)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x11);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x41);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(-396.65f), (float)(88.98f), (float)(5493.86f), -1.0099999904632568f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  cVar2 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  while (cVar2 == '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar2 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  }
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x11);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xc60), 0x10000000);
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x10);
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0);
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 1);
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 7);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66520[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b75110[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481a10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803edf90(); void FUN_1803f0110(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_1806210c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b6b276[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f57d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; void FUN_1803ee160(); void FUN_1803f0f30(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_18048c720(); }
// FUNCTION: MAIN 0x180629d10
extern "C" void FUN_180629d10()
{
  u32 *puVar1;
  u32 uVar2;
  s64 *plVar3;
  s64 lVar4;
  u32 uVar5;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x33);
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 0x10);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xc60), 1);
  plVar3 = (s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0));
  puVar1 = (u32 *)((u32 *)(plVar3 + 0x1a8));
  *puVar1 = *puVar1 & 0xfffffffd;
  ((u64(*)(s64 *))ext::FUN_1803f0f30)((s64 *)(plVar3));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f57d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6a9b0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_18048c720(); void FUN_1804afe00(); }
// FUNCTION: MAIN 0x18062a210
extern "C" void FUN_18062a210()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, u32, int))ext::FUN_1804afe00)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), 1, 0);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(861.9f), (float)(-0.16f), (float)(7389.89f), -2.3299999237060547f);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x34);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc5c), 0x10);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802191a0(); void FUN_1802df660(); void FUN_18033e780(); void FUN_1803edf90(); void FUN_1803f48d0(); void FUN_18045ae30(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b276[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804af380(); void FUN_180629cb0(); void FUN_180629d10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d1d30[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804af380(); void FUN_1806213f0(); void FUN_18062a0b0(); }

namespace ext { extern u8 DAT_18062be80[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18062bc80(); void FUN_18062be00(); }
// FUNCTION: MAIN 0x18062be90
extern "C" void FUN_18062be90()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18062bc80)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18062be00)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18062be80)));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b75120[]; void FUN_180492790(); }
// FUNCTION: MAIN 0x18062bee0
extern "C" void FUN_18062bee0()
{
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3d0) & 0x400000) != 0) {
    ((u64(*)())ext::FUN_180492790)();
  }
  (*(u64*)ext::DAT_180b75120) = 0;
  return;
}

namespace ext { void FUN_18062c440(); void FUN_18062c550(); }
// FUNCTION: MAIN 0x18062c2d0
extern "C" void FUN_18062c2d0()
{
  ((u64(*)())ext::FUN_18062c550)();
  ((u64(*)())ext::FUN_18062c440)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18062c2f0
extern "C" void FUN_18062c2f0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc7c), 0x1000000);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xefffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xdfffffff);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18062c410
extern "C" void FUN_18062c410()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f5d10(); void FUN_180481cc0(); void FUN_18062c410(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180437ef0(); void FUN_18062cfe0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_18062d1a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1803f4e40(); void FUN_18062d1c0(); }

namespace ext { extern u8 DAT_1806b48b0[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d23e0[]; extern u8 DAT_1807d2610[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8070[]; extern u8 DAT_180af8078[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b75130[]; extern u8 DAT_180b75138[]; void FUN_1801710f0(); void FUN_1801b19e0(); void FUN_180213a80(); void FUN_180214440(); void FUN_1802dfe00(); void FUN_1803edf90(); void FUN_1803f0c10(); void FUN_1803f30b0(); void FUN_1803f50f0(); void FUN_1803f5430(); void FUN_1803f56e0(); void FUN_1804379a0(); void FUN_1804afcf0(); void FUN_1804bc1e0(); }
// FUNCTION: MAIN 0x18062c960
extern "C" void FUN_18062c960()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 xo_RAX;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xc9c), 0xfeffffff);
  (*(u64*)ext::DAT_180b75130) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x160);
  (*(u64*)ext::DAT_180b75138) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, float))ext::FUN_1801710f0)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), (float)(10000.0f));
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b48b0))));
  ((u64(*)(s64, u64, u64))ext::FUN_1804afcf0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), (u64)(xo_RAX), (u64)(xo_RAX));
  ((u64(*)(u64 *, int *))ext::FUN_1803f0c10)((u64 *)((u64 *)&(*(u64*)ext::DAT_180af7ee0)), (int *)((int *)&(*(u64*)ext::DAT_1807d23e0)));
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807d2610)));
  (*(u64*)ext::DAT_180af8070) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x50 + (s64)(*(u32 **)ext::DAT_180b6b238)) + (s64)(*(u32 **)ext::DAT_180b6b238);
  (*(u64*)ext::DAT_180af8078) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x58 + (s64)(*(u32 **)ext::DAT_180b6b238)) + (s64)(*(u32 **)ext::DAT_180b6b238);
  ((u64(*)(s64, u16))ext::FUN_1803f56e0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0x1002);
  ((u64(*)(s64, u32))ext::FUN_180213a80)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198)), 0x4a0013);
  ((u64(*)(s64, u32, int, u32, int, int))ext::FUN_180214440)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0)), 0x4a0002, -1, 0x13, -2, -2);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 0x20000000) != 0) {
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(2, '\0');
  }
  ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 1, 0);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 2);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 3);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 4);
  ((u64(*)())ext::FUN_1804bc1e0)();
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc9c), 0x40000000);
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_18048c720(); void FUN_18062ce90(); }
// FUNCTION: MAIN 0x18062d1a0
extern "C" void FUN_18062d1a0()
{
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0x3d);
  ((u64(*)())ext::FUN_18062ce90)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18048c720(); void FUN_1804a6090(); void FUN_1804a64d0(); }
// FUNCTION: MAIN 0x18062d1c0
extern "C" void FUN_18062d1c0()
{
  ((u64(*)(u64, u64))ext::FUN_1804a64d0)(0, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0x3e);
  ((u64(*)())ext::FUN_1804a6090)();
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806bda28[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18062d220
extern "C" u64 * FUN_18062d220(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bda28);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bda28[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18062d330(); }
// FUNCTION: MAIN 0x18062d300
extern "C" void FUN_18062d300(s64 *param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe34));
  switch ((u8)cVar1) {
  case '\x01':
    ((u64(*)(s64))ext::FUN_18062d330)((s64)((s64)param_1));
    return;
    break;
  case '\x04':
    break;
  case '\x05':
    (**(code **)(*param_1 + 0x78))(param_1);
    return;
    break;
  default:
  return;
    break;
  }
  (**(code **)(*param_1 + 0x50))(param_1);
  return;
}

namespace ext { extern u8 DAT_180671178[]; }
// FUNCTION: MAIN 0x18062d4a0
extern "C" void FUN_18062d4a0(s64 param_1, u8 *param_2)
{
  for (; param_1 != 0; param_1 = *(s64 *)(param_1 + 0xf8)) {
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)((u8 *)(param_1 + 0x50)), (u64)(param_2), (u64)((u8 *)(param_1 + 0x50)));
  }
  return;
}

namespace ext { extern u8 DAT_180670d88[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18062d5b0
extern "C" void FUN_18062d5b0(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  for (; (lVar1 != 0 && (param_1 != 0)); param_1 = *(s64 *)(param_1 + 0xf8)) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(lVar1 + 0x50)));
    lVar1 = (s64)(*(s64 *)(lVar1 + 0xf8));
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; void FUN_1802dbac0(); void FUN_1803f3360(); void FUN_1804af670(); }

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806bdad8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18062da20 { B_18062da20() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18062da20(); }; struct D_18062da20 : B_18062da20 { D_18062da20(); }; }

namespace ext { extern u8 DAT_1806bdad8[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18062da80
extern "C" void FUN_18062da80(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806bdad8);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x211));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806bdad8[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180671368[]; }
// FUNCTION: MAIN 0x18062dd30
extern "C" void FUN_18062dd30(s64 param_1)
{
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xc0)), (float)(1.5f), (float)(1.5f), (float)(1.5f));
  *(u32 *)(param_1 + 0xe34) = 1;
  *(u16 *)(param_1 + 0xd72) = 4000;
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); void FUN_18062df20(); void FUN_18062e560(); void FUN_18062e7a0(); void FUN_18062e9a0(); void FUN_18062eb10(); void FUN_18062ec80(); void FUN_18062ef50(); void FUN_18062f060(); void FUN_18062f1c0(); void FUN_18062f2e0(); void FUN_18062f380(); void FUN_18062f4a0(); void FUN_18062f700(); void FUN_18062f950(); }
// FUNCTION: MAIN 0x18062dd70
extern "C" void FUN_18062dd70(s64 param_1)
{
  s64 lVar1;
  if (*(char *)(param_1 + 0xe35) != '\x0e') {
    ((u64(*)(s64))ext::FUN_18062df20)((s64)(param_1));
    switch(*(u8 *)(param_1 + 0xe35)) {
    case 0:
      *(u32 *)(param_1 + 0xe34) = 0x101;
    case 1:
      ((u64(*)(s64))ext::FUN_18062f950)((s64)(param_1));
      break;
    case 2:
      ((u64(*)(s64))ext::FUN_18062f380)((s64)(param_1));
      break;
    case 3:
      ((u64(*)(s64))ext::FUN_18062eb10)((s64)(param_1));
      break;
    case 4:
      ((u64(*)(s64))ext::FUN_18062f2e0)((s64)(param_1));
      break;
    case 5:
      ((u64(*)(s64))ext::FUN_18062f700)((s64)(param_1));
      break;
    case 6:
      ((u64(*)(s64))ext::FUN_18062f4a0)((s64)(param_1));
      break;
    case 7:
      ((u64(*)(s64))ext::FUN_18062f060)((s64)(param_1));
      break;
    case 8:
      ((u64(*)(s64))ext::FUN_18062f1c0)((s64)(param_1));
      break;
    case 9:
      ((u64(*)(s64))ext::FUN_18062e560)((s64)(param_1));
      break;
    case 10:
      ((u64(*)(s64))ext::FUN_18062ef50)((s64)(param_1));
      break;
    case 0xb:
      ((u64(*)(s64))ext::FUN_18062e7a0)((s64)(param_1));
      break;
    case 0xc:
      ((u64(*)(s64))ext::FUN_18062e9a0)((s64)(param_1));
      break;
    case 0xd:
      ((u64(*)(s64))ext::FUN_18062ec80)((s64)(param_1));
    }
    if (D2Bit((u32)(*(u32 *)(param_1 + 0x10fc)), 0x1b) != 0) {
      lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar1 + 0xa8)), (float)(0.20943952f));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199eb0(); }
// FUNCTION: MAIN 0x18062deb0
extern "C" void FUN_18062deb0(u64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x42b, param_3, param_4);
  return;
}

// FUNCTION: MAIN 0x18062e040
extern "C" void FUN_18062e040(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  *(u8 *)(param_1 + 0x1102) = 0xff;
  *(u64 *)(param_1 + 0x1150) = 0;
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0x7fffffff);
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xbfffffff);
  return;
}

namespace ext { void FUN_180166f40(); }

namespace ext { void FUN_1802dbac0(); }
// VERIFIED: difftest (llmfix)
// FUNCTION: MAIN 0x18062e370
extern "C" float FUN_18062e370(s64 param_1)
{
  s64 lVar1;
  float fVar2;
  float fVar3;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar2 = (float)(**(float **)(param_1 + 0xa8) - **(float **)(lVar1 + 0xa8));
  fVar3 = (float)((*(float **)(param_1 + 0xa8))[2] - (*(float **)(lVar1 + 0xa8))[2]);
  return (float)(fVar2 * fVar2 + fVar3 * fVar3);
}

namespace ext { extern u8 DAT_1806709b8[]; extern u8 DAT_180671350[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18062e500
extern "C" bool FUN_18062e500(u64 param_1)
{
  s64 lVar1;
  float fVar2;
  d2cVec local_18;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(-3167.1f), (float)(643.3f), (float)(2386.1f), (float)(1.0f));
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_1806709b8))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_18)));
  return (bool)(fVar2 < 1e+06f);
}

namespace ext { extern u8 DAT_1807d2714[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18062e500(); }

namespace ext { void FUN_180166f40(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x18062f2e0
extern "C" void FUN_18062f2e0(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u32 uVar3;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x10fc)), 0x1a) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xfbffffff);
  }
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 +
                        *(s64 *)((u64)puVar2[*puVar2] + 0x38 + (s64)puVar2)), 0, 0, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x18062f950
extern "C" void FUN_18062f950(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u32 uVar3;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x10fc)), 0x1a) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xfbffffff);
  }
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 +
                        *(s64 *)((u64)puVar2[*puVar2] + 0x30 + (s64)puVar2)), 0, 0, (float)(1.0f), 0.0f, 0);
  return;
}

// FUNCTION: MAIN 0x18062fb50
extern "C" void FUN_18062fb50(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0xd01;
  return;
}

namespace ext { void FUN_1801bd6d0(); void FUN_18062fbb0(); }

namespace ext { extern u8 DAT_1807d2710[]; void FUN_18062f9f0(); }
// FUNCTION: MAIN 0x18062fd60
extern "C" void FUN_18062fd60(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  int iVar3;
  iVar3 = (int)(((u64(*)(s64))ext::FUN_18062f9f0)(param_1));
  *(char *)(param_1 + 0x1102) = (char)iVar3;
  lVar2 = (s64)(*(s64 *)(param_1 + 0x1108 + (s64)iVar3 * 8));
  *(s64 *)(param_1 + 0x1150) = lVar2;
  puVar1 = (u32 *)((u32 *)(lVar2 + 0x1070));
  *puVar1 = *puVar1 | 1;
  *(u16 *)(param_1 + 0x1158) =
       *(u16 *)
        (((u8 *)ext::DAT_1807d2710) + (s64)*(char *)(*(s64 *)(param_1 + 0x10f0) + 0x11a6) * 0xc);
  *(u32 *)(param_1 + 0xe34) = 0x501;
  return;
}

namespace ext { void FUN_180166f40(); }

namespace ext { void FUN_18065d6f4(); }
// FUNCTION: MAIN 0x18062fe90
extern "C" void FUN_18062fe90(s64 param_1, int param_2, void *param_3)
{
  *(char *)(param_1 + 0x1100) = (char)param_2;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6f4)((u64)((void *)(param_1 + 0x1108)), (u64)(param_3), (u64)((s64)param_2 << 3));
  return;
}

// FUNCTION: MAIN 0x18062feb0
extern "C" void FUN_18062feb0(s64 param_1, u64 param_2, u8 param_3)
{
  *(u64 *)(param_1 + 0x10f0) = param_2;
  *(u8 *)(param_1 + 0x10f8) = param_3;
  return;
}

namespace ext { extern u8 DAT_1806bdb98[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806bdb98[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18062ff60
extern "C" void FUN_18062ff60(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806bdb98);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x231)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x224));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806bdb98[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18062ffa0
extern "C" u64 * FUN_18062ffa0(u64 *param_1, u32 param_2)
{
  *param_1 = ((u64)ext::DAT_1806bdb98);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x231)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x224));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1270);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671368[]; }
// FUNCTION: MAIN 0x1806302c0
extern "C" void FUN_1806302c0(s64 param_1)
{
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xc0)), (float)(2.2f), (float)(2.2f), (float)(2.2f));
  *(u32 *)(param_1 + 0xe34) = 1;
  *(u16 *)(param_1 + 0xd72) = 4000;
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); void FUN_180630480(); void FUN_180630ab0(); void FUN_1806313a0(); void FUN_180631560(); void FUN_180631700(); void FUN_180631a00(); void FUN_180631b60(); void FUN_180631ca0(); void FUN_180631e00(); void FUN_180631ee0(); void FUN_180632040(); void FUN_180632230(); void FUN_1806324a0(); }
// FUNCTION: MAIN 0x180630300
extern "C" void FUN_180630300(s64 param_1)
{
  s64 lVar1;
  if (*(char *)(param_1 + 0xe35) != '\v') {
    ((u64(*)(s64))ext::FUN_180630ab0)((s64)(param_1));
    if (*(char *)(param_1 + 0xe35) == '\x04') {
      ((u64(*)(s64))ext::FUN_180630480)((s64)(param_1));
    }
    switch(*(u8 *)(param_1 + 0xe35)) {
    case 0:
      ((u64(*)(s64))ext::FUN_180631a00)((s64)(param_1));
    case 1:
      ((u64(*)(s64))ext::FUN_1806324a0)((s64)(param_1));
      break;
    case 2:
      ((u64(*)(s64))ext::FUN_180631ee0)((s64)(param_1));
      break;
    case 3:
      ((u64(*)(s64))ext::FUN_180631560)((s64)(param_1));
      break;
    case 4:
      ((u64(*)(s64))ext::FUN_180631e00)((s64)(param_1));
      break;
    case 5:
      ((u64(*)(s64))ext::FUN_180632230)((s64)(param_1));
      break;
    case 6:
      ((u64(*)(s64))ext::FUN_180632040)((s64)(param_1));
      break;
    case 7:
      ((u64(*)(s64))ext::FUN_180631b60)((s64)(param_1));
      break;
    case 8:
      ((u64(*)(s64))ext::FUN_180631ca0)((s64)(param_1));
      break;
    case 9:
      ((u64(*)(s64))ext::FUN_1806313a0)((s64)(param_1));
      break;
    case 10:
      ((u64(*)(s64))ext::FUN_180631700)((s64)(param_1));
    }
    if (D2Bit((u32)(*(u32 *)(param_1 + 0x11a0)), 0x1d) != 0) {
      lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar1 + 0xa8)), (float)(0.20943952f));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180af75a0[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_1803ed790(); void FUN_18049f650(); }
// FUNCTION: MAIN 0x180630420
extern "C" void FUN_180630420(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1120));
  ((u64(*)(s64, u64 *))ext::FUN_1803ed790)((s64)(((u8 *)ext::DAT_180af75a0)), (u64 *)(param_1 + 0x1070));
  ((u64(*)(u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x42c);
  if (*(s64 *)(param_1 + 0x1250) != 0) {
    ((u64(*)(u64 *, u64 *, u64))ext::FUN_18049f650)((u64 *)(*(s64 *)(param_1 + 0x1250)), 0, 0);
    return;
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1803edf40(); void FUN_18062e300(); }

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180631090
extern "C" float FUN_180631090(s64 param_1)
{
  s64 player = ((s64(*)())ext::FUN_1802dbac0)();
  const float* position = *(const float**)(param_1 + 0xa8);
  const float* playerPosition = *(const float**)(player + 0xa8);
  float x = position[0] - playerPosition[0];
  float z = position[2] - playerPosition[2];
  return x * x + z * z;
}

namespace ext { extern u8 DAT_1806709b8[]; extern u8 DAT_180671350[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1806312f0
extern "C" bool FUN_1806312f0(u64 param_1)
{
  s64 lVar1;
  float fVar2;
  d2cVec local_18;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(-3167.1f), (float)(643.3f), (float)(2386.1f), (float)(1.0f));
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_1806709b8))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_18)));
  return (bool)(fVar2 < 1e+06f);
}

namespace ext { void FUN_180166f40(); void FUN_1803edf40(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x180631e00
extern "C" void FUN_180631e00(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u32 uVar3;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if ((*(u8 *)(param_1 + 0x11a3) & 1) != 0) {
    ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfeffffff);
  }
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x11a0)), 0x19) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1120), 0);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfdffffff);
  }
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 +
                        *(s64 *)((u64)puVar2[*puVar2] + 0x38 + (s64)puVar2)), 0, 0, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020e210(); void FUN_1803edf40(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_180630de0(); void FUN_1806312f0(); }

namespace ext { void FUN_180166f40(); void FUN_1803edf40(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1806324a0
extern "C" void FUN_1806324a0(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u32 uVar3;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if ((*(u8 *)(param_1 + 0x11a3) & 1) != 0) {
    ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), '\0');
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfeffffff);
  }
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x11a0)), 0x19) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1120), 0);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfdffffff);
  }
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 +
                        *(s64 *)((u64)puVar2[*puVar2] + 0x30 + (s64)puVar2)), 0, 0, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { void FUN_1803ed7d0(); }
// FUNCTION: MAIN 0x180632580
extern "C" void FUN_180632580(s64 param_1, u64 param_2, u64 param_3)
{
  ((u64(*)(s64, u64, u64, u64, u64))ext::FUN_1803ed7d0)((s64)(param_1 + 0x1070), (u64)(param_2), (u64)(param_3), 0, 0);
  return;
}

// FUNCTION: MAIN 0x1806325b0
extern "C" void FUN_1806325b0(s64 param_1, u32 param_2, u64 param_3)
{
  *(u32 *)(param_1 + 0x1240) = param_2;
  *(u64 *)(param_1 + 0x1248) = param_3;
  return;
}

namespace ext { void FUN_18062fb50(); }
// FUNCTION: MAIN 0x1806325c0
extern "C" void FUN_1806325c0(s64 param_1)
{
  u64 *puVar1;
  int iVar2;
  iVar2 = (int)(0);
  *(u32 *)(param_1 + 0xe34) = 0xa01;
  if ('\0' < *(char *)(param_1 + 0x11a7)) {
    puVar1 = (u64 *)((u64 *)(param_1 + 0x11a8));
    do {
      ((u64(*)(s64))ext::FUN_18062fb50)((s64)(*puVar1));
      puVar1 = (u64 *)(puVar1 + 1);
      iVar2 = (int)(iVar2 + 1);
    } while (iVar2 < *(char *)(param_1 + 0x11a7));
  }
  return;
}

namespace ext { void FUN_180166f40(); }

// FUNCTION: MAIN 0x1806329b0
extern "C" void FUN_1806329b0(s64 param_1)
{
  s64 lVar1;
  s64 *plVar2;
  int iVar3;
  iVar3 = (int)(0);
  *(u32 *)(param_1 + 0xe34) = 0x401;
  if ('\0' < *(char *)(param_1 + 0x11a7)) {
    plVar2 = (s64 *)((s64 *)(param_1 + 0x11a8));
    do {
      lVar1 = (s64)(*plVar2);
      plVar2 = (s64 *)(plVar2 + 1);
      iVar3 = (int)(iVar3 + 1);
      *(u32 *)(lVar1 + 0xe34) = 0x401;
    } while (iVar3 < *(char *)(param_1 + 0x11a7));
  }
  return;
}

namespace ext { void FUN_1801bd6d0(); void FUN_18062e040(); void FUN_18062fb60(); void FUN_18062fbb0(); void FUN_18062fd60(); void FUN_180632620(); void FUN_180632720(); }

// FUNCTION: MAIN 0x180633020
extern "C" void FUN_180633020(s64 param_1)
{
  s64 lVar1;
  s64 *plVar2;
  int iVar3;
  iVar3 = (int)(0);
  *(u32 *)(param_1 + 0xe34) = 0x201;
  if ('\0' < *(char *)(param_1 + 0x11a7)) {
    plVar2 = (s64 *)((s64 *)(param_1 + 0x11a8));
    do {
      lVar1 = (s64)(*plVar2);
      plVar2 = (s64 *)(plVar2 + 1);
      iVar3 = (int)(iVar3 + 1);
      *(u32 *)(lVar1 + 0xe34) = 0x201;
    } while (iVar3 < *(char *)(param_1 + 0x11a7));
  }
  return;
}

namespace ext { extern u8 DAT_1806bdc28[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180633070
extern "C" u64 * FUN_180633070(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bdc28);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bdc28[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020e750(); }
// FUNCTION: MAIN 0x1806330f0
extern "C" bool FUN_1806330f0(u64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(u64))ext::FUN_18020e750)(param_1));
  return (bool)(cVar1 != '\0');
}

namespace ext { extern u8 DAT_180671368[]; void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x180633140
extern "C" void FUN_180633140(s64 param_1)
{
  *(u16 *)(param_1 + 0xd72) = 4000;
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xc0)), (float)(2.0f), (float)(4.0f), (float)(2.0f));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806bdcb0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1806331a0
extern "C" u64 * FUN_1806331a0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806bdcb0);
  *(u32 *)((s64)param_1 + 0x1084) = 0;
  param_1[0x212] = 0;
  *(u32 *)(param_1 + 0x210) = 0xefefefef;
  *(u32 *)(param_1 + 0x211) = 0x3f800000;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bdcb0[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x180633260
extern "C" u8 FUN_180633260(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar2 == '\0') {
    return (u8)(0);
  }
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  *(u32 *)(param_1 + 0x1078) = 0x3fc00000;
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x468, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)));
  *(u32 *)(param_1 + 0xe34) = 1;
  return (u8)(1);
}

namespace ext { extern u8 DAT_180671360[]; void FUN_18020c9d0(); void FUN_180633330(); }
// FUNCTION: MAIN 0x1806332d0
extern "C" void FUN_1806332d0(s64 *param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe34));
  switch ((u8)cVar1) {
  case '\x01':
    ((u64(*)(s64))ext::FUN_180633330)((s64)((s64)param_1));
    break;
  case '\x04':
    (**(code **)(*param_1 + 0x50))(param_1);
    break;
  case '\x05':
    (**(code **)(*param_1 + 0x78))(param_1);
    break;
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x206)), (u64)((u8 *)param_1[0x15]));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; void FUN_1804af670(); void FUN_1804b9b70(); void FUN_180633540(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199eb0(); }
// FUNCTION: MAIN 0x180633520
extern "C" void FUN_180633520(u64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x468, param_3, param_4);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180636490(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_180133280(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180637340(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1806375d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180637690(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_180133280(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180637d60(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee8[]; extern u8 DAT_180af7ef0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3360(); void FUN_1803f4900(); void FUN_1804af670(); void FUN_180638050(); }

namespace ext { extern u8 DAT_180af75a0[]; void FUN_1803ed0e0(); void FUN_1803ee160(); void FUN_180637200(); }
// FUNCTION: MAIN 0x180634c60
extern "C" void FUN_180634c60()
{
  ((u64(*)(s64, short, u32, u8, u64, u64, u32))ext::FUN_1803ed0e0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x203, 0xffffffff, 1, (u64)(((u64)ext::FUN_180637200)), 0, 0);
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 0x107e);
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, 0x1080);
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x202, 0x1082);
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x206, 0x108a);
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20d, 0x108b);
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20c, 0x1095);
  return;
}

namespace ext { extern u8 DAT_1807ab210[]; extern u8 DAT_180b65270[]; void FUN_1804569f0(); void FUN_180496f80(); void FUN_1804bc2f0(); void FUN_180634d90(); void FUN_180634e90(); void FUN_1806351e0(); void FUN_1806352e0(); void FUN_180636160(); void FUN_180639390(); }
// FUNCTION: MAIN 0x180634d30
extern "C" void FUN_180634d30()
{
  short sVar1;
  ((u64(*)(int *))ext::FUN_1804569f0)((int *)(((u8 *)ext::DAT_180b65270)));
  ((u64(*)())ext::FUN_180636160)();
  sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x76));
  ((u64(*)(u32, char))ext::FUN_180639390)(0x4a003c, (char)(sVar1 != 0));
  ((u64(*)())ext::FUN_180634e90)();
  ((u64(*)())ext::FUN_180634d90)();
  ((u64(*)())ext::FUN_1806352e0)();
  ((u64(*)())ext::FUN_1806351e0)();
  ((u64(*)())ext::FUN_1804bc2f0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f5a80(); void FUN_1804a01b0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1806353a0
extern "C" void FUN_1806353a0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1806353f0
extern "C" void FUN_1806353f0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180635440
extern "C" void FUN_180635440()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1806355e0
extern "C" void FUN_1806355e0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180635630
extern "C" void FUN_180635630()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xca0), 0x40000000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b661e0[]; void FUN_1803f0ee0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1804965d0(); }
// FUNCTION: MAIN 0x180635740
extern "C" void FUN_180635740()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, s64 *))ext::FUN_1803f0ee0)((s64)(((u8 *)ext::DAT_180af8780)), (s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x200)));
  ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x5f, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65e50[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1806357c0
extern "C" void FUN_1806357c0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  (*(u8*)ext::DAT_180b65e50) = (*(u8*)ext::DAT_180b65e50) | 2;
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180635810
extern "C" void FUN_180635810(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xf7ffffff);
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xdfffffff);
  *(u32 *)(param_1 + 0xe34) = 0x801;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18044ae30(); void FUN_180481cc0(); void FUN_1806329b0(); void FUN_180632db0(); }
// FUNCTION: MAIN 0x180635b90
extern "C" void FUN_180635b90()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8));
  ((u64(*)(s64, char))ext::FUN_180632db0)((s64)(lVar2), '\0');
  ((u64(*)(s64))ext::FUN_1806329b0)((s64)(lVar2));
  D2_LOCKCAS2_AND(*(u32 *)(lVar2 + 0x11a0), 0x7fffffff);
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\x01', 2);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_180198670(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180635c30
extern "C" void FUN_180635c30(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xf7ffffff);
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xefffffff);
  *(u32 *)(param_1 + 0xe34) = 0x301;
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180635cf0
extern "C" void FUN_180635cf0(float *param_1)
{
  s64 *plVar1;
  s64 *plVar2;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  plVar1 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar2), (float)(*param_1), (float)(param_1[1]), (float)(param_1[2]), (float)(param_1[3]));
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(param_1[4]), (float)(param_1[5]), (float)(param_1[6]), (float)(param_1[7]));
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee8[]; extern u8 DAT_180af7ef0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_180198670(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4e40(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180635f30
extern "C" void FUN_180635f30()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc9c), 0x200000);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xfeffffff);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ef8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_180198670(); void FUN_1802f7f00(); void FUN_18030fae0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1806390b0(); }

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1804bc050(); void FUN_1804bc0c0(); void FUN_180633c50(); void FUN_180633da0(); void FUN_180633e40(); void FUN_180634030(); void FUN_180634110(); void FUN_1806341a0(); void FUN_180634310(); void FUN_1806343d0(); void FUN_180634460(); void FUN_180635090(); }
// FUNCTION: MAIN 0x180636160
extern "C" void FUN_180636160()
{
  u32 uVar1;
  u64 uVar2;
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) && (((*(u32*)ext::DAT_180b6b2c4) & 0x1000000) == 0)) {
    uVar2 = (u64)(((u64(*)())ext::FUN_180633c50)());
    if ((char)uVar2 == '\0') {
      uVar2 = (u64)(((u64(*)(u32, int, u64, u16, u16))ext::FUN_1804bc0c0)(0, 0x200, 0x4a0008, 0x100a, 0x100b));
      if ((char)uVar2 == '\0') {
        uVar2 = (u64)(((u64(*)(u32, int, u64, u16, u16))ext::FUN_1804bc0c0)(1, 0x200, 0x4a000b, 0x1005, 0x1006));
        if ((char)uVar2 == '\0') {
          uVar2 = (u64)(((u64(*)())ext::FUN_180634310)());
          if ((char)uVar2 == '\0') {
            uVar2 = (u64)(((u64(*)())ext::FUN_180634460)());
            if ((char)uVar2 == '\0') {
              uVar2 = (u64)(((u64(*)())ext::FUN_1806343d0)());
              if ((char)uVar2 == '\0') {
                uVar2 = (u64)(((u64(*)())ext::FUN_180634110)());
                if ((char)uVar2 == '\0') {
                  uVar2 = (u64)(((u64(*)())ext::FUN_180634030)());
                  if ((char)uVar2 == '\0') {
                    uVar2 = (u64)(((u64(*)())ext::FUN_1806341a0)());
                    if ((char)uVar2 == '\0') {
                      uVar2 = (u64)(((u64(*)())ext::FUN_180633e40)());
                      if ((char)uVar2 == '\0') {
                        uVar2 = (u64)(((u64(*)())ext::FUN_180633da0)());
                        if ((char)uVar2 == '\0') {
                          uVar1 = (u32)(((u32(*)())ext::FUN_1804bc050)());
                          if ((char)uVar1 == '\0') {
                            uVar2 = (u64)(((u64(*)(int))ext::FUN_180635090)(0));
                            if ((char)uVar2 == '\0') {
                              uVar2 = (u64)(((u64(*)(int))ext::FUN_180635090)(1));
                              if ((char)uVar2 == '\0') {
                                ((u64(*)(int))ext::FUN_180635090)(2);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1809c5250[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6b2c4[]; void FUN_180313f00(); void FUN_18045ad80(); void FUN_1804aec20(); }
// FUNCTION: MAIN 0x180636260
extern "C" void FUN_180636260()
{
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x20000000);
  ((u64(*)(u32, u32))ext::FUN_18045ad80)(4, 0x30000);
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 0, 0x16, '\0');
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 1, 0x17, '\0');
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 2, 0x18, '\0');
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 3, 0x19, '\0');
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 4, 0x1a, '\x01');
  ((u64(*)(char *, char, char))ext::FUN_180313f00)((char *)(((u8 *)ext::DAT_1809c5250)), '\x05', '\0');
  return;
}

namespace ext { extern u8 DAT_1809c5250[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6b2c4[]; void FUN_180313f00(); void FUN_18045acd0(); void FUN_1804aec20(); }
// FUNCTION: MAIN 0x180636320
extern "C" void FUN_180636320()
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xdfffffff);
  ((u64(*)(u32, u32))ext::FUN_18045acd0)(4, 0x30000);
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 0, 0, '\0');
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 1, 1, '\0');
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 2, 2, '\0');
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 3, 3, '\0');
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 4, 4, '\x01');
  ((u64(*)(char *, char, char))ext::FUN_180313f00)((char *)(((u8 *)ext::DAT_1809c5250)), '\x05', '\x01');
  return;
}

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1806353a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180446490(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_1804a0900(); }
// FUNCTION: MAIN 0x180637110
extern "C" void FUN_180637110(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  char cVar4;
  u32 uVar5;
  int iVar6;
  iVar6 = (int)(0);
  cVar4 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)(param_1), 1, 1));
  while (cVar4 != '\0') {
    if ((*(char *)(param_1 + 0x31) == '\x01') && (iVar6 == 0x78)) {
      ((u64(*)(char, short))ext::FUN_180446490)('\x01', 1);
    }
    iVar6 = (int)(iVar6 + 1);
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar4 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)(param_1), 1, 1));
  }
  if ((*(char *)(param_1 + 0x31) == '\x01') &&
     (((u64(*)(char, short))ext::FUN_180446490)('\x01', 1), lVar3 = (*(u64*)ext::DAT_180b205c0), *(char *)(param_1 + 0x31) == '\x01')) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x360), 0x8000);
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xf7ffffff);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b663b0[]; extern u8 DAT_180b66480[]; extern u8 DAT_180b66490[]; void FUN_1804567c0(); void FUN_1804819b0(); void FUN_180632db0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180482240(); void FUN_180635cf0(); }

namespace ext { extern u8 DAT_1806706e8[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b75140[]; void FUN_1803ed0e0(); void FUN_180637f90(); }
// FUNCTION: MAIN 0x1806390b0
extern "C" void FUN_1806390b0()
{
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 0x4000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x49c) & 0x40000) == 0)) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_1806706e8))((u64)((u8 *)((*(u64*)ext::DAT_180b75140) + 0x100)), (float)(-8191.0f), (float)(1039.5f), (float)(3222.5f), (float)(1.5f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_1806706e8))((u64)((u8 *)((*(u64*)ext::DAT_180b75140) + 0x110)), (float)(-8135.2f), (float)(1039.5f), (float)(3219.5f), (float)(1.5f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_1806706e8))((u64)((u8 *)((*(u64*)ext::DAT_180b75140) + 0x120)), (float)(35.3f), (float)(420.3f), (float)(-174.6f), (float)(0.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_1806706e8))((u64)((u8 *)((*(u64*)ext::DAT_180b75140) + 0x130)), (float)(18.0f), (float)(432.1f), (float)(-127.8f), (float)(0.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_1806706e8))((u64)((u8 *)((*(u64*)ext::DAT_180b75140) + 0x140)), (float)(-4849.0f), (float)(2413.5f), (float)(8627.0f), (float)(-2.72f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_1806706e8))((u64)((u8 *)((*(u64*)ext::DAT_180b75140) + 0x150)), (float)(-4876.7f), (float)(2394.5f), (float)(8575.8f), (float)(-2.72f));
    ((u64(*)(s64, short, u32, u8, u64, u64, u32))ext::FUN_1803ed0e0)((s64)(((u8 *)ext::DAT_180af75a0)), 0, 0xffffffff, 1, (u64)(((u64)ext::FUN_180637f90)), (u64)((*(u64*)ext::DAT_180b75140) + 0x100), 0x10);
    ((u64(*)(s64, short, u32, u8, u64, u64, u32))ext::FUN_1803ed0e0)((s64)(((u8 *)ext::DAT_180af75a0)), 1, 0xffffffff, 1, (u64)(((u64)ext::FUN_180637f90)), (u64)((*(u64*)ext::DAT_180b75140) + 0x120), 0x10);
    ((u64(*)(s64, short, u32, u8, u64, u64, u32))ext::FUN_1803ed0e0)((s64)(((u8 *)ext::DAT_180af75a0)), 2, 0xffffffff, 1, (u64)(((u64)ext::FUN_180637f90)), (u64)((*(u64*)ext::DAT_180b75140) + 0x140), 0x10);
  }
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1802dfe00(); void FUN_1803ef370(); }
// FUNCTION: MAIN 0x1806392f0
extern "C" void FUN_1806392f0()
{
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 0x8000) != 0) {
    ((u64(*)(s64, short, char))ext::FUN_1803ef370)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 1, '\0');
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(4, '\0');
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(5, '\0');
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(6, '\x01');
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(7, '\x01');
    return;
  }
  ((u64(*)(s64, short, char))ext::FUN_1803ef370)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 1, '\x01');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(4, '\x01');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(5, '\x01');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(6, '\0');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(7, '\0');
  return;
}

// FUNCTION: MAIN 0x180639420
extern "C" bool FUN_180639420(s64 param_1)
{
  if (*(char *)(param_1 + 0xe34) != '\x01') {
    return (bool)(false);
  }
  return (bool)(*(char *)(param_1 + 0xe35) == '\x01');
}

// FUNCTION: MAIN 0x180639440
extern "C" bool FUN_180639440(s64 param_1)
{
  if (*(char *)(param_1 + 0xe34) != '\x01') {
    return (bool)(false);
  }
  return (bool)(*(char *)(param_1 + 0xe35) == '\x01');
}

namespace ext { extern u8 DAT_180639460[]; extern u8 DAT_180639470[]; extern u8 DAT_180639480[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); }
// FUNCTION: MAIN 0x180639490
extern "C" void FUN_180639490()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180639460)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180639470)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180639480)));
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198) + 0xd40) | 0x8000;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0) + 0xd40) | 0x8000;
  return;
}

namespace ext { extern u8 DAT_180b75150[]; void FUN_180167030(); }
// FUNCTION: MAIN 0x180639910
extern "C" void FUN_180639910()
{
  s64 lVar1;
  s64 lVar2;
  lVar1 = (s64)((*(u64*)ext::DAT_180b75150) + 0x2d0);
  for (lVar2 = (*(u64*)ext::DAT_180b75150); lVar2 != lVar1; lVar2 = lVar2 + 0xf0) {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(lVar2 + 8));
  }
  (*(u64*)ext::DAT_180b75150) = 0;
  return;
}

namespace ext { void FUN_180639ba0(); void FUN_180639c50(); }
// FUNCTION: MAIN 0x180639b80
extern "C" void FUN_180639b80()
{
  ((u64(*)())ext::FUN_180639c50)();
  ((u64(*)())ext::FUN_180639ba0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_18063a430(); }

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; void FUN_1802dbac0(); void FUN_1803edf90(); void FUN_1803f31f0(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5b00(); void FUN_180439e90(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_180639880(); }

namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18063a520(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18063a520
extern "C" void FUN_18063a520()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806bde70[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806bde70[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18063adf0
extern "C" void FUN_18063adf0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806bde70);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x212));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806bde70[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x18063b290
extern "C" void FUN_18063b290(s64 param_1, char param_2)
{
  if (param_2 == '\0') {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  }
  else {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  }
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1090), (int)(param_2 != '\0'));
  return;
}

namespace ext { void FUN_18020def0(); }
// FUNCTION: MAIN 0x18063b2d0
extern "C" void FUN_18063b2d0(s64 *param_1, u64 param_2, int param_3, float param_4)
{
  int iVar1;
  iVar1 = (int)((*(u64(**)(s64 *, u64, int, float))(*param_1 + 0x60))(param_1, param_2, param_3, param_4));
  if (((iVar1 == 0x100) && (param_4 == 0.0f)) && (param_3 == 0)) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), 0);
    *(u32 *)((s64)param_1 + 0xd8c) = 4;
  }
  return;
}

namespace ext { extern u8 DAT_18063b2c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2b8[]; void FUN_18020def0(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18063b2d0(); void FUN_18063b330(); }
// FUNCTION: MAIN 0x18063b350
extern "C" void FUN_18063b350()
{
  u32 uVar1;
  u32 uVar2;
  s64 xo_RAX;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18063b2c0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18063b2d0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18063b330)));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x4000000);
  xo_RAX = (s64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x418, 0));
  ((u64(*)(u64, int))ext::FUN_18020def0)((u64)(xo_RAX), '\0');
  *(u32 *)(xo_RAX + 0xd8c) = 4;
  D2_LOCKCAS2_OR(*(u32 *)(xo_RAX + 0x11e8), 0x800000);
  return;
}

namespace ext { void FUN_18020def0(); }
// FUNCTION: MAIN 0x18063b410
extern "C" void FUN_18063b410(s64 *param_1, u64 param_2, int param_3, float param_4)
{
  int iVar1;
  iVar1 = (int)((*(u64(**)(s64 *, u64, int, float))(*param_1 + 0x60))(param_1, param_2, param_3, param_4));
  if (((iVar1 == 0x100) && (param_4 == 0.0f)) && (param_3 == 0)) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), 0);
    *(u32 *)((s64)param_1 + 0xd8c) = 4;
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_18020c9d0(); void FUN_1802df660(); }

namespace ext { extern u8 DAT_18063b400[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180b65ed0[]; void FUN_18020c9d0(); void FUN_18020def0(); void FUN_1802df660(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18063b410(); void FUN_18063b470(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18063e150(); void FUN_18063e410(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18063e240(); }

namespace ext { void FUN_1802dfe00(); }
// FUNCTION: MAIN 0x18063c100
extern "C" void FUN_18063c100()
{
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(6, '\x01');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(5, '\0');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18063cc50(); }

namespace ext { void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180644440(); }
// FUNCTION: MAIN 0x18063c1f0
extern "C" u64 FUN_18063c1f0(s64 param_1, u64 param_2, u8 param_3, u32 param_4)
{
  u64 uVar1;
  ((u64(*)(s64))ext::FUN_1804561c0)(param_1);
  if (*(s64 *)(param_1 + 0x18) != 0) {
    *(u64 *)(param_1 + 0x18) = 0;
  }
  uVar1 = (u64)(((u8 *(*)(u64, u8, int))ext::FUN_180644440)((u64)(param_2), (u8)(param_3), (int)(param_4)));
  *(u64 *)(param_1 + 0x18) = uVar1;
  ((u64(*)(s64))ext::FUN_1804567b0)((s64)(param_1));
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(param_1));
  return (u64)(0);
}

namespace ext { void FUN_1803f3170(); void FUN_18063c1f0(); }

namespace ext { extern u8 DAT_180671bd0[]; void FUN_1801be100(); }
// FUNCTION: MAIN 0x18063c320
extern "C" u64 * FUN_18063c320(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180671bd0);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x20);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18063cc50(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18063cc50
extern "C" void FUN_18063cc50(u8 param_1)
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  if ((param_1 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  }
  if ((param_1 & 2) != 0) {
    ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  }
  if ((param_1 & 0x10) == 0) {
    ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  }
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b75160[]; extern u8 DAT_180b75168[]; void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1804af380(); void FUN_18063fad0(); }
// FUNCTION: MAIN 0x18063cef0
extern "C" void FUN_18063cef0()
{
  s64 lVar1;
  u64 uVar2;
  u8 *pbVar3;
  uVar2 = (u64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 7, 0));
  *(u64 *)((*(u64*)ext::DAT_180b75160) + 0x128) = uVar2;
  uVar2 = (u64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 8, 0));
  lVar1 = (s64)((*(u64*)ext::DAT_180b75160));
  *(u64 *)((*(u64*)ext::DAT_180b75160) + 0x130) = uVar2;
  *(u32 *)(lVar1 + 0x124) =
       *(u32 *)(*(s64 *)(*(s64 *)(lVar1 + 0x128) + 0xa8) + 4);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcc0) & 0x800) != 0) {
    *(u8 *)((*(u64*)ext::DAT_180b75168) + 4) = 0;
    ((u64(*)(int, char))ext::FUN_18063fad0)(0, '\x01');
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(7, '\0');
    return;
  }
  pbVar3 = (u8 *)((u8 *)((*(u64*)ext::DAT_180b75168) + 4));
  if (*pbVar3 == 1) {
    uVar2 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
    pbVar3 = (u8 *)((u8 *)((*(u64*)ext::DAT_180b75168) + 4));
    *pbVar3 = (int)uVar2 != 1;
  }
  ((u64(*)(int, char))ext::FUN_18063fad0)((int)((u32)*pbVar3), '\x01');
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1802df660(); void FUN_1802fe8f0(); void FUN_1803ed170(); }
// FUNCTION: MAIN 0x18063d1a0
extern "C" void FUN_18063d1a0()
{
  s64 lVar1;
  u64 uVar2;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x73c) & 0x2000) == 0) &&
     ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) != 0)) {
    lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x392, 0, 0));
    *(u16 *)(lVar1 + 0x10ba) = 0x1074;
    uVar2 = (u64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x9fe, 0, 0));
    ((u64(*)(s64, u16))ext::FUN_1802fe8f0)((s64)(uVar2), 0x1073);
    ((u64(*)(s64, short))ext::FUN_1803ed170)((s64)(((u8 *)ext::DAT_180af75a0)), 1);
    ((u64(*)(s64, short))ext::FUN_1803ed170)((s64)(((u8 *)ext::DAT_180af75a0)), 6);
    ((u64(*)(s64, short))ext::FUN_1803ed170)((s64)(((u8 *)ext::DAT_180af75a0)), 0x12);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180482240(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1802dfe00(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_18043a730(); void FUN_18043b570(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18063de30(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dfe00(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18063de30
extern "C" void FUN_18063de30()
{
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x88, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b75160[]; void FUN_1801b19e0(); void FUN_180345a50(); void FUN_180345a80(); void FUN_1804567c0(); void FUN_180481a10(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18063cc50(); void FUN_18063e150(); void FUN_18063e3a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b75160[]; void FUN_180345a50(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18063e3a0
extern "C" void FUN_18063e3a0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xcc0), 0x20000);
  ((u64(*)(s64, char))ext::FUN_180345a50)((s64)(*(s64 *)((*(u64*)ext::DAT_180b75160) + 0x108)), '\x01');
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b75160[]; void FUN_180345a50(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18063e410
extern "C" void FUN_18063e410()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_180345a50)((s64)(*(s64 *)((*(u64*)ext::DAT_180b75160) + 0x108)), '\x01');
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xcc0), 0x80000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180641e80(); }

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b75168[]; void FUN_1801690c0(); void FUN_180169ec0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180641fe0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180643d50(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180643fa0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b75160[]; void FUN_18044ae30(); void FUN_18044c200(); void FUN_1804561d0(); void FUN_1804567c0(); }
// FUNCTION: MAIN 0x1806403d0
extern "C" void FUN_1806403d0()
{
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 1);
  ((u64(*)(u64, u64, u64))ext::FUN_18044c200)((u64)(((u8 *)ext::DAT_180b4dff0)), 0, (u64)((*(u16*)ext::DAT_180b6b240)));
  *(u8 *)((*(u64*)ext::DAT_180b75160) + 3) = 1;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(u64, u64, u64))ext::FUN_18044c200)((u64)(((u8 *)ext::DAT_180b4dff0)), 0x10, (u64)((*(u16*)ext::DAT_180b6b240)));
  *(u8 *)((*(u64*)ext::DAT_180b75160) + 3) = 2;
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b75160[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180640460(); void FUN_1806407d0(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803ed170(); void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_18063cc50(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75160[]; void FUN_1802dbac0(); void FUN_180345a30(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18063cc50(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2c4[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1804afc70(); void FUN_18063fad0(); void FUN_180642100(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1803edf90(); void FUN_1803f48d0(); void FUN_180481cc0(); void FUN_1804afc90(); void FUN_18063fad0(); }
// FUNCTION: MAIN 0x180642100
extern "C" void FUN_180642100()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xcc0), 0x4000000);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20d);
  ((u64(*)(u32 *, u32))ext::FUN_1804afc90)((u32 *)((u32 *)&(*(u64*)ext::DAT_180b6a9b0)), 4);
  ((u64(*)(int, char))ext::FUN_18063fad0)(1, '\x01');
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfff7ffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xffefffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xfffffbff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1804561d0(); void FUN_18063fad0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b75168[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18045ae30(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_1804ad580(); void FUN_1804ad5d0(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180643990(); }
// FUNCTION: MAIN 0x1806438f0
extern "C" void FUN_1806438f0(s64 param_1)
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180643990)), (u64)(param_1), (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u16 *)(param_1 + 4)), 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(int *))ext::FUN_180643990)((int *)(param_1));
  return;
}

namespace ext { extern u8 DAT_18067d598[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18063cc50(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18063cc50(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18063cc50(); }

// FUNCTION: MAIN 0x180644420
extern "C" void FUN_180644420(s64 param_1)
{
  (**(code **)(param_1 + 0x10))(*(u8 *)(param_1 + 0x18));
  return;
}

// FUNCTION: MAIN 0x180644430
extern "C" bool FUN_180644430(s64 param_1, s64 param_2)
{
  return (bool)(*(s64 *)(param_1 + 0x10) == param_2);
}

namespace ext { extern u8 DAT_1806be0c8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1806446a0
extern "C" u64 * FUN_1806446a0(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  param_1[0x20e] = 0;
  *param_1 = ((u64)ext::DAT_1806be0c8);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806be0c8[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1806446d0 { ~B_1806446d0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1806446d0 : B_1806446d0 { ~D_1806446d0(); }; }

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806be0c8[]; void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }

namespace ext { extern u8 DAT_18067a448[]; void FUN_1801b1760(); void FUN_18020e750(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x180644790
extern "C" u8 FUN_180644790(s64 param_1)
{
  u64 uVar1;
  char cVar2;
  s64 lVar3;
  cVar2 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar2 != '\0') {
    lVar3 = (s64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1760)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_18067a448)), 0));
    if (lVar3 != 0) {
      uVar1 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(lVar3), (u64)(param_1 + 0x50), 0x412, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90))));
      *(u64 *)(param_1 + 0x1070) = uVar1;
    }
    return (u8)(1);
  }
  return (u8)(0);
}

namespace ext { void FUN_18020def0(); }
// FUNCTION: MAIN 0x180644810
extern "C" void FUN_180644810(s64 param_1)
{
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), 0);
  *(u32 *)(param_1 + 0xd8c) = 4;
  return;
}

namespace ext { extern u8 DAT_1806be150[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180644830
extern "C" u64 * FUN_180644830(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806be150);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806be150[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_18020c9d0(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x1806448b0
extern "C" u8 FUN_1806448b0(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u32(*)(s64))ext::FUN_18020e750)(param_1));
  if (cVar1 != '\0') {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800000;
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return (u8)(1);
  }
  return (u8)(0);
}

// FUNCTION: MAIN 0x180644940
extern "C" void FUN_180644940(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b75998[]; extern u8 DAT_180b759a0[]; void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1804379a0(); void FUN_1806449b0(); }
// FUNCTION: MAIN 0x1806449c0
extern "C" void FUN_1806449c0()
{
  (*(u64*)ext::DAT_180b75998) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  (*(u64*)ext::DAT_180b759a0) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_1806449b0)), 0);
  return;
}

namespace ext { extern u8 DAT_180644a50[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b65ed0[]; void FUN_180169370(); void FUN_1802f0e90(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180644a20(); void FUN_180644a60(); void FUN_180647a00(); }
// FUNCTION: MAIN 0x180644a90
extern "C" void FUN_180644a90()
{
  s64 lVar1;
  u32 uVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180644a20)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180644a50)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180644a60)));
  uVar2 = (u32)(0);
  do {
    lVar1 = (s64)(((s64(*)(s64, int))ext::FUN_180169370)((s64)(((u8 *)ext::DAT_1808909c0)), (int)(uVar2)));
    if (lVar1 != 0) {
      ((u64(*)(s64))ext::FUN_1802f0e90)((s64)(lVar1));
    }
    uVar2 = (u32)(uVar2 + 1);
  } while (uVar2 < 3);
  ((u64(*)(char))ext::FUN_180647a00)('\0');
  return;
}

namespace ext { extern u8 DAT_180644b20[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180644b00(); void FUN_180644b30(); }
// FUNCTION: MAIN 0x180644b40
extern "C" void FUN_180644b40()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180644b00)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180644b20)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180644b30)));
  return;
}

namespace ext { extern u8 DAT_180644bb0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180644b90(); void FUN_180644bc0(); }
// FUNCTION: MAIN 0x180644bd0
extern "C" void FUN_180644bd0()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180644b90)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180644bb0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180644bc0)));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; void FUN_18044c200(); void FUN_180647ba0(); }
// FUNCTION: MAIN 0x180644c20
extern "C" void FUN_180644c20(int param_1, float param_2)
{
  if ((param_2 == 0.0f) && (param_1 == 0)) {
    ((u64(*)(int))ext::FUN_180647ba0)(param_1);
  }
  if (((param_2 == 180.0f) && (param_1 == 0)) &&
     (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) == 0 ||
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0)))) {
    ((u64(*)(u64, u64, u64))ext::FUN_18044c200)((u64)(((u8 *)ext::DAT_180b4dff0)), 0x800, (u64)((*(u16*)ext::DAT_180b6b240)));
  }
  return;
}

namespace ext { extern u8 DAT_180644ca0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180644c20(); void FUN_180644cb0(); }
// FUNCTION: MAIN 0x180644cc0
extern "C" void FUN_180644cc0()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180644c20)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180644ca0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180644cb0)));
  return;
}

namespace ext { void FUN_18020def0(); }
// FUNCTION: MAIN 0x180644d20
extern "C" void FUN_180644d20(s64 *param_1, u64 param_2, int param_3, float param_4)
{
  int iVar1;
  iVar1 = (int)((*(u64(**)(s64 *, u64, int, float))(*param_1 + 0x60))(param_1, param_2, param_3, param_4));
  if (((iVar1 == 0x100) && (param_4 == 0.0f)) && (param_3 == 0)) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), 0);
    *(u32 *)((s64)param_1 + 0xd8c) = 4;
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_18020c9d0(); void FUN_1802df660(); }
// FUNCTION: MAIN 0x180644d80
extern "C" void FUN_180644d80()
{
  s64 lVar1;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x60, 0));
  if (lVar1 != 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar1 + 0xa8)), (u64)(local_18));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(lVar1));
  }
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x10, 0));
  if (lVar1 != 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar1 + 0xa8)), (u64)(local_18));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(lVar1));
  }
  return;
}

namespace ext { extern u8 DAT_180644d10[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180b65ed0[]; void FUN_18020c9d0(); void FUN_18020def0(); void FUN_1802df660(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180644d20(); void FUN_180644d80(); }

namespace ext { extern u8 DAT_180644f50[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180644f10(); void FUN_180644f60(); }
// FUNCTION: MAIN 0x180644f90
extern "C" void FUN_180644f90()
{
  int iVar1;
  s64 *plVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180644f10)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180644f50)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180644f60)));
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6db0));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 != 0x334) {
        iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
        if (iVar1 != 0x335) {
          *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) | 0x8000;
        }
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  return;
}

namespace ext { extern u8 DAT_1806be1e0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180645030
extern "C" u64 * FUN_180645030(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806be1e0);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806be1e0[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x1806450c0
extern "C" void FUN_1806450c0(s64 *param_1)
{
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) && ((*(u8 *)(param_1 + 0x1a8) & 2) == 0)) {
    if (*(char *)((s64)param_1 + 0xe34) == '\x04') {
      (**(code **)(*param_1 + 0x50))(param_1);
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
    return;
  }
  return;
}

// FUNCTION: MAIN 0x180645110
extern "C" void FUN_180645110()
{
  return;
}

namespace ext { extern u8 DAT_1806be290[]; void FUN_180166eb0(); void FUN_18020e490(); }

namespace ext { extern u8 DAT_1806be290[]; void FUN_180166ed0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180645160
extern "C" void FUN_180645160(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806be290);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806be290[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_18020cf90(); void FUN_18020e750(); }

// FUNCTION: MAIN 0x1806453a0
extern "C" void FUN_1806453a0()
{
  return;
}

namespace ext { void FUN_180167030(); }
// FUNCTION: MAIN 0x1806453e0
extern "C" void FUN_1806453e0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1070));
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801674c0(); void FUN_1801bd590(); void FUN_18020f270(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180647b10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180647b10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180647b10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180647b10(); }

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180af75a0[]; void FUN_1801993f0(); void FUN_1802dfe00(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_180446490(); }
// FUNCTION: MAIN 0x180647680
extern "C" void FUN_180647680(char param_1)
{
  if (param_1 != '\0') {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 5);
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(9, '\x01');
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x10, '\0');
    ((u64(*)(char, short))ext::FUN_180446490)('\x01', 1);
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\x01');
    return;
  }
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 5);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(9, '\0');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x10, '\x01');
  ((u64(*)(char, short))ext::FUN_180446490)('\0', 1);
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\0');
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b759a8[]; }

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b759a8[]; void FUN_1801707c0(); void FUN_180198670(); void FUN_18044ae30(); void FUN_180483ed0(); void FUN_180483f10(); void FUN_1804af380(); }
// FUNCTION: MAIN 0x180647f30
extern "C" void FUN_180647f30()
{
  u64 uVar1;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x800000) == 0) {
    ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 7);
    return;
  }
  uVar1 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
  if ((int)uVar1 == 1) {
    *(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x28) + 0xd2c) = 0;
    ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 7);
    ((u64(*)(u32))ext::FUN_1801707c0)(0x5b);
  }
  else {
    ((char(*)(u16 *, u8))ext::FUN_180483f10)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 7);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x40000) != 0) {
    ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\0', 7);
    ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 7);
  }
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x28)), -1, 2);
  *(u8 *)((*(u64*)ext::DAT_180b759a8) + 0x6c) = 0;
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1802df660(); void FUN_1802fe8f0(); void FUN_1803ed170(); void FUN_1803ee0a0(); }
// FUNCTION: MAIN 0x1806483d0
extern "C" void FUN_1806483d0()
{
  s64 lVar1;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x73c) & 0x2000) == 0) &&
     ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) != 0)) {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x13);
    lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x9fe, 0, 0));
    if (lVar1 != 0) {
      ((u64(*)(s64, u16))ext::FUN_1802fe8f0)((s64)(lVar1), 0x10b6);
    }
    ((u64(*)(s64, short))ext::FUN_1803ed170)((s64)(((u8 *)ext::DAT_180af75a0)), 5);
    ((u64(*)(s64, short))ext::FUN_1803ed170)((s64)(((u8 *)ext::DAT_180af75a0)), 3);
    ((u64(*)(s64, short))ext::FUN_1803ed170)((s64)(((u8 *)ext::DAT_180af75a0)), 10);
    ((u64(*)(s64, short))ext::FUN_1803ed170)((s64)(((u8 *)ext::DAT_180af75a0)), 0xb);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180482240(); }

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; void FUN_1803edf90(); void FUN_1803ee160(); void FUN_1804af380(); }

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ee160(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b759a8[]; void FUN_180133280(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1803f5a80(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_18064f460(); void FUN_180652150(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b759a8[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_18064f000(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b759a8[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_18064e2d0(); }
// FUNCTION: MAIN 0x1806499b0
extern "C" void FUN_1806499b0()
{
  u8 *puVar1;
  int iVar2;
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x100000) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)))
     && (*(char *)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x10) + 0xe35) == '\x03')) {
    ((u64(*)(u32))ext::FUN_180170830)(0x4d000b);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18064e2d0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1801690c0(); void FUN_18016a010(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1804af380(); void FUN_18064e450(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b759a8[]; void FUN_1803f3380(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b759a8[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_18064ffc0(); void FUN_180652150(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ef8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803051e0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180646000(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b759a8[]; void FUN_1802f4860(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180650060(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_18030f660(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180482200(); }
// FUNCTION: MAIN 0x18064a6d0
extern "C" void FUN_18064a6d0()
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 10, 0));
  ((u64(*)(s64, char))ext::FUN_18030f660)((s64)(lVar1), '\0');
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b759a8[]; void FUN_180230570(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b759a8[]; void FUN_180170830(); void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18064b590(); void FUN_180652150(); void FUN_180652320(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b251[]; extern u8 DAT_180b759a8[]; extern u8 DAT_180b759b0[]; void FUN_1802df660(); void FUN_18064b0f0(); void FUN_1806523a0(); void FUN_1806523e0(); void FUN_1806525f0(); void FUN_180652670(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b759a8[]; void FUN_1803f4730(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18044c200(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_1806523e0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18064bb20
extern "C" void FUN_18064bb20()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xd00), 2);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xfbffffff);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_180321100(); void FUN_180335810(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180436450(); void FUN_180436700(); void FUN_180436980(); void FUN_18044ae30(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1804965d0(); void FUN_180647b10(); }

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801993f0(); void FUN_1802dfe00(); void FUN_1803ee0a0(); void FUN_1803ee160(); void FUN_1803f48d0(); void FUN_180446490(); void FUN_180481b20(); void FUN_180647f30(); void FUN_180648a80(); }
// FUNCTION: MAIN 0x18064c500
extern "C" void FUN_18064c500()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xd00), 0x40000);
  ((u64(*)())ext::FUN_180647f30)();
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 5);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(9, '\x01');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x10, '\0');
  ((u64(*)(char, short))ext::FUN_180446490)('\x01', 1);
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\x01');
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x800000) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 2);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x80000) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 3);
  }
  ((u64(*)())ext::FUN_180648a80)();
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b42a8[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66520[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1801c8a20(); void FUN_1803edf90(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180647b10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_18064c8a0(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180647b10(); void FUN_180648340(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66380[]; void FUN_1801c8a20(); void FUN_1803edf90(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1804812e0(); void FUN_18064d470(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18064d470
extern "C" void FUN_18064d470()
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xfbffffff);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 1);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_1804965d0(); }

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_18048c720(); void FUN_18064e0b0(); }
// FUNCTION: MAIN 0x18064e090
extern "C" void FUN_18064e090()
{
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0xd8);
  ((u64(*)())ext::FUN_18064e0b0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803ed170(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180647b10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180483ed0(); void FUN_180647f30(); void FUN_180648a80(); }
// FUNCTION: MAIN 0x18064e800
extern "C" void FUN_18064e800()
{
  ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 8);
  ((u64(*)())ext::FUN_180648a80)();
  ((u64(*)())ext::FUN_180647f30)();
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b65ed0[]; void FUN_1803ed170(); void FUN_1803edf90(); void FUN_18048c720(); void FUN_18064ee80(); }
// FUNCTION: MAIN 0x18064ee40
extern "C" void FUN_18064ee40()
{
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 2);
  ((u64(*)(s64, short))ext::FUN_1803ed170)((s64)(((u8 *)ext::DAT_180af75a0)), 2);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0x58);
  ((u64(*)())ext::FUN_18064ee80)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18064f240
extern "C" void FUN_18064f240()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xcfc), 2);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6a9d8[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b759a8[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18048c720(); void FUN_1804afc70(); void FUN_18064b010(); void FUN_180652250(); void FUN_180652670(); }
// FUNCTION: MAIN 0x18064f2c0
extern "C" void FUN_18064f2c0()
{
  u32 *puVar1;
  char cVar2;
  u32 uVar3;
  s64 lVar4;
  u32 uVar5;
  s64 *plVar6;
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x8000000) != 0) {
    ((u64(*)(u32 *, u32, u16))ext::FUN_1804afc70)((u32 *)((u32 *)&(*(u64*)ext::DAT_180b6a9b0)), 1, 0x78);
    while ((*(u16*)ext::DAT_180b6a9d8) != 0) {
      ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    }
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  }
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 1) == 0) {
    ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x5a);
    ((u64(*)(s64, char))ext::FUN_180652670)((s64)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x20)), '\x01');
  }
  else {
    ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
    cVar2 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
    while (cVar2 != '\0') {
      ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
      cVar2 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
    }
  }
  ((u64(*)(s64))ext::FUN_180652250)((s64)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x20)));
  plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(3714.965f), (float)(-353.5f), (float)(-5389.81f), 2.0799999237060547f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xcfc), 1);
  ((u64(*)())ext::FUN_18064b010)();
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18064f500(); }
// FUNCTION: MAIN 0x18064f460
extern "C" void FUN_18064f460(s64 param_1)
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18064f500)), (u64)(param_1), (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u16 *)(param_1 + 4)), 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(int *))ext::FUN_18064f500)((int *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806b487c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b2c4[]; void FUN_180198bb0(); void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1803f5e80(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18044a000(); void FUN_18044a0f0(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_18064e840(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f48d0(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_180b205c0[]; void FUN_1802dfe00(); void FUN_18045ae30(); void FUN_180467bc0(); }
// FUNCTION: MAIN 0x180650bb0
extern "C" void FUN_180650bb0()
{
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(1, '\0');
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(1, 1);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(3, '\0');
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(3, 1);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(4, '\0');
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(4, 1);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(5, '\0');
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(5, 1);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x2000) == 0) {
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(3, '\x01');
    ((u64(*)(u32, u32))ext::FUN_180467bc0)(3, 1);
    return;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) == 0) {
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(1, '\x01');
    ((u64(*)(u32, u32))ext::FUN_180467bc0)(1, 1);
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(4, '\x01');
    ((u64(*)(u32, u32))ext::FUN_180467bc0)(4, 1);
    return;
  }
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(5, '\x01');
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(5, 1);
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c88e0(); void FUN_1803edf90(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180650da0
extern "C" void FUN_180650da0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xd04), 0x10000000);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x18);
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x11e8), 0xffffefff);
  ((u64(*)(s64))ext::FUN_1801c88e0)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806be500[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180650f80 { B_180650f80() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180650f80(); }; struct D_180650f80 : B_180650f80 { D_180650f80(); }; }

namespace ext { extern u8 DAT_1806be500[]; void FUN_180166ed0(); void FUN_1801ba340(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180651010
extern "C" void FUN_180651010(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806be500);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x282));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x26e));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x25a));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x246));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x226));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806be500[]; void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { void FUN_1801baf70(); void FUN_18020f9f0(); }
// FUNCTION: MAIN 0x1806515b0
extern "C" void FUN_1806515b0(s64 param_1)
{
  *(u16 *)(param_1 + 0xd72) = 0x9c4;
  ((u64(*)(s64))ext::FUN_18020f9f0)(param_1);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 15.0f;
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1230), (u64)(param_1), 0x24, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x12d0), (u64)(param_1), 0x25, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1370), (u64)(param_1), 0x26, 4.0f);
  ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(param_1 + 0x1410), (u64)(param_1), 0x27, 4.0f);
  return;
}

namespace ext { extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; void FUN_18020e920(); void FUN_18020f6c0(); void FUN_1802dbac0(); void FUN_1806518e0(); void FUN_180651b40(); void FUN_180651dc0(); }
// FUNCTION: MAIN 0x1806517c0
extern "C" void FUN_1806517c0(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  if (((*(u8*)ext::DAT_180b6b129) == '\0') && ((*(u8*)ext::DAT_180b6b128) == '\0')) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x02') {
    *(u32 *)(param_1 + 0xe34) = 0x10101;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  switch ((u8)cVar1) {
  case '\0':
    ((u64(*)(s64))ext::FUN_180651dc0)((s64)(param_1));
    break;
  case '\x01':
    ((u64(*)(s64))ext::FUN_180651b40)((s64)(param_1));
    break;
  case '\x02':
    ((u64(*)(s64))ext::FUN_1806518e0)((s64)(param_1));
    break;
  }
  ((u64(*)(s64, float))ext::FUN_18020e920)((s64)(param_1), (float)(0.4));
  ((u64(*)(s64 *, u32, float))ext::FUN_18020f6c0)((s64 *)(param_1), 0, (float)(0.0));
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar2 + 0xe48) = 0x3f000000;
  return;
}

namespace ext { void FUN_1804b9b70(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180651860
extern "C" void FUN_180651860(s64 param_1)
{
  u32 *puVar1;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x40 + (s64)puVar1) +
                  (s64)puVar1), 10, (float)(1.0), 0.0f, 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    break;
  case '\x01':
    break;
  default:
    return;
    break;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1802dbac0(); }

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169370(); void FUN_1802f0e90(); void FUN_1802f1e70(); }

// FUNCTION: MAIN 0x180652150
extern "C" u8 FUN_180652150(s64 param_1)
{
  return (u8)(*(u8 *)(param_1 + 0x1070));
}

namespace ext { extern u8 DAT_180671360[]; }
// FUNCTION: MAIN 0x180652250
extern "C" void FUN_180652250(s64 param_1)
{
  *(u8 *)(param_1 + 0x11b1) = 0;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x11c0)));
  *(u32 *)(param_1 + 0xb4) = *(u32 *)(param_1 + 0x11d0);
  return;
}

namespace ext { void FUN_1803ec750(); }
// FUNCTION: MAIN 0x180652300
extern "C" void FUN_180652300(s64 param_1)
{
  ((u64(*)(s64, u32, u32))ext::FUN_1803ec750)((s64)(param_1 + 0x1078), 0xf, 0xe);
  return;
}

namespace ext { extern u8 DAT_180671360[]; }
// FUNCTION: MAIN 0x1806523a0
extern "C" void FUN_1806523a0(s64 param_1)
{
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(param_1 + 0x11d8)));
  *(u32 *)(param_1 + 0xb4) = **(u32 **)(param_1 + 0x11e0);
  return;
}

namespace ext { void FUN_1803ec750(); }
// FUNCTION: MAIN 0x1806525d0
extern "C" void FUN_1806525d0(s64 param_1)
{
  ((u64(*)(s64, u32, u32))ext::FUN_1803ec750)((s64)(param_1 + 0x1078), 0, 0xe);
  return;
}

// FUNCTION: MAIN 0x1806525f0
extern "C" void FUN_1806525f0(s64 param_1, u8 param_2, u64 param_3, u64 param_4, u64 param_5)
{
  *(u64 *)(param_1 + 0x11e0) = param_5;
  *(u8 *)(param_1 + 0x11a8) = param_2;
  *(u64 *)(param_1 + 0x11a0) = param_3;
  *(u64 *)(param_1 + 0x11d8) = param_4;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); }

namespace ext { extern u8 DAT_1806be598[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180652750
extern "C" u64 * FUN_180652750(u64 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)(param_1);
  *param_1 = ((u64)ext::DAT_1806be598);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806be598[]; void FUN_1801be100(); void FUN_18020e580(); }

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199eb0(); }
// FUNCTION: MAIN 0x1806529c0
extern "C" void FUN_1806529c0(u64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2a1, param_3, param_4);
  return;
}

namespace ext { void FUN_1802df660(); }
// FUNCTION: MAIN 0x180652be0
extern "C" void FUN_180652be0()
{
  s64 lVar1;
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x85c, 0, 0));
  lVar1 = (s64)(*(s64 *)(lVar1 + 0xa8));
  *(float *)(lVar1 + 4) = *(float *)(lVar1 + 4) + 10000.0f;
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x85c, (char)(CONCAT71((s64)((u64)lVar1 >> 8),1)), 0));
  lVar1 = (s64)(*(s64 *)(lVar1 + 0xa8));
  *(float *)(lVar1 + 4) = *(float *)(lVar1 + 4) + 10000.0f;
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x85c, (char)(CONCAT71((s64)((u64)lVar1 >> 8),2)), 0));
  *(float *)(*(s64 *)(lVar1 + 0xa8) + 4) =
       *(float *)(*(s64 *)(lVar1 + 0xa8) + 4) + 10000.0f;
  return;
}

namespace ext { extern u8 DAT_180652bc0[]; extern u8 DAT_180652bd0[]; extern u8 DAT_180b65ed0[]; void FUN_1802df660(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180652be0(); }
// FUNCTION: MAIN 0x180652c70
extern "C" void FUN_180652c70()
{
  s64 lVar1;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180652bc0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180652bd0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180652be0)));
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x85c, 0, 0));
  lVar1 = (s64)(*(s64 *)(lVar1 + 0xa8));
  *(float *)(lVar1 + 4) = *(float *)(lVar1 + 4) - 10000.0f;
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x85c, (char)(CONCAT71((s64)((u64)lVar1 >> 8),1)), 0));
  lVar1 = (s64)(*(s64 *)(lVar1 + 0xa8));
  *(float *)(lVar1 + 4) = *(float *)(lVar1 + 4) - 10000.0f;
  lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x85c, (char)(CONCAT71((s64)((u64)lVar1 >> 8),2)), 0));
  *(float *)(*(s64 *)(lVar1 + 0xa8) + 4) =
       *(float *)(*(s64 *)(lVar1 + 0xa8) + 4) - 10000.0f;
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; void FUN_180170830(); void FUN_1804af530(); }
// FUNCTION: MAIN 0x1806536f0
extern "C" void FUN_1806536f0()
{
  char cVar1;
  cVar1 = (char)(((u64(*)(u32 *))ext::FUN_1804af530)((u32 *)(((u8 *)ext::DAT_180b6a9b0))));
  if (((cVar1 != '\0') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd1c) >> 0x1c & 1) != 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd1c) >> 0x1b & 1) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x4e0004);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180653860
extern "C" void FUN_180653860()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180653af0
extern "C" void FUN_180653af0()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b759b8[]; void FUN_180170830(); void FUN_1802f4800(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180654c10(); }
// FUNCTION: MAIN 0x1806540a0
extern "C" void FUN_1806540a0()
{
  u8 *puVar1;
  char cVar2;
  u32 uVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd1c) & 0x4000000) == 0) {
    cVar2 = (char)(((u64(*)(s64))ext::FUN_1802f4800)((s64)(*(u64 *)((*(u64*)ext::DAT_180b759b8) + 0x10))));
    if (cVar2 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x4e0005);
      ((u64(*)(u32))ext::FUN_180170830)(0x4e0014);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180654c10)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f5d10(); void FUN_180481cc0(); void FUN_180653860(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_1806538e0(); }
// FUNCTION: MAIN 0x180654620
extern "C" void FUN_180654620()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1806538e0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0xcb);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1806538e0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b759c8[]; void FUN_18044ae30(); void FUN_18044c200(); void FUN_1804561d0(); void FUN_1804567c0(); }
// FUNCTION: MAIN 0x1806566a0
extern "C" void FUN_1806566a0()
{
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 1);
  ((u64(*)(u64, u64, u64))ext::FUN_18044c200)((u64)(((u8 *)ext::DAT_180b4dff0)), 0, (u64)((*(u16*)ext::DAT_180b6b240)));
  *(u8 *)((*(u64*)ext::DAT_180b759c8) + 1) = 1;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(u64, u64, u64))ext::FUN_18044c200)((u64)(((u8 *)ext::DAT_180b4dff0)), 0x10, (u64)((*(u16*)ext::DAT_180b6b240)));
  *(u8 *)((*(u64*)ext::DAT_180b759c8) + 1) = 2;
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1806572a0
extern "C" void FUN_1806572a0()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180657380
extern "C" void FUN_180657380()
{
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1806573b0
extern "C" void FUN_1806573b0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1806573e0
extern "C" void FUN_1806573e0()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180496f80(); void FUN_180657cc0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f4900(); void FUN_180657e60(); }
// FUNCTION: MAIN 0x180657a80
extern "C" void FUN_180657a80()
{
  u8 *puVar1;
  char cVar2;
  u32 uVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd20) & 0x20000000) == 0) {
    cVar2 = (char)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1));
    if (cVar2 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x4e0022);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180657e60)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f4900(); void FUN_180657f20(); }
// FUNCTION: MAIN 0x180657b00
extern "C" void FUN_180657b00()
{
  u8 *puVar1;
  char cVar2;
  u32 uVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd20) & 0x10000000) == 0) {
    cVar2 = (char)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 2));
    if (cVar2 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x4e0023);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180657f20)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_180657070(); }
// FUNCTION: MAIN 0x180657cc0
extern "C" void FUN_180657cc0()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180657070)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0xd5);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180657070)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_180657110(); }
// FUNCTION: MAIN 0x180657d40
extern "C" void FUN_180657d40()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180657110)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0xd0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180657110)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1806571a0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b759c8[]; void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1804a0900(); void FUN_180657230(); }
// VERIFIED: difftest cov=1.00 (varsearch)
// FUNCTION: MAIN 0x180657e60
extern "C" void FUN_180657e60()
{
  char cVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180657230)), 0, 0xffffffff, 1);
  cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b759c8) + 0x18), 1, 1));
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b759c8) + 0x18), 1, 1));
  }
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180657230)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b759c8[]; void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_1804a0900(); void FUN_1806572a0(); }
// VERIFIED: difftest cov=1.00 (varsearch)
// FUNCTION: MAIN 0x180657f20
extern "C" void FUN_180657f20()
{
  char cVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1806572a0)), 0, 0xffffffff, 1);
  cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b759c8) + 0x48), 1, 1));
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b759c8) + 0x48), 1, 1));
  }
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

// FUNCTION: MAIN 0x180658330
extern "C" void FUN_180658330(s64 *param_1, u64 param_2, int param_3, float param_4)
{
  int iVar1;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x8e9) {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if ((iVar1 == 0x40d) && (param_3 == 0x5c)) {
    *(float *)(param_1[0x15] + 8) = *(float *)(param_1[0x15] + 8) - param_4;
  }
  return;
}

namespace ext { extern u8 DAT_180658320[]; extern u8 DAT_1806583a0[]; extern u8 DAT_180b65ed0[]; void FUN_18020cf90(); void FUN_18020d1d0(); void FUN_18020e1b0(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180658330(); }
// FUNCTION: MAIN 0x1806583b0
extern "C" void FUN_1806583b0()
{
  u64 uVar1;
  s64 lVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180658320)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180658330)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1806583a0)));
  uVar1 = (u64)(((u64(*)(u64, u64, u64))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe7a, 0));
  ((u64(*)(s64))ext::FUN_18020d1d0)((s64)(uVar1));
  ((u64(*)(u64, char))ext::FUN_18020e1b0)((u64)(uVar1), 0);
  lVar2 = (s64)(((u64(*)(u64, u64, u64))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe77, 0));
  if (lVar2 != 0) {
    lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(lVar2), 8));
    if (lVar2 != 0) {
      *(u32 *)(lVar2 + 0x608) = 6;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180658680[]; extern u8 DAT_180658690[]; extern u8 DAT_180b65ed0[]; void FUN_18020d1d0(); void FUN_18020e1b0(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180658460(); }
// FUNCTION: MAIN 0x1806586a0
extern "C" void FUN_1806586a0()
{
  u64 uVar1;
  s64 lVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180658460)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180658680)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180658690)));
  uVar1 = (u64)(((u64(*)(u64, u64, u64))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe7a, 0));
  ((u64(*)(s64))ext::FUN_18020d1d0)((s64)(uVar1));
  ((u64(*)(u64, char))ext::FUN_18020e1b0)((u64)(uVar1), 0);
  lVar2 = (s64)(((u64(*)(u64, u64, u64))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x8e9, 0));
  *(u8 *)(lVar2 + 0x1070) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180659290(); }

namespace ext { void FUN_1806594a0(); void FUN_180659540(); void FUN_1806595e0(); void FUN_180659680(); }
// FUNCTION: MAIN 0x180658db0
extern "C" void FUN_180658db0()
{
  ((u64(*)())ext::FUN_1806594a0)();
  ((u64(*)())ext::FUN_180659540)();
  ((u64(*)())ext::FUN_180659680)();
  ((u64(*)())ext::FUN_1806595e0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180659230
extern "C" void FUN_180659230()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180659260
extern "C" void FUN_180659260()
{
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803ed1c0(); void FUN_1803f4730(); void FUN_1804561d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180659310
extern "C" void FUN_180659310()
{
  u64 uVar1;
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  uVar1 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
  ((int(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar1), 2, 0x20, 0, 0, 0, 0);
  ((u64(*)(u64, u64))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)), 4);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1802dbac0(); void FUN_1803ce890(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_18065a1d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_180659230(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f5170(); void FUN_18048c720(); void FUN_180659310(); }
// FUNCTION: MAIN 0x18065a400
extern "C" void FUN_18065a400()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180659310)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0xa6);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180659310)();
  return;
}

namespace ext { extern u8 DAT_18065a520[]; extern u8 DAT_18065a530[]; extern u8 DAT_18065a540[]; extern u8 DAT_1807e4f00[]; extern u8 DAT_180b65ed0[]; void FUN_1801336c0(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b66800[]; void FUN_1803f2000(); void FUN_1804561d0(); void FUN_18049f520(); }
// FUNCTION: MAIN 0x18065a5b0
extern "C" void FUN_18065a5b0()
{
  ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)(((u8 *)ext::DAT_180b66800)), 1, 0);
  ((u64(*)(u64, u8, char, u32, u32))ext::FUN_1803f2000)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 1, 2, 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ed0e0(); void FUN_1803ee0a0(); void FUN_1803f50f0(); void FUN_18065a600(); void FUN_18065a8f0(); }

namespace ext { extern u8 DAT_180b759e0[]; void FUN_180492790(); }
// FUNCTION: MAIN 0x18065a710
extern "C" void FUN_18065a710()
{
  ((u64(*)())ext::FUN_180492790)();
  (*(u64*)ext::DAT_180b759e0) = 0;
  return;
}

namespace ext { extern u8 DAT_18065ac10[]; extern u8 DAT_18065acc0[]; extern u8 DAT_180b65ed0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18065ac20(); }
// FUNCTION: MAIN 0x18065acd0
extern "C" void FUN_18065acd0()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18065ac10)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18065ac20)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18065acc0)));
  return;
}

namespace ext { void FUN_18065afb0(); void FUN_18065b030(); }
// FUNCTION: MAIN 0x18065aec0
extern "C" void FUN_18065aec0()
{
  ((u64(*)())ext::FUN_18065afb0)();
  ((u64(*)())ext::FUN_18065b030)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; void FUN_1803ed1c0(); void FUN_1803f4730(); void FUN_1804561d0(); }
// FUNCTION: MAIN 0x18065af70
extern "C" void FUN_18065af70()
{
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(u64, u64))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)), 1);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_18065aee0(); }
// FUNCTION: MAIN 0x18065b0b0
extern "C" void FUN_18065b0b0()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18065aee0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0xcc);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18065aee0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b65ed0[]; void FUN_1803ed1c0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_18048c720(); void FUN_18065af70(); }
// FUNCTION: MAIN 0x18065b130
extern "C" void FUN_18065b130()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18065af70)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0x91);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(u64, u64))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)), 1);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}
