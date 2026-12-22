#include "auto/d2auto.h"
#include "game/F6Rd.h"

// Drafts fixed by hand with tools/d2fix.py (one function per block).
extern "C" u8 FUN_1803f3e40(u64 param_1);

namespace ext { extern u8 DAT_180b6b130[]; }
// FUNCTION: MAIN 0x1803cedf0
extern "C" void FUN_1803cedf0(s64 param_1)
{
  float uVar1;
  uVar1 = *(float*)ext::DAT_180b6b130;
  *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) | 0x80;
  *(float *)(param_1 + 0x1190) = uVar1;
  return;
}

namespace ext { extern u8 DAT_180b4df94[]; extern u8 DAT_180b4df96[]; }
// FUNCTION: MAIN 0x18043a8f0
extern "C" void FUN_18043a8f0(short param_1)
{
  short* a = (short*)ext::DAT_180b4df94;
  short* b = (short*)ext::DAT_180b4df96;
  short s = (short)(*a + param_1);
  if (s > *b) s = *b;
  *a = s;
}

namespace ext { extern u8 DAT_180b6cbc0[]; u64 FUN_1804be0f0(s64*); }

namespace ext { extern u8 DAT_180b6cbc0[]; u64 FUN_1804be160(s64*); }

namespace ext { extern u8 DAT_180b6cbc0[]; u64 FUN_1804be180(s64*); }

#include "wk/OS.h"

namespace ext { extern u8 DAT_1809cf528[]; extern u8 DAT_1809cf530[]; }

// FUNCTION: MAIN 0x18049b860
extern "C" void FUN_18049b860(char *param_1)
{
  u16 *puVar1;
  s64 lVar2;
  if (*param_1 != '\0') {
    *param_1 = '\0';
    puVar1 = (u16 *)((u16 *)(param_1 + 0xa2));
    lVar2 = (s64)(0x20);
    do {
      if ((*(u8*)&puVar1[-0x2c]) & 1) {
        puVar1[-0x2c] = puVar1[-0x2c] & 0xffd7;
      }
      if ((*(u8*)&*puVar1) & 1) {
        *puVar1 = *puVar1 & 0xffd7;
      }
      if ((*(u8*)&puVar1[0x2c]) & 1) {
        puVar1[0x2c] = puVar1[0x2c] & 0xffd7;
      }
      if ((*(u8*)&puVar1[0x58]) & 1) {
        puVar1[0x58] = puVar1[0x58] & 0xffd7;
      }
      puVar1 = (u16 *)(puVar1 + 0xb0);
      lVar2 = (s64)(lVar2 + -1);
    } while (lVar2 != 0);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b322b0[]; void FUN_1803f3070(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x180437940
extern "C" u8 * FUN_180437940(s64 param_1, u16 param_2)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u64, short))ext::FUN_1803f3070)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (short)(param_2)));
  if ((lVar1 != 0) && (*(short *)(lVar1 + 2) != -1)) {
    return (u8 *)(ext::DAT_180b322b0 + (s64)*(short *)(lVar1 + 2) * 0xe4);
  }
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((void *)(param_1 + 8)), 0, 0xe4);
  return (u8 *)((u8 *)(param_1 + 8));
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b36ca0[]; bool FUN_180437ac0(u8*, u16); }
// FUNCTION: MAIN 0x1803f5270
extern "C" void FUN_1803f5270(u64 param_1, u16 param_2)
{
  bool uVar1;
  if ((param_2 != 0xffff) && (uVar1 = ext::FUN_180437ac0(ext::DAT_180b36ca0, param_2), !uVar1)) {
    if (*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 0x17c) != 0) {
      return;
    }
    *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x17c) = 2;
    return;
  }
  if (*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 0x17c) == 0) {
    *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x17c) = 1;
  }
  return;
}

namespace ext { void FUN_180417db0(); }
struct D2VSub { virtual void v0(); virtual void v1(); };

namespace ext { extern u8 DAT_180b205c0[]; int FUN_180436610(u8*); int FUN_180436620(u8*); int FUN_180436630(u8*); }
// FUNCTION: MAIN 0x180424a50
extern "C" int FUN_180424a50(u64 param_1, int param_2)
{
  if (ext::FUN_180436610(ext::DAT_180b205c0) == param_2) return 0;
  if (ext::FUN_180436620(ext::DAT_180b205c0) == param_2) return 1;
  return ext::FUN_180436630(ext::DAT_180b205c0) == param_2 ? 2 : -1;
}

namespace ext { void FUN_1804450a0(); void FUN_180454a20(); }
// FUNCTION: MAIN 0x18044f1b0
extern "C" void FUN_18044f1b0(s64 param_1, int param_2, u16 param_3)
{
  s64 *plVar1;
  for (plVar1 = *(s64 **)(param_1 + 0x28); plVar1 != (s64 *)0x0;
      plVar1 = (s64 *)plVar1[1]) {
    if ((short)plVar1[2] == param_2) {
      if ((*(u8 *)((s64)plVar1 + 0x14) & 1) != 0) {
        ((u64(*)(int, short))ext::FUN_180454a20)((int)(*(u32 *)((s64)plVar1 + 0x1c)), (short)(param_3));
      }
      else {
        ((u64(*)(s64 *))ext::FUN_1804450a0)((s64 *)(plVar1));
      }
    }
  }
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6acc4[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804bb330(); }
// FUNCTION: MAIN 0x1804bb580
extern "C" void FUN_1804bb580()
{
  u8 *puVar1;
  int iVar2;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  puVar1 = *(u8 **)ext::DAT_1807a8cb0;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)puVar1);
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804bb330)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  return;
}

#include "game/FileLoader.h"
#include "hx/Texture.h"

namespace ext { extern u8 DAT_180b57a48[]; extern u8 DAT_180b57c30[]; extern u8 DAT_180b58930[]; void FUN_180451ec0(); }
// FUNCTION: MAIN 0x180455110
extern "C" void FUN_180455110()
{
  s64 *plVar1;
  s64 lVar2;
  plVar1 = (s64 *)(((u8 *)ext::DAT_180b57c30));
  do {
    if ((short)plVar1[-6] != 0) {
      ((u64(*)(s64))ext::FUN_180451ec0)((s64)(*plVar1));
    }
    plVar1 = (s64 *)(plVar1 + 8);
  } while ((s64)plVar1 < (s64)ext::DAT_180b58930);
  plVar1 = (s64 *)(((u8 *)ext::DAT_180b57a48));
  lVar2 = (s64)(6);
  do {
    ((u64(*)(s64))ext::FUN_180451ec0)((s64)(*plVar1));
    plVar1 = (s64 *)(plVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_180b57a48[]; extern u8 DAT_180b57c30[]; extern u8 DAT_180b58930[]; void FUN_180451f80(); }
// FUNCTION: MAIN 0x180455170
extern "C" void FUN_180455170()
{
  s64 *plVar1;
  s64 lVar2;
  plVar1 = (s64 *)(((u8 *)ext::DAT_180b57c30));
  do {
    if ((short)plVar1[-6] != 0) {
      ((u64(*)(s64))ext::FUN_180451f80)((s64)(*plVar1));
    }
    plVar1 = (s64 *)(plVar1 + 8);
  } while ((s64)plVar1 < (s64)ext::DAT_180b58930);
  plVar1 = (s64 *)(((u8 *)ext::DAT_180b57a48));
  lVar2 = (s64)(6);
  do {
    ((u64(*)(s64))ext::FUN_180451f80)((s64)(*plVar1));
    plVar1 = (s64 *)(plVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_180b661e0[]; void FUN_1801c86d0(); void FUN_1803f3970(); /*3args*/ void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1803f5e20
extern "C" void FUN_1803f5e20(s64 param_1)
{
  u16 uVar1;
  if (*(u16 *)(param_1 + 0x41a) != 0xffff) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
    uVar1 = (u16)(((u16(*)(s64, u16, s64, char, u16))ext::FUN_1801c86d0)((s64)((*(u8 **)ext::DAT_18079bef8)), (u16)(*(u16 *)(param_1 + 0x41a)), 0, 0, 0));
    ((u64(*)(u64, u16, int))ext::FUN_1803f3970)((u64)(param_1), (u16)(uVar1), 0);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; void FUN_180140ec0(); void FUN_1801af560(); }

namespace ext { extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; void FUN_180140ec0(); void FUN_1801af560(); }

namespace ext { extern u8 DAT_180b6b240[]; void FUN_18035a780(); void FUN_18049e260(); void FUN_1804b3060(); }
// FUNCTION: MAIN 0x1804998f0
extern "C" void FUN_1804998f0(s64 *param_1)
{
  int iVar1;
  if ((s64 *)param_1[0x239] != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18049e260)((s64 *)((s64 *)param_1[0x239]));
  }
  else {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
  }
  if (((u16)((u16)(*(u16*)ext::DAT_180b6b240) - (u16)0x102) & (u16)0xffef) == 0) {
    iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar1 == 0xa41) {
      ((u64(*)(char))ext::FUN_1804b3060)('\x01');
      return;
    }
  }
  return;
}

#include "hx/GXPacket.h"

namespace ext { extern hx::render::COMPARISON DAT_1806af4a0[]; }

namespace ext { void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x18048a0b0
extern "C" float FUN_18048a0b0(s64 param_1, int param_2)
{
  switch (param_2) {
  case 1:
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0x10ac);
    break;
  case 2:
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0x10b0);
    break;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  *(u32 *)(param_1 + 0x1078) = 0;
  *(u8 *)(param_1 + 0x107c) = 1;
  return *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
}

namespace ext { extern u8 DAT_1806707f0[]; extern u8 DAT_180b6c9b0[]; extern u8 DAT_180b6cbb0[]; }
// FUNCTION: MAIN 0x1804bd6b0
extern "C" void FUN_1804bd6b0(u64 param_1, s64 param_2)
{
  s64 *plVar1;
  int iVar2;
  u64 *puVar3;
  iVar2 = (int)(0);
  plVar1 = (s64 *)(((u8 *)ext::DAT_180b6c9b0));
  do {
    if (*plVar1 == param_2) {
      puVar3 = (u64 *)((u64 *)&(*(u64*)ext::DAT_180b6c9b0) + (s64)iVar2 * 2);
      goto LAB_1804bd6ee;
    }
    iVar2 = (int)(iVar2 + 1);
    plVar1 = (s64 *)(plVar1 + 2);
  } while ((s64)plVar1 < (s64)ext::DAT_180b6cbb0);
  puVar3 = (u64 *)((u64 *)0x0);
LAB_1804bd6ee:
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806707f0))((u64)((void *)*puVar3), (u64)((u8 *)puVar3[1]));
  *puVar3 = 0;
  puVar3[1] = 0;
  return;
}

namespace ext { extern u8 DAT_1809c8760[]; extern u8 DAT_1809c8764[]; extern u8 DAT_1809c8768[]; extern u8 DAT_180b6b240[]; void FUN_18020cf90(); void FUN_18020e8e0(); void FUN_1803de5b0(); }
// FUNCTION: MAIN 0x1803afa20
extern "C" void FUN_1803afa20(s64 param_1)
{
  s64 xo_RAX;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  ((u64(*)(s64, u32, int, int, float))ext::FUN_1803de5b0)((s64)(xo_RAX), 2, 2, 1, 0.0f);
  if ((*(u16*)ext::DAT_180b6b240) == 0x312) {
    (*(u8*)ext::DAT_1809c8760) = 1;
    (*(u32*)ext::DAT_1809c8764) = 2;
    (*(u64*)ext::DAT_1809c8768) = 1;
  }
  ((u64(*)(s64))ext::FUN_18020e8e0)((s64)(param_1));
  return;
}

// FUNCTION: MAIN 0x180451400
extern "C" u8 FUN_180451400(s64 param_1, u32 param_2, u32 param_3, u64 param_4, u64 param_5, u64 param_6, u8 param_7, char param_8)
{
  u32 uVar1;
  *(u32 *)(param_1 + 0x2fc) = *(u32 *)(param_1 + 0x2fc) | 1;
  *(u64 *)(param_1 + 0x348) = param_5;
  *(u64 *)(param_1 + 800) = param_6;
  *(u8 *)(param_1 + 0x144) = param_7;
  *(u8 *)(param_1 + 0x18c) = param_7;
  uVar1 = *(volatile u32 *)(param_1 + 0x2fc);
  *(u8 *)(param_1 + 0x2f8) = 1;
  *(u32 *)(param_1 + 0x330) = param_2;
  *(u32 *)(param_1 + 0x334) = param_3;
  *(u64 *)(param_1 + 0x340) = param_4;
  if (param_8 != '\0') {
    uVar1 = (u32)(uVar1 | 0x10);
    *(u32 *)(param_1 + 0x2fc) = uVar1;
  }
  return (u8)((1));
}

namespace ext { void FUN_180443cc0(); void FUN_180449ef0(); }

namespace ext { float FUN_1804b9200(u64, u64); void FUN_1804b94e0(u64, u64, float); void FUN_1804b93f0(u64, u64, float, float); }
// FUNCTION: MAIN 0x1804b9620
extern "C" float FUN_1804b9620(u64 param_1, u64 param_2, u64 param_3, u64 param_4, float param_5)
{
  float f = ext::FUN_1804b9200(param_3, param_4);
  ext::FUN_1804b94e0(param_1, param_4, f);
  ext::FUN_1804b93f0(param_2, param_4, f, param_5);
  return f;
}

namespace ext { extern u8 DAT_1807ab210[]; void FUN_180496f60(); void FUN_18049ebe0(); }

namespace ext { extern u8 DAT_180b4dfa0[]; extern u8 DAT_180b6b2b8[]; }

namespace ext { extern u8 DAT_180b4dfa0[]; extern u8 DAT_180b6b2b8[]; }

namespace ext { extern u8 DAT_180b4e010[]; void FUN_180451470(); void FUN_180452430(); }
// FUNCTION: MAIN 0x180443cc0
extern "C" void FUN_180443cc0(s64 param_1)
{
  if (*(int *)(param_1 + 0x370) != 0) {
    ((u64(*)(s64))ext::FUN_180452430)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_180451470)((s64)(param_1));
    if (*(s64 *)(param_1 + 0x358) != 0) {
      *(u64 *)(*(s64 *)(param_1 + 0x358) + 0x360) = *(u64 *)(param_1 + 0x360);
    }
    else {
      (*(u64*)ext::DAT_180b4e010) = *(u64 *)(param_1 + 0x360);
    }
    if (*(s64 *)(param_1 + 0x360) != 0) {
      *(u64 *)(*(s64 *)(param_1 + 0x360) + 0x358) = *(u64 *)(param_1 + 0x358);
    }
    *(u32 *)(param_1 + 0x370) = 0;
  }
  return;
}

namespace ext { void FUN_1804450a0(); void FUN_180454a20(); }
// FUNCTION: MAIN 0x18044f210
extern "C" void FUN_18044f210(s64 param_1, int param_2, short param_3, u16 param_4)
{
  s64 *plVar1;
  for (plVar1 = *(s64 **)(param_1 + 0x28); plVar1 != (s64 *)0x0;
      plVar1 = (s64 *)plVar1[1]) {
    if (((short)plVar1[2] == param_2) && (*(short *)((s64)plVar1 + 0x12) == param_3)) {
      if ((*(u8 *)((s64)plVar1 + 0x14) & 1) != 0) {
        ((u64(*)(int, short))ext::FUN_180454a20)((int)(*(u32 *)((s64)plVar1 + 0x1c)), (short)(param_4));
      }
      else {
        ((u64(*)(s64 *))ext::FUN_1804450a0)((s64 *)(plVar1));
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180495470
extern "C" void FUN_180495470(s64 *param_1)
{
  u32 *puVar1;
  int iVar2;
  s64 lVar3;
  float fVar4;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar3 + 0xa8)), (u64)((u8 *)param_1[0x15])));
  if (150.0f > fVar4) {
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x8c2) {
      puVar1 = (u32 *)((u32 *)(param_1[0x210] + 100));
      *puVar1 = *puVar1 | 0x819;
      return;
    }
    puVar1 = (u32 *)((u32 *)(param_1[0x210] + 100));
    *puVar1 = *puVar1 | 0x19;
    return;
  }
  *(u32 *)(param_1[0x210] + 100) = *(u32 *)(param_1[0x210] + 100) & 0xffffffe6;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2bc[]; void FUN_1802dbac0(); void FUN_18033e370(); void FUN_18044e3c0(); void FUN_180499dd0(); }

namespace ext { void FUN_1801b8260(); void FUN_1803dff60(); void FUN_1803e0260(); void FUN_18040cfc0(); void FUN_180432720(); }
// FUNCTION: MAIN 0x18040cfe0
extern "C" void FUN_18040cfe0(s64 param_1)
{
  D2Buf<80> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;
  if (*(char *)(param_1 + 0x50) == '\x02') {
    ((u64(*)(s64))ext::FUN_180432720)((s64)(param_1 + 0x70));
    ((u64(*)(s64))ext::FUN_18040cfc0)((s64)(param_1 + 0xc0));
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0x170));
    *(u32*)(local_58 + 0x44) = 1;
    *(u16*)(local_58 + 0x3c) = 0;
    *(u32*)(local_58 + 0x38) = 0;
    *(u32*)(local_58 + 0x40) = 0;
    *(u32*)(local_58 + 0x48) = 1;
    ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_58));
    ((u64(*)(u64, int, u32))ext::FUN_1803dff60)((u64)(local_58), 7, 10);
  }
  return;
}

namespace ext { void FUN_1802dbac0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1804aa740
extern "C" void FUN_1804aa740(s64 param_1)
{
  s64 *plVar1;
  u32 *puVar2;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x01')) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  puVar2 = (u32 *)((u32 *)(**(code **)(*plVar1 + 0x70))(plVar1));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x58 + (s64)puVar2) +
                        (s64)puVar2), 0, 5, 1.0f, 0.0f, 0);
  return;
}

namespace ext { void FUN_1801b2410(); }

struct D2Blk308 { u8 b[0x308]; };

// FUNCTION: MAIN 0x18044b6c0
extern "C" void FUN_18044b6c0(s64 param_1, D2Blk308 *param_2, D2Blk308 *param_3)
{
  if (param_3 == 0) {
    param_3 = *(D2Blk308 **)(param_1 + 0x498);
  }
  *param_2 = *param_3;
}

namespace ext { extern u8 DAT_180670d88[]; }

namespace ext { extern u8 DAT_1807a9c08[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1809ced58[]; void FUN_1803e2a90(); void FUN_180437210(); void FUN_180439e90(); }
// FUNCTION: MAIN 0x1803f46b0
extern "C" void FUN_1803f46b0(u64 param_1, u32 param_2)
{
  typedef void (*Fn)(u8*, int, int, int, u32, u32, int);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  if ((param_2 & 1) != 0) {
    ((Fn)ext::FUN_1803e2a90)(ext::DAT_1809ced58, 0, 8, 0, 0x80ffffffu, 0xffffffu, 0x1e);
  }
  else if ((param_2 & 2) != 0) {
    ((Fn)ext::FUN_1803e2a90)(ext::DAT_1809ced58, 0, 8, 0, 0xff000000u, 0u, 0x1e);
  }
  ((u64(*)(u64))ext::FUN_180437210)((u64)((*(u8 **)ext::DAT_1807a9c08)));
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; }
// FUNCTION: MAIN 0x1803cddf0
extern "C" u8 * FUN_1803cddf0(u64 param_1, u8 *param_2, s64 *param_3)
{
  u16 uVar1;
  u8 *pcVar2;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  uVar1 = (u16)((**(code **)(*param_3 + 0x60))(param_3));
  if (uVar1 >= 0x200) {
    uVar1 = (u16)((**(code **)(*param_3 + 0x60))(param_3));
    if (uVar1 <= 0x2ff) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
      (**(code **)(*param_3 + 0x138))(param_3,local_18);
      pcVar2 = (u8 *)(local_18);
      goto LAB_1803cde50;
    }
  }
  pcVar2 = (u8 *)((u8 *)param_3[0x15]);
LAB_1803cde50:
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(param_2), (u64)(pcVar2));
  return (u8 *)(param_2);
}

namespace ext { void FUN_1804435f0(); }

#include <xmmintrin.h>

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_18020e920(); void FUN_18020f6c0(); }

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b5380(); void FUN_1801b5a30(); void FUN_1801b8180(); void FUN_1801b8710(); }

namespace ext { void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x1804e80c0
extern "C" void FUN_1804e80c0(s64 *param_1)
{
  s64 lVar1;
  int iVar2;
  s64 xo_RAX;
  u32 *puVar3;
  u32 uVar4;
  iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if ((iVar2 == 0xe17) && (uVar4 = 0, *(u8 *)((s64)param_1 + 0xd75) > 0)) {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar4)));
      puVar3 = (u32 *)((u32 *)(**(code **)(*param_1 + 0x70))(param_1));
      lVar1 = (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x18 + (s64)puVar3));
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 4;
      ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)((u8 *)(lVar1 + (s64)puVar3)));
      uVar4 = (u32)(uVar4 + 1);
    } while (uVar4 < *(u8 *)((s64)param_1 + 0xd75));
  }
  return;
}

namespace ext { extern u8 DAT_1807a8110[]; extern u8 DAT_180b6b2ac[]; void FUN_1801989f0(); }

namespace ext { void FUN_1801b8260(); void FUN_1803dff60(); void FUN_1803e0260(); }

namespace ext { void FUN_1801b8260(); void FUN_1803dff60(); void FUN_1803e0260(); void FUN_180412360(); void FUN_180432720(); }
// FUNCTION: MAIN 0x1804107b0
extern "C" void FUN_1804107b0(s64 param_1)
{
  D2Buf<80> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;
  if (*(char *)(param_1 + 0x50) == '\x02') {
    ((u64(*)(s64))ext::FUN_180432720)((s64)(param_1 + 0xf0));
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0xa0));
    ((u64(*)(s64))ext::FUN_180412360)((s64)(param_1 + 0x140));
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0x70));
    *(u32*)(local_58 + 0x44) = 1;
    *(u16*)(local_58 + 0x3c) = 0;
    *(u32*)(local_58 + 0x38) = 0;
    *(u32*)(local_58 + 0x40) = 0;
    *(u32*)(local_58 + 0x48) = 1;
    ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_58));
    ((u64(*)(u64, int, u32))ext::FUN_1803dff60)((u64)(local_58), 7, 10);
  }
  return;
}

namespace ext { void FUN_18048de00(); void FUN_18048ffd0(); }
// FUNCTION: MAIN 0x18048f300
extern "C" void FUN_18048f300(s64 param_1)
{
  s64 lVar1;
  if (*(char *)(param_1 + 0x159) == '\0') {
    *(u8 *)(param_1 + 0x159) = 1;
  }
  lVar1 = (s64)(*(s64 *)(param_1 + 0xf0));
  if (*(float *)(lVar1 + 0x1198) >= 400.0f) {
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (F6RTick30()) // F6: fishing 210-frame line escape countdown at 30 Hz
#endif
    *(short *)(param_1 + 0xe4) = *(short *)(param_1 + 0xe4) + -1;
  }
  else {
    *(u16 *)(param_1 + 0xe4) = 0xd2;
  }
  if (*(float *)(*(s64 *)(lVar1 + 0xa8) + 8) <=
      *(float *)(*(s64 *)(lVar1 + 0x10f0) + 0x44)) {
    *(u32 *)(param_1 + 0x156) = 0x10202;
  }
  ((u64(*)(s64))ext::FUN_18048de00)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_18048ffd0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_18048bd70(); void FUN_18048bdf0(); }

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1804a73f0
extern "C" void FUN_1804a73f0(s64 param_1)
{
  float fVar2;
  if (*(char *)(param_1 + 0x107c) == '\0') {
    u16 s = *(u16*)ext::DAT_180b6b240;
    if (s == 0x20f) {
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x91c) & 0x40000000) == 0) return;
    }
    else if (s == 0x208) {
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x83c) & 0x40000) == 0) return;
    }
  }
  fVar2 = ((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xb8) -
                        *(float *)(param_1 + 0x1078) * *(float *)(param_1 + 0x1074)));
  *(float *)(param_1 + 0xb8) = fVar2;
}

namespace ext { extern u8 DAT_1807aed60[]; extern u8 DAT_180b6b238[]; void FUN_1801b16c0(); }

namespace ext { void FUN_1803e0260(); void FUN_1803e10f0(); }
// FUNCTION: MAIN 0x18048a3a0
extern "C" void FUN_18048a3a0(s64 param_1)
{
  D2Buf<80> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;
  if ((*(u8 *)(param_1 + 4) & 1) != 0) {
    *(u32*)(local_58 + 0x44) = 1;
    *(u16*)(local_58 + 0x3c) = 0;
    *(u32*)(local_58 + 0x38) = 0;
    *(u32*)(local_58 + 0x40) = 0;
    *(u32*)(local_58 + 0x48) = 1;
    ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_58));
    *(u32*)(local_58 + 0x30) = 9;
    *(u32*)(local_58 + 0x34) = 1;
    ((u64(*)(s64, float, float, float, float, u32))ext::FUN_1803e10f0)((s64)((s64)local_58), (float)(256.0f), (float)(224.0f), (float)(685.0f), (float)(530.0f), 0x50101010);
  }
  return;
}

namespace ext { void FUN_18040d1b0(); void FUN_180417d50(); }
// FUNCTION: MAIN 0x18040d2b0
extern "C" bool FUN_18040d2b0(s64 *param_1)
{
  ((s64(*)(s64))ext::FUN_180417d50)((s64)(param_1));
  switch (*(signed char *)&param_1[10]) {
  case 0:
    ((u64(*)(s64))ext::FUN_18040d1b0)((s64)((s64)param_1));
    break;
  case 1:
    (**(code **)(*param_1 + 0x50))(param_1);
    break;
  case 2:
    (**(code **)(*param_1 + 0x58))(param_1);
    break;
  case 3:
    (**(code **)(*param_1 + 0x60))(param_1);
    break;
  }
  return (char)param_1[0x36] != '\0';
}

namespace ext { extern u8 DAT_1806706f8[]; extern u8 DAT_180671378[]; }
// FUNCTION: MAIN 0x1804b93f0
extern "C" void FUN_1804b93f0(u8 *param_1, s64 param_2, float param_3, float param_4)
{
  D2Buf<16> local_48_b; u8 *const local_48 = (u8 *)local_48_b.w;
  D2Buf<16> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  ext::FUN_1804b94e0((u64)local_48, param_2, param_3);
  ext::FUN_1804b94e0((u64)local_38, param_2, param_3 + param_4);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806706f8))((u64)(param_1), (u64)(local_38), (u64)(local_48));
  *(u32 *)(param_1 + 0xc) = 0x3f800000;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2bc[]; void FUN_180170830(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1804d79b0(); }
// FUNCTION: MAIN 0x1804d3c10
extern "C" void FUN_1804d3c10()
{
  u8 *puVar1;
  int iVar2;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) >> 0x15 & 1) != 0) {
    u32 f = *(volatile u32*)ext::DAT_180b6b2bc >> 0x1d;
    if ((f & 1) != 0) {
      ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x207);
      return;
    }
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x207);
    return;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) >> 0x16 & 1) != 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x4000a);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804d79b0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
}

namespace ext { extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_1803ceeb0(); }

// FUNCTION: MAIN 0x18044b630
extern "C" void FUN_18044b630(s64 param_1, D2Blk308 *param_2)
{
  int *piVar3;
  **(D2Blk308 **)(param_1 + 0x498) = *param_2;
  if (**(int **)(param_1 + 0x498) != 0x10) {
    **(int **)(param_1 + 0x498) = 0x10;
    piVar3 = (int *)(*(int **)(param_1 + 0x498));
    piVar3[2] = *piVar3 + piVar3[1] * 4;
  }
}

namespace ext { void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x1803ff000
extern "C" void FUN_1803ff000(s64 param_1, int param_2)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  int iVar4;
  if (param_2 <= 10) {
    iVar4 = (int)(0);
    do {
      lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), (int)(iVar4 + 0xf)));
      if (iVar4 < param_2) {
        D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xdfffffff);
      }
      else {
        D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x20000000);
      }
      iVar4 = (int)(iVar4 + 1);
    } while (iVar4 < 10);
  }
  return;
}

namespace ext { void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x180405720
extern "C" void FUN_180405720(s64 param_1, int param_2)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  int iVar4;
  if (param_2 <= 10) {
    iVar4 = (int)(0);
    do {
      lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), (int)(iVar4 + 0xf)));
      if (iVar4 < param_2) {
        D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xdfffffff);
      }
      else {
        D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x20000000);
      }
      iVar4 = (int)(iVar4 + 1);
    } while (iVar4 < 10);
  }
  return;
}

namespace ext { void FUN_18044c090(); void FUN_18044c470(); }

namespace ext { void FUN_18044fe60(); void FUN_18044fee0(); void FUN_180450230(); void FUN_180450270(); }

// FUNCTION: MAIN 0x180453e90
extern "C" void FUN_180453e90(s64 param_1)
{
  u64 *puVar1;
  s64 lVar2;
  (**(code **)(*(s64 *)(param_1 + 0x128) + 8))(param_1 + 0x128);
  (**(code **)(*(s64 *)(param_1 + 0x288) + 8))(param_1 + 0x288);
  puVar1 = (u64 *)((u64 *)(param_1 + 400));
  lVar2 = (s64)(0x1e);
  do {
    puVar1[-0x2c] = 0;
    *puVar1 = 0;
    puVar1 = (u64 *)(puVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  *(u32 *)(param_1 + 0x120) = 0xffffffff;
  *(u32 *)(param_1 + 0x280) = 0xffffffff;
  (**(code **)(*(s64 *)(param_1 + 0x128) + 0x10))(param_1 + 0x128);
  (**(code **)(*(s64 *)(param_1 + 0x288) + 0x10))(param_1 + 0x288);
  return;
}

#include "hx/Texture.h"
struct D2TexNode { int id; int pad; D2TexNode *next; u8 pad2[8]; hx::Texture *tex; };

namespace ext { extern u8 DAT_180300a60[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ef8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65760[]; void FUN_1804561d0(); void FUN_180459c10(); }

namespace ext { void FUN_18013f2e0(); void FUN_180166ef0(); void FUN_1801670b0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180393160
extern "C" void FUN_180393160(s64 param_1)
{
  s64 lVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  float uVar2;
  *(u8 *)(param_1 + 0x1111) = 0;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((*(u32 *)(param_1 + 0x1074) & 0x2000) != 0) {
    ((u64(*)(s64, u32))ext::FUN_1801670b0)((s64)(lVar1 + 0x1240), 0x80000000);
    ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)(lVar1 + 0x1240), 0xfffff7ff);
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar1), 0x1e));
  uVar2 = ((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(xo_RAX + 0xb8) + *(float *)(lVar1 + 0xb4)));
  *(float *)(param_1 + 0x1c64) = uVar2;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
  *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801c86d0(); void FUN_1803f3970(); void FUN_1803f4050(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1803f59c0
extern "C" void FUN_1803f59c0()
{
  u8 *puVar1;
  u16 uVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  *(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x158) = ((u64)ext::FUN_1803f4050);
  *(u32 *)(puVar1 + 0x184) = *(u32 *)(puVar1 + 0x38);
  puVar1[0x178] = 1;
  *(u32 *)(puVar1 + 0x17c) = 0;
  *(u64 *)(puVar1 + 0x160) = 0;
  *(u32 *)(puVar1 + 0x180) = 0xffffffff;
  puVar1[0x188] = 1;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (*(u16 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x41a) != 0xffff) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
    uVar2 = (u16)(((u16(*)(s64, u16, s64, char, u16))ext::FUN_1801c86d0)((s64)((*(u8 **)ext::DAT_18079bef8)), (u16)(*(u16 *)(puVar1 + 0x41a)), 0, 0, 0));
    ((u64(*)(u64, u16, int))ext::FUN_1803f3970)((u64)(puVar1), (u16)(uVar2), 0);
  }
  ((u64(*)())ext::FUN_1803f4050)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1802f7fd0(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x1803ec340
extern "C" bool FUN_1803ec340(s64 param_1, u32 param_2)
{
  s64 lVar2;
  u32 uVar5;
  lVar2 = *(s64 *)(param_1 + 0x40);
  if (lVar2 == 0) {
    return false;
  }
  u32 fl = *(volatile u32 *)(param_1 + 0x68) >> 0x1b;
  if ((fl & 1) != 0) {
    int c = (int)*(char *)(param_1 + 0x50);
    u64 a = *(u64 *)(param_1 + 0x48);
    u8 *m = *(u8 **)ext::DAT_1807a8cb0;
    ((u64(*)(u8 *))ext::FUN_1803f4900)(m);
    uVar5 = ((int(*)(u8 *, s64, u64, int))ext::FUN_1802f7fd0)(m, lVar2, a, c);
  }
  else {
    uVar5 = ((int(*)(u8 *, s64, u64, int))ext::FUN_1802f7fd0)(*(u8 **)ext::DAT_1807a8cb0, lVar2, *(u64 *)(param_1 + 0x48), (int)*(char *)(param_1 + 0x50));
  }
  *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + (u64)uVar5 * 8 + 0xa4) = param_2;
  return true;
}

namespace ext { extern u8 DAT_1807ab210[]; extern u8 DAT_180b6b2ac[]; void FUN_1801b54e0(); void FUN_1803f7610(); void FUN_1803f8740(); void FUN_1803f9800(); void FUN_1803f99e0(); void FUN_180496550(); }

namespace ext { extern u8 DAT_1809c6c18[]; extern u8 DAT_180b205c0[]; }
struct D2Obj60 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual int getType(); };

// FUNCTION: MAIN 0x1804cf950
extern "C" void FUN_1804cf950()
{
  s64 lVar2;
  D2Obj60 ***plVar5;
  plVar5 = (D2Obj60 ***)(*(u64 **)ext::DAT_1809c6c18)[0];
  if (plVar5 != (D2Obj60 ***)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      if (((D2Obj60 *)*(u64 *)plVar5)->getType() == 0x801) {
        *(u32 *)(*(u64 *)plVar5 + 0xd40) &= 0xffff7fff;
      }
      if (((D2Obj60 *)*(u64 *)plVar5)->getType() == 0x802) {
        *(u32 *)(*(u64 *)plVar5 + 0xd40) &= 0xffff7fff;
      }
      if (((D2Obj60 *)*(u64 *)plVar5)->getType() == 0x8ff) {
        *(u32 *)(*(u64 *)plVar5 + 0xd40) &= 0xffff7fff;
      }
      plVar5++;
    } while (plVar5 != (D2Obj60 ***)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  lVar2 = *(u64*)ext::DAT_180b205c0;
  D2_LOCKCAS2_AND(*(u32 *)(lVar2 + 0x3e4), 0xfffffbff);
}

namespace ext { void FUN_180362a90(); void FUN_180362ba0(); }

#include "hx/Texture.h"

namespace ext { extern u8 DAT_1806711c0[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba28[]; extern u8 DAT_180b20480[]; void FUN_1801afed0(); void FUN_1801b55a0(); void FUN_1801be100(); void FUN_1803eb870(); void FUN_180405b80(); void FUN_18040ee00(); void FUN_18040ff80(); void FUN_180417bf0(); void FUN_180426100(); }

namespace ext { extern u8 DAT_18079a4b0[]; void FUN_1801af560(); void FUN_1801b8260(); void FUN_1803dff60(); void FUN_1803e0260(); void FUN_1804283b0(); void FUN_180428880(); void FUN_18042afd0(); void FUN_18042b5a0(); }
// FUNCTION: MAIN 0x180432660
extern "C" void FUN_180432660(s64 param_1)
{
  u64 uVar1;
  D2Buf<80> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;
  if (*(int *)(param_1 + 0x128) != 0) {
    uVar1 = (u64)(((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(int *)(param_1 + 0x128))));
    if ((((int)uVar1 == 0) && (*(s64 *)(param_1 + 0xa0) != 0)) &&
       (1 < *(u8 *)(param_1 + 0x52))) {
      ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0xf8));
      *(u32*)(local_58 + 0x44) = 1;
      *(u16*)(local_58 + 0x3c) = 0;
      *(u32*)(local_58 + 0x38) = 0;
      *(u32*)(local_58 + 0x40) = 0;
      *(u32*)(local_58 + 0x48) = 1;
      ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_58));
      ((u64(*)(u64, int, u32))ext::FUN_1803dff60)((u64)(local_58), 7, 3);
      ((u64(*)(s64))ext::FUN_180428880)((s64)(param_1));
      if (*(char *)(param_1 + 0x186) == '\0') {
        ((u64(*)(s64))ext::FUN_18042b5a0)((s64)(param_1));
      }
      ((u64(*)(s64))ext::FUN_18042afd0)((s64)(param_1));
      ((u64(*)(s64, u64))ext::FUN_1804283b0)((s64)(param_1), (u64)(*(u64 *)(param_1 + 0xa8)));
    }
  }
  return;
}

namespace ext { extern u8 DAT_1809c6c18[]; }
struct D2ObjT60 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual int getType(); };

namespace ext { extern u8 DAT_1809c6c18[]; }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180474350(); void FUN_180474800(); void FUN_180474b30(); void FUN_180474d20(); void FUN_180474e30(); void FUN_180474f40(); void FUN_1804831b0(); }
// FUNCTION: MAIN 0x18046d5a0
extern "C" void FUN_18046d5a0(s64 param_1)
{
  float xin_XMM1_Da;
  d2cVec local_18;
  switch(*(u8 *)(param_1 + 0x1f9)) {
  case 0:
    ((u64(*)(s64))ext::FUN_180474350)((s64)(param_1));
    break;
  case 1:
    ((u64(*)(s64))ext::FUN_180474800)((s64)(param_1));
    break;
  case 2:
    ((u64(*)(u64))ext::FUN_180474b30)((u64)(param_1));
    break;
  case 3:
    ((u64(*)(s64))ext::FUN_180474d20)((s64)(param_1));
    break;
  case 4:
    ((u64(*)(s64))ext::FUN_180474e30)((s64)(param_1));
    break;
  case 5:
    ((u64(*)(s64))ext::FUN_180474f40)((s64)(param_1));
  }
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(0.0f), (float)(1.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x380)), (u64)(&local_18));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 400)), (u64)((d2cVec *)(param_1 + 400)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1a0)), (u64)((d2cVec *)(param_1 + 0x1a0)));
  ((u64(*)(u64))ext::FUN_1804831b0)((u64)((u8 *)param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802db310(); void FUN_1802f4220(); void FUN_180305180(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1804cca40
extern "C" void FUN_1804cca40()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  s64 lVar4;
  s64 lVar5;
  lVar4 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  lVar5 = (s64)(((s64(*)(int, u64, float))ext::FUN_1802db310)(0x370, (u64)(*(u64 *)(lVar4 + 0xa8)), (float)(-1.0f)));
  if (lVar5 != 0) {
    ((u64(*)(s64))ext::FUN_1802f4220)((s64)(lVar5));
  }
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x3c4), 0x4000);
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x11e8), 0xdfffffff);
  ((u64(*)(s64))ext::FUN_180305180)((s64)(lVar4));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180b6b2b0[]; void FUN_18013b900(); void FUN_18048afb0(); void FUN_18048b2e0(); void FUN_18048b430(); }

namespace ext { void FUN_1801b54e0(); }
// FUNCTION: MAIN 0x18041e340
extern "C" void FUN_18041e340(s64 param_1)
{
  switch (*(signed char *)(param_1 + 0x51)) {
  case 0:
    *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + 1;
    break;
  case 1:
    *(u32 *)(param_1 + 0x50) = 1;
    break;
  }
  ((void(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x18));
}

namespace ext { void FUN_1801b54e0(); }
// FUNCTION: MAIN 0x18041f060
extern "C" void FUN_18041f060(s64 param_1)
{
  switch (*(signed char *)(param_1 + 0x51)) {
  case 0:
    *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + 1;
    break;
  case 1:
    *(u32 *)(param_1 + 0x50) = 5;
    break;
  }
  ((void(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x18));
}

#include "hx/Texture.h"

namespace ext { extern u8 DAT_18079a4b0[]; void FUN_1801afed0(); void FUN_1801b4a00(); void FUN_1801be100(); void FUN_180432a70(); void FUN_180432f80(); }

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020c9d0(); void FUN_18020d6f0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x18033aaf0
extern "C" u8 FUN_18033aaf0(s64 param_1)
{
  u64 xo_RAX;
  u64 uVar1;
  xo_RAX = (u64)(((u64(*)(u64, u64, int, int))ext::FUN_18020d6f0)((u64)(param_1), (u64)(*(u64 *)(param_1 + 0xe80)), 0, 0));
  if ((int)xo_RAX != 0) {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
    if (*(u8 *)(param_1 + 0xd76) > 0) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800000;
    }
    if (*(int *)(param_1 + 0xe88) == 0x36c) {
      uVar1 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
      ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x413, (u64)(uVar1));
    }
    if (*(int *)(param_1 + 0xe88) == 0x398) {
      uVar1 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
      ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x46a, (u64)(uVar1));
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return (u8)((1));
  }
  return (u8)(xo_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b321c0[]; void FUN_180170830(); void FUN_1802eb0c0(); void FUN_1802eb0e0(); void FUN_180437940(); }
#define D2_G() ((u32 *)((u8 *(*)(s64, u16))ext::FUN_180437940)((s64)(((u8 *)ext::DAT_180b321c0)), 0x102))

// FUNCTION: MAIN 0x1804b5180
extern "C" void FUN_1804b5180(s64 param_1, char param_2)
{
  s64 lVar2;
  u32 *puVar4;
  lVar2 = (s64)(*(s64 *)(param_1 + 0x108));
  if (lVar2 != 0) {
    if (param_2 == '\x01') {
      ((u64(*)(s64))ext::FUN_1802eb0e0)((s64)(lVar2));
      puVar4 = D2_G();
      D2_LOCKCAS2_OR(*puVar4, 0x2000000);
      ((u64(*)(u32))ext::FUN_180170830)(0x300be);
      return;
    }
    ((u64(*)(s64))ext::FUN_1802eb0c0)((s64)(lVar2));
    puVar4 = D2_G();
    D2_LOCKCAS2_AND(*puVar4, 0xfdffffff);
    return;
  }
  puVar4 = D2_G();
  D2_LOCKCAS2_AND(*puVar4, 0xfdffffff);
}

namespace ext { void FUN_1804435c0(); void FUN_18044fe60(); void FUN_18044fee0(); void FUN_180450230(); }
// FUNCTION: MAIN 0x180449700
extern "C" u8 FUN_180449700(s64 param_1, u32 param_2)
{
  u8 *pbVar1;
  s64 lVar2;
  char cVar3;
  u32 *puVar4;
  u32 *puVar5;
  u32 uVar6;
  cVar3 = (char)(((bool(*)(s64))ext::FUN_180450230)((s64)(*(s64 *)(param_1 + 0xa88) + 0x38)));
  if (cVar3 == '\0') {
    return (u8)((1));
  }
  puVar4 = (u32 *)((u32 *)((u64(*)(s64))ext::FUN_18044fe60)((s64)(*(s64 *)(param_1 + 0xa88) + 0x38)));
  uVar6 = (u32)(0);
  puVar5 = (u32 *)(puVar4);
  if (*puVar4 > 0) {
    do {
      puVar5 = (u32 *)((u32 *)((s64(*)(s64, int))ext::FUN_18044fee0)((s64)(*(s64 *)(param_1 + 0xa88) + 0x38), (int)(uVar6)));
      if (((puVar5 != (u32 *)0x0) && (*(char *)((s64)puVar5 + 0xb) != -0x80)) &&
         (pbVar1 = (u8 *)((s64)puVar5 + 0x11), puVar5 = (u32 *)0x0, *pbVar1 == param_2)) {
        for (lVar2 = *(s64 *)(param_1 + 0x20); lVar2 != 0; lVar2 = *(s64 *)(lVar2 + 0x360)
            ) {
          if ((*(int *)(lVar2 + 0x368) == 0x81) && (*(u32 *)(lVar2 + 0x36c) == uVar6)) {
            cVar3 = (char)(((bool(*)(s64))ext::FUN_1804435c0)((s64)(lVar2)));
            puVar5 = (u32 *)((u32 *)(cVar3));
            if (cVar3 == '\0') {
              return (u8)((u64)0 << 8);
            }
            break;
          }
        }
      }
      uVar6 = (u32)(uVar6 + 1);
    } while (uVar6 < *puVar4);
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_180671180[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8a18[]; extern u8 DAT_1807a8a20[]; void FUN_1801bd240(); }

namespace ext { void FUN_18020aa10(); void FUN_18020cf90(); void FUN_1803ddf80(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b6d740[]; void FUN_180170830(); void FUN_1803459b0(); void FUN_1803edf90(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804a0840(); void FUN_1804dcc50(); void FUN_1804e0250(); }

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2b0[]; }
// FUNCTION: MAIN 0x180481490
extern "C" void FUN_180481490(s64 param_1, u64 param_2, u8 *param_3, float param_4, u8 *param_5, float param_6)
{
  *(u64 *)(param_1 + 0x430) = param_2;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x2a0)), (u64)(param_3));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x2c0)), (u64)(param_5));
  *(u8 *)(param_1 + 0x338) = *(u8 *)(param_1 + 0x180);
  *(u8 *)(param_1 + 0x339) = *(u8 *)(param_1 + 0x181);
  *(u8 *)(param_1 + 0x33a) = *(u8 *)(param_1 + 0x182);
  *(u8 *)(param_1 + 0x33b) = *(u8 *)(param_1 + 0x183);
  *(float *)(param_1 + 0x424) = param_6;
  *(float *)(param_1 + 0x42c) = param_4;
  *(u32 *)(param_1 + 0x180) = 9;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffbff);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x4000);
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d8[]; void FUN_18023b790(); void FUN_180403b50(); }
// FUNCTION: MAIN 0x1804e8330
extern "C" void FUN_1804e8330()
{
  D2Buf<16> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  D2Buf<16> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(-1000.0f), (float)(2502.0f), (float)(-9197.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(s64, int))ext::FUN_180403b50)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  (*(u64*)ext::DAT_180b6b2d8) =
       ((s64(*)(int, u64, s64, u32, u8, s64, char, float, float, float))ext::FUN_18023b790)(0x22b, (u64)(local_28), (s64)(local_38), 0x80000000, 0, 0, 0, 1.0f, 1.0f, 1.0f);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x20000000);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180417db0(); }

namespace ext { extern u8 DAT_1807a8b50[]; void FUN_1803e0260(); void FUN_1803e10f0(); void FUN_1803e1850(); }
// FUNCTION: MAIN 0x1803fcff0
extern "C" void FUN_1803fcff0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)));
  *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x20) = *(u32 *)(param_1 + 0x78);
  ((u64(*)(s64 *, u64, float, float, u32))ext::FUN_1803e1850)((s64 *)((s64 *)(*(u8 **)ext::DAT_1807a8b50)), 0, (float)(273.0f), (float)(224.0f), 0x80808080u);
  *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x20) = 0x3f800000;
  ((u64(*)(s64 *, u64, float, float, u32))ext::FUN_1803e1850)((s64 *)((s64 *)(*(u8 **)ext::DAT_1807a8b50)), 2, (float)(50.0f), (float)(224.0f), 0x80808080u);
  ((u64(*)(s64 *, u64, float, float, u32))ext::FUN_1803e1850)((s64 *)((s64 *)(*(u8 **)ext::DAT_1807a8b50)), 3, (float)(256.0f), (float)(224.0f), 0x80808080u);
  ((u64(*)(s64, float, float, float, float, u32))ext::FUN_1803e10f0)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (float)(256.0f), (float)(224.0f), (float)(514.0f), (float)(480.0f), 0x80000000);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_180133280(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_18048efb0(); }

namespace ext { u64 FUN_180444ba0(s64, u16, u16, u16, u16, u32, u32, u32); u64 FUN_180444d20(s64, u16, u16, u32*, u32, u32, u32); char FUN_1804482b0(s64); s64 FUN_18044fbf0(s64); bool FUN_180450240(s64); }

#include "m2/input/ControllerManager.h"
#include "m2/system/Render.h"
#include "wk/OS.h"

namespace ext { extern u8 DAT_1807aa148[]; extern u8 DAT_180b6c4b8[]; extern u8 DAT_180b6c4c0[]; extern u8 DAT_180b6c4d0[]; extern u8 DAT_180b6c4d8[]; extern u8 DAT_180b6c4dc[]; extern u8 DAT_180b6c4e0[]; extern u8 DAT_180b6c4e9[]; extern u8 DAT_180b6c580[]; void FUN_1801632f0(); void FUN_180163300(); void FUN_1804b67b0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803eeec0(); void FUN_1803ef0c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180481a10(); }

namespace ext { extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1804437a0(); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; void FUN_1801be000(); void FUN_18033e900(); }

#include "wk/Math.h"

namespace ext { void FUN_1801bce70(); void FUN_18020cfd0(); void FUN_18035a780(); }

namespace ext { extern u8 DAT_18079ba00[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1801b1b10(); void FUN_1803f67f0(); void FUN_180403fc0(); void FUN_180404050(); void FUN_180404250(); }

#include "wk/Math.h"

namespace ext { extern u8 DAT_1806b369c[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66470[]; extern u8 DAT_180b664b4[]; extern u8 DAT_180b66518[]; extern u8 DAT_180b66519[]; extern u8 DAT_180b6651a[]; extern u8 DAT_180b6651b[]; extern u8 DAT_180b66520[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b66530[]; extern u8 DAT_180b66540[]; extern u8 DAT_180b66550[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b238[]; void FUN_1801b1770(); void FUN_1804763f0(); }

#include "wk/Math.h"

namespace ext { void FUN_18020cfd0(); }

namespace ext { void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x1803712b0
extern "C" void FUN_1803712b0(s64 param_1)
{
  u32 *puVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  if (((u8)*(volatile u32 *)(param_1 + 0xe38) & 3) == 1) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1) + (s64)puVar1)));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffe;
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_00), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1) + (s64)puVar1)));
  }
  if (((u8)*(volatile u32 *)(param_1 + 0xe38) & 3) == 2) {
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) | 4;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_01), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1) + (s64)puVar1)));
    *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) & 0xfffffffe;
    *(u32 *)(xo_RAX_01 + 0xc0) = 1;
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
    *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) | 4;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_02), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1) + (s64)puVar1)));
  }
  return;
}

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; }

#include "wk/Math.h"

namespace ext { extern u8 DAT_1806b369c[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66470[]; extern u8 DAT_180b664b4[]; extern u8 DAT_180b66518[]; extern u8 DAT_180b66519[]; extern u8 DAT_180b6651a[]; extern u8 DAT_180b6651b[]; extern u8 DAT_180b66520[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b66530[]; extern u8 DAT_180b66540[]; extern u8 DAT_180b66550[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b238[]; void FUN_1801b1770(); void FUN_1804763f0(); }

#include "wk/Math.h"

namespace ext { extern u8 DAT_1806b369c[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66470[]; extern u8 DAT_180b664b4[]; extern u8 DAT_180b66518[]; extern u8 DAT_180b66519[]; extern u8 DAT_180b6651a[]; extern u8 DAT_180b6651b[]; extern u8 DAT_180b66520[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b66530[]; extern u8 DAT_180b66540[]; extern u8 DAT_180b66550[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b238[]; void FUN_1801b1770(); void FUN_1804763f0(); }

namespace ext { extern u8 DAT_1807e4f00[]; extern u8 DAT_1807e5758[]; extern u8 DAT_1807e5778[]; extern u8 DAT_1807e57a0[]; extern u8 DAT_1807e57c0[]; extern u8 DAT_1807e5820[]; extern u8 DAT_1807e5850[]; extern u8 DAT_1807e5e40[]; extern u8 DAT_1807e5e50[]; extern u8 DAT_1807e5e90[]; extern u8 DAT_1807e5f10[]; extern u8 DAT_1807e5ff0[]; extern u8 DAT_1807e6018[]; extern u8 DAT_1807e6038[]; extern u8 DAT_1807e6060[]; extern u8 DAT_180b6b2ac[]; void FUN_180132920(); void FUN_1801346e0(); void FUN_180134cf0(); void FUN_180134ff0(); void FUN_180135920(); void FUN_180135f50(); void FUN_180136bf0(); void FUN_1801379b0(); void FUN_180138240(); void FUN_1801387d0(); void FUN_180138cc0(); void FUN_180139330(); void FUN_180139f20(); void FUN_18013ab50(); void FUN_18013b080(); void FUN_18013b580(); }
// FUNCTION: MAIN 0x18048c170
extern "C" void FUN_18048c170(s64 param_1)
{
  if (((u8)*(volatile u32 *)(param_1 + 4) & 6) == 2) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x1);
    ((u64(*)(s64))ext::FUN_180135f50)((s64)((u64)(((u8 *)ext::DAT_1807e57c0))));
    ((u64(*)(s64))ext::FUN_180135920)((s64)((u64)(((u8 *)ext::DAT_1807e57c0))));
    ((u64(*)(u64))ext::FUN_180134cf0)((u64)(((u8 *)ext::DAT_1807e5778)));
    ((u64(*)(s64))ext::FUN_180132920)((s64)((u64)(((u8 *)ext::DAT_1807e4f00))));
    ((u64(*)(s64))ext::FUN_18013ab50)((s64)(((u8 *)ext::DAT_1807e6018)));
    ((u64(*)(s64))ext::FUN_180134ff0)((s64)(((u8 *)ext::DAT_1807e57a0)));
    ((u64(*)(s64))ext::FUN_180139330)((s64)((u64)(((u8 *)ext::DAT_1807e5f10))));
    ((u64(*)(s64))ext::FUN_1801387d0)((s64)((u64)(((u8 *)ext::DAT_1807e5e50))));
    ((u64(*)(s64))ext::FUN_1801379b0)((s64)((u64)(((u8 *)ext::DAT_1807e5850))));
    ((u64(*)(s64))ext::FUN_1801346e0)((s64)(((u8 *)ext::DAT_1807e5758)));
    ((u64(*)(s64))ext::FUN_180139f20)((s64)(((u8 *)ext::DAT_1807e5ff0)));
    ((u64(*)(s64))ext::FUN_180138cc0)((s64)((u64)(((u8 *)ext::DAT_1807e5e90))));
    ((u64(*)(short *))ext::FUN_180138240)((short *)((short *)&(*(u64*)ext::DAT_1807e5e40)));
    ((u64(*)(s64))ext::FUN_18013b080)((s64)(((u8 *)ext::DAT_1807e6038)));
    ((u64(*)(s64))ext::FUN_18013b580)((s64)(((u8 *)ext::DAT_1807e6060)));
    ((u64(*)(s64))ext::FUN_180136bf0)((s64)((u64)(((u8 *)ext::DAT_1807e5820))));
    *(u32 *)(param_1 + 4) = *(u32 *)(param_1 + 4) | 4;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_1803ceb10(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180404760(); void FUN_1804e6b10(); void FUN_1804e6d10(); void FUN_1804e6fa0(); void FUN_1804e7320(); }

#include <xmmintrin.h>

namespace ext { extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2bc[]; void FUN_1804451f0(); }

#include "wk/Math.h"

namespace ext { extern u8 DAT_1808909c0[]; void FUN_1801674c0(); void FUN_180168f50(); void FUN_1801690c0(); void FUN_1801989f0(); }

#include "wk/Math.h"

namespace ext { extern u8 DAT_180671350[]; void FUN_1801b4a00(); void FUN_1801b5380(); void FUN_1801b61a0(); void FUN_1801b63b0(); void FUN_1801b6b50(); void FUN_1801b7ea0(); void FUN_1803f6810(); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180672ed8; extern float DAT_180675a7c; void FUN_180198670(); void FUN_1802dbac0(); void FUN_180498280(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b6d6e8[]; void FUN_18020a930(); void FUN_1802dbac0(); void FUN_1803ce900(); void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804cb3b0(); void FUN_1804cb470(); void FUN_1804cb520(); }

#include "wk/Math.h"

namespace ext { void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1804a7b30
extern "C" void FUN_1804a7b30(u64 *param_1, u64 param_2, int param_3, u64 *param_4)
{
  s64 xo_RAX;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_2), (int)(param_3)));
  param_1[0x12] = xo_RAX;
  *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 8;
  *(u32 *)(param_1[0x12] + 0x110) = *(u32 *)(param_1[0x12] + 0x110) | 0x10;
  ((wk::math::cVec*)(param_1 + 10))->setXYZ(0.0f, 0.0f, 0.0f);
  ((wk::math::cVec*)(param_1 + 0xc))->setXYZ(0.0f, 0.0f, 0.0f);
  *(wk::math::cVec*)(param_1 + 0xe) = **(const wk::math::cVec**)(param_1[0x12] + 0xa0);
  if (param_4 != (u64 *)0x0) {
    struct Settings { u32 values[17]; };
    *(Settings*)param_1 = *(const Settings*)param_4;
    return;
  }
  *(u32 *)param_1 = 0xbf800000;
  *(u32 *)((s64)param_1 + 4) = 0x3f6b851f;
  *(u32 *)(param_1 + 1) = 0xbf000000;
  *(u32 *)((s64)param_1 + 0xc) = 0x3f000000;
  *(u32 *)(param_1 + 2) = 0xbf4ccccd;
  *(u32 *)((s64)param_1 + 0x14) = 0x3f19999a;
  *(u32 *)(param_1 + 3) = 0xbdcccccd;
  *(u32 *)((s64)param_1 + 0x1c) = 0x3dcccccd;
  param_1[4] = 0x40000000;
  *(u32 *)(param_1 + 5) = 0x3dcccccd;
  *(u32 *)((s64)param_1 + 0x2c) = 0x3ba3d70a;
  *(u32 *)(param_1 + 6) = 0x41200000;
  *(u32 *)((s64)param_1 + 0x34) = 0x41200000;
  *(u32 *)(param_1 + 7) = 0x41200000;
  *(u64 *)((s64)param_1 + 0x3c) = 0x40000000;
  return;
}

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d8[]; void FUN_18023b790(); void FUN_1803f48d0(); void FUN_180403b50(); void FUN_180481cc0(); }

namespace ext { void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x18036db30
extern "C" void FUN_18036db30(s64 param_1)
{
  u32 *puVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  if ((*(u8 *)(param_1 + 0xe38) & 3) == 0) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) + (s64)puVar1)));
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_00), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) + (s64)puVar1)));
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_01), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) + (s64)puVar1)));
  }
  if (((u8)*(volatile u32 *)(param_1 + 0xe38) & 3) == 2) {
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(volatile u32 *)(xo_RAX_02 + 0x70) = (*(volatile u32 *)(xo_RAX_02 + 0x70) & 0xfffffffe) | 4;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_02), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1) + (s64)puVar1)));
    xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
    *(u32 *)(xo_RAX_03 + 0x70) = *(u32 *)(xo_RAX_03 + 0x70) | 4;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_03), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1) + (s64)puVar1)));
    xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX_04 + 0x70) = *(u32 *)(xo_RAX_04 + 0x70) | 4;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_04), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1) + (s64)puVar1)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }

namespace ext { extern float DAT_180671c08; void FUN_180166f40(); void FUN_180166fc0(); void FUN_18020a990(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_1802df1b0(); void FUN_1804b9c80(); void FUN_1804ba080(); }

namespace ext { void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x18036fbb0
extern "C" void FUN_18036fbb0(s64 param_1)
{
  u32 *puVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  s64 xo_RAX_05;
  s64 xo_RAX_06;
  if (((u8)*(volatile u32 *)(param_1 + 0xe38) & 3) == 1) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) + (s64)puVar1)));
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_01), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) + (s64)puVar1)));
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
    *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_02), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) + (s64)puVar1)));
  }
  if (((u8)*(volatile u32 *)(param_1 + 0xe38) & 3) == 2) {
    xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_03 + 0x70) = *(u32 *)(xo_RAX_03 + 0x70) | 4;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_03), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1) + (s64)puVar1)));
    xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_04 + 0x70) = *(u32 *)(xo_RAX_04 + 0x70) & 0xfffffffe;
    xo_RAX_05 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX_05 + 0x70) = *(u32 *)(xo_RAX_05 + 0x70) | 4;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_05), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1) + (s64)puVar1)));
    xo_RAX_06 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
    *(u32 *)(xo_RAX_06 + 0x70) = *(u32 *)(xo_RAX_06 + 0x70) | 4;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_06), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1) + (s64)puVar1)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_18079ba20[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8b30[]; extern u8 DAT_1809c15a0[]; void FUN_1801b2490(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b5000(); void FUN_1801b8710(); void FUN_1801ca850(); void FUN_1801cbef0(); void FUN_1801cbfa0(); void FUN_1801cbfc0(); void FUN_1801cc0a0(); void FUN_1801cc0c0(); void FUN_1801cc130(); void FUN_1801cc320(); void FUN_1801cc340(); void FUN_1801cc350(); void FUN_1803dc210(); }

namespace ext { void FUN_18020cf90(); void FUN_1803ddf80(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c4914[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6d760[]; void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1802dfe60(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_180495090(); void FUN_1804e8200(); void FUN_1804e8330(); }
// FUNCTION: MAIN 0x1804e9050
extern "C" void FUN_1804e9050()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  (*(u64*)ext::DAT_180b6d760) = (D2_TYPEOF((*(u64*)ext::DAT_180b6d760)))((u8 *)((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1));
  **(u8**)ext::DAT_180b6d760 = 0;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x2000);
  ((u64(*)(u32, char))ext::FUN_1802dfe60)(0xffffffff, '\x0f');
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_1804e8200)), 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x604, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x605, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x606, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x607, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x610, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x36a, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x22b, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x22c, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x217, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x237, 0);
  ((u64(*)(int, char, int))ext::FUN_1802df660)(0x374, 0, 0);
  lVar3 = (D2_TYPEOF(lVar3))((s64)((*(u64*)ext::DAT_180b205c0)));
  (*(u16*)ext::DAT_1809c4914) = (D2_TYPEOF((*(u16*)ext::DAT_1809c4914)))(0x1005);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x35c), 0x1000);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(3, '\0');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(5, '\0');
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x43c) >> 0x1d & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x43c) >> 0x1c & 1) == 0)) {
    ((u64(*)())ext::FUN_1804e8330)();
    return;
  }
  return;
}

#include "wk/Math.h"

namespace ext { extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; void FUN_1803ec750(); void FUN_1803ed7d0(); void FUN_1803edf40(); void FUN_1803ee060(); void FUN_180484f00(); void FUN_180484f60(); void FUN_1804866c0(); void FUN_180487e30(); void FUN_1804af380(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ad768[]; extern u8 DAT_1807ad76c[]; extern u8 DAT_1807ad770[]; extern u8 DAT_1807ad774[]; extern u8 DAT_1807ad778[]; extern u8 DAT_1807ad77c[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804b1800(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b6b2ac[]; void FUN_180198670(); void FUN_1801989f0(); void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_180417650(); void FUN_180439d60(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_1804cad20(); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08, DAT_18067d870, DAT_1806b4340, DAT_1806800f4, DAT_180679ca4, DAT_180674f58, DAT_18067c0a4, DAT_18067b6a4, DAT_180671e7c, DAT_1806b42f4, DAT_1806b42f8; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b661e0[]; void FUN_1803f4730(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_1804971c0(); }

#include "game/cPad.h"
#include "m2/input/ControllerManager.h"

namespace ext { extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_18042fb90(); void FUN_1804303b0(); void FUN_180430640(); void FUN_180430cd0(); }

namespace ext { extern float DAT_1806b4b20, DAT_1806b4b98, DAT_1806b4b28, DAT_1806b4b30; extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6a9e4[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6d738[]; void FUN_1801b19e0(); void FUN_1803edf90(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_18044ae30(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1804d7f10(); }

namespace ext { extern float DAT_180671c08; extern u8 DAT_180679ee8[]; void FUN_180166f40(); void FUN_1801670f0(); void FUN_1801674c0(); void FUN_1801989f0(); void FUN_1801b1770(); void FUN_1804b9b70(); void FUN_1804ba080(); }

#include "wk/Math.h"

namespace ext { extern float DAT_180679c1c, DAT_180675d68, DAT_180674f60; float FUN_18065d72a(float); extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; void FUN_18013f2e0(); void FUN_1801bcfa0(); void FUN_1802dbac0(); void FUN_18045ce80(); void FUN_180468070(); void FUN_180472cc0(); void FUN_1804831b0(); }

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6d738[]; void FUN_180198670(); void FUN_1801993f0(); void FUN_1802dfe00(); void FUN_1802dfe60(); void FUN_18035a780(); void FUN_1803f0650(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180439d60(); void FUN_1804561c0(); void FUN_1804561d0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_1804ad5a0(); void FUN_1804ad5d0(); void FUN_1804afc70(); void FUN_1804d2730(); void FUN_1804d4b60(); }

#include "wk/mem/Heap.h"

namespace ext { extern u8 DAT_180792020[]; extern u8 DAT_180799b00[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180899fb0[]; extern u8 DAT_18089bad0[]; extern u8 DAT_1809a9550[]; extern u8 DAT_1809a96e0[]; extern u8 DAT_1809a9870[]; extern u8 DAT_1809a9a00[]; extern u8 DAT_1809c1c90[]; extern u8 DAT_1809c1e40[]; extern u8 DAT_1809c2190[]; extern u8 DAT_1809c5230[]; extern u8 DAT_1809c5250[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661d1[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b69928[]; extern u8 DAT_180b6a9b0[]; void FUN_180140bf0(); void FUN_18014a360(); void FUN_180170600(); void FUN_1801887d0(); void FUN_1801898e0(); void FUN_180198940(); void FUN_1801affb0(); void FUN_1801d4bc0(); void FUN_180210000(); void FUN_180210580(); void FUN_180210640(); void FUN_180210770(); void FUN_180210820(); void FUN_180211e50(); void FUN_18023ab50(); void FUN_18023b9f0(); void FUN_18023c0c0(); void FUN_18023c1c0(); void FUN_180313c70(); void FUN_180359fc0(); void FUN_18035a0b0(); void FUN_1803df230(); void FUN_1803edb90(); void FUN_1803f42d0(); void FUN_1804044c0(); void FUN_180446fc0(); void FUN_180447130(); void FUN_1804476d0(); void FUN_18048c810(); void FUN_18049d500(); void FUN_18049dc70(); void FUN_18049f6e0(); void FUN_1804a3e90(); void FUN_1804a3f10(); void FUN_1804a3f50(); void FUN_1804afa40(); void FUN_1804b6ea0(); }

#include "wk/mem/Heap.h"

namespace ext { extern u8 DAT_180792020[]; extern u8 DAT_180799b00[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a9c08[]; extern u8 DAT_180899fb0[]; extern u8 DAT_18089bad0[]; extern u8 DAT_1809a9550[]; extern u8 DAT_1809a96e0[]; extern u8 DAT_1809a9870[]; extern u8 DAT_1809a9a00[]; extern u8 DAT_1809c1c90[]; extern u8 DAT_1809c1e40[]; extern u8 DAT_1809c2190[]; extern u8 DAT_1809c5230[]; extern u8 DAT_1809c5250[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661d1[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b69928[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b246[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b251[]; extern u8 DAT_180b6b252[]; extern u8 DAT_180b6b253[]; void FUN_180140bf0(); void FUN_18014a360(); void FUN_180170600(); void FUN_1801887d0(); void FUN_1801898e0(); void FUN_180198940(); void FUN_1801affb0(); void FUN_1801d4bc0(); void FUN_180210000(); void FUN_180210580(); void FUN_180210640(); void FUN_180210770(); void FUN_180210820(); void FUN_180211e50(); void FUN_18023ab50(); void FUN_18023b9f0(); void FUN_18023c0c0(); void FUN_18023c1c0(); void FUN_180313c70(); void FUN_180359fc0(); void FUN_18035a0b0(); void FUN_1803df230(); void FUN_1803edb90(); void FUN_1803f42d0(); void FUN_1804044c0(); void FUN_180437030(); void FUN_180446fc0(); void FUN_180447130(); void FUN_1804476d0(); void FUN_18048c810(); void FUN_18049d500(); void FUN_18049dc70(); void FUN_18049f6e0(); void FUN_1804a3e90(); void FUN_1804a3f10(); void FUN_1804a3f50(); void FUN_1804afa40(); void FUN_1804b6ea0(); }

namespace ext { extern u8 DAT_1806b4afc[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6d738[]; void FUN_1801b19e0(); void FUN_1801c9060(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1804b9c70(); void FUN_1804dadd0(); }

namespace ext { void FUN_18030b1d0(); void FUN_180339c40(); }

// FUNCTION: MAIN 0x1804ad5d0
extern "C" void FUN_1804ad5d0(s64 param_1)
{
  *(volatile u32 *)(param_1 + 0xff0) = *(volatile u32 *)(param_1 + 0xff0) & 0xffff7fff | 0x20;
  return;
}

namespace ext { extern u8 DAT_180b4dfb0[]; }

namespace ext { extern u8 DAT_1807a9c00[]; extern u8 DAT_180b217c4[]; }

namespace ext { extern u8 DAT_180b6b2b0[]; }

namespace ext { extern u8 DAT_180b217c4[]; extern u8 DAT_180b6acc8[]; }

namespace ext { extern float DAT_180671c08; void FUN_180451520(); }
// FUNCTION: MAIN 0x1804435f0
extern "C" void FUN_1804435f0(s64 param_1, float param_2)
{
  if ((*(u8*)(param_1 + 0x376) & 1) == 0)
    ((void(*)(s64, float, float, int))ext::FUN_180451520)(param_1, ext::DAT_180671c08, param_2, -1);
}

namespace ext { extern u8 DAT_180b205c0[]; }

namespace ext { extern u8 DAT_180b6b2b0[]; }

namespace ext { bool FUN_1803ce4c0(); }

namespace ext { bool FUN_1803ce4c0(); }

namespace ext { bool FUN_1803ce4c0(); }

namespace ext { bool FUN_1803ce4c0(); }

namespace ext { u8 FUN_18020ad80(const u8*); }

namespace ext { void FUN_180306070(u8*); void FUN_180336bd0(u8*); void FUN_180336c30(u8*); void FUN_1803370b0(u8*); }
// FUNCTION: MAIN 0x180337080
extern "C" void FUN_180337080(u8* object)
{
    switch (*(u32*)(object + 0x1258)) {
    case 0x100: ext::FUN_180336c30(object); break;
    case 0x101: ext::FUN_1803370b0(object); break;
    case 0x102: ext::FUN_180336bd0(object); break;
    default: ext::FUN_180306070(object); break;
    }
}

namespace ext { extern u8 DAT_180b6b2bc[]; }

namespace ext { void FUN_1803ef260(); }
// FUNCTION: MAIN 0x1803ef370
extern "C" void FUN_1803ef370(s64 self, u16 index, u8 flags)
{
  ((void (*)(s64, u32, u32, u32))ext::FUN_1803ef260)(self, 8, (u16)(index + 0x600), flags);
}

namespace ext { void FUN_18035a780(); }
// FUNCTION: MAIN 0x18038cb10
extern "C" void FUN_18038cb10(s64 self)
{
  float& timer = *(float*)(self + 0xd2c);
  timer -= 0.1f;
  if (timer <= 0.1f) {
    ((void (*)(s64))ext::FUN_18035a780)(self);
  }
}

namespace ext { void FUN_1803e7360(); }
// FUNCTION: MAIN 0x180436280
extern "C" void FUN_180436280()
{
  ((void (*)(float, float, float, float, float, u32))ext::FUN_1803e7360)(40.0f, 40.0f, 480.0f, 400.0f, 65530.0f, 0x40a0a0a0);
}

namespace ext { void FUN_18020d6f0(); void FUN_1803eb7a0(); }
// FUNCTION: MAIN 0x180387b10
extern "C" u8 FUN_180387b10(s64 param_1)
{
  if (((int (*)(s64, u64, u8, int))ext::FUN_18020d6f0)(param_1, *(u64*)(param_1 + 0xe80), 0, 0) != 0) {
    ((void (*)(u32*, float, float, u32))ext::FUN_1803eb7a0)((u32*)(param_1 + 0x1070), 5.0f, 5.0f, 0x80808080);
    return 1;
  }
  return 0;
}

namespace ext { extern u8 DAT_1806711c8[]; extern u8 DAT_1809a8c40[]; void FUN_180140490(); void FUN_1801be040(); void FUN_1803eb840(); }

namespace ext { void FUN_1803eb7a0(); }
// FUNCTION: MAIN 0x180389890
extern "C" void FUN_180389890(s64 param_1)
{
  *(u16 *)(param_1 + 0xd72) = 600;
  *(u32 *)(param_1 + 0xf88) = 0x40000000;
  *(u32 *)(param_1 + 0xf84) = 0x40400000;
  *(u32 *)(param_1 + 0xf80) = 0x41200000;
  ((void (*)(u32*, float, float, u32))ext::FUN_1803eb7a0)((u32*)(param_1 + 0x1070), 25.0f, 20.0f, 0x80808080);
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800;
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_1809c1e70[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1804a69b0(); void FUN_1804a6f50(); }

namespace ext { void FUN_18000cfac(); void FUN_18000dc58(); }
// FUNCTION: MAIN 0x180452710
extern "C" void FUN_180452710(s64 param_1, int param_2, float enabled)
{
  float fVar1;
  if (*(s64 *)(param_1 + 8) != 0) {
    fVar1 = (float)(fmodf((float)param_2 + 180.0f,360.0f));
    fVar1 = (float)((fVar1 - 180.0f) / 360.0f);
    if (enabled == 0.0f) {
      fVar1 = (float)(0.0f);
    }
    ((u64(*)(s64, int, float))ext::FUN_18000cfac)((s64)(*(s64 *)(param_1 + 8)), 0, (float)(fVar1));
    ((u64(*)(s64))ext::FUN_18000dc58)((s64)(*(s64 *)(param_1 + 8)));
  }
}

namespace ext { extern u8 DAT_1807a9bc8[]; extern u8 DAT_180b6acc8[]; }

namespace ext { void FUN_180452790(); void FUN_180453370(); }
// FUNCTION: MAIN 0x180451520
extern "C" void FUN_180451520(s64 param_1, float param_2, float param_3, int param_4)
{
  if (*(char *)(param_1 + 0x2f8) == '\0') {
    return;
  }
  if (param_2 < 0.001f) {
    param_2 = (float)(0.0f);
  }
  if (1 < *(int *)(param_1 + 0x308)) {
    ((void(*)(s64, float, float, int))ext::FUN_180453370)(param_1 + 0x178, param_2, param_3, param_4);
    return;
  }
  ((void(*)(s64, float, float))ext::FUN_180452790)(param_1 + 8, param_2, param_3);
}

namespace ext { extern u8 DAT_180b57c00[]; }

namespace ext { void FUN_1804181c0(); }

namespace ext { extern u8 DAT_180b20600[]; extern u8 DAT_180b20604[]; }

namespace ext { extern u8 DAT_180b4df9c[]; }

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x1803f6ed0
extern "C" u32 FUN_1803f6ed0()
{
  int iVar1;
  iVar1 = (int)(*(int *)((*(u64*)ext::DAT_180b205c0) + 0x118c));
  if (iVar1 < 0x78) {
    return 1;
  }
  if (iVar1 < 0xb4) {
    return 2;
  }
  if (iVar1 < 0xf0) {
    return 3;
  }
  return iVar1 < 300 ? 4 : 5;
}

namespace ext { extern u8 DAT_180b57c00[]; }

namespace ext { extern u8 DAT_180670680[]; extern u8 DAT_180670d90[]; void FUN_1803eb3c0(); }

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x1803f70c0
extern "C" u32 FUN_1803f70c0()
{
  int iVar1;
  iVar1 = (int)(*(int *)((*(u64*)ext::DAT_180b205c0) + 0x1190));
  if (iVar1 < 0xdc) {
    return 1;
  }
  if (iVar1 < 0x14a) {
    return 2;
  }
  if (iVar1 < 0x1b8) {
    return 3;
  }
  return iVar1 < 0x226 ? 4 : 5;
}

namespace ext { extern u8 DAT_180b20470[]; void FUN_1801b4a00(); }

namespace ext { void FUN_1803ef260(); }
// FUNCTION: MAIN 0x1803ef340
extern "C" void FUN_1803ef340(s64 param_1, u16 param_2, u8 param_3)
{
  ((void (*)(s64, u32, u16, u8))ext::FUN_1803ef260)(param_1, 7, (u16)(param_2 + 0x400), param_3);
}

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; }
