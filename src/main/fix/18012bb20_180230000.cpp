#include "auto/d2auto.h"

// Drafts fixed by hand with tools/d2fix.py (one function per block).
extern "C" void FUN_1801882b0(s64 *param_1);

namespace ext { void FUN_1804b06e0(u64, u64, u64, u64, u64, u64*); }
// FUNCTION: MAIN 0x18018c390
extern "C" void FUN_18018c390(u64 a, u64 b, u64 c, u64 d, u64 e, u64 f)
{
  ext::FUN_1804b06e0(a, b, c, d, e, &f);
}

namespace ext { void FUN_1804b06e0(u64, u64, u64, u64, u64, u64*); }
// FUNCTION: MAIN 0x180197f50
extern "C" void FUN_180197f50(u64 a, u64 b, u64 c, u64 d, u64 e, u64 f)
{
  ext::FUN_1804b06e0(a, b, c, d, e, &f);
}

// FUNCTION: MAIN 0x180191440
extern "C" u8 FUN_180191440(s64 *param_1)
{
  u64 uVar1;
  if ((*(u8 *)((s64)param_1 + 0x276) != 0) &&
     (*(char *)((s64)param_1 + 0x277) = *(char *)((s64)param_1 + 0x277) + '\x01',
     *(u8 *)((s64)param_1 + 0x277) >= *(u8 *)((s64)param_1 + 0x276))) {
    uVar1 = (u64)((**(code **)(*param_1 + 0x38))(param_1));
    return (u8)((1));
  }
  return (u8)(0);
}

namespace ext { void FUN_1801ce200(u32 *, u64, u32, float, float, float, float, u32, u32, char); }
// FUNCTION: MAIN 0x1801ce3b0
extern "C" void FUN_1801ce3b0(u32 *param_1, u64 param_2, u32 param_3, float param_4, float param_5, float param_6, float param_7, u32 param_8, u32 param_9, char param_10)
{
  ext::FUN_1801ce200(param_1, param_2, param_3, param_4, param_5, param_4 + param_6, param_5 + param_7, param_8, param_9, param_10);
}

namespace ext { extern u8 DAT_180b6ac30[]; void FUN_1801b16c0(); }

namespace ext { void FUN_1801cefa0(s64); }
// FUNCTION: MAIN 0x1801d1b00
extern "C" u64 FUN_1801d1b00(s64 param_1)
{
  u32 f = *(u32 *)(param_1 + 0x20);
  if ((f & 6) == 2) {
    ext::FUN_1801cefa0(param_1);
  }
  else {
    *(u32 *)(param_1 + 0x20) = f | 2;
  }
  *(u32 *)(param_1 + 0xcc) = *(u32 *)(param_1 + 0xb8);
  return 0;
}

namespace ext { extern u8 DAT_1807e4f00[]; extern u8 DAT_1807e5778[]; void FUN_180132a70(void*, char, u8, u8, float); void FUN_180134d20(void*, u8, float); }
// FUNCTION: MAIN 0x180138500
extern "C" void FUN_180138500(u64 param_1, char param_2, u8 param_3, u8 param_4, short param_5)
{
  if (param_2 < '\0') {
    ext::FUN_180134d20(ext::DAT_1807e5778, param_3, (float)param_5);
    return;
  }
  ext::FUN_180132a70(ext::DAT_1807e4f00, param_2, param_3, param_4, (float)param_5);
}

namespace ext { extern u8 DAT_180671208[]; void FUN_18013ecd0(); }
// FUNCTION: MAIN 0x18013fc20
extern "C" u8 FUN_18013fc20(s64 *param_1, u32 param_2)
{
  u64 uVar1;
  (**(code **)(*param_1 + 0x18))(param_1);
  *(u32 *)(param_1 + 2) = param_2;
  *(u8 *)(param_1 + 0x15) = 1;
  ((u64 *(*)())ext::FUN_18013ecd0)();
  uVar1 = (u64)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671208))((u64)*(u32 *)(param_1 + 2), 2));
  return (u8)((1));
}

namespace ext { void FUN_1804b9b70(s64, s64, s64, s64, float, float, u16); }
// FUNCTION: MAIN 0x18018d110
extern "C" void FUN_18018d110(s64 param_1)
{
  if ((*(s64 *)(param_1 + 0x1070) != 0) && (*(char *)(param_1 + 0x1078) == '\0')) {
    ext::FUN_1804b9b70(param_1, *(s64 *)(param_1 + 0x1070), 0, 0, 1.0f, 0.0f, 0);
  }
}

namespace ext { extern u8 DAT_180b6ac30[]; void FUN_1801b16c0(); }
#define DFLT() do { u32 *b = *(u32 **)ext::DAT_180b6ac30; return *(s64 *)((s64)b + b[*b] + 0x30) + (s64)b; } while (0)

namespace ext { extern u8 DAT_1807a8b30[]; void FUN_1801cefa0(s64); void FUN_1803dbe90(); }

#include "game/GameFlags.h"

namespace ext { extern u8 DAT_180b65ed0[]; float FUN_18048bbc0(void *); }
// FUNCTION: MAIN 0x1801d2b60
extern "C" int FUN_1801d2b60(s64 param_1)
{
  if (!FlagCheck(98)) {
    return 0;
  }
  int v = *(u16 *)(*(s64 *)(param_1 + 0xb0) + 2);
  float f = ext::FUN_18048bbc0(ext::DAT_180b65ed0);
  return !(f >= (float)v);
}

namespace ext { void FUN_1804b9b70(s64, s64, s64, s64, float, float, u16); }
// FUNCTION: MAIN 0x1801e55c0
extern "C" void FUN_1801e55c0(s64 param_1)
{
  u32 *puVar1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = *(u32 **)(param_1 + 0xe80);
    ext::FUN_1804b9b70(param_1, *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1) + (s64)puVar1,
                       *(s64 *)((u64)puVar1[*puVar1] + 0x120 + (s64)puVar1) + (s64)puVar1, 0, 1.0f, 0.0f, 0);
  }
}

#include "wk/mem/Heap.h"

namespace ext { extern int DAT_1807929f8; extern int DAT_1807929fc; extern int DAT_180792a18; extern void *DAT_180792a20; }
// FUNCTION: MAIN 0x180142ac0
extern "C" u8 FUN_180142ac0(u64 param_1, int param_2, int param_3)
{
  if (ext::DAT_180792a20 == 0) {
    int a = param_3 * 0x38;
    int b = param_2 * 0x48;
    int sz = b > a ? b : a;
    ext::DAT_1807929f8 = param_2;
    ext::DAT_1807929fc = param_3;
    ext::DAT_180792a18 = sz;
    ext::DAT_180792a20 = wk::mem::_MemoryAlloc((s64)sz, 0x10, wk::mem::SystemHeap);
    if (ext::DAT_180792a20 == 0) {
      return 0;
    }
  }
  return 1;
}

#include "game/cPad.h"

namespace ext { extern u32 DAT_18079beec; void FUN_18014a690(s64, u32); }
// FUNCTION: MAIN 0x18014c110
extern "C" void FUN_18014c110(s64 param_1)
{
  if (*(int *)(*(s64 *)(param_1 + 0x10) + 0xa50) == 5) {
    cPad &pad = GetGlobalPad();
    if (ext::DAT_18079beec != 0 && pad.m_controlType == 4) {
      ext::FUN_18014a690(*(s64 *)(param_1 + 0x10), 3);
      return;
    }
    *(u8 *)(*(s64 *)(param_1 + 0x10) + 0xa80) = 1;
    return;
  }
  ext::FUN_18014a690(*(s64 *)(param_1 + 0x10), 0);
}

#include "game/cPad.h"

namespace ext { extern u32 DAT_18079beec; void FUN_18014a690(s64, u32); }
// FUNCTION: MAIN 0x18015ba20
extern "C" void FUN_18015ba20(s64 param_1)
{
  if (*(int *)(*(s64 *)(param_1 + 0x10) + 0xa50) == 5) {
    cPad &pad = GetGlobalPad();
    if (ext::DAT_18079beec != 0 && pad.m_controlType == 4) {
      ext::FUN_18014a690(*(s64 *)(param_1 + 0x10), 3);
      return;
    }
    *(u8 *)(*(s64 *)(param_1 + 0x10) + 0xa80) = 1;
    return;
  }
  ext::FUN_18014a690(*(s64 *)(param_1 + 0x10), 0);
}

namespace ext { u16 FUN_1801c9610(u16 *); u16 FUN_1801c9740(u16); }

#ifndef __linux__
namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044de40(void *, int); }
struct D2Tmr {
  u32 m_state; short m_cnt; short m_6; u32 m_flags; u8 m_pad[0x1c]; int m_28;
  void tick(char reset);
};

extern "C" void FUN_18018a170(D2Tmr *p, char c) { p->tick(c); }
#endif

#include <string.h>

// FUNCTION: MAIN 0x1801b2490
extern "C" s64 FUN_1801b2490(u32 *param_1, u32 param_2)
{
  char *p = (char *)param_1 + param_1[*param_1];
  if (strncmp(p, "RUNOFS64", 8) == 0) {
    return *(s64 *)(p + (u64)param_2 * 8) + (s64)param_1;
  }
  return (u64)param_1[param_2] + (s64)param_1;
}

namespace ext { u8 FUN_1801cffa0(void *); }
// FUNCTION: MAIN 0x1801c8be0
extern "C" u8 FUN_1801c8be0(s64 param_1, u16 param_2)
{
  struct N { u16 id; u16 pad[7]; N *next; };
  for (N *n = *(N **)(param_1 + 0x18); n != 0; n = n->next) {
    if ((param_2 == 0xFFFF || n->id == param_2) && ext::FUN_1801cffa0(n)) {
      return 1;
    }
  }
  return 0;
}

namespace ext { extern void (*DAT_180671170)(void *); extern void (*DAT_1806711d0)(void *); void FUN_1801be100(void *, u64); }
// FUNCTION: MAIN 0x180140850
extern "C" void FUN_180140850(s64 *param_1)
{
  if (*param_1 != 0) {
    *(u32 *)(param_1 + 2) = 1;
    ext::DAT_1806711d0((void *)*param_1);
    if ((void *)*param_1 != (void *)0x0) {
      ext::FUN_1801be100((void *)*param_1, 0x38);
      *param_1 = 0;
    }
  }
  if (param_1[1] != 0) {
    ext::DAT_180671170((void *)param_1[1]);
    if ((void *)param_1[1] != (void *)0x0) {
      ext::FUN_1801be100((void *)param_1[1], 0x8);
      param_1[1] = 0;
    }
  }
}

namespace ext { u8 FUN_1801a6420(s64); u8 FUN_1801a83d0(s64); void FUN_18020c9d0(s64); }
// FUNCTION: MAIN 0x18018d180
extern "C" void FUN_18018d180(s64 param_1)
{
  if (*(s64 *)(param_1 + 0x1080) != 0) {
    if (!ext::FUN_1801a6420(*(s64 *)(param_1 + 0x1080))) {
      *(u64 *)(param_1 + 0x1080) = 0;
    }
  }
  else if (*(s64 *)(param_1 + 0x1088) != 0) {
    if (!ext::FUN_1801a83d0(*(s64 *)(param_1 + 0x1088))) {
      *(u64 *)(param_1 + 0x1088) = 0;
    }
  }
  else {
    ext::FUN_18020c9d0(param_1);
  }
}

namespace ext { void FUN_1801bffa0(s64); void FUN_1801c0030(s64); void FUN_1801c0090(s64); void FUN_1801c81f0(s64, u32); }
// FUNCTION: MAIN 0x1801bff30
extern "C" void FUN_1801bff30(s64 param_1)
{
  switch (*(int *)(param_1 + 0x204)) {
  case 0:
    ext::FUN_1801c0030(param_1);
    break;
  case 1:
    ext::FUN_1801bffa0(param_1);
    break;
  case 2:
    ext::FUN_1801c0090(param_1);
    break;
  }
  ext::FUN_1801c81f0(param_1, 1);
}

namespace ext { extern u8 DAT_180672238[]; void FUN_1801be140(); }

namespace ext { void FUN_1801d3f90(); }
// FUNCTION: MAIN 0x1801d3a80
extern "C" u64 FUN_1801d3a80(s64 param_1)
{
  u32 uVar1;
  s64 *plVar2;
  plVar2 = (s64 *)((s64 *)((u64(*)(u64, short *))ext::FUN_1801d3f90)((u64)(param_1), (short *)(*(s64 *)(param_1 + 0xb0) + 2)));
  if (plVar2 != (s64 *)0x0) {
    uVar1 = (u32)((**(code **)(*plVar2 + 0x60))(plVar2));
    if ((uVar1 & 0xff00) == 0x400) {
      if (*(u16 *)(*(s64 *)(param_1 + 0xb0) + 6) >= 8) {
        *(u8 *)((s64)plVar2 + 0x12b6) = 0xff;
        return (u64)(0);
      }
      *(u8 *)((s64)plVar2 + 0x12b6) =
           *(u8 *)(*(s64 *)(param_1 + 0xb0) + 6);
    }
  }
  return (u64)(0);
}

namespace ext { struct D2S { short a; short b; u8 pad[8]; u16 c; u8 pad2[2]; }; extern u8 DAT_180b4dff0[]; void FUN_180447980(void *, D2S *); void FUN_180455290(D2S *); }
// FUNCTION: MAIN 0x18015e8d0
extern "C" void FUN_18015e8d0(s64 param_1)
{
  ext::D2S s;
  ext::FUN_180455290(&s);
  s.a = 0x7f;
  s.b = 0x7f;
  s.c = 0x7f;
  *(u32 *)(param_1 + 0x8c) = 0x42fe0000;
  *(u32 *)(param_1 + 0x94) = 0x42fe0000;
  *(u32 *)(param_1 + 0x9c) = 0x42fe0000;
  ext::FUN_180447980(ext::DAT_180b4dff0, &s);
}

#include "wk/Math.h"

namespace ext { extern u8 DAT_180670d90[]; extern u8 DAT_180671180[]; void FUN_180140560(); void FUN_18018c670(); void FUN_18018d040(); void FUN_1801bd240(); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; u8 FUN_1801bd480(); void FUN_1804b9b70(s64, s64, s64, s64, float, float, u16); }

#include "wk/Math.h"
#include "game/Camera.h"
using wk::math::cVec; using wk::math::cMatrix;

namespace ext { extern float DAT_180896c70; extern float DAT_180896c74; }
// FUNCTION: MAIN 0x180170910
extern "C" void FUN_180170910(cVec *param_1, cVec *param_2)
{
  __declspec(align(16)) float buf[4];
  cVec &out = *(cVec *)buf;
  param_2->w = 1.0f;
  param_1->w = 1.0f;
  cMatrix::Apply(out, (const cMatrix &)g_unk_180B661E0, *param_1);
  ext::DAT_180896c70 = buf[3];
  cMatrix::Apply(out, (const cMatrix &)g_unk_180B661E0, *param_2);
  ext::DAT_180896c74 = buf[3];
}

namespace ext { extern void (*DAT_180671188)(void *); extern void (*DAT_180671190)(void *); int *FUN_180141540(s64, void *); }

namespace ext { extern u8 DAT_180b6acc8[]; void FUN_18013ec80(s64); void FUN_1801868f0(s64); u32 FUN_180186eb0(s64); void FUN_180186b00(s64); u8 FUN_180186bc0(s64); u8 FUN_180186e40(s64); }
// FUNCTION: MAIN 0x1801869c0
extern "C" bool FUN_1801869c0(u8 *this_)
{
  s64 lVar1;
  char cVar2;
  if ((ext::DAT_180b6acc8[3] & 1) != 0) {
    cVar2 = ext::FUN_180186e40(*(s64 *)(this_ + 0x238));
  }
  else {
    lVar1 = *(s64 *)(this_ + 0x238);
    ext::FUN_1801868f0(lVar1);
    *(u32 *)(lVar1 + 8) = ext::FUN_180186eb0(lVar1);
    ext::FUN_180186b00(lVar1);
    cVar2 = ext::FUN_180186bc0(lVar1);
  }
  if (cVar2 != '\0') {
    ext::FUN_18013ec80(*(s64 *)(this_ + 0x240));
    if (*(int *)(*(s64 *)(this_ + 0x238) + 8) != 3) {
      return true;
    }
  }
  return false;
}

namespace ext { void FUN_18065d6e2(); }

namespace ext { s64 FUN_1801d3f90(s64, short *); u8 FUN_1803055a0(s64); void FUN_18030fbe0(s64, char); }

namespace ext { s64 FUN_1801d3f90(s64, short *); u8 FUN_1803055a0(s64); void FUN_18030fb60(s64, char); }

namespace ext { extern u8 *DAT_18079bef8; extern u8 *DAT_1807a9040; extern u8 *DAT_1807a9c20; extern s64 **DAT_1809c6db0; extern u8 DAT_180b661e0[]; void FUN_1801c8c90(u8 *); void FUN_180403d50(u8 *); void FUN_1804396f0(u8 *); void FUN_180475c70(void *); void FUN_1804ba990(); }
struct D2VObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual int type(); u8 pad[0xd40 - 8]; u32 flags; };

// FUNCTION: MAIN 0x1801c2a50
extern "C" void FUN_1801c2a50(u64 param_1)
{
  ext::FUN_1804396f0(ext::DAT_1807a9c20);
  ext::FUN_180475c70(ext::DAT_180b661e0);
  ext::FUN_1804ba990();
  ext::FUN_1801c8c90(ext::DAT_18079bef8);
  ext::FUN_180403d50(ext::DAT_1807a9040);
  D2VObj **it = (D2VObj **)ext::DAT_1809c6db0[0];
  if (it != (D2VObj **)ext::DAT_1809c6db0[1]) {
    do {
      if ((*it)->type() == 0x334 && ((*it)->flags & 0x80008000) == 0) {
        (*it)->v8();
      }
      it++;
    } while (it != (D2VObj **)ext::DAT_1809c6db0[1]);
  }
}

namespace ext { void FUN_18065d6e2(); }

namespace ext { extern float DAT_180671c08; u8 FUN_1801bd480(); void FUN_1804b9b70(s64, s64, s64, s64, float, float, u16); }

namespace ext { void FUN_18014d6f0(); void FUN_1801be100(void *, u64); void FUN_1801be1e0(void *, u64); void FUN_18065be30(void *, u64, u64, void *); }
struct D2Vd_18014d710 { virtual void v0(); virtual void v1(); virtual void del();  };

// FUNCTION: MAIN 0x18014d710
extern "C" D2Vd_18014d710 ** FUN_18014d710(D2Vd_18014d710 **param_1, u32 param_2)
{
  if ((param_2 & 2) != 0) {
    ext::FUN_18065be30(param_1, 8, (u64)param_1[-1], (void *)ext::FUN_18014d6f0);
    if ((param_2 & 1) != 0) {
      ext::FUN_1801be1e0(param_1 - 1, (u64)param_1[-1] * 8 + 8);
    }
    return param_1 - 1;
  }
  D2Vd_18014d710 *p = *param_1;
  if (p != 0) {
    *param_1 = 0;
    p->del();
  }
  if ((param_2 & 1) != 0) {
    ext::FUN_1801be100(param_1, 8);
  }
  return param_1;
}

#include "game/GameFlags.h"

namespace ext { extern u8 DAT_180b65ed0[]; u32 FUN_18048bbf0(void *); }

#include "game/GameFlags.h"

namespace ext { extern u8 DAT_180b4dff0[]; extern float DAT_180675b28; extern float DAT_180671e78; void FUN_1801bf7e0(s64 *); void FUN_1801c53d0(s64 *); void FUN_180449ef0(void *, int, float, float, float); void FUN_18044a000(void *, int, u32); u8 FUN_18044a0b0(void *, int); }
// FUNCTION: MAIN 0x1801c1b10
extern "C" void FUN_1801c1b10(s64 *param_1)
{
  int st = *(int *)((s64)param_1 + 0x1fc);
  if (st != 0) {
    if (st == 2 && FlagCheck(113)) {
      if (!ext::FUN_18044a0b0(ext::DAT_180b4dff0, 0x41)) {
        ext::FUN_18044a000(ext::DAT_180b4dff0, 0x41, 0);
      }
    }
  } else {
    ext::FUN_1801c53d0(param_1);
    ext::FUN_180449ef0(ext::DAT_180b4dff0, 0x41, ext::DAT_180671e78, 0.0f, ext::DAT_180675b28);
  }
  ext::FUN_1801bf7e0(param_1);
}

namespace ext { extern u8 DAT_180af75a0[]; extern u32 DAT_180b65f18; s64 FUN_180138bd0(s64, int); void FUN_1802ddd40(void *); void FUN_1803ef360(void *, void *); int FUN_18065d6e8(void *, void *, u64); }
struct D2_32_138e30 { u8 b[32]; };
static bool d2_bit9_138e30() { return (ext::DAT_180b65f18 >> (31 - 22)) & 1; }

// FUNCTION: MAIN 0x180138e30
extern "C" void FUN_180138e30(s64 param_1)
{
  s64 lVar5;
  u32 *_Buf1;
  if (!d2_bit9_138e30()) {
    lVar5 = ext::FUN_180138bd0(param_1, 0xffffffff);
    _Buf1 = (u32 *)(lVar5 + 8);
    if (lVar5 == 0) {
      _Buf1 = (u32 *)(param_1 + 0x40);
    }
    D2_LOCKCAS2_AND(*_Buf1, 0x7fffffff);
    if (ext::FUN_18065d6e8(_Buf1, (void *)(param_1 + 0x20), 0x20) != 0) {
      ext::FUN_1802ddd40(_Buf1);
      ext::FUN_1803ef360(ext::DAT_180af75a0, _Buf1);
      *(D2_32_138e30 *)(param_1 + 0x20) = *(D2_32_138e30 *)_Buf1;
    }
  }
}

namespace ext { short FUN_1803dbf20(u8 *, u16); }

#include "wk/Math.h"
using wk::math::cVec; using wk::math::sVec;

// FUNCTION: MAIN 0x1801bcdd0
extern "C" void FUN_1801bcdd0(float *param_1, u8 *param_2)
{
  cVec a(*(sVec *)(param_2 + 0x20));
  cVec b(*(sVec *)(param_2 + 0x10));
  cVec c(*(sVec *)param_2);
  float fVar1 = cVec::GetLength(a);
  float fVar2 = cVec::GetLength(b);
  float fVar3 = cVec::GetLength(c);
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  *param_1 = fVar3;
  param_1[3] = 1.0f;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044de40(void *, int); }
struct D2E_188ee0 { u32 state; short cnt; short p6; u32 flags; u8 pad[0x1c]; int id; u8 pad2[0x1c]; };

namespace ext { extern float DAT_180671c08; u8 FUN_1801bd480(); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

#include "game/GameFlags.h"

namespace ext { extern u8 DAT_180b65ed0[]; u32 FUN_18048bbf0(void *); void FUN_18048c850(void *, int); }

#include "game/GameFlags.h"

namespace ext { extern u8 DAT_180b65ed0[]; u32 FUN_18048bbf0(void *); void FUN_18048c880(void *, int); }

namespace ext { extern void (*DAT_180671198)(void *, int); extern void (*DAT_1806711d8)(void *); extern int (*DAT_1806711e0)(void *, void *, void *, int, u32, u32, u16, u32); void FUN_180142890(); }

#include "m2/WindowControl.h"
#include "m2/PCGraphicsSettings.h"

// FUNCTION: MAIN 0x18015cf80
extern "C" void FUN_18015cf80(s64 param_1)
{
  m2::WindowControl::getSingletonInstance()->requestResolution(*(m2::RESOLUTION_ID *)(param_1 + 0x8c));
  m2::WindowControl::getSingletonInstance()->requestWindowType(*(m2::WINDOW_TYPE *)(param_1 + 0x90), false);
  m2::PCGraphicsSettings::getSingletonInstance()->SetVsync(*(bool *)(param_1 + 0xb0));
  m2::WindowControl::getSingletonInstance()->requestRefleshRate(*(float *)(param_1 + 0x94));
  m2::PCGraphicsSettings::getSingletonInstance()->SetTextureQuality(*(m2::TQ_MODE *)(param_1 + 0xa4));
  m2::PCGraphicsSettings::getSingletonInstance()->SetAnisotropicFiltering(*(m2::AF_MODE *)(param_1 + 0xa8));
  m2::WindowControl::getSingletonInstance()->requestAAMode(*(m2::AA_MODE *)(param_1 + 0xac));
  m2::WindowControl::getSingletonInstance()->save();
}

namespace ext { void FUN_1801cb240(s64, float, float, u16, float *, int); void FUN_1801cb7c0(s64, float *); void FUN_1801cb870(s64, float *); void FUN_1801cb930(s64, float *); void FUN_1801cba00(s64, float *); }
// FUNCTION: MAIN 0x1801cb710
extern "C" void FUN_1801cb710(s64 param_1, float *param_2)
{
  u32 v = **(u16 **)(param_1 + 0x80) & 0xff00;
  switch (v) {
  case 0x9300:
    ext::FUN_1801cba00(param_1, param_2);
    break;
  case 0x9400:
    ext::FUN_1801cb240(param_1, *(float *)(param_1 + 0xac), *(float *)(param_1 + 0xb0), *(u16 *)(ext::DAT_18079bef8 + 0x2de), param_2, *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x90));
    break;
  case 0x9500:
    ext::FUN_1801cb930(param_1, param_2);
    break;
  case 0xa800:
    ext::FUN_1801cb7c0(param_1, param_2);
    break;
  case 0xb900:
    ext::FUN_1801cb870(param_1, param_2);
    break;
  }
}

#include "wk/Math.h"
#include "game/Camera.h"
using wk::math::cVec;

namespace ext { extern float DAT_180896c70; extern float DAT_180896c74; cVec &FUN_180475590(cCamera *, cVec *, cVec *); }

#include "wk/Math.h"
using wk::math::cVec;

namespace ext { extern int DAT_180888c58; extern short DAT_180888dcc; extern short DAT_180888e0c; extern cVec DAT_180889750[]; }

namespace ext { extern float DAT_180671c08; extern u8 DAT_1808909c0[]; int FUN_180168f50(void *, int, int); u8 FUN_1801bd480(); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

namespace ext { extern u8 DAT_180672238[]; void FUN_18018a2f0(); void FUN_18018a730(); void FUN_1801be140(); void FUN_1801be190(); }

#include "game/GameFlags.h"
namespace ext { u16 FUN_1801c9610(u16 *); u16 FUN_1801c9740(u16); void FUN_1801cf640(s64); void FUN_18030f7f0(void *, int); void FUN_180198670(void *, int, int); }
struct D2VO_1d1a30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual int type(); u8 pad[0xe30 - 8]; u8 flags; };

namespace ext { extern u8 DAT_1806706f0[]; void FUN_18020cfd0(); }

#include "game/cPad.h"

namespace ext { extern u8 DAT_1807e577c[]; extern u8 DAT_1807e57f0[]; extern u8 DAT_180897278[]; s64 FUN_18013ae90(s64, int); s64 FUN_18013af90(s64, int); void FUN_18013b250(s64, s64, s64); void FUN_180188420(void *, int, u32, float); void FUN_180188490(void *); }
// FUNCTION: MAIN 0x18013b130
extern "C" void FUN_18013b130(s64 param_1)
{
  u8 bVar1;
  s64 lVar2;
  s64 lVar3;
  lVar2 = ext::FUN_18013af90(param_1, -1);
  lVar3 = ext::FUN_18013ae90(param_1, -1);
  if (lVar2 != 0) {
    bVar1 = *(u8 *)(lVar2 + 8);
    if ((bVar1 & 1) != 0) {
      GetGlobalPad().ActSet(0x2000000, 0);
      GetGlobalPad().ActSet(0x1000000, 0);
      ext::FUN_180188490(ext::DAT_180897278);
      return;
    }
    if ((bVar1 & 2) != 0) {
      ext::FUN_18013b250(param_1, lVar2, lVar3);
      return;
    }
    if (((ext::DAT_1807e57f0[0] & 1) != 0) && (lVar2 == lVar3) && (*(u32 *)ext::DAT_1807e577c < 3)) {
      ext::FUN_180188420(ext::DAT_180897278, *(u8 *)(lVar2 + 9), (bVar1 >> 2) & 1, *(float *)(lVar2 + 0xc));
    }
  }
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803e0260(void *); void FUN_1803f29d0(void *, u64, u32); }
struct D2P_1ccec0 { u32 a0,a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11,a12; u32 f34; u32 f38; u16 f3c; u32 f40; u32 f44; u32 f48; };

namespace ext { u8 FUN_1801bd480(); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

#include "wk/Math.h"
using wk::math::cVec;

namespace ext { int FUN_180461e60(void *, cVec *, cVec *, cVec *, cVec *); }

namespace ext { extern u8 DAT_180679940[]; extern u8 DAT_180b6b238[]; void FUN_1801b1770(); void FUN_1801cf100(); }

namespace ext { extern float DAT_180671c08; extern u8 DAT_1808909c0[]; int FUN_180168f50(void *, int, int); u8 FUN_1801bd480(); u32 FUN_1801bd6d0(); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

#include <math.h>
#include "wk/Math.h"
using wk::math::cVec; using wk::math::sVec;

namespace ext { extern u8 DAT_1807a8b30[]; u8 *FUN_1801c8a80(void *, u16); u32 FUN_1801c97e0(int); short FUN_1803dbf20(void *, u16); }

namespace ext { extern u8 DAT_180b4dff0[]; extern u32 DAT_180b6acc4; extern u32 DAT_180b6b2ac; extern float DAT_180675aa8; void FUN_1801be6d0(s64 *); void FUN_1801beff0(s64 *); void FUN_1801bf0d0(s64 *); void FUN_1801bf150(s64 *); void FUN_1801bf1d0(s64 *); void FUN_1801bf490(s64 *); void FUN_1801c00e0(s64 *); void FUN_1801c0c90(s64 *); void FUN_1801c1660(s64 *); void FUN_1801c1a00(s64 *); void FUN_1801c1b10(s64 *); void FUN_1801c1c20(s64 *); void FUN_1801c1ee0(s64 *); void FUN_1801c1f50(s64 *); void FUN_1801c1fb0(s64 *); void FUN_1801c2300(s64 *); void FUN_1801c53d0(s64 *); void FUN_18044c1c0(void *, int, float); }
static bool d2_b6_1c2880() { return (ext::DAT_180b6acc4 >> 6) & 1; }
static bool d2_b14_1c2880() { return (ext::DAT_180b6b2ac >> 14) & 1; }

// FUNCTION: MAIN 0x1801c2880
extern "C" void FUN_1801c2880(s64 *param_1)
{
  switch((int)param_1[0x3f]) {
  case 1: ext::FUN_1801c2300(param_1); break;
  case 2: ext::FUN_1801c00e0(param_1); break;
  case 3: ext::FUN_1801c1ee0(param_1); break;
  case 0xc: ext::FUN_1801bf150(param_1); break;
  case 0xd: ext::FUN_1801bf1d0(param_1); break;
  case 4: ext::FUN_1801c1c20(param_1); break;
  case 5: ext::FUN_1801c1f50(param_1); break;
  case 6: ext::FUN_1801c1fb0(param_1); break;
  case 10: ext::FUN_1801bf0d0(param_1); break;
  case 0xb: ext::FUN_1801bf490(param_1); break;  case 0xe:
    ((u64(*)(s64))ext::FUN_1801c1a00)((s64)((s64)param_1));
    break;
  case 0xf:
    if (*(int *)((s64)param_1 + 0x1fc) == 0) {
      ((u64(*)(s64))ext::FUN_1801c53d0)((s64)((s64)param_1));
    }
    ((u64(*)(s64 *))ext::FUN_1801c0c90)((s64 *)(param_1));
    break;
  case 0x10:
    ((u64(*)(s64 *))ext::FUN_1801c1b10)((s64 *)(param_1));
    break;
  case 0x14:
    ((u64(*)(s64))ext::FUN_1801beff0)((s64)((s64)param_1));
    break;
  case 0x15:
    ((u64(*)(s64))ext::FUN_1801be6d0)((s64)((s64)param_1));
  }
  ((u64(*)(s64))ext::FUN_1801c1660)((s64)((s64)param_1));
  if ((((char)param_1[1] != '\0') && (!d2_b6_1c2880())) &&
     (d2_b14_1c2880())) {
    ext::FUN_18044c1c0(ext::DAT_180b4dff0, 0, ext::DAT_180675aa8);
    return;
  }
  return;
}

#include "wk/Math.h"
using wk::math::cVec;

namespace ext { cVec &FUN_18018c850(s64, cVec *); void FUN_180140560(s64, cVec *); }

#include "wk/Math.h"
using wk::math::cVec;

namespace ext { extern u8 DAT_180670c58[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670e00[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; }

#include "wk/Math.h"
using wk::math::cVec; using wk::math::cMatrix;

namespace ext { void FUN_1801bd240(cMatrix *, const cMatrix *); }

#include "wk/Math.h"
using wk::math::cVec; using wk::math::cMatrix;

namespace ext { extern cMatrix DAT_18079be60; }
// FUNCTION: MAIN 0x1801bb2b0
extern "C" void FUN_1801bb2b0(float *p1, float *p2)
{
  cVec v;
  v.x = p2[0]; v.y = p2[4]; v.z = p2[8]; v.w = p2[0xc];
  cMatrix::Apply(v, ext::DAT_18079be60, v);
  p1[0] = v.x; p1[4] = v.y; p1[8] = v.z; p1[0xc] = v.w;
  v.x = p2[1]; v.y = p2[5]; v.z = p2[9]; v.w = p2[0xd];
  cMatrix::Apply(v, ext::DAT_18079be60, v);
  p1[1] = v.x; p1[5] = v.y; p1[9] = v.z; p1[0xd] = v.w;
  v.x = p2[2]; v.y = p2[6]; v.z = p2[10]; v.w = p2[0xe];
  cMatrix::Apply(v, ext::DAT_18079be60, v);
  p1[2] = v.x; p1[6] = v.y; p1[10] = v.z; p1[0xe] = v.w;
}

struct D2Row_1cbf50 { u32 a[5]; };

namespace ext { extern D2Row_1cbf50 DAT_18079bf00[]; }
// FUNCTION: MAIN 0x1801cbf50
extern "C" void FUN_1801cbf50(u64 param_1, int param_2, u32 param_3)
{
  D2Row_1cbf50 &r = ext::DAT_18079bf00[param_2];
  r.a[0] = param_3;
  r.a[1] = param_3;
  r.a[2] = param_3;
  r.a[3] = param_3;
  r.a[4] = param_3;
}

// FUNCTION: MAIN 0x1801bd5b0
extern "C" float FUN_1801bd5b0(u32 *param_1)
{
  union { u32 i; float f; } u;
  u32 v = *param_1 * 0x19660d + 0x3c6ef35f;
  *param_1 = v;
  u.i = (v & 0x7fffff) | 0x3f800000;
  return u.f - 1.0f;
}

namespace ext { extern float DAT_180671e14; }

namespace ext { extern u32 DAT_180b6ac14; extern float DAT_180671e08; extern double DAT_1806793e0; }

namespace ext { void FUN_1804b06c0(u64, u64, u64, u64, u32, u32, u64, u64 *); }

namespace ext { extern u32 DAT_180b6b2b0; void FUN_18014a690(s64, u32); }
static bool d2_b1_1535b0() { return (ext::DAT_180b6b2b0 >> 1) & 1; }

struct D2VO_1d32b0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual u32 type(); u8 pad[0x12b6 - 8]; u8 m_12b6; };

// FUNCTION: MAIN 0x1801d32b0
extern "C" u64 FUN_1801d32b0(s64 param_1)
{
  D2VO_1d32b0 *o = *(D2VO_1d32b0 **)(param_1 + 0x28);
  if (o != 0) {
    if ((o->type() & 0xff00) == 0x400) {
      D2VO_1d32b0 *o2 = *(D2VO_1d32b0 **)(param_1 + 0x28);
      if (*(u16 *)(*(s64 *)(param_1 + 0xb0) + 2) >= 8) {
        o2->m_12b6 = 0xff;
        return 0;
      }
      o2->m_12b6 = *(u8 *)(*(s64 *)(param_1 + 0xb0) + 2);
    }
  }
  return 0;
}

struct D2N_167930 { u8 pad[0x38]; D2N_167930 *next; };

namespace ext { D2N_167930 **FUN_180165a30(); }
// FUNCTION: MAIN 0x180167930
extern "C" void FUN_180167930(D2N_167930 *param_1)
{
  param_1->next = 0;
  if (*ext::FUN_180165a30() == 0) {
    *ext::FUN_180165a30() = param_1;
    return;
  }
  D2N_167930 *n = *ext::FUN_180165a30();
  while (n->next != 0) {
    n = n->next;
  }
  n->next = param_1;
}

#include "hx/Texture.h"

namespace ext { extern u8 DAT_180799360[]; extern u8 DAT_180799364[]; void FUN_18017b9a0(); }

namespace ext { extern u8 *DAT_18079bef8; extern u8 DAT_1807e57c0[]; u8 FUN_180135c00(void *); void FUN_1801c85c0(u8 *); void FUN_1801c85f0(u8 *, u16); }

namespace ext { extern u8 *DAT_18079bef8; extern u8 DAT_1807e57c0[]; u8 FUN_180135c00(void *); void FUN_1801c8770(u8 *); void FUN_1801c87f0(u8 *, u16); }

#include <string.h>

// FUNCTION: MAIN 0x180141240
extern "C" s64 FUN_180141240(u64 param_1, u32 *param_2, u32 param_3)
{
  char *p = (char *)param_2 + param_2[*param_2];
  if (strncmp(p, "RUNOFS64", 8) == 0) {
    return *(s64 *)(p + (u64)param_3 * 8) + (s64)param_2;
  }
  return (u64)param_2[param_3] + (s64)param_2;
}

namespace ext { extern void (*DAT_180671188)(void *); extern void (*DAT_180671190)(void *); void FUN_180143100(s64); }

namespace ext { void FUN_180144230(); }

namespace ext { extern u8 *DAT_18079bef8; extern u8 DAT_1807e57c0[]; u8 FUN_180135c00(void *); extern u16 **DAT_180b65f10; u16 FUN_1801c86d0(u8 *, u16, s64, char, u16); }

namespace ext { extern u8 DAT_1806711c8[]; extern u8 DAT_1809a8c40[]; void FUN_180140490(); void FUN_1801be040(); void FUN_1803eb840(); }

namespace ext { extern u8 DAT_1807e5e44[]; u8 FUN_1801384e0(void *, char, u8); }

namespace ext { extern u8 DAT_1807e5778[]; extern u8 DAT_1807e5e40[]; extern u8 DAT_180b6ac38[]; u32 FUN_180134b10(void *, int); u8 FUN_1801382b0(void *); u8 FUN_180135800(s64); void FUN_180135750(s64); }
// FUNCTION: MAIN 0x180135780
extern "C" void FUN_180135780(s64 param_1)
{
  u32 v = ext::FUN_180134b10(ext::DAT_1807e5778, *(u32 *)(param_1 + 0x18));
#if defined(OPENKAMI_F6) || defined(__clang__)
  float step_ = *(volatile float *)ext::DAT_180b6ac38;
  if (!((float)v - step_ >= *(float *)(param_1 + 0x24))) {   // F6: hold final .5 half-tick of cutscene segment
#else
  if (!((float)v - 1.0f >= *(float *)(param_1 + 0x24))) {
#endif
    if (ext::FUN_1801382b0(ext::DAT_1807e5e40)) {
      if (ext::FUN_180135800(param_1) && (*(u8 *)(*(s64 *)(param_1 + 8) + 5 + (s64)*(int *)(param_1 + 0x18) * 0x10) & 2) == 0) {
        ext::FUN_180135750(param_1);
      }
    }
  }
}

struct D2P_155220 { u64 a; u64 b; };
namespace ext { extern u8 DAT_18079ba28[]; void FUN_180155900(s64); void FUN_1801b55a0(s64); }
struct D2VD_155220 { virtual void del(u32); };

namespace ext { void FUN_18015a270(s64); void FUN_1801b55a0(s64); }
struct D2VD_180159ca0 { virtual void del(u32); };

namespace ext { void FUN_180158300(); }

namespace ext { void FUN_18015cf80(); }

namespace ext { extern float DAT_180b663c8; extern float DAT_180b663cc; extern float DAT_180b663d0; extern float DAT_180b663d4; extern u8 DAT_180b663d8; }
// FUNCTION: MAIN 0x1801a8140
extern "C" u8 FUN_1801a8140(s64 param_1)
{
  ext::DAT_180b663c8 = *(float *)(*(s64 *)(param_1 + 0x138) + 0x13c);
  ext::DAT_180b663cc = *(float *)(*(s64 *)(param_1 + 0x138) + 0x140);
  ext::DAT_180b663d0 = *(float *)(*(s64 *)(param_1 + 0x138) + 0x144);
  ext::DAT_180b663d4 = *(float *)(*(s64 *)(param_1 + 0x138) + 0x14c);
  ext::DAT_180b663d8 = *(u8 *)(*(s64 *)(param_1 + 0x138) + 0x18c);
  return 1;
}

struct D2L_18cb90 { u8 p0[0x18]; D2L_18cb90 *m18; D2L_18cb90 *m20; D2L_18cb90 *m28; D2L_18cb90 *m30; };

namespace ext { void FUN_18018cc20(D2L_18cb90 *, s64); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18030f8b0(); void FUN_18044e470(); }

namespace ext { extern u8 DAT_1806711a0[]; void FUN_1801412b0(); }

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_180b4dff0[]; void FUN_180188bf0(); void FUN_1801afed0(); void FUN_18044d8a0(); }

namespace ext { extern u8 *DAT_1807a9c20; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac45; extern u32 DAT_180b6b2b0; extern float DAT_180675aa8; void FUN_1801c1740(s64 *); void FUN_180439d60(u8 *); void FUN_18044c1d0(void *, int, int, int, float); }
static bool d2_b19_1bffa0() { return (ext::DAT_180b6b2b0 >> 0x13) & 1; }

// FUNCTION: MAIN 0x1801bffa0
extern "C" void FUN_1801bffa0(s64 *param_1)
{
  if (ext::DAT_1807a9c20[0x25] == 0) {
    ext::DAT_180b6ac45 = 1;
    ext::FUN_1801c1740(param_1);
    (**(void (**)(s64 *))(*param_1 + 0x20))(param_1);
    if ((char)param_1[1] != 0 && !d2_b19_1bffa0()) {
      ext::DAT_180b6ac45 = (u8)param_1[0x1b];
      ext::FUN_180439d60(ext::DAT_1807a9c20);
      ext::FUN_18044c1d0(ext::DAT_180b4dff0, 0, 0x30, 1, ext::DAT_180675aa8);
      *(u32 *)((s64)param_1 + 0x204) = 2;
    }
  }
}

namespace ext { extern u8 DAT_180670630[]; void FUN_180140ec0(); }

namespace ext { void FUN_180142e80(); void FUN_1801495f0(); void FUN_18014ab00(); }

#include "game/cPad.h"

// FUNCTION: MAIN 0x18013bcf0
extern "C" void FUN_18013bcf0(u64 param_1, u32 *param_2, u32 *param_3)
{
  *param_2 = 0xffffffff;
  *param_3 = 0xffffffff;
  switch (GetGlobalPad().m_controlType) {
  case 1:
    *param_2 = 0;
    break;
  case 2:
    *param_2 = 1;
    break;
  case 4:
    *param_2 = 2;
    break;
  case 5:
    *param_2 = 2;
    *param_3 = 0;
    break;
  case 6:
    *param_2 = 2;
    *param_3 = 1;
    break;
  }
}

#include "wk/Math.h"
using wk::math::cVec; using wk::math::sVec;

namespace ext { extern sVec DAT_180896bf0[]; extern sVec DAT_180896c30[]; }

namespace ext { void FUN_180140590(); void FUN_1801be040(); }

namespace ext { extern u8 DAT_1808909c0[]; int FUN_180168f50(void *, int, int); u8 FUN_1801bd480(); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

namespace ext { extern u8 DAT_1806746a0[]; }

namespace ext { extern u8 DAT_1806746c0[]; }

namespace ext { extern u8 DAT_1806705f8[]; extern u8 DAT_180672238[]; void FUN_1801be140(); void FUN_1801be190(); void FUN_18065d6e2(); }

namespace ext { extern u8 DAT_180672238[]; void FUN_1801be140(); void FUN_1801be190(); void FUN_18065d6f4(); }

namespace ext { extern u8 DAT_180670de0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180b661e0[]; void FUN_1804754e0(); }

#include "wk/Math.h"

namespace ext { extern u8 DAT_180670da0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_180140560(s64, wk::math::cVec*); wk::math::cVec& FUN_18018c850(s64, wk::math::cVec*); void FUN_180192830(); }

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670720[]; extern u8 DAT_180670728[]; extern u8 DAT_180670730[]; extern u8 DAT_180670738[]; extern u8 DAT_180670740[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_1809cf274[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; void FUN_1803e5190(); void FUN_1803e5500(); }

namespace ext { extern u8 DAT_1806706f0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66320[]; extern u8 DAT_180b66390[]; void FUN_180140530(); void FUN_18018c830(); void FUN_18018c8d0(); void FUN_18018c980(); void FUN_18020c9d0(s64); void FUN_1802dc3b0(); void FUN_1804831b0(); }
// FUNCTION: MAIN 0x1801a6420
extern "C" u8 FUN_1801a6420(s64 param_1)
{
  u8 bVar1;
  u64 xin_RAX;
  u8 *pcVar2;
  u64 xo_RAX;
  u64 uVar3;
  D2Buf<16> local_68_b;
  float* const local_68 = (float*)local_68_b.w;
  D2Buf<16> local_58_b;
  u8* const local_58 = (u8*)local_58_b.w;
  D2Buf<64> local_48_b; u8 *const local_48 = (u8 *)local_48_b.w;
  xin_RAX = (u64)(0);
  if (*(s64 *)(param_1 + 0x2c0) != 0) {
    pcVar2 = (u8 *)((u8 *)((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(param_1), (u32 *)(local_58)));
    pcVar2 = (u8 *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(*(s64 *)(param_1 + 0x2c0) + 0x1030)), (u64)(pcVar2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(param_1 + 0x2c0) + 0xa8)), (u64)(pcVar2));
    ((u64(*)(s64, u64))ext::FUN_18018c830)((s64)(param_1), (u64)(local_68));
    local_68[2] = local_68[0];
    ((u64(*)(s64, u64))ext::FUN_180140530)((s64)(param_1), (u64)((u8 *)local_68));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(*(s64 *)(param_1 + 0x2c0) + 0xc0)), (u64)((u8 *)local_68));
    pcVar2 = (u8 *)((u8 *)((float *(*)(s64, float *))ext::FUN_18018c8d0)((s64)(param_1), (float *)(local_58)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(*(s64 *)(param_1 + 0x2c0) + 0xb0)), (u64)(pcVar2));
    if ((*(u8 *)(param_1 + 0x2f0) & 2) != 0) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_58), (u64)((u8 *)&(*(u64*)ext::DAT_180b66390)));
      *(float *)(*(s64 *)(param_1 + 0x2c0) + 0xb4) = ((float*)local_58)[1];
    }
    if (*(char *)(*(s64 *)(param_1 + 0x138) + 0xbe) == -4) {
      ((u64(*)(u64))ext::FUN_1804831b0)((u64)((u8 *)&(*(u64*)ext::DAT_180b661e0)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_1806706f0))((u64)(local_48), (u64)((u8 *)&(*(u64*)ext::DAT_180b66320)));
      pcVar2 = (u8 *)((u8 *)((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(param_1), (u32 *)(local_58)));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(*(u8 **)(*(s64 *)(param_1 + 0x2c0) + 0xa8)), (u64)(local_48), (u64)(pcVar2));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(*(s64 *)(param_1 + 0x2c0) + 0xb0)), (u64)((u8 *)&(*(u64*)ext::DAT_180b66390)));
    }
    ext::FUN_18020c9d0(*(s64 *)(param_1 + 0x2c0));
    bVar1 = (u8)(*(u8 *)(param_1 + 0x274));
    if ((bVar1 != 0) || (uVar3 = 0, *(char *)(param_1 + 0x275) != '\0')) {
      xo_RAX = (u64)(((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)(*(s64 *)(param_1 + 0x2c0)), (short)(*(short *)(*(s64 *)(param_1 + 0x2c0) + 0xd70)), (short)((u16)bVar1 + (u16)*(u8 *)(param_1 + 0x275)), (short)((u16)*(u8 *)(param_1 + 0x275) - (u16)bVar1)));
      uVar3 = (u64)(xo_RAX);
    }
    return (u8)((1));
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_1801c70a0(); }
// FUNCTION: MAIN 0x1801c6eb0
extern "C" void FUN_1801c6eb0(s64 param_1, u64 param_2, char param_3)
{
  bool uVar1;
  int cVar2;
  if (param_3 != '\0') {
    *(u32 *)(param_1 + 0xc4) = 0;
    *(u64 *)(param_1 + 200) = 3;
  }
  uVar1 = (((bool(*)(s64, int, int, u64, u32))ext::FUN_1801c70a0)((s64)(param_1), 0, 0xa1, (u64)(param_2), 0xc));
  cVar2 = 0;
  if (uVar1) cVar2 = 1;
  uVar1 = (((bool(*)(s64, int, int, u64, u32))ext::FUN_1801c70a0)((s64)(param_1), cVar2, 0xa2, (u64)(param_2), 0x17));
  if (uVar1) {
    ++cVar2;
  }
  uVar1 = (((bool(*)(s64, int, int, u64, u32))ext::FUN_1801c70a0)((s64)(param_1), cVar2, 0xa3, (u64)(param_2), 8));
  if (uVar1) {
    ++cVar2;
  }
  uVar1 = (((bool(*)(s64, int, int, u64, u32))ext::FUN_1801c70a0)((s64)(param_1), cVar2, 0xa4, (u64)(param_2), 0x12));
  if (uVar1) {
    ++cVar2;
  }
  uVar1 = (((bool(*)(s64, int, int, u64, u32))ext::FUN_1801c70a0)((s64)(param_1), cVar2, 0xa5, (u64)(param_2), 0x16));
  if (uVar1) {
    ++cVar2;
  }
  uVar1 = (((bool(*)(s64, int, int, u64, u32))ext::FUN_1801c70a0)((s64)(param_1), cVar2, 0xa6, (u64)(param_2), 0xd));
  if (uVar1) {
    ++cVar2;
  }
  uVar1 = (((bool(*)(s64, int, int, u64, u32))ext::FUN_1801c70a0)((s64)(param_1), cVar2, 0xa7, (u64)(param_2), 6));
  if (uVar1) {
    ++cVar2;
  }
  uVar1 = (((bool(*)(s64, int, int, u64, u32))ext::FUN_1801c70a0)((s64)(param_1), cVar2, 0xa8, (u64)(param_2), 0x10));
  if (uVar1) {
    ++cVar2;
  }
  uVar1 = (((bool(*)(s64, int, int, u64, u32))ext::FUN_1801c70a0)((s64)(param_1), cVar2, 0xa9, (u64)(param_2), 2));
  if (uVar1) {
    ++cVar2;
  }
  uVar1 = (((bool(*)(s64, int, int, u64, u32))ext::FUN_1801c70a0)((s64)(param_1), cVar2, 0xaa, (u64)(param_2), 10));
  if (uVar1) {
    ++cVar2;
  }
  uVar1 = (((bool(*)(s64, int, int, u64, u32))ext::FUN_1801c70a0)((s64)(param_1), cVar2, 0xab, (u64)(param_2), 1));
  if (uVar1) {
    ++cVar2;
  }
  uVar1 = (((bool(*)(s64, int, int, u64, u32))ext::FUN_1801c70a0)((s64)(param_1), cVar2, 0xac, (u64)(param_2), 0x19));
  if (uVar1) {
    ++cVar2;
  }
  ((bool(*)(s64, int, int, u64, u32))ext::FUN_1801c70a0)((s64)(param_1), cVar2, 0xad, (u64)(param_2), 0x1e);
  return;
}

namespace ext { extern float DAT_180671c08; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_18020cfd0(); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

namespace ext { extern float DAT_180671c08; extern u8 DAT_180671350[]; void FUN_1802da050(); }

namespace ext { extern u8 DAT_1809a6a00[]; void FUN_18018df30(); void FUN_180193a50(); void FUN_1801989f0(); }

namespace ext { extern float DAT_180671c08; extern u8 DAT_1808909c0[]; int FUN_180168f50(void *, int, int); u8 FUN_1801bd480(); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

namespace ext { void FUN_1801433c0(); void FUN_18014ab00(); }

namespace ext { extern u8 DAT_1806729c8[]; void FUN_1801b5360(); void FUN_18040b1e0(); void FUN_18040b380(); void FUN_18040b3a0(); }

namespace ext { extern u8 DAT_1807e5778[]; void FUN_180134cd0(); }

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_180b205c8[]; void FUN_18015ee80(); void FUN_1801b55a0(s64); }

namespace ext { extern u8 DAT_1806711b0[]; void FUN_1801412b0(); void FUN_1801413d0(); }

namespace ext { void FUN_1801434d0(); void FUN_18014ab00(); }

namespace ext { void FUN_180142d60(); void FUN_1801495f0(); void FUN_18014ab00(); }
// FUNCTION: MAIN 0x1801c2ca0
extern "C" void FUN_1801c2ca0(char *param_1, u64 param_2, u64 param_3, u32 param_4)
{
  int status;
  u8 auStackY_a8 [32];
  char local_68 [64];
  u64 local_28;
  if (*param_1 != '\0') {
    *param_1 = '\0';
    *(u32*)(param_1 + 4) = 0x806d6d6d;
    *(u32*)(param_1 + 0x10) = 0;
    ((int(*)(u64, u64, u64))ext::FUN_1801495f0)((u64)(local_68), (u64)("%s"), (u64)(param_2));
    if (*(s64 *)(param_1 + 0x70) != 0) {
      status = (((int(*)(s64, char *, u32, u64, u32, u32, u32))ext::FUN_180142d60)((s64)(*(s64 *)(param_1 + 0x70)), (char *)(local_68), 0x2b6ec0, (u64)(param_3), (u32)(param_4), (u32)(*(u32 *)(param_1 + 0x18)), 0));
      if (status <= -1) {
        if ((param_1[0x14] == '\0') && (param_1[0x15] == '\0')) {
          ((u64(*)(u64))ext::FUN_18014ab00)(0x11);
        }
        *param_1 = '\x01';
        *(u32*)(param_1 + 4) = 0x8002b408;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180678498[]; void FUN_18018c310(); }

namespace ext { extern float DAT_180671e08; extern u8 DAT_180671378[]; void FUN_1801bd620(); }

namespace ext { void FUN_18013ecd0(); }
// FUNCTION: MAIN 0x1801871f0
extern "C" void FUN_1801871f0(u8* pad, int* primary, int* secondary)
{
  const u8* ports = ((const u8*(*)())ext::FUN_18013ecd0)();
  *primary = -1;
  *secondary = -1;
  switch (*(u16*)(pad + 0x20c)) {
  case 6:
    *primary = *(const int*)(ports + 0x5c);
    *secondary = *(const int*)(ports + 0x38);
    break;
  case 5:
    *primary = *(const int*)(ports + 0x5c);
    *secondary = *(const int*)(ports + 0x14);
    break;
  case 4:
    *primary = *(const int*)(ports + 0x5c);
    break;
  case 2:
    *primary = *(const int*)(ports + 0x38);
    break;
  case 1:
    *primary = *(const int*)(ports + 0x14);
    break;
  }
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b5380(); void FUN_1801b61a0(); }

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044de40(void*, int); }

namespace ext { extern float DAT_180672ed8; extern double DAT_180675a50; extern float DAT_180678318; extern double DAT_180678320; extern float DAT_180678328; extern float DAT_18067832c; extern float DAT_180678330; float FUN_18065d74e(float); }

namespace ext { void FUN_18015f4d0(); }
// FUNCTION: MAIN 0x18015f150
extern "C" void FUN_18015f150(s64 param_1, s64 param_2, s64 param_3, s64 *param_4)
{
  u32 *puVar1;
  s64 lVar2;
  u32 *puVar3;
  lVar2 = (s64)(param_3 - param_1 >> 2);
  if (0x28 < lVar2) {
    lVar2 = (s64)(lVar2 + 1);
    lVar2 /= 8;
    puVar1 = (u32 *)((u32 *)(lVar2 * 4 + param_1));
    ((u64(*)(u32 *, u32 *, u32 *, s64 *))ext::FUN_18015f4d0)((u32 *)((u32 *)param_1), (u32 *)(puVar1), (u32 *)((u32 *)(lVar2 * 8 + param_1)), (s64 *)(param_4));
    ((u64(*)(u32 *, u32 *, u32 *, s64 *))ext::FUN_18015f4d0)((u32 *)((u32 *)(param_2 + lVar2 * -4)), (u32 *)((u32 *)param_2), (u32 *)((u32 *)(lVar2 * 4 + param_2)), (s64 *)(param_4));
    puVar3 = (u32 *)((u32 *)(param_3 + lVar2 * -4));
    ((u64(*)(u32 *, u32 *, u32 *, s64 *))ext::FUN_18015f4d0)((u32 *)((u32 *)(param_3 + lVar2 * -8)), (u32 *)(puVar3), (u32 *)((u32 *)param_3), (s64 *)(param_4));
    ((u64(*)(u32 *, u32 *, u32 *, s64 *))ext::FUN_18015f4d0)((u32 *)(puVar1), (u32 *)((u32 *)param_2), (u32 *)(puVar3), (s64 *)(param_4));
    return;
  }
  ((u64(*)(u32 *, u32 *, u32 *, s64 *))ext::FUN_18015f4d0)((u32 *)((u32 *)param_1), (u32 *)((u32 *)param_2), (u32 *)((u32 *)param_3), (s64 *)(param_4));
  return;
}

namespace ext { void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x18015f4d0
extern "C" void FUN_18015f4d0(u32 *param_1, u32 *param_2, u32 *param_3, s64 *param_4)
{
  u32 uVar1;
  s64 lVar2;
  s64 lVar3;
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*param_4 + 8), (int)(*param_2)));
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*param_4 + 8), (int)(*param_1)));
  if (*(float *)(lVar3 + 0x20) > *(float *)(lVar2 + 0x20)) {
    uVar1 = (u32)(*param_2);
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*param_4 + 8), (int)(*param_3)));
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*param_4 + 8), (int)(*param_2)));
  if (*(float *)(lVar3 + 0x20) > *(float *)(lVar2 + 0x20)) {
    uVar1 = (u32)(*param_3);
    *param_3 = *param_2;
    *param_2 = uVar1;
    lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*param_4 + 8), (int)(uVar1)));
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*param_4 + 8), (int)(*param_1)));
    if (*(float *)(lVar3 + 0x20) > *(float *)(lVar2 + 0x20)) {
      uVar1 = (u32)(*param_2);
      *param_2 = *param_1;
      *param_1 = uVar1;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1806790f0[]; extern u8 DAT_180b205c0[]; void FUN_1804367b0(); void FUN_180436a40(); }
struct D2FlagRow1801b9110 {
  u32 id;
  u32 first;
  u32 second;
};

namespace ext { extern float DAT_180671c08; float FUN_18065d72a(float); }

namespace ext { extern u8 DAT_180676140[]; void FUN_18018c520(); }

namespace ext { float FUN_18013f2e0(float); float FUN_18065d78a(float); void FUN_180192830(); }
// FUNCTION: MAIN 0x1801a43e0
extern "C" void FUN_1801a43e0(s64 *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ((u64(*)(s64 *))ext::FUN_180192830)((s64 *)(param_1));
  fVar1 = (float)(*(float *)(param_1 + 0x5b));
  if (fVar1 != 0.0f) {
    fVar2 = (float)(*(float *)(param_1 + 0x5a));
    fVar3 = (float)(sinf(fVar2));
    *(float *)(param_1 + 0x59) = fVar3 * *(float *)(param_1 + 0x58);
    fVar4 = ext::FUN_18013f2e0(fVar2 + fVar1);
    *(float *)(param_1 + 0x5a) = fVar4;
  }
  fVar1 = (float)(*(float *)((s64)param_1 + 0x2dc));
  if (fVar1 != 0.0f) {
    fVar2 = (float)(*(float *)((s64)param_1 + 0x2d4));
    fVar3 = (float)(ext::FUN_18065d78a(fVar2));
    *(float *)((s64)param_1 + 0x2cc) = fVar3 * *(float *)((s64)param_1 + 0x2c4);
    fVar4 = ext::FUN_18013f2e0(fVar2 + fVar1);
    *(float *)((s64)param_1 + 0x2d4) = fVar4;
  }
  fVar1 = (float)(*(float *)((s64)param_1 + 0x2ec));
  if (fVar1 != 0.0f) {
    fVar2 = (float)(*(float *)(param_1 + 0x5d));
    fVar3 = (float)(ext::FUN_18065d78a(fVar2));
    *(float *)((s64)param_1 + 0x2e4) = fVar3 * *(float *)(param_1 + 0x5c);
    fVar4 = ext::FUN_18013f2e0(fVar2 + fVar1);
    *(float *)(param_1 + 0x5d) = fVar4;
  }
  return;
}

namespace ext { extern u32 DAT_180b6b2a8; }

namespace ext { extern u8 DAT_1807e4f04[]; extern u8 DAT_1807e4f20[]; void FUN_18013a960(); void FUN_18013aa60(); void FUN_18013ad40(); }

#include "wk/OS.h"

namespace ext { extern u8 DAT_180671310[]; extern u8 DAT_180b6ac64[]; extern u8 DAT_180b6ac6c[]; extern u8 DAT_180b6acac[]; extern u8 DAT_180b6acb4[]; }

namespace ext { extern u8 DAT_180672238[]; void FUN_1801be140(); void FUN_1801be190(); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180675ab0; extern float DAT_180679c34; extern float DAT_180672edc; u8 FUN_1801bd480(); u32 FUN_1801bd6d0(); void FUN_1802030b0(s64, float, int, int); void FUN_18020e210(s64, wk::math::cVec*, float); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180675ab0; extern float DAT_180679c34; extern float DAT_180672edc; u8 FUN_1801bd480(); u32 FUN_1801bd6d0(); void FUN_1802030b0(s64, float, int, int); void FUN_18020e210(s64, wk::math::cVec*, float); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180675ab0; extern float DAT_180679c34; extern float DAT_180672edc; u8 FUN_1801bd480(); u32 FUN_1801bd6d0(); void FUN_1802030b0(s64, float, int, int); void FUN_18020e210(s64, wk::math::cVec*, float); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180675ab0; extern float DAT_180679c08; extern float DAT_180679c14; extern float DAT_180672edc; u8 FUN_1801bd480(); u32 FUN_1801bd6d0(); void FUN_1802030b0(s64, float, int, int); void FUN_18020e210(s64, wk::math::cVec*, float); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180675ab0; extern float DAT_180679c08; extern float DAT_180679c14; extern float DAT_180672edc; u8 FUN_1801bd480(); u32 FUN_1801bd6d0(); void FUN_1802030b0(s64, float, int, int); void FUN_18020e210(s64, wk::math::cVec*, float); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

#include "game/UnknownEffect.h"

namespace ext { void FUN_180192830(); void FUN_1802dbac0(); void FUN_18018c980(); }
// FUNCTION: MAIN 0x1801ad2b0
extern "C" void FUN_1801ad2b0(u8* obj)
{
  ((void(*)(u8*))ext::FUN_180192830)(obj);
  if (*(s16*)(obj + 0x264) <= *(s16*)(obj + 0x266)) {
    using wk::math::cVec;
    UnkEffectParam effect;
    effect.m_50 = ((u64(*)())ext::FUN_1802dbac0)();
    __declspec(align(16)) u64 position[2];
    effect.m_pos = *(((cVec*(*)(u8*, void*))ext::FUN_18018c980)(obj, position));
    FUN_1801989f0(*(int*)(obj + 0x2c0), *(int*)(obj + 0x2c4) + 1,
                  nullptr, &effect, *(int*)(obj + 0x120), *(s64*)(obj + 0x118));
  }
}

#include "wk/Math.h"

namespace ext { void FUN_180203890(); extern float DAT_180671c08; extern float DAT_180675ab0; extern float DAT_180679c08; extern float DAT_180679c14; extern float DAT_180672edc; u8 FUN_1801bd480(); u32 FUN_1801bd6d0(); void FUN_1802030b0(s64, float, int, int); void FUN_18020e210(s64, wk::math::cVec*, float); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180675ab0; extern float DAT_180679c08; extern float DAT_180679c14; extern float DAT_180672edc; u8 FUN_1801bd480(); u32 FUN_1801bd6d0(); void FUN_1802030b0(s64, float, int, int); void FUN_18020e210(s64, wk::math::cVec*, float); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180675ab0; extern float DAT_180679c34; extern float DAT_180672edc; u8 FUN_1801bd480(); u32 FUN_1801bd6d0(); void FUN_1802030b0(s64, float, int, int); void FUN_18020e210(s64, wk::math::cVec*, float); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }

namespace ext { void FUN_18013bf50(); }

namespace ext { extern u8 DAT_180671360[]; void FUN_18018c830(); void FUN_1801bd680(); }

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1801689b0
extern "C" int FUN_1801689b0(s64 param_1, u8 *param_2)
{
  s64 lVar1;
  float fVar2;
  d2cVec local_18;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(&local_18), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
  fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(&local_18)));
  return !(fVar2 > *(float *)(param_1 + 0x10));
}

// FUNCTION: MAIN 0x1801882a0
extern "C" void FUN_1801882a0(s64 *param_1)
{
  if ((*(u8 *)(param_1 + 4) & 1) != 0) {
    FUN_1801882b0(param_1);
  }
}
