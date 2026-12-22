#include "auto/d2auto.h"
// Drafts fixed by hand with tools/d2fix.py (one function per block).
extern "C" void FUN_1802bed00(s64 param_1);
extern "C" void FUN_18030e780(s64 *param_1);
extern "C" void FUN_18030e890(s64 *param_1);
extern "C" void FUN_18030e930(s64 *param_1);
extern "C" void FUN_180310900(s64 *param_1);
extern "C" void FUN_1803148f0(s64 param_1);
extern "C" void FUN_18030dbd0(s64 *param_1, int param_2);
extern "C" void FUN_18030dc60(s64 *param_1);

namespace ext { void FUN_180306070(s64 *); void FUN_180306c20(s64 *); void FUN_180326140(s64 *); }
// FUNCTION: MAIN 0x1803260f0
extern "C" void FUN_1803260f0(s64 *param_1)
{
  switch ((int)param_1[0x24b]) {
  case 0x100:
    ext::FUN_180326140(param_1);
    return;
  case 0x101:
    ext::FUN_180306c20(param_1);
    (**(void (**)(s64 *, char))(*param_1 + 0x98))(param_1, 7);
    return;
  default:
    ext::FUN_180306070(param_1);
    return;
  }
}

#include "wk/Math.h"
#include <xmmintrin.h>

namespace ext { extern u8 DAT_1808909c0[]; int FUN_180169e20(void *); void FUN_180169e30(void *, void *, int); }
// FUNCTION: MAIN 0x180301820
extern "C" u64 FUN_180301820(s64 param_1)
{
  __m128 v;
  int n = ext::FUN_180169e20(ext::DAT_1808909c0);
  ext::FUN_180169e30(ext::DAT_1808909c0, &v, n - 1);
  float d = wk::math::cVec::GetSquareDistance(**(wk::math::cVec **)(param_1 + 0xa8), *(wk::math::cVec *)&v);
  if (22500.0f < d) return 0;
  *(__m128 *)(param_1 + 0x1240) = v;
  return 0x19;
}

namespace ext { void FUN_18030b1d0(s64 *); void FUN_1803438b0(s64); }

#include "wk/Math.h"
#include <xmmintrin.h>
#include <math.h>
using wk::math::cVec;

namespace ext { void FUN_18023e190(s64, void *); }

namespace ext { void FUN_1802389f0(s64); void FUN_18027d7c0(s64); void FUN_18027d840(s64); void FUN_1802da3d0(s64); }
struct D2Cb { void (*fn)(s64); int adj; };

#include "wk/Math.h"
#include <xmmintrin.h>
#include <math.h>
using wk::math::cVec;

namespace ext { void FUN_18023e190(s64, void *); u8 FUN_1801bd480(); }

// FUNCTION: MAIN 0x180301980
extern "C" void FUN_180301980(s64 param_1, s64 param_2, float param_3)
{
  float fVar1;
  u32 uVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  if ((((param_2 != 0) && (uVar2 = *(u32 *)(param_2 + 0xd40), (uVar2 & 0xe0000000) == 0)) &&
      ((uVar2 & 2) == 0)) && ((uVar2 >> 8 & 1) != 0)) {
    pfVar3 = (float *)(*(float **)(param_1 + 0xa8));
    fVar1 = (float)(**(float **)(param_2 + 0xa8));
    fVar5 = (float)(*pfVar3 - fVar1);
    fVar6 = (float)(pfVar3[2] - (*(float **)(param_2 + 0xa8))[2]);
    fVar4 = (float)(fVar6 * fVar6 + fVar5 * fVar5);
    if (!(fVar4 >= param_3 * param_3)) {
      fVar4 = (float)(sqrtf(fVar4));
      *pfVar3 = (fVar5 / fVar4) * param_3 + fVar1;
      pfVar3[2] = (fVar6 / fVar4) * param_3 + *(float *)(*(s64 *)(param_2 + 0xa8) + 8);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_180212140(); void FUN_1802da050(); s64 *FUN_1802da050(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); void FUN_1804ba080(); }

namespace ext { void FUN_180239310(s64 *, u32); void FUN_18023a660(); }

namespace ext { void FUN_1801670f0(s64, u32); void FUN_1804ba050(s64, s64, int, float, u16); }

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b72e90[]; void FUN_1802ffab0(); void FUN_1802ffbe0(); void FUN_1802ffdd0(); void FUN_180551de0(); }
// FUNCTION: MAIN 0x1802ff900
extern "C" void FUN_1802ff900(s64 *param_1, u8 *param_2, u32 *param_3)
{
  switch(*(char *)(*param_1 + 0x1f)) {
  case 3:
  case 4:
    ((u64(*)(s64 *, u64, u32 *))ext::FUN_1802ffab0)((s64 *)(param_1), (u64)(param_2), (u32 *)(param_3));
    return;
  case 5:
    ((u64(*)(s64 *, u64, u32 *))ext::FUN_1802ffbe0)((s64 *)(param_1), (u64)(param_2), (u32 *)(param_3));
    return;
  case 6:
    ((u64(*)(u64, u64, float *))ext::FUN_1802ffdd0)((u64)(param_1), (u64)(param_2), (float *)((float *)param_3));
    return;
  case 7:
    ((u64(*)(s64, u64, float *, int))ext::FUN_180551de0)((s64)((u64)(((u8 *)ext::DAT_180b72e90))), (u64)(param_2), (float *)((float *)param_3), 0);
    return;
  case 8:
    ((u64(*)(s64, u64, float *, int))ext::FUN_180551de0)((s64)((u64)(((u8 *)ext::DAT_180b72e90))), (u64)(param_2), (float *)((float *)param_3), 1);
    return;
  case 9:
    ((u64(*)(s64, u64, float *, int))ext::FUN_180551de0)((s64)((u64)(((u8 *)ext::DAT_180b72e90))), (u64)(param_2), (float *)((float *)param_3), 2);
    return;
  case 10:
    ((u64(*)(s64, u64, float *, int))ext::FUN_180551de0)((s64)((u64)(((u8 *)ext::DAT_180b72e90))), (u64)(param_2), (float *)((float *)param_3), 3);
    return;
  case 0xb:
    ((u64(*)(s64, u64, float *, int))ext::FUN_180551de0)((s64)((u64)(((u8 *)ext::DAT_180b72e90))), (u64)(param_2), (float *)((float *)param_3), 4);
    return;
  }
  if (param_2 != (u8 *)0x0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)((u8 *)(*param_1 + 0x30)));
  }
  if (param_3 != (u32 *)0x0) {
    *param_3 = *(u32 *)(*param_1 + 0x10);
  }
  return;
}

// FUNCTION: MAIN 0x180301a70
extern "C" void FUN_180301a70(s64 param_1, s64 param_2, float param_3)
{
  float fVar1;
  u32 uVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  if ((((param_2 != 0) && (uVar2 = *(u32 *)(param_2 + 0xd40), (uVar2 & 0xe0000000) == 0)) &&
      ((uVar2 & 2) == 0)) && ((uVar2 >> 8 & 1) != 0)) {
    pfVar3 = (float *)(*(float **)(param_2 + 0xa8));
    pfVar4 = (float *)(*(float **)(param_1 + 0xa8));
    fVar1 = (float)(*pfVar3);
    fVar6 = (float)(*pfVar4 - fVar1);
    fVar7 = (float)(pfVar4[1] - pfVar3[1]);
    fVar8 = (float)(pfVar4[2] - pfVar3[2]);
    fVar5 = (float)(fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8);
    if (!(fVar5 >= param_3 * param_3)) {
      fVar5 = (float)(sqrtf(fVar5));
      *pfVar4 = (fVar6 / fVar5) * param_3 + fVar1;
      pfVar4[1] = (fVar7 / fVar5) * param_3 + *(float *)(*(s64 *)(param_2 + 0xa8) + 4);
      *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
           (fVar8 / fVar5) * param_3 + *(float *)(*(s64 *)(param_2 + 0xa8) + 8);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b66394[]; void FUN_180238df0(s64 *, int, int); bool FUN_180239420(s64 *); void FUN_180239e70(s64 *, int, char); void FUN_1802da3d0(s64 *); u64 FUN_1804ba080(s64, s64, u64, int, float, float, u16); }
// FUNCTION: MAIN 0x180253320
extern "C" void FUN_180253320(s64 *param_1)
{
  u32 *puVar1;
  *(u8 *)((s64)param_1 + 0xe76) = 6;
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ext::FUN_1804ba080((s64)param_1, (s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 200 + (s64)puVar1), *(s64 *)((u64)puVar1[*puVar1] + 0x2b0 + (s64)puVar1) + (s64)puVar1, 8, 1.0f, 0.0f, 0);
    ext::FUN_180238df0(param_1, 0, 0);
    *(float *)((s64)param_1 + 0xb4) = *(float *)ext::DAT_180b66394;
    ext::FUN_180239e70(param_1, 0, '\0');
    ext::FUN_180239e70(param_1, 1, '\x01');
    ext::FUN_180238df0(param_1, 0, 0);
    *(u32 *)((s64)param_1 + 0x1424) = 0;
    *(u16 *)((s64)param_1 + 0xe72) &= 0xffb7;
    *(char *)((s64)param_1 + 0xe36) += '\x01';
  case 1:
    if (ext::FUN_180239420(param_1)) {
      ext::FUN_180239e70(param_1, 0, '\x01');
      ext::FUN_180239e70(param_1, 1, '\0');
      if ((int)(**(s64 (**)(s64 *))(*param_1 + 0x60))(param_1) == 0x21f) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x501;
        ext::FUN_1802da3d0(param_1);
        return;
      }
      *(u32 *)((s64)param_1 + 0xe34) = 0x201;
    }
  default:
    ext::FUN_1802da3d0(param_1);
    return;
  }
}

#include "wk/Math.h"

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180b6b238[]; void FUN_18020c9d0(s64); void FUN_18020def0(); void FUN_1803438e0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180312030
extern "C" void FUN_180312030(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  u8 *pcVar3;
  s64 lVar4;
  **(wk::math::cVec **)(param_1 + 0xa8) = wk::math::cVec(0.0f, 0.0f, -10.0f, 1.0f);
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11e8), 0xf7ffffff);
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11e8), 0xff7fffff);
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11e8), 0xffefffff);
  *(u32 *)(param_1 + 0xd84) = 4;
  *(u32 *)(param_1 + 0xd8c) = 1;
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                        *(s64 *)
                         ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x48 + (s64)(*(u32 **)ext::DAT_180b6b238))), 0, 5, (float)(1.0f), (float)(0.0f), 0);
  ((u64(*)(s64, u32, u16))ext::FUN_1803438e0)((s64)(*(s64 *)(param_1 + 0x1310)), 3, 0);
  *(u32 *)(param_1 + 0xb4) = 0;
  lVar4 = (s64)(10);
  do {
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x1310)));
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    lVar4 = (s64)(lVar4 + -1);
  } while (lVar4 != 0);
  ext::FUN_18020c9d0((s64)(param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_1804ba080(); }

namespace ext { void FUN_1803109a0(s64); void FUN_18030da50(s64); }

namespace ext { void FUN_180321bc0(s64); void FUN_18030da50(s64); }

namespace ext { void FUN_180321870(s64); void FUN_180306070(s64); }

namespace ext { void FUN_180314920(long long); void FUN_180314a60(long long); void FUN_180306070(long long); }
// FUNCTION: MAIN 0x1803148f0
extern "C" void FUN_1803148f0(long long param_1)
{
  switch (*(int *)(param_1 + 0x1258)) {
  case 0x100: ext::FUN_180314a60(param_1); return;
  case 0x101: ext::FUN_180314920(param_1); return;
  default: ext::FUN_180306070(param_1); return;
  }
}

namespace ext { void FUN_1802865b0(long long, float); void FUN_180286d60(long long); void FUN_180286e80(long long); }
// FUNCTION: MAIN 0x180285ec0
extern "C" void FUN_180285ec0(long long param_1, float f)
{
  switch (*(unsigned char *)(param_1 + 0xe35)) {
  case 0: ext::FUN_1802865b0(param_1, f); return;
  case 1: ext::FUN_180286d60(param_1); return;
  case 2: ext::FUN_180286e80(param_1); return;
  }
}

// FUNCTION: MAIN 0x18030f3f0
extern "C" bool FUN_18030f3f0(long long *param_1)
{
  unsigned int u = *(volatile unsigned int *)(param_1 + 0x1c7) >> 8;
  if ((u & 1) == 0) {
    u = *(volatile unsigned int *)(param_1 + 0x23d) >> 14;
    if ((u & 1) == 0)
      return ((bool (*)(long long *, char))(*(void ***)param_1)[25])(param_1, 0x18);
  }
  return false;
}

namespace ext { long long FUN_18020cf90(long long, int); }

namespace ext { long long FUN_18020cf90(long long, int); }

namespace ext { void FUN_180285ef0(long long); void FUN_180285fe0(long long); void FUN_1802860d0(long long, float); }
// FUNCTION: MAIN 0x180285d40
extern "C" void FUN_180285d40(long long param_1, float f)
{
  *(unsigned int *)(param_1 + 0xd40) |= 0x100;
  *(unsigned int *)(param_1 + 0x115c) = 0x3f800000;
  switch (*(unsigned char *)(param_1 + 0xe35)) {
  case 0: ext::FUN_180285ef0(param_1); return;
  case 1: ext::FUN_180285fe0(param_1); return;
  case 2: ext::FUN_1802860d0(param_1, f); return;
  }
}

namespace ext { void FUN_18019c730(unsigned, unsigned, long long, long long, float, unsigned); long long FUN_18020cfd0(long long, int); }
// FUNCTION: MAIN 0x18031f2b0
extern "C" void FUN_18031f2b0(long long param_1)
{
  long long r = ext::FUN_18020cfd0(param_1, 0);
  ext::FUN_18019c730(0, 0x51, 0, *(long long *)(r + 0xa8), 1.0f, 0xffffffffu);
}

namespace ext { void FUN_18019c730(unsigned, unsigned, long long, long long, float, unsigned); long long FUN_18020cfd0(long long, int); }
// FUNCTION: MAIN 0x18031f2f0
extern "C" void FUN_18031f2f0(long long param_1)
{
  long long r = ext::FUN_18020cfd0(param_1, 0);
  ext::FUN_18019c730(2, 0x1e, 0, *(long long *)(r + 0xa8), 1.0f, 0xffffffffu);
}

namespace ext { void FUN_18019c730(unsigned, unsigned, long long, long long, float, unsigned); long long FUN_18020cfd0(long long, int); }
// FUNCTION: MAIN 0x180310320
extern "C" bool FUN_180310320(long long param_1)
{
  long long r = ext::FUN_18020cfd0(param_1, 0);
  ext::FUN_18019c730(2, 0x1e, 0, *(long long *)(r + 0xa8), 1.0f, 0xffffffffu);
  return true;
}

namespace ext { void FUN_18019c730(unsigned, unsigned, long long, long long, float, unsigned); long long FUN_18020cfd0(long long, int); }
// FUNCTION: MAIN 0x180318cb0
extern "C" bool FUN_180318cb0(long long param_1)
{
  long long r = ext::FUN_18020cfd0(param_1, 0);
  ext::FUN_18019c730(2, 0x1e, 0, *(long long *)(r + 0xa8), 1.0f, 0xffffffffu);
  return true;
}

namespace ext { void FUN_18019c730(unsigned, unsigned, long long, long long, float, unsigned); long long FUN_18020cfd0(long long, int); }
// FUNCTION: MAIN 0x18031c9d0
extern "C" bool FUN_18031c9d0(long long param_1)
{
  long long r = ext::FUN_18020cfd0(param_1, 0);
  ext::FUN_18019c730(2, 0x1e, 0, *(long long *)(r + 0xa8), 1.0f, 0xffffffffu);
  return true;
}

namespace ext { void FUN_18019c730(unsigned, unsigned, long long, long long, float, unsigned); long long FUN_18020cfd0(long long, int); }
// FUNCTION: MAIN 0x18031cae0
extern "C" bool FUN_18031cae0(long long param_1)
{
  long long r = ext::FUN_18020cfd0(param_1, 0);
  ext::FUN_18019c730(2, 0x1e, 0, *(long long *)(r + 0xa8), 1.0f, 0xffffffffu);
  return true;
}

namespace ext { void FUN_18019c730(unsigned, unsigned, long long, long long, float, unsigned); long long FUN_18020cfd0(long long, int); }
// FUNCTION: MAIN 0x180320140
extern "C" bool FUN_180320140(long long param_1)
{
  long long r = ext::FUN_18020cfd0(param_1, 0);
  ext::FUN_18019c730(2, 0x1e, 0, *(long long *)(r + 0xa8), 1.0f, 0xffffffffu);
  return false;
}

namespace ext { void FUN_18019c730(unsigned, unsigned, long long, long long, float, unsigned); long long FUN_18020cfd0(long long, int); }
// FUNCTION: MAIN 0x180321220
extern "C" bool FUN_180321220(long long param_1)
{
  long long r = ext::FUN_18020cfd0(param_1, 0);
  ext::FUN_18019c730(2, 0x1e, 0, *(long long *)(r + 0xa8), 1.0f, 0xffffffffu);
  return false;
}

namespace ext { extern unsigned char DAT_1809c4920[]; long long FUN_18018eb20(); void FUN_1801a1820(long long); }
// FUNCTION: MAIN 0x180312560
extern "C" void FUN_180312560(long long param_1, unsigned char flag)
{
  *(long long *)ext::DAT_1809c4920 = ext::FUN_18018eb20();
  if (*(long long *)ext::DAT_1809c4920 != 0) {
    *(unsigned char *)(*(long long *)ext::DAT_1809c4920 + 0x273) = flag != 0 ? 2 : 0x10;
    ext::FUN_1801a1820(*(long long *)ext::DAT_1809c4920);
  }
}

namespace ext { void FUN_180306ad0(); }

namespace ext { void FUN_1802bf0f0(s64); void FUN_1802bf370(s64); void FUN_1802bf6e0(s64); }

namespace ext { void FUN_1801989f0(unsigned, int, long long, long long, int, long long); void FUN_180300a70(long long, int, int, long long, int); }

namespace ext { void FUN_180306070(s64 *); void FUN_180306ad0(s64 *, int); }

// FUNCTION: MAIN 0x1802eaaf0
extern "C" bool FUN_1802eaaf0(long long param_1)
{
  if (*(unsigned char *)(param_1 + 0xe37) > 100 && *(unsigned char *)(param_1 + 0xe36) >= 3) return false;
  return true;
}

namespace ext { extern unsigned char DAT_180b6b2a0[]; void FUN_18020c9d0(long long); }
// FUNCTION: MAIN 0x1802e03a0
extern "C" void FUN_1802e03a0(long long *param_1)
{
  unsigned int fl = *(volatile unsigned int *)ext::DAT_180b6b2a0 >> 14;
  if ((fl & 1) == 0) {
    if (*(unsigned char *)((long long)param_1 + 0xe34) <= 1) {
      (**(void (**)())(*param_1 + 0x80))();
    }
    (**(void (**)(long long *))(*param_1 + 0x88))(param_1);
    if ((*(unsigned char *)(param_1 + 0x1a8) & 2) == 0) {
      ext::FUN_18020c9d0((long long)param_1);
    }
    *(unsigned short *)((long long)param_1 + 0x1174) = 0;
  }
}

namespace ext { void FUN_18030c660(long long); void FUN_18030c780(long long *); void FUN_180317b20(long long, int, int); }
// FUNCTION: MAIN 0x18030c340
extern "C" void FUN_18030c340(long long *param_1)
{
  (**(void (**)(long long *, char))(*param_1 + 0x98))(param_1, 1);
  *(unsigned char *)(param_1 + 600) = 4;
  ext::FUN_180317b20((long long)(param_1 + 0x24f), 2, 0);
  unsigned int fl = *(volatile unsigned int *)(param_1 + 0x23d) >> 14;
  if ((fl & 1) != 0) {
    ext::FUN_18030c780(param_1);
    return;
  }
  ext::FUN_18030c660((long long)param_1);
}

namespace ext { extern unsigned char DAT_180b6b2c0[]; void FUN_180239310(long long *, unsigned); void FUN_1802ca8e0(long long); unsigned FUN_1802cb510(long long); }
// FUNCTION: MAIN 0x1802cb320
extern "C" void FUN_1802cb320(long long *param_1, unsigned param_2)
{
  unsigned fl = *(volatile unsigned *)ext::DAT_180b6b2c0 >> 23;
  if ((fl & 1) == 0) {
    unsigned u = ext::FUN_1802cb510((long long)param_1);
    if (u >= *(unsigned char *)((long long)param_1 + 0x124a)) {
      *(unsigned *)((long long)param_1 + 0xe34) = 2;
      ext::FUN_180239310(param_1, param_2);
      if (*(int *)((long long)param_1 + 0xe44) <= 0) ext::FUN_1802ca8e0((long long)param_1);
    }
  }
}

namespace ext { extern u8 DAT_180b6ac5c[]; }

namespace ext { void FUN_1801ba350(long long, long long, float); long long FUN_18020cf90(long long, int); }

namespace ext { extern unsigned char DAT_180671360[]; extern unsigned char DAT_180b66394[]; void FUN_18020c9d0(long long); void FUN_1802e7b60(long long); }
// FUNCTION: MAIN 0x1802e7a80
extern "C" void FUN_1802e7a80(long long *param_1)
{
  *(float *)((long long)param_1 + 0xb4) = *(float *)ext::DAT_180b66394;
  switch (*(unsigned char *)((long long)param_1 + 0xe34)) {
  case 1: ext::FUN_1802e7b60((long long)param_1); break;
  case 4: (**(void (**)(long long *))(*param_1 + 0x50))(param_1); break;
  }
  ((void (*)(long long, long long))*(void **)ext::DAT_180671360)((long long)(param_1 + 0x206), param_1[0x15]);
  ext::FUN_18020c9d0((long long)param_1);
}

#include "wk/Math.h"

namespace ext { long long FUN_18020cfd0(long long, int); void FUN_180239f20(long long, wk::math::cVec *); }
// FUNCTION: MAIN 0x1802cb4b0
extern "C" void FUN_1802cb4b0(long long param_1)
{
  wk::math::cVec v;
  long long r = ext::FUN_18020cfd0(param_1, 1);
  v = **(wk::math::cVec **)(r + 0xa8);
  v.y = v.y + -45.0f;
  ext::FUN_180239f20(param_1, &v);
  *(char *)(param_1 + 0x1248) = *(char *)(param_1 + 0x1248) + 1;
}

namespace ext { void FUN_180308280(long long *); void FUN_180308030(long long *); void FUN_180308100(long long *); void FUN_180317b20(long long, int, int); }
// FUNCTION: MAIN 0x180307fc0
extern "C" void FUN_180307fc0(long long *param_1)
{
  (**(void (**)(long long *, char))(*param_1 + 0x98))(param_1, 3);
  *(unsigned char *)(param_1 + 600) = 4;
  ext::FUN_180317b20((long long)(param_1 + 0x24f), 2, 0);
  unsigned int fl = *(volatile unsigned int *)(param_1 + 0x23d) >> 14;
  if ((fl & 1) != 0) {
    ext::FUN_180308280(param_1);
    return;
  }
  unsigned int fl2 = *(volatile unsigned int *)(param_1 + 0x1c7) >> 8;
  if ((fl2 & 1) != 0) {
    ext::FUN_180308030(param_1);
    return;
  }
  ext::FUN_180308100(param_1);
}

namespace ext { void FUN_18030ad10(long long *); void FUN_18030ab90(long long *); void FUN_18030ac50(long long *); void FUN_180317b20(long long, int, int); }
// FUNCTION: MAIN 0x18030ab20
extern "C" void FUN_18030ab20(long long *param_1)
{
  (**(void (**)(long long *, char))(*param_1 + 0x98))(param_1, 3);
  *(unsigned char *)(param_1 + 600) = 4;
  ext::FUN_180317b20((long long)(param_1 + 0x24f), 3, 0);
  unsigned int fl = *(volatile unsigned int *)(param_1 + 0x23d) >> 14;
  if ((fl & 1) != 0) {
    ext::FUN_18030ad10(param_1);
    return;
  }
  unsigned int fl2 = *(volatile unsigned int *)(param_1 + 0x1c7) >> 8;
  if ((fl2 & 1) != 0) {
    ext::FUN_18030ab90(param_1);
    return;
  }
  ext::FUN_18030ac50(param_1);
}

namespace ext { void FUN_18030c5e0(long long *); void FUN_18030c410(long long *); void FUN_18030c4a0(long long *); void FUN_180317b20(long long, int, int); }
// FUNCTION: MAIN 0x18030c3a0
extern "C" void FUN_18030c3a0(long long *param_1)
{
  (**(void (**)(long long *, char))(*param_1 + 0x98))(param_1, 3);
  *(unsigned char *)(param_1 + 600) = 4;
  ext::FUN_180317b20((long long)(param_1 + 0x24f), 2, 0);
  unsigned int fl = *(volatile unsigned int *)(param_1 + 0x23d) >> 14;
  if ((fl & 1) != 0) {
    ext::FUN_18030c5e0(param_1);
    return;
  }
  unsigned int fl2 = *(volatile unsigned int *)(param_1 + 0x1c7) >> 8;
  if ((fl2 & 1) != 0) {
    ext::FUN_18030c410(param_1);
    return;
  }
  ext::FUN_18030c4a0(param_1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802e4130(); }
// FUNCTION: MAIN 0x1802e4080
extern "C" void FUN_1802e4080(s64 *param_1)
{
  char cVar1;
  u32 f1 = *(volatile u32 *)ext::DAT_180b6b2a0 >> 0xe;
  if ((f1 & 1) == 0) {
    switch (*(u8 *)((s64)param_1 + 0xe34)) {
    case 1: ((u64(*)(s64))ext::FUN_1802e4130)((s64)param_1); break;
    case 4: (**(code **)(*param_1 + 0x50))(param_1); break;
    case 5: (**(code **)(*param_1 + 0x78))(param_1); break;
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x206)), (u64)((u8 *)param_1[0x15]));
    ext::FUN_18020c9d0((s64)param_1);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1803172f0(); void FUN_180317bb0(); void FUN_180317e10(); }

#include "wk/Math.h"
#include <xmmintrin.h>
namespace ext { extern unsigned char DAT_1808909c0[]; long long FUN_180169760(void *); }
using wk::math::cVec;

// FUNCTION: MAIN 0x180301510
extern "C" unsigned long long FUN_180301510(long long param_1)
{
  long long o = ext::FUN_180169760(ext::DAT_1808909c0);
  if (o == 0) return 0;
  float d = cVec::GetSquareDistance(**(cVec **)(param_1 + 0xa8), **(cVec **)(o + 0xa8));
  if (22500.0f < d) return 0;
  __m128 v = **(__m128 **)(o + 0xa8);
  *(long long *)(param_1 + 0x1250) = o;
  *(__m128 *)(param_1 + 0x1240) = v;
  return 0x1a;
}

#include "wk/Math.h"
#include <xmmintrin.h>
namespace ext { extern unsigned char DAT_1808909c0[]; int FUN_180168d70(void *, int, int); void FUN_1801695f0(void *, void *); }
using wk::math::cVec;

// FUNCTION: MAIN 0x1803014a0
extern "C" unsigned long long FUN_1803014a0(long long param_1)
{
  if (ext::FUN_180168d70(ext::DAT_1808909c0, 0, 0) != 2) return 0;
  __m128 v;
  ext::FUN_1801695f0(ext::DAT_1808909c0, &v);
  float d = cVec::GetSquareDistance(**(cVec **)(param_1 + 0xa8), *(cVec *)&v);
  if (90000.0f < d) return 0;
  *(__m128 *)(param_1 + 0x1240) = v;
  return 0x1c;
}

namespace ext { bool FUN_18030f230(s64, int, int, float, float, u16); }
// FUNCTION: MAIN 0x18031b230
extern "C" void FUN_18031b230(s64 *param_1)
{
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x40000);
  (**(void (**)(s64 *, char))(*param_1 + 0x98))(param_1, 3);
  if (ext::FUN_18030f230((s64)param_1, 0x3a, 5, 1.0f, 0.0f, 4))
    *(u32 *)((s64)param_1 + 0xe34) = 0x10001;
}

namespace ext { void FUN_180239590(long long); long long FUN_18020cf90(long long, int); void FUN_1803de3a0(long long, int, int); void FUN_1803eb7a0(void *, float, float, unsigned); }
// FUNCTION: MAIN 0x180287470
extern "C" void FUN_180287470(long long param_1)
{
  ext::FUN_180239590(param_1);
  *(unsigned int *)(param_1 + 0xf80) = 0x41400000;
  ext::FUN_1803eb7a0((void *)(param_1 + 0x11a0), 305.0f, 300.0f, 0x80808080u);
  *(unsigned int *)(param_1 + 0xe34) = 1;
  long long r = ext::FUN_18020cf90(param_1, 0);
  ext::FUN_1803de3a0(r, 9, 1);
  ext::FUN_1803de3a0(r, 0xc, 1);
}

#include "wk/Math.h"
using wk::math::cVec;

namespace ext { void FUN_18020c9d0(long long); void FUN_180212140(long long, char); }
// FUNCTION: MAIN 0x1802e7ae0
extern "C" void FUN_1802e7ae0(long long param_1)
{
  float f;
  switch (*(int *)(param_1 + 0xe38)) {
  case 1: f = 3.0f; break;
  case 2: f = 5.0f; break;
  default: goto tail;
  }
  *(cVec *)(param_1 + 0xc0) = cVec(f, f, f, 1.0f);
tail:
  ext::FUN_180212140(param_1, 4);
  ext::FUN_18020c9d0(param_1);
  *(unsigned char *)(param_1 + 0xe34) = 1;
}

#include "wk/Math.h"
using wk::math::cVec;

namespace ext { void FUN_18020c9d0(long long); void FUN_180212140(long long, char); }
// FUNCTION: MAIN 0x1802e8600
extern "C" void FUN_1802e8600(long long param_1)
{
  float f;
  switch (*(int *)(param_1 + 0xe38)) {
  case 1: f = 3.0f; break;
  case 2: f = 5.0f; break;
  default: goto tail;
  }
  *(cVec *)(param_1 + 0xc0) = cVec(f, f, f, 1.0f);
tail:
  ext::FUN_180212140(param_1, 4);
  ext::FUN_18020c9d0(param_1);
  *(unsigned char *)(param_1 + 0xe34) = 1;
}

namespace ext { void FUN_180306070(long long *); void FUN_180306d80(long long *, int, int); void FUN_18031bbf0(long long *); void FUN_18031bc90(long long *); }
// FUNCTION: MAIN 0x18031bd30
extern "C" void FUN_18031bd30(long long *param_1)
{
  switch ((int)param_1[0x24b]) {
  case 0x100:
    ext::FUN_180306d80(param_1, 4, 5);
    (**(void (**)(long long *, char))(*param_1 + 0x98))(param_1, 3);
    (**(void (**)(long long *, char))(*param_1 + 0xd8))(param_1, 2);
    *(unsigned char *)(param_1 + 600) = 4;
    return;
  case 0x101: ext::FUN_18031bc90(param_1); return;
  case 0x102: ext::FUN_18031bbf0(param_1); return;
  default: ext::FUN_180306070(param_1); return;
  }
}

namespace ext { extern unsigned char DAT_180671360[]; extern unsigned char DAT_180b6b2a0[]; void FUN_18020c9d0(long long); void FUN_1802e7490(long long); }
// FUNCTION: MAIN 0x1802e73e0
extern "C" void FUN_1802e73e0(long long *param_1)
{
  unsigned int f1 = *(volatile unsigned int *)ext::DAT_180b6b2a0 >> 14;
  if ((f1 & 1) == 0) {
    switch (*(unsigned char *)((long long)param_1 + 0xe34)) {
    case 0: (**(void (**)(long long *))(*param_1 + 0x48))(param_1); break;
    case 1: ext::FUN_1802e7490((long long)param_1); break;
    case 4: (**(void (**)(long long *))(*param_1 + 0x50))(param_1); break;
    case 5: (**(void (**)(long long *))(*param_1 + 0x78))(param_1); break;
    }
    ((void (*)(long long, long long))*(void **)ext::DAT_180671360)((long long)(param_1 + 0x206), param_1[0x15]);
    ext::FUN_18020c9d0((long long)param_1);
  }
}

namespace ext { void FUN_1801ba350(long long, long long, float); long long FUN_18020cf90(long long, int); void FUN_180328150(long long); void FUN_1803282c0(long long); void FUN_180328380(long long); void FUN_180328450(long long); void FUN_180328500(long long); }

namespace ext { extern unsigned char DAT_180671360[]; extern unsigned char DAT_180b6b2a0[]; void FUN_18020c9d0(long long); void FUN_1802e4ab0(long long); }
// FUNCTION: MAIN 0x1802e4a10
extern "C" void FUN_1802e4a10(long long *param_1)
{
  if (param_1[0x212] != 0) *(unsigned int *)(param_1[0x212] + 0x48) = 0xbf800000;
  unsigned int f1 = *(volatile unsigned int *)ext::DAT_180b6b2a0 >> 14;
  if ((f1 & 1) == 0) {
    switch (*(unsigned char *)((long long)param_1 + 0xe34)) {
    case 1: ext::FUN_1802e4ab0((long long)param_1); break;
    case 4: (**(void (**)(long long *))(*param_1 + 0x50))(param_1); break;
    case 5: (**(void (**)(long long *))(*param_1 + 0x78))(param_1); break;
    }
    ((void (*)(long long, long long))*(void **)ext::DAT_180671360)((long long)(param_1 + 0x206), param_1[0x15]);
    ext::FUN_18020c9d0((long long)param_1);
  }
}

namespace ext { extern unsigned char DAT_180670d88[]; extern unsigned char DAT_180b6b2ac[]; void FUN_18020c9d0(long long); long long FUN_18020cfd0(long long, int); void FUN_1802e1970(long long); void FUN_1802e1ad0(long long); }
// FUNCTION: MAIN 0x1802e18d0
extern "C" void FUN_1802e18d0(long long *param_1)
{
  switch (*(unsigned char *)((long long)param_1 + 0xe34)) {
  case 1: ext::FUN_1802e1970((long long)param_1); break;
  case 4: (**(void (**)(long long *))(*param_1 + 0x50))(param_1); break;
  case 5: (**(void (**)(long long *))(*param_1 + 0x78))(param_1); break;
  }
  ext::FUN_1802e1ad0((long long)param_1);
  unsigned int f1 = *(volatile unsigned int *)ext::DAT_180b6b2ac >> 0x1d;
  if ((f1 & 1) == 0 && param_1[0x20e] != 0 && (char)param_1[0x20f] != '\0') {
    long long r = ext::FUN_18020cfd0(param_1[0x20e], 7);
    ((void (*)(long long, long long))*(void **)ext::DAT_180670d88)((long long)(param_1 + 10), r + 0x50);
  }
  ext::FUN_18020c9d0((long long)param_1);
}

namespace ext { long long FUN_1802dbca0(int); void FUN_1802e9270(long long, long long); void FUN_180300080(long long); void FUN_18030e6b0(long long, int); }
// FUNCTION: MAIN 0x180323580
extern "C" void FUN_180323580(unsigned char *param_1)
{
  ext::FUN_180300080((long long)param_1);
  int iVar1 = (int)(**(long long (**)(unsigned char *))(*(long long *)param_1 + 0x60))(param_1);
  unsigned int uVar3;
  switch (iVar1) {
  case 0x428:
    ext::FUN_18030e6b0((long long)param_1, 0x403);
    uVar3 = 0x32b;
    break;
  case 0x4d2:
    ext::FUN_18030e6b0((long long)param_1, 0x42e);
    uVar3 = 0x34f;
    break;
  default:
    *(long long *)(param_1 + 0x1310) = 0;
    goto done;
  }
  *(long long *)(param_1 + 0x1310) = ext::FUN_1802dbca0((int)uVar3);
done:
  if (*(long long *)(param_1 + 0x1310) != 0) ext::FUN_1802e9270(*(long long *)(param_1 + 0x1310), (long long)param_1);
  param_1[0x1318] = 0;
}

namespace ext { void FUN_1802da050(); s64 *FUN_1802da050(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }

namespace ext { void FUN_1802e8de0(long long); void FUN_1802e8fb0(long long); void FUN_1802e9160(long long); void FUN_1802e91d0(long long); }
// FUNCTION: MAIN 0x1802e8c80
extern "C" void FUN_1802e8c80(long long *param_1)
{
  switch (*(unsigned char *)((long long)param_1 + 0xe34)) {
  case 1:
    if (param_1[0x21e] != 0) {
      switch (*(unsigned char *)((long long)param_1 + 0xe35)) {
      case 0: ext::FUN_1802e8fb0((long long)param_1); break;
      case 1: ext::FUN_1802e8de0((long long)param_1); break;
      }
    }
    break;
  case 4: (**(void (**)(long long *))(*param_1 + 0x50))(param_1); break;
  case 5: (**(void (**)(long long *))(*param_1 + 0x78))(param_1); break;
  }
  *(unsigned int *)(param_1 + 0x1cb) &= 0xfdffffff;
  if (param_1[0x21e] != 0) {
    ext::FUN_1802e91d0((long long)param_1);
    return;
  }
  ext::FUN_1802e9160((long long)param_1);
}

namespace ext { extern unsigned char DAT_180671360[]; extern unsigned char DAT_180b6b2a0[]; void FUN_18020c9d0(long long); void FUN_1802f8200(long long); void FUN_180344170(long long); void FUN_1804b9c80(long long *); }
// FUNCTION: MAIN 0x1802f8090
extern "C" void FUN_1802f8090(long long *param_1)
{
  unsigned int f1 = *(volatile unsigned int *)ext::DAT_180b6b2a0 >> 14;
  if ((f1 & 1) == 0 && (*(unsigned char *)(param_1 + 0x1a8) & 2) == 0) {
    ext::FUN_180344170((long long)param_1);
    switch (*(unsigned char *)((long long)param_1 + 0xe34)) {
    case 1: ext::FUN_1802f8200((long long)param_1); break;
    case 4: (**(void (**)(long long *))(*param_1 + 0x50))(param_1); break;
    case 5: (**(void (**)(long long *))(*param_1 + 0x78))(param_1); break;
    }
    ((void (*)(long long, long long))*(void **)ext::DAT_180671360)((long long)(param_1 + 0x206), param_1[0x15]);
    if ((*(unsigned int *)(param_1 + 0x1a8) & 0x200000) == 0) {
      ext::FUN_18020c9d0((long long)param_1);
      ext::FUN_1804b9c80(param_1);
    }
  }
}

namespace ext { void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_180212140(); void FUN_1802da050(); s64 *FUN_1802da050(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }
// FUNCTION: MAIN 0x1802fb1d0
extern "C" void FUN_1802fb1d0(s64 param_1)
{
  s64 xo_RAX;
  ext::FUN_180212140((s64)(param_1), 4);
  ext::FUN_18020c9d0((s64)(param_1));
  xo_RAX = ext::FUN_18020cf90((s64)(param_1), 1);
  *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  ((s64 *(*)(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x91b, (u64)(*(u64 *)(param_1 + 0xa8)), (s64)(param_1 + 0xb0), 0, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
  return;
}

namespace ext { extern unsigned char DAT_1808909c0[]; int FUN_180169ec0(void *); void FUN_1804aa840(long long); bool FUN_18030f230(long long, int, int, float, float, unsigned short); }

namespace ext { void FUN_180317ae0(); void FUN_180317b00(); }

namespace ext { void FUN_18030fc70(s64); }
// FUNCTION: MAIN 0x18030db10
extern "C" void FUN_18030db10(s64 *param_1, u8 param_2)
{
  if (*(char *)((s64)param_1 + 0xe36) != '\x03') {
    (**(void (**)(s64 *, char))(*param_1 + 0x98))(param_1, 1);
    (**(void (**)(s64 *, u8))(*param_1 + 0xd8))(param_1, param_2);
    *(u8 *)(param_1 + 600) = 2;
    D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x2000);
    ext::FUN_18030fc70((s64)param_1);
    return;
  }
  (**(void (**)(s64 *, char))(*param_1 + 0x98))(param_1, 3);
  (**(void (**)(s64 *, u8))(*param_1 + 0xd8))(param_1, param_2);
  *(u8 *)(param_1 + 600) = 2;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; void FUN_180302210(s64 *, u64); }

namespace ext { void FUN_1801baf70(long long, long long, int, float); bool FUN_1802115d0(long long); void FUN_1803eb7a0(void *, float, float, unsigned); }
// FUNCTION: MAIN 0x1802c0860
extern "C" bool FUN_1802c0860(long long param_1)
{
  if (!ext::FUN_1802115d0(param_1)) return false;
  ext::FUN_1801baf70(param_1 + 0x1090, param_1, 0x22, 2.0f);
  ext::FUN_1801baf70(param_1 + 0x1130, param_1, 0x23, 2.0f);
  ext::FUN_1801baf70(param_1 + 0x11d0, param_1, 0x24, 2.0f);
  ext::FUN_1803eb7a0((void *)(param_1 + 0x1070), 10.0f, 25.0f, 0x80808080u);
  return true;
}

namespace ext { void FUN_18020e210(long long, long long, float); bool FUN_18030f230(long long, int, int, float, float, unsigned short); bool FUN_1804ab220(long long); }
// FUNCTION: MAIN 0x18030ad10
extern "C" void FUN_18030ad10(long long *param_1)
{
  ext::FUN_18030f230((long long)param_1, 0, 0, 1.0f, 0.0f, 0);
  switch (*(unsigned char *)((long long)param_1 + 0xe37)) {
  case 0:
    *(unsigned short *)((long long)param_1 + 0xe3c) = 0;
    *(unsigned char *)((long long)param_1 + 0xe37) += 1;
  case 1:
    ext::FUN_18020e210((long long)param_1, (long long)(param_1 + 0x1c2), 0.2617994f);
    if (ext::FUN_1804ab220(param_1[0x243]))
      (**(void (**)(long long *, char))(*param_1 + 0x80))(param_1, 0);
  }
}

namespace ext { void FUN_18030ed20(long long); bool FUN_18030f230(long long, int, int, float, float, unsigned short); void FUN_18030fae0(long long); void FUN_180317b20(long long, int, int); }
// FUNCTION: MAIN 0x1803188a0
extern "C" void FUN_1803188a0(long long *param_1)
{
  (**(void (**)(long long *, char))(*param_1 + 0x98))(param_1, 7);
  *(unsigned char *)(param_1 + 600) = 4;
  ext::FUN_180317b20((long long)(param_1 + 0x24f), 2, 0);
  switch (*(unsigned char *)((long long)param_1 + 0xe36)) {
  case 0:
    if (*(char *)((long long)param_1 + 0x1234) == 3) ext::FUN_18030ed20((long long)param_1);
    *(char *)((long long)param_1 + 0xe36) += 1;
  case 1:
    if (ext::FUN_18030f230((long long)param_1, 0x43, 5, 1.0f, 0.0f, 0)) ext::FUN_18030fae0((long long)param_1);
  }
}

namespace ext { void FUN_18030ed20(long long); bool FUN_18030f230(long long, int, int, float, float, unsigned short); void FUN_18030fae0(long long); void FUN_180317b20(long long, int, int); }
// FUNCTION: MAIN 0x180319e20
extern "C" void FUN_180319e20(long long *param_1)
{
  (**(void (**)(long long *, char))(*param_1 + 0x98))(param_1, 7);
  *(unsigned char *)(param_1 + 600) = 4;
  ext::FUN_180317b20((long long)(param_1 + 0x24f), 2, 0);
  switch (*(unsigned char *)((long long)param_1 + 0xe36)) {
  case 0:
    if (*(char *)((long long)param_1 + 0x1234) == 3) ext::FUN_18030ed20((long long)param_1);
    *(char *)((long long)param_1 + 0xe36) += 1;
  case 1:
    if (ext::FUN_18030f230((long long)param_1, 0x43, 5, 1.0f, 0.0f, 0)) ext::FUN_18030fae0((long long)param_1);
  }
}

namespace ext { void FUN_18030ed20(long long); bool FUN_18030f230(long long, int, int, float, float, unsigned short); void FUN_18030fae0(long long); void FUN_180317b20(long long, int, int); }
// FUNCTION: MAIN 0x18031c740
extern "C" void FUN_18031c740(long long *param_1)
{
  (**(void (**)(long long *, char))(*param_1 + 0x98))(param_1, 7);
  *(unsigned char *)(param_1 + 600) = 4;
  ext::FUN_180317b20((long long)(param_1 + 0x24f), 2, 0);
  switch (*(unsigned char *)((long long)param_1 + 0xe36)) {
  case 0:
    if (*(char *)((long long)param_1 + 0x1234) == 3) ext::FUN_18030ed20((long long)param_1);
    *(char *)((long long)param_1 + 0xe36) += 1;
  case 1:
    if (ext::FUN_18030f230((long long)param_1, 0x43, 5, 1.0f, 0.0f, 0)) ext::FUN_18030fae0((long long)param_1);
  }
}

namespace ext { extern unsigned char DAT_180670d88[]; extern unsigned char DAT_180b205c0[]; long long FUN_18020cfd0(long long, int); }
// FUNCTION: MAIN 0x1802e7490
extern "C" void FUN_1802e7490(long long param_1)
{
  if (*(long long *)(param_1 + 0x1070) != 0) {
    *(unsigned int *)(param_1 + 0xd40) |= 0x800;
    long long r = ext::FUN_18020cfd0(*(long long *)(param_1 + 0x1070), 0x17);
    ((void (*)(long long, long long))*(void **)ext::DAT_180670d88)(param_1 + 0x50, r + 0x50);
  }
  switch (*(unsigned char *)(param_1 + 0xe35)) {
  case 0:
    if ((*(unsigned int *)(*(long long *)ext::DAT_180b205c0 + 0x7bc) & 0x8000000) != 0) {
      *(unsigned short *)(param_1 + 0xe3c) = 0x14;
      *(unsigned char *)(param_1 + 0xe35) += 1;
    }
    break;
  case 1:
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - 1;
    if (*(short *)(param_1 + 0xe3c) <= 0) {
      *(unsigned int *)(param_1 + 0xd40) |= 2;
      *(unsigned char *)(param_1 + 0xe35) += 1;
    }
  }
}

namespace ext { extern unsigned char DAT_180b6b2ac[]; void FUN_1801ba350(long long, long long, float); void FUN_18031e070(long long); void FUN_1804a74d0(long long); }
// FUNCTION: MAIN 0x18031df20
extern "C" void FUN_18031df20(long long param_1)
{
  ext::FUN_1801ba350(param_1 + 0x1310, 0, 0.0f);
  ext::FUN_1801ba350(param_1 + 0x13b0, 0, 0.0f);
  ext::FUN_1804a74d0(param_1 + 0x1450);
  unsigned int f1 = *(volatile unsigned int *)ext::DAT_180b6b2ac >> 0x1d;
  if ((f1 & 1) == 0 && *(int *)(param_1 + 0x1258) == 9) {
    if (*(char *)(param_1 + 0x14fc) == '\0' && !(*(float *)(param_1 + 0x14f8) <= 0.0f)) {
      ext::FUN_18031e070(param_1);
      *(unsigned int *)(param_1 + 0xd40) |= 2;
      return;
    }
    *(unsigned int *)(param_1 + 0xd40) |= 2;
    *(unsigned int *)(param_1 + 0x14f8) = 0;
  }
}

namespace ext { void FUN_1803048b0(s64); bool FUN_18030f230(s64, int, int, float, float, u16); }

namespace ext { void FUN_1803048b0(s64); bool FUN_18030f230(s64, int, int, float, float, u16); }

namespace ext { void FUN_1803048b0(s64); bool FUN_18030f230(s64, int, int, float, float, u16); }

namespace ext { void FUN_1803048b0(s64); bool FUN_18030f230(s64, int, int, float, float, u16); }

namespace ext { extern unsigned char DAT_180671368[]; void FUN_1804b9c80(long long); }

namespace ext { bool FUN_180315d90(s64); bool FUN_18030f230(s64, int, int, float, float, u16); }

namespace ext { extern unsigned char DAT_1809c2180[]; unsigned char FUN_1801bd480(); void FUN_18024aa60(long long); }

namespace ext { extern unsigned char DAT_1809c1f50[]; void FUN_18023b0f0(long long, short); }

namespace ext { extern unsigned char DAT_180b6b2ac[]; }

#include "wk/Math.h"
#include <xmmintrin.h>
namespace ext { extern unsigned char DAT_180af7ee8[]; extern unsigned char DAT_180af8068[]; }
using wk::math::cVec;

namespace ext { void FUN_1803049d0(long long, float); bool FUN_18030f230(long long, int, int, float, float, unsigned short); void FUN_1804aa840(long long); void FUN_1804aa870(long long); }
// FUNCTION: MAIN 0x180305d20
extern "C" void FUN_180305d20(long long *param_1)
{
  (**(void (**)(long long *, char))(*param_1 + 0x98))(param_1, 3);
  (**(void (**)(long long *, char))(*param_1 + 0xd8))(param_1, 2);
  *(unsigned char *)(param_1 + 600) = 2;
  ext::FUN_1803049d0((long long)param_1, 0.2617994f);
  unsigned int fl = *(volatile unsigned int *)(param_1 + 0x23d) >> 14;
  if ((fl & 1) != 0) {
    ext::FUN_18030f230((long long)param_1, 0, 0, 1.0f, 0.0f, 0);
    ext::FUN_1804aa870(param_1[0x243]);
    return;
  }
  ext::FUN_18030f230((long long)param_1, 0x11, 5, *(float *)(param_1[0x24d] + 0xc), 0.0f, 0);
  if (param_1[0x243] != 0) ext::FUN_1804aa840(param_1[0x243]);
}

namespace ext { void FUN_1803049d0(long long, float); bool FUN_18030f230(long long, int, int, float, float, unsigned short); void FUN_1804aa840(long long); void FUN_1804aa870(long long); }
// FUNCTION: MAIN 0x180306f80
extern "C" void FUN_180306f80(long long *param_1)
{
  (**(void (**)(long long *, char))(*param_1 + 0x98))(param_1, 3);
  (**(void (**)(long long *, char))(*param_1 + 0xd8))(param_1, 2);
  *(unsigned char *)(param_1 + 600) = 2;
  ext::FUN_1803049d0((long long)param_1, 0.08726646f);
  unsigned int fl = *(volatile unsigned int *)(param_1 + 0x23d) >> 14;
  if ((fl & 1) != 0) {
    ext::FUN_18030f230((long long)param_1, 0, 0, 1.0f, 0.0f, 0);
    ext::FUN_1804aa870(param_1[0x243]);
    return;
  }
  ext::FUN_18030f230((long long)param_1, 0x10, 5, *(float *)(param_1[0x24d] + 0xc), 0.0f, 0);
  if (param_1[0x243] != 0) ext::FUN_1804aa840(param_1[0x243]);
}

namespace ext { long long FUN_18020cf90(long long, int); }

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020c9d0(s64); s64 FUN_18020cf90(s64, int); void FUN_180212140(s64, char); void FUN_1802da050(); s64 *FUN_1802da050(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }

namespace ext { extern unsigned char DAT_180b6b238[]; bool FUN_18030f230(long long, int, int, float, float, unsigned short); void FUN_1803048b0(long long); void FUN_1804aa310(long long, long long, int); void FUN_1804aa360(long long); }
// FUNCTION: MAIN 0x1803202b0
extern "C" void FUN_1803202b0(long long *param_1)
{
  (**(void (**)(long long *, char))(*param_1 + 0x98))(param_1, 8);
  (**(void (**)(long long *, char))(*param_1 + 0xd8))(param_1, 2);
  *(unsigned char *)(param_1 + 600) = 1;
  ext::FUN_18030f230((long long)param_1, 0, 0, 1.0f, 0.0f, 0);
  ext::FUN_1803048b0((long long)param_1);
  long long lVar1 = param_1[0x243];
  switch (*(unsigned char *)((long long)param_1 + 0xe36)) {
  case 0: {
    unsigned int *p = *(unsigned int **)ext::DAT_180b6b238;
    ext::FUN_1804aa310(lVar1, *(long long *)((unsigned long long)p[*p] + 0x70 + (long long)p) + (long long)p, 10);
    *(char *)((long long)param_1 + 0xe36) += 1;
  }
  case 1:
    ext::FUN_1804aa360(lVar1);
  }
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020c9d0(s64); s64 FUN_18020cf90(s64, int); void FUN_180212140(s64, char); void FUN_1802da050(); s64 *FUN_1802da050(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020c9d0(s64); s64 FUN_18020cf90(s64, int); void FUN_180212140(s64, char); void FUN_1802da050(); s64 *FUN_1802da050(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020c9d0(s64); void FUN_180212140(s64, char); void FUN_1802da050(); s64 *FUN_1802da050(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }
// FUNCTION: MAIN 0x1802f9af0
extern "C" void FUN_1802f9af0(s64 param_1)
{
  ext::FUN_180212140((s64)(param_1), 4);
  ext::FUN_18020c9d0((s64)(param_1));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) & 0x10000000) != 0) {
    *(u8 *)(param_1 + 0xe34) = 2;
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800000;
    return;
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  ((s64 *(*)(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x911, (u64)(*(u64 *)(param_1 + 0xa8)), (s64)(param_1 + 0xb0), 0, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800000;
  return;
}

#include "wk/Math.h"
using wk::math::cVec;

namespace ext { long long FUN_18020cfd0(long long, int); long long FUN_1802da050(unsigned, cVec *, cVec *, unsigned, float, float, float, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned short, unsigned, long long); }
// FUNCTION: MAIN 0x18028fe20
extern "C" void FUN_18028fe20(long long param_1)
{
  long long r = ext::FUN_18020cfd0(param_1, 4);
  cVec a(**(cVec **)(r + 0xa8));
  cVec b(*(cVec *)(param_1 + 0xb0));
  long long l = ext::FUN_1802da050(*(unsigned *)(param_1 + 0x1244), &a, &b, 2, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
  if (l != 0) *(long long *)(l + 0x1070) = param_1;
  *(unsigned int *)(param_1 + 0x1254) = 0x40e00000;
}

namespace ext { void FUN_18020e210(long long, long long, float); long long FUN_1802dbac0(); void FUN_18030ed20(long long); bool FUN_18030f230(long long, int, int, float, float, unsigned short); void FUN_180317b20(long long, int, int); void FUN_180317b20(long long, int, char); bool FUN_1804ab570(long long); }
// FUNCTION: MAIN 0x18030b970
extern "C" void FUN_18030b970(long long *param_1)
{
  ext::FUN_18030f230((long long)param_1, 0, 0, 1.0f, 0.0f, 0);
  switch (*(unsigned char *)((long long)param_1 + 0xe37)) {
  case 0: {
    long long r = ext::FUN_1802dbac0();
    ext::FUN_18020e210((long long)param_1, *(long long *)(r + 0xa8), 3.1415927f);
    ext::FUN_18030ed20((long long)param_1);
    *(char *)((long long)param_1 + 0xe37) += 1;
  }
  case 1:
    ext::FUN_180317b20((long long)(param_1 + 0x24f), 2, 0);
    if (ext::FUN_1804ab570(param_1[0x243])) {
      ext::FUN_180317b20((long long)(param_1 + 0x24f), 3, (char)0x5a);
      (**(void (**)(long long *, char))(*param_1 + 0x80))(param_1, 0);
    }
  }
}

namespace ext { bool FUN_18030f230(long long, int, int, float, float, unsigned short); void FUN_180317b20(long long, int, int); void FUN_1804aa840(long long); }
// FUNCTION: MAIN 0x180308a10
extern "C" void FUN_180308a10(long long *param_1)
{
  if (param_1[0x243] != 0) ext::FUN_1804aa840(param_1[0x243]);
  switch (*(unsigned char *)((long long)param_1 + 0xe37)) {
  case 0:
    ext::FUN_180317b20((long long)(param_1 + 0x24f), 3, 0);
    if (ext::FUN_18030f230((long long)param_1, 0x21, 5, 1.0f, 0.0f, 0))
      *(char *)((long long)param_1 + 0xe37) += 1;
    break;
  case 1:
    ext::FUN_180317b20((long long)(param_1 + 0x24f), 7, 0);
    if (ext::FUN_18030f230((long long)param_1, 0x22, 5, 1.0f, 0.0f, 0))
      (**(void (**)(long long *, char))(*param_1 + 0x80))(param_1, 0);
  }
}

namespace ext { bool FUN_18030f230(long long, int, int, float, float, unsigned short); void FUN_180317b20(long long, int, int); void FUN_1804aa840(long long); }
// FUNCTION: MAIN 0x18030a790
extern "C" void FUN_18030a790(long long *param_1)
{
  if (param_1[0x243] != 0) ext::FUN_1804aa840(param_1[0x243]);
  switch (*(unsigned char *)((long long)param_1 + 0xe37)) {
  case 0:
    ext::FUN_180317b20((long long)(param_1 + 0x24f), 3, 0);
    if (ext::FUN_18030f230((long long)param_1, 0x21, 5, 1.0f, 0.0f, 0))
      *(char *)((long long)param_1 + 0xe37) += 1;
    break;
  case 1:
    ext::FUN_180317b20((long long)(param_1 + 0x24f), 7, 0);
    if (ext::FUN_18030f230((long long)param_1, 0x4c, 5, 1.0f, 0.0f, 0))
      (**(void (**)(long long *, char))(*param_1 + 0x80))(param_1, 0);
  }
}

namespace ext { void FUN_1803048b0(s64); bool FUN_18030f230(s64, int, int, float, float, u16); }

namespace ext { bool FUN_18030f230(long long, int, int, float, float, unsigned short); void FUN_180317b20(long long, int, int); }
// FUNCTION: MAIN 0x180323cf0
extern "C" void FUN_180323cf0(long long *param_1)
{
  (**(void (**)(long long *, char))(*param_1 + 0x98))(param_1, 3);
  *(unsigned char *)(param_1 + 600) = 4;
  ext::FUN_180317b20((long long)(param_1 + 0x24f), 3, 0);
  switch (*(unsigned char *)((long long)param_1 + 0xe36)) {
  case 0:
    if (ext::FUN_18030f230((long long)param_1, 0x81, 5, 1.0f, 0.0f, 0))
      *(char *)((long long)param_1 + 0xe36) += 1;
    break;
  case 1:
    ext::FUN_18030f230((long long)param_1, 0x4b, 5, 1.0f, 0.0f, 0);
    if (*(char *)(param_1[0x262] + 0xe34) != 1 || *(char *)(param_1[0x262] + 0xe35) != 1)
      (**(void (**)(long long *, char))(*param_1 + 0x80))(param_1, 0);
  }
}

namespace ext { extern unsigned char DAT_180af7ef8[]; extern unsigned char DAT_180b6b2a0[]; void FUN_18020c9d0(long long); void FUN_1802f41d0(long long); }

namespace ext { void FUN_180198670(s64, int, int); void FUN_1801989f0(u32, int, s64, s64, int, s64); void FUN_18030ed20(s64); bool FUN_18030f230(s64, int, int, float, float, u16); void FUN_18030fae0(s64); }
// FUNCTION: MAIN 0x18031b890
extern "C" void FUN_18031b890(s64 *param_1)
{
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x2000000);
  (**(void (**)(s64 *, char))(*param_1 + 0x98))(param_1, 7);
  *(u8 *)(param_1 + 600) = 1;
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    if (*(char *)((s64)param_1 + 0x1234) == 3) ext::FUN_18030ed20((s64)param_1);
    ext::FUN_180198670((s64)param_1, 0x80, 2);
    ext::FUN_1801989f0(1, 0x15, (s64)param_1, 0, -1, -1);
    *(char *)((s64)param_1 + 0xe36) += 1;
  case 1:
    if (ext::FUN_18030f230((s64)param_1, 0x4a, 5, 1.0f, 0.0f, 0)) ext::FUN_18030fae0((s64)param_1);
  }
}

namespace ext { void FUN_180199500(long long, int, int, unsigned char); bool FUN_180239420(long long); unsigned long long FUN_1804ba080(long long, long long, unsigned long long, int, float, float, unsigned short); }

namespace ext { void FUN_1802f4940(); void FUN_1802f49d0(); void FUN_1802f4a40(); }

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020c9d0(s64); s64 FUN_18020cf90(s64, int); void FUN_180212140(s64, char); void FUN_1802da050(); s64 *FUN_1802da050(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020c9d0(s64); s64 FUN_18020cf90(s64, int); void FUN_180212140(s64, char); void FUN_1802da050(); s64 *FUN_1802da050(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }

namespace ext { void FUN_1801989f0(unsigned, int, long long, long long, int, long long); void FUN_180199500(long long, int, int, unsigned char); bool FUN_180239420(long long); void FUN_1802789f0(long long, int, long long, int, float, float, unsigned short); void FUN_1802da3d0(long long); }
// FUNCTION: MAIN 0x180275180
extern "C" void FUN_180275180(long long param_1)
{
  switch (*(unsigned char *)(param_1 + 0xe36)) {
  case 0: {
    unsigned int *p = *(unsigned int **)(param_1 + 0xe80);
    ext::FUN_1802789f0(param_1, 0x25, *(long long *)((unsigned long long)p[*p] + 0x2a0 + (long long)p) + (long long)p, 2, 1.0f, 0.0f, 0);
    ext::FUN_180199500(param_1, 1, 2, 10);
    ext::FUN_1801989f0(0x83, 8, param_1, 0, -1, -1);
    *(char *)(param_1 + 0xe36) += 1;
  }
  case 1:
    if (ext::FUN_180239420(param_1)) {
      *(unsigned int *)(param_1 + 0xe34) = 1;
      *(unsigned char *)(param_1 + 0x19b0) = 4;
      ext::FUN_1801989f0(0x83, 9, param_1, 0, -1, -1);
    }
    ext::FUN_1802da3d0(param_1);
  }
}

namespace ext { void FUN_1801989f0(unsigned, int, long long, long long, int, long long); void FUN_180199500(long long, int, int, unsigned char); bool FUN_180239420(long long); void FUN_1802789f0(long long, int, long long, int, float, float, unsigned short); void FUN_1802da3d0(long long); }
// FUNCTION: MAIN 0x180275ee0
extern "C" void FUN_180275ee0(long long param_1)
{
  switch (*(unsigned char *)(param_1 + 0xe36)) {
  case 0: {
    unsigned int *p = *(unsigned int **)(param_1 + 0xe80);
    ext::FUN_1802789f0(param_1, 0x23, *(long long *)((unsigned long long)p[*p] + 0x290 + (long long)p) + (long long)p, 2, 1.0f, 0.0f, 0);
    ext::FUN_180199500(param_1, 1, 2, 10);
    ext::FUN_1801989f0(0x83, 8, param_1, 0, -1, -1);
    *(char *)(param_1 + 0xe36) += 1;
  }
  case 1:
    if (ext::FUN_180239420(param_1)) {
      *(unsigned int *)(param_1 + 0xe34) = 1;
      *(unsigned char *)(param_1 + 0x19b0) = 4;
      ext::FUN_1801989f0(0x83, 9, param_1, 0, -1, -1);
    }
    ext::FUN_1802da3d0(param_1);
  }
}

namespace ext { long long FUN_18020cf90(long long, int); void FUN_18020e320(long long, long long, unsigned char, char, char, unsigned short, short, short, short, char); bool FUN_18020e750(long long); }
// FUNCTION: MAIN 0x1802e8b80
extern "C" bool FUN_1802e8b80(unsigned char *param_1)
{
  if (!ext::FUN_18020e750((long long)param_1)) return false;
  int iVar1 = (int)(**(long long (**)(unsigned char *))(*(long long *)param_1 + 0x60))(param_1);
  switch (iVar1) {
  case 0x32b:
    *(unsigned int *)(param_1 + 0x10f8) = 0x403;
    *(long long *)(param_1 + 0x1108) = ext::FUN_18020cf90((long long)param_1, 2);
    break;
  case 0x35a:
    *(unsigned int *)(param_1 + 0x10f8) = 0x404;
    *(long long *)(param_1 + 0x1108) = ext::FUN_18020cf90((long long)param_1, 2);
    break;
  case 0x34f:
    *(unsigned int *)(param_1 + 0x10f8) = 0x42e;
    *(long long *)(param_1 + 0x1108) = 0;
    break;
  default:
    *(unsigned int *)(param_1 + 0x10f8) = 5;
    *(long long *)(param_1 + 0x1108) = 0;
  }
  *(unsigned int *)(param_1 + 0xd40) |= 0x800800;
  *(unsigned int *)(param_1 + 0x10fc) = 0x3f800000;
  ext::FUN_18020e320((long long)(param_1 + 0x10d8), (long long)param_1, 0xff, 5, 5, 1, 0, 5, 0, 5);
  *(unsigned int *)(param_1 + 0xe58) |= 0x400;
  return true;
}

namespace ext { extern unsigned char DAT_180670668[]; unsigned char FUN_1801bd480(); void FUN_18023a2e0(long long, float); bool FUN_180239420(long long); void FUN_18024c7d0(long long); void FUN_1802da3d0(long long); unsigned long long FUN_1804ba080(long long, long long, unsigned long long, int, float, float, unsigned short); }

namespace ext { void FUN_180166f40(long long, int); void FUN_1801989f0(unsigned, int, long long, long long, int, long long); void FUN_180239810(long long *); void FUN_180239930(long long *, int); }

namespace ext { void FUN_180239100(long long, int, unsigned short); bool FUN_180239420(long long); unsigned long long FUN_1804ba080(long long, long long, unsigned long long, int, float, float, unsigned short); }

namespace ext { void FUN_1804b9c80(); }

#include "wk/Math.h"

namespace ext { extern float DAT_1806799b4; extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_1801baf70(s64, s64, int, float); bool FUN_18020e750(s64); void FUN_180212140(s64, char); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern u8 DAT_180b6b240[]; void FUN_18023a920(); }

#include "wk/Math.h"

namespace ext { float FUN_18013f2e0(float); void FUN_1801bccd0(wk::math::cVec *, s64); void FUN_1801bde90(wk::math::cVec *, wk::math::cVec *, float); s64 FUN_18020cfd0(s64, int); }

namespace ext { extern u8 DAT_1807a9040[]; extern float DAT_180671c08; void FUN_1801989f0(u32, int, s64, s64, int, s64); void FUN_18019c730(u32, u32, s64, s64, float, u32); s64 FUN_18020cfd0(s64, int); void FUN_18023a660(); void FUN_1802d9d90(); void FUN_1802d9ea0(); void FUN_1802d9eb0(); void FUN_1802d9ec0(); void FUN_1802d9ed0(); void FUN_1802d9ef0(); void FUN_1802d9f00(); void FUN_1803fc240(); }

namespace ext { void FUN_180239310(s64 *, u32); }
// FUNCTION: MAIN 0x180285860
extern "C" void FUN_180285860(s64 *param_1, u32 param_2)
{
  if ((*(u8 *)((s64)param_1 + 0xe72) & 8) == 0) {
    ext::FUN_180239310(param_1, param_2);
  }
}

namespace ext { void FUN_1802d79f0(s64, u8); }

namespace ext { extern u8 DAT_180b4dff0[]; u32 FUN_18044e470(void *, int, u16, short, short, int, int, int); }

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1803fc240(); }

namespace ext { extern float DAT_180671e7c; extern u8 DAT_180b6b240[]; void FUN_18020e210(s64, s64, float); int FUN_1802b4400(s64); bool FUN_1802b4770(s64); s64 FUN_1802dbac0(); }

namespace ext { extern float DAT_180675ab8; bool FUN_18025e8e0(s64 *); }
// FUNCTION: MAIN 0x180261160
extern "C" void FUN_180261160(s64 *param_1)
{
  float fVar1;
  int iVar2;
  if (!ext::FUN_18025e8e0(param_1)) {
    iVar2 = (**(int (**)(s64 *))(*param_1 + 0x60))(param_1);
    fVar1 = (float)(*(float *)(param_1 + 600));
    if (iVar2 == 0x214) {
      if (0.0f < fVar1) {
        *(float *)(param_1 + 600) = fVar1 - *(float *)(param_1 + 0x210);
      }
      if ((*(float *)(param_1 + 600) <= 0.0f) &&
          ext::DAT_180675ab8 > *(float *)((s64)param_1 + 0x10a4)) {
        *(u32 *)(param_1 + 600) = 0x42700000;
        *(u32 *)((s64)param_1 + 0xe34) = 0x801;
        return;
      }
    }
    else {
      if (0.0f < fVar1) {
        *(float *)(param_1 + 600) = fVar1 - *(float *)(param_1 + 0x210);
      }
      if ((*(float *)(param_1 + 600) <= 0.0f) && ((*(u32 *)(param_1 + 0x202) & 0x4000) == 0)) {
        *(u32 *)(param_1 + 600) = 0x41f00000;
        *(u32 *)((s64)param_1 + 0xe34) = 0x401;
      }
    }
  }
  return;
}

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_18067832c; extern float DAT_180679c14; void FUN_1801bde90(wk::math::cVec *, wk::math::cVec *, float); void FUN_18020e210(s64, s64, float); bool FUN_18030f230(s64, int, int, float, float, u16); }

#include "wk/Math.h"

namespace ext { extern u8 DAT_1807a0b90[]; extern u8 DAT_180b205c0[]; void FUN_180166f40(s64, int); void FUN_180170830(u32); bool FUN_1801b9640(s64, wk::math::cVec *); s64 FUN_1802dbac0(); }

#include "game/SetPieces.h"
namespace ext { extern u8 DAT_18067f6e0[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(u8 *, u32); void FUN_180238680(); }
namespace d2eh { struct B_18024fbb0 { ~B_18024fbb0() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_18024fbb0 : B_18024fbb0 { ~D_18024fbb0(); }; }

namespace ext { void FUN_1801989f0(u32, int, s64, s64, int, s64); s64 FUN_18026cc40(s64, int); u64 FUN_1804ba080(s64, s64, u64, int, float, float, u16); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; s64 FUN_1802da050(u32, wk::math::cVec *, wk::math::cVec *, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }
// FUNCTION: MAIN 0x18026ae90
extern "C" void FUN_18026ae90(u8 *obj)
{
    using wk::math::cVec;
    float one = ext::DAT_180671c08;
    cVec origin(0.0f, 0.0f, 0.0f, one);
    *reinterpret_cast<u32 *>(obj + 0x50) = 0;
    *obj = 0;
    *reinterpret_cast<u32 *>(obj + 0xc) = 0;
    *reinterpret_cast<cVec *>(obj + 0x10) = origin;
    *reinterpret_cast<cVec *>(obj + 0x20) = origin;
    *reinterpret_cast<u32 *>(obj + 0x40) = 0;
    s64 effect = ext::FUN_1802da050(0x658, &origin, &origin, 0, one, one, one,
                                   0, 0, 0, 0, 0, 1000, 0, 0);
    *reinterpret_cast<s64 *>(obj + 0x48) = effect;
    if (effect) *reinterpret_cast<u32 *>(effect + 0xd40) |= 2;
}

#include "game/SetPieces.h"

namespace ext { s64 FUN_18020cfd0(s64, int); s64 FUN_18020cf90(s64, int); }
// FUNCTION: MAIN 0x1802ed980
extern "C" void FUN_1802ed980(s64 obj)
{
    using wk::math::cMatrix;
    using wk::math::cVec;
    *reinterpret_cast<u64 *>(obj + 0x1140) = 0;
    *reinterpret_cast<u32 *>(obj + 0x1148) = 0;
    cVec down(0.0f, -500.0f, 0.0f, 1.0f);
    *reinterpret_cast<cVec *>(obj + 0x1150) = down * *reinterpret_cast<cMatrix *>(obj + 0x50);
    s64 bone = ext::FUN_18020cfd0(obj, 1);
    reinterpret_cast<UnkHitSensor *>(obj + 0x1078)->FUN_180167110(
        0x5a, 0x41000000, 0, -30, 0, reinterpret_cast<cMatrix *>(bone + 0x50),
        reinterpret_cast<cObj *>(obj));
    s64 otherBone = ext::FUN_18020cfd0(obj, 2);
    float value = (*reinterpret_cast<float **>(otherBone + 0xa0))[1];
    *reinterpret_cast<float *>(obj + 0xe14) = value;
    *reinterpret_cast<float *>(obj + 0xe10) = value;
    s64 state = ext::FUN_18020cf90(obj, 0);
    *reinterpret_cast<u32 *>(state + 0x70) |= 1;
    *reinterpret_cast<u16 *>(obj + 0xd72) = 0x800;
}

namespace ext { extern float DAT_180671c08; void FUN_180300a70(s64, int, int, s64, int); void FUN_1803048b0(s64); bool FUN_18030f230(s64, int, int, float, float, u16); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180674f58; s64 FUN_1801b16c0(s64, int); void FUN_18020e210(s64, s64, float); bool FUN_180239420(s64); void FUN_1802b6160(s64, char); u64 FUN_1804ba080(s64, s64, u64, int, float, float, u16); }

#include "wk/Math.h"

namespace ext { extern u8 DAT_1808909c0[]; extern float DAT_180671e7c; wk::math::cVec *FUN_180168d40(u8 *, wk::math::cVec *); void FUN_18020e210(s64, s64, float); bool FUN_18030f230(s64, int, int, float, float, u16); void FUN_18030fa40(s64); void FUN_180317b20(s64, int, int); bool FUN_1804aa900(s64); }
// FUNCTION: MAIN 0x1803087e0
extern "C" void FUN_1803087e0(s64 obj)
{
    using wk::math::cVec;
    auto &step = *reinterpret_cast<u8 *>(obj + 0xe37);
    auto &counter = *reinterpret_cast<short *>(obj + 0xe3c);
    ext::FUN_18030f230(obj, 0, 0, 1.0f, 0.0f, 0);
    switch (step) {
    case 0: {
        __m128 point;
        *reinterpret_cast<cVec *>(obj + 0xe10) =
            *ext::FUN_180168d40(ext::DAT_1808909c0, reinterpret_cast<cVec *>(&point));
        ext::FUN_18020e210(obj, obj + 0xe10, ext::DAT_180671e7c);
        ++step;
        counter = 0;
    }
    case 1:
        ext::FUN_180317b20(obj + 0x1278, 2, 0);
        if (ext::FUN_1804aa900(*reinterpret_cast<s64 *>(obj + 0x1218))) ++counter;
        break;
    }
    if (counter != 0) D2_LOCKCAS2_OR(*reinterpret_cast<u32 *>(obj + 0x11ec), 0x800000);
    if (counter > 10) ext::FUN_18030fa40(obj);
}

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180672edc; void FUN_1801bcfa0(wk::math::cMatrix *, wk::math::cVec *, int); s64 FUN_1802da050(u32, wk::math::cVec *, wk::math::cVec *, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }
// FUNCTION: MAIN 0x180259450
extern "C" void FUN_180259450(s64 obj, u32 id)
{
    using wk::math::cMatrix;
    using wk::math::cVec;
    float one = ext::DAT_180671c08;
    cVec position(0.0f, ext::DAT_180672edc, 0.0f, one);
    cMatrix transform;
    auto orientation = reinterpret_cast<cVec *>(obj + 0xb0);
    ext::FUN_1801bcfa0(&transform, orientation, 0);
    cMatrix::Apply(position, transform, position);
    position += **reinterpret_cast<cVec **>(obj + 0xa8);
    s64 effect = ext::FUN_1802da050(0x251, &position, orientation, id, one, one, one,
                                   0, 0, 0, 0, 0, 1000, 0, 0);
    if (effect) {
        *reinterpret_cast<s64 *>(effect + 0x11a0) = obj;
        *reinterpret_cast<u8 *>(effect + 0x11da) = (u8)id;
    }
}

namespace ext { extern float DAT_180671c08; void FUN_1801989f0(u32, int, s64, s64, int, s64); void FUN_180199500(s64, int, int, u8); bool FUN_180239420(s64); u64 FUN_1804ba080(s64, s64, u64, int, float, float, u16); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; s64 FUN_1802da050(u32, wk::math::cVec *, wk::math::cVec *, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }
// FUNCTION: MAIN 0x18026af80
extern "C" void FUN_18026af80(s64 param_1)
{
  s64 lVar1;
  u32 *puVar2;
  s64 lVar3;
  using wk::math::cVec;
  float one = ext::DAT_180671c08;
  puVar2 = (u32 *)((u32 *)(param_1 + 0xc));
  lVar3 = (s64)(10);
  do {
    cVec origin(0.0f, 0.0f, 0.0f, one);
    puVar2[0x11] = 0;
    *(u8 *)(puVar2 + -3) = 0;
    *puVar2 = 0;
    *(cVec *)(puVar2 + 1) = origin;
    *(cVec *)(puVar2 + 5) = origin;
    puVar2[0xd] = 0;
    lVar1 = ext::FUN_1802da050(0x658, &origin, &origin, 0, one, one, one, 0, 0, 0, 0, 0, 1000, 0, 0);
    *(s64 *)(puVar2 + 0xf) = lVar1;
    if (lVar1 != 0) {
      *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) | 2;
    }
    puVar2 = (u32 *)(puVar2 + 0x30);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  return;
}

#include "game/SetPieces.h"

namespace ext { void FUN_18020c9d0(s64); int FUN_18020d770(u8 *, s64, s64, int); void FUN_180212140(s64, char); }

#include "game/SetPieces.h"

namespace ext { s64 FUN_18020cf90(s64, int); s64 FUN_18020cfd0(s64, int); }
// FUNCTION: MAIN 0x1802ecf00
extern "C" void FUN_1802ecf00(s64 obj)
{
    using wk::math::cMatrix;
    using wk::math::cVec;
    *reinterpret_cast<u64 *>(obj + 0x1140) = 0;
    *reinterpret_cast<u32 *>(obj + 0x1148) = 0;
    cVec down(0.0f, -50.0f, 0.0f, 1.0f);
    s64 bone = ext::FUN_18020cfd0(obj, 1);
    *reinterpret_cast<cVec *>(obj + 0x1150) = down * *reinterpret_cast<cMatrix *>(bone + 0x50);
    *reinterpret_cast<u32 *>(ext::FUN_18020cf90(obj, 0) + 0x70) |= 1;
    *reinterpret_cast<u32 *>(ext::FUN_18020cf90(obj, 1) + 0x70) |= 1;
    *reinterpret_cast<u32 *>(ext::FUN_18020cfd0(obj, 1) + 0x110) |= 0x18;
    s64 otherBone = ext::FUN_18020cfd0(obj, 2);
    auto sensor = reinterpret_cast<UnkHitSensor *>(obj + 0x1078);
    sensor->FUN_180167110(0x1e, 0x41000000, 0, -10, 0,
                           reinterpret_cast<cMatrix *>(otherBone + 0x50), reinterpret_cast<cObj *>(obj));
    sensor->FUN_180167240(0, 0x32, 0, 0);
    *reinterpret_cast<u16 *>(obj + 0xd72) = 0x800;
}

namespace ext { extern float DAT_180671c08; void FUN_1801989f0(u32, int, s64, s64, int, s64); bool FUN_180239420(s64); u64 FUN_1804ba080(s64, s64, u64, int, float, float, u16); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180674f58; void FUN_180199500(s64, int, int, u8); void FUN_18020e210(s64, s64, float); bool FUN_180239420(s64); u64 FUN_1804ba080(s64, s64, u64, int, float, float, u16); }

#include "game/SetPieces.h"

namespace ext { s64 FUN_18020cfd0(s64, int); s64 FUN_18020cf90(s64, int); }
// FUNCTION: MAIN 0x1802ec3f0
extern "C" void FUN_1802ec3f0(s64 obj)
{
    using wk::math::cMatrix;
    using wk::math::cVec;
    *reinterpret_cast<u64 *>(obj + 0x1140) = 0;
    *reinterpret_cast<u32 *>(obj + 0x1148) = 0;
    cVec down(0.0f, -500.0f, 0.0f, 1.0f);
    *reinterpret_cast<cVec *>(obj + 0x1150) = down * *reinterpret_cast<cMatrix *>(obj + 0x50);
    s64 bone = ext::FUN_18020cfd0(obj, 1);
    reinterpret_cast<UnkHitSensor *>(obj + 0x1078)->FUN_180167110(
        0x1e, 0x41000000, 0, 10, 0, reinterpret_cast<cMatrix *>(bone + 0x50),
        reinterpret_cast<cObj *>(obj));
    s64 otherBone = ext::FUN_18020cfd0(obj, 1);
    float value = (*reinterpret_cast<float **>(otherBone + 0xa0))[1];
    *reinterpret_cast<float *>(obj + 0xe14) = value;
    *reinterpret_cast<float *>(obj + 0xe10) = value;
    s64 state = ext::FUN_18020cf90(obj, 0);
    *reinterpret_cast<u32 *>(state + 0x70) |= 1;
    *reinterpret_cast<u32 *>(ext::FUN_18020cf90(obj, 1) + 0x70) |= 1;
    *reinterpret_cast<cVec *>(obj + 0x10f0) = **reinterpret_cast<cVec **>(obj + 0xa8);
    *reinterpret_cast<cVec *>(obj + 0x1100) = **reinterpret_cast<cVec **>(obj + 0xa8);
    *reinterpret_cast<u16 *>(obj + 0xd72) = 0x800;
}

#include "game/SetPieces.h"

namespace ext { extern float DAT_180671c08; s64 FUN_1802da050(u32, wk::math::cVec *, wk::math::cVec *, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }
// FUNCTION: MAIN 0x180281720
extern "C" void FUN_180281720(u8 *obj)
{
    using wk::math::cVec;
    float one = ext::DAT_180671c08;
    cVec origin(0.0f, 0.0f, 0.0f, one);
    *reinterpret_cast<u32 *>(obj + 0x58) = 0;
    *obj = 0;
    *reinterpret_cast<u32 *>(obj + 0xc) = 0;
    *reinterpret_cast<cVec *>(obj + 0x10) = origin;
    *reinterpret_cast<cVec *>(obj + 0x20) = origin;
    *reinterpret_cast<u32 *>(obj + 0x40) = 0;
    s64 effect = ext::FUN_1802da050(0x658, &origin, &origin, 0, one, one, one,
                                   0, 0, 0, 0, 0, 1000, 0, 0);
    *reinterpret_cast<s64 *>(obj + 0x48) = effect;
    if (effect) {
        *reinterpret_cast<u32 *>(effect + 0xd40) |= 2;
        s64 owner = *reinterpret_cast<s64 *>(obj + 0x48);
        auto sensor = reinterpret_cast<UnkHitSensor *>(obj + 0x60);
        sensor->FUN_180167110(0x1e, 0x80100, 0, 0, 0,
                              reinterpret_cast<wk::math::cMatrix *>(owner + 0x50),
                              reinterpret_cast<cObj *>(owner));
        sensor->FUN_180166f40(0);
    }
}

#include "game/SetPieces.h"

namespace ext { extern float DAT_180671c08; s64 FUN_1802da050(u32, wk::math::cVec *, wk::math::cVec *, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }
// FUNCTION: MAIN 0x1802b44b0
extern "C" void FUN_1802b44b0(u8 *obj)
{
    using wk::math::cVec;
    float one = ext::DAT_180671c08;
    cVec origin(0.0f, 0.0f, 0.0f, one);
    *reinterpret_cast<u32 *>(obj + 0x50) = 0;
    *obj = 0;
    *reinterpret_cast<u32 *>(obj + 0xc) = 0;
    *reinterpret_cast<cVec *>(obj + 0x10) = origin;
    *reinterpret_cast<cVec *>(obj + 0x20) = origin;
    *reinterpret_cast<u32 *>(obj + 0x40) = 0;
    s64 effect = ext::FUN_1802da050(0x658, &origin, &origin, 0, one, one, one,
                                   0, 0, 0, 0, 0, 1000, 0, 0);
    *reinterpret_cast<s64 *>(obj + 0x48) = effect;
    if (effect) {
        *reinterpret_cast<u32 *>(effect + 0xd40) |= 2;
        s64 owner = *reinterpret_cast<s64 *>(obj + 0x48);
        auto sensor = reinterpret_cast<UnkHitSensor *>(obj + 0x58);
        sensor->FUN_180167110(0x1e, 0x80100, 0, 0, 0,
                              reinterpret_cast<wk::math::cMatrix *>(owner + 0x50),
                              reinterpret_cast<cObj *>(owner));
        sensor->FUN_180166f40(0);
    }
}

#include "game/SetPieces.h"

namespace ext { s64 FUN_18020cfd0(s64, int); s64 FUN_18020cf90(s64, int); }
// FUNCTION: MAIN 0x1802ec9a0
extern "C" void FUN_1802ec9a0(s64 obj)
{
    using wk::math::cMatrix;
    using wk::math::cVec;
    *reinterpret_cast<u64 *>(obj + 0x1140) = 0;
    *reinterpret_cast<u32 *>(obj + 0x1148) = 0;
    cVec down(0.0f, -500.0f, 0.0f, 1.0f);
    *reinterpret_cast<cVec *>(obj + 0x1150) = down * *reinterpret_cast<cMatrix *>(obj + 0x50);
    s64 state = ext::FUN_18020cf90(obj, 0);
    *reinterpret_cast<u32 *>(state + 0x70) |= 1;
    *reinterpret_cast<u32 *>(ext::FUN_18020cf90(obj, 1) + 0x70) |= 1;
    s64 bone = ext::FUN_18020cfd0(obj, 1);
    reinterpret_cast<UnkHitSensor *>(obj + 0x1078)->FUN_180167110(
        0x1e, 0x41000000, 0, 10, 0, reinterpret_cast<cMatrix *>(bone + 0x50),
        reinterpret_cast<cObj *>(obj));
    s64 otherBone = ext::FUN_18020cfd0(obj, 1);
    float value = (*reinterpret_cast<float **>(otherBone + 0xa0))[1];
    *reinterpret_cast<float *>(obj + 0xe14) = value;
    *reinterpret_cast<float *>(obj + 0xe10) = value;
    *reinterpret_cast<cVec *>(obj + 0x10f0) = **reinterpret_cast<cVec **>(obj + 0xa8);
    *reinterpret_cast<cVec *>(obj + 0x1100) = **reinterpret_cast<cVec **>(obj + 0xa8);
    *reinterpret_cast<u16 *>(obj + 0xd72) = 0x800;
}

#include "game/SetPieces.h"

namespace ext { s64 FUN_18020cfd0(s64, int); bool FUN_18020e750(s64); }
// FUNCTION: MAIN 0x1802fc740
extern "C" bool FUN_1802fc740(s64 obj)
{
    if (!ext::FUN_18020e750(obj)) return false;
    auto owner = reinterpret_cast<cObj *>(obj);
    auto first = reinterpret_cast<UnkHitSensor *>(obj + 0x1090);
    auto second = reinterpret_cast<UnkHitSensor *>(obj + 0x10f8);
    using wk::math::cMatrix;
    s64 bone = ext::FUN_18020cfd0(obj, 0);
    first->FUN_180167110(0xf, 0x200000, 0, 0x12, 0, reinterpret_cast<cMatrix *>(bone + 0x50), owner);
    first->FUN_180167240(0, 0, 0, 0);
    *reinterpret_cast<u64 *>(obj + 0x10d0) |= 0x1fff7;
    s64 otherBone = ext::FUN_18020cfd0(obj, 1);
    second->FUN_180167110(3, 0x200000, -5, 10, 0x17, reinterpret_cast<cMatrix *>(otherBone + 0x50), owner);
    *reinterpret_cast<u8 *>(obj + 0x110b) = 0;
    reinterpret_cast<cObjAtari *>(obj + 0x1078)->Set_EX(owner, 0, 0x14, 0x14, 1, 0, 0x12, 0, 10);
    *reinterpret_cast<u32 *>(obj + 0xd40) |= 0x100;
    return true;
}

#include "wk/Math.h"

namespace ext { extern float DAT_180671e04; extern float DAT_180674f58; void FUN_1802117f0(s64); void FUN_1801ba350(s64, s64, float); void FUN_1802c06d0(s64); void FUN_18020f830(s64, int); s64 FUN_18020cfd0(s64, int); void FUN_1801bce70(wk::math::cMatrix *, wk::math::cVec *, wk::math::cVec *, wk::math::cVec *, u8); void FUN_1803e7e70(s64, wk::math::cMatrix *, wk::math::cVec *, s64, float, int, float); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180672edc; void FUN_1801bcfa0(wk::math::cMatrix *, wk::math::cVec *, int); s64 FUN_1802da050(u32, wk::math::cVec *, wk::math::cVec *, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180675abc; extern float DAT_180675a44; u64 FUN_1804ba080(s64, s64, u64, int, float, float, u16); bool FUN_180239420(s64); void FUN_1802516d0(s64 *); void FUN_1802da3d0(s64); }

#include "wk/Math.h"

namespace ext { extern float DAT_1806875f0; s64 FUN_18020cfd0(s64, int); s64 FUN_1802dbac0(); void FUN_1802ff900(s64 *, wk::math::cVec *, float *); }

#include "game/SetPieces.h"

namespace ext { void FUN_18020c9d0(s64); }

namespace ext { extern u32 DAT_1807a8bd8; extern u32 DAT_180af757c; s64 FUN_18020cf90(s64, int); int FUN_18020d770(u8 *, s64, s64, int); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180675a90; extern u8 DAT_180b4dff0[]; s64 FUN_18020cfd0(s64, int); s64 FUN_1802da050(u32, wk::math::cVec *, wk::math::cVec *, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); void FUN_18044ea00(u8 *, int, s64, int, int); }

namespace ext { void FUN_180238df0(s64 *, int, int); int FUN_180238f20(s64, int); void FUN_18023a660(); s64 FUN_1802dbac0(); short FUN_1803ce0d0(s64); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; void FUN_1801bcfa0(wk::math::cMatrix *, wk::math::cVec *, int); s64 FUN_1802da050(u32, wk::math::cVec *, wk::math::cVec *, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }
// FUNCTION: MAIN 0x1802ccd20
extern "C" void FUN_1802ccd20(s64 obj, float distance, float yaw)
{
    using wk::math::cMatrix;
    using wk::math::cVec;
    cVec position(**reinterpret_cast<cVec **>(obj + 0xa8));
    float one = ext::DAT_180671c08;
    cVec offset(0.0f, 0.0f, distance, one);
    cVec rotation(0.0f, yaw, 0.0f, one);
    cMatrix transform;
    ext::FUN_1801bcfa0(&transform, &rotation, 0);
    cMatrix::Apply(offset, transform, offset);
    position += offset;
    s64 effect = ext::FUN_1802da050(0x647, &position, reinterpret_cast<cVec *>(obj + 0xb0),
                                   8, one, one, one, 0, 0, 0, 0, 0, 1000, 0, 0);
    if (effect) *reinterpret_cast<s64 *>(effect + 0x1070) = obj;
}

namespace ext { extern float DAT_180679c14; void FUN_18020e210(s64, s64, float); void FUN_18020e290(s64, float, float); s64 FUN_1802dbac0(); }

#include "game/SetPieces.h"

namespace ext { extern u8 DAT_1807a0088[]; extern float DAT_180671c08; void FUN_18020c9d0(s64); s64 FUN_18020cfd0(s64, int); void FUN_18045b360(s64, u32); }
// FUNCTION: MAIN 0x1802e35a0
extern "C" void FUN_1802e35a0(s64 *self)
{
    using wk::math::cMatrix;
    using wk::math::cVec;
    s64 obj = reinterpret_cast<s64>(self);
    u32 index = *reinterpret_cast<u32 *>(obj + 0xe38);
    *reinterpret_cast<u32 *>(obj + 0x1140) = *reinterpret_cast<u32 *>(ext::DAT_1807a0088 + (u64)index * 0x1c);
    *reinterpret_cast<cVec *>(obj + 0x10f0) = **reinterpret_cast<cVec **>(obj + 0xa8);
    *reinterpret_cast<u8 *>(obj + 0x10e1) = 0;
    *reinterpret_cast<u32 *>(obj + 0xe34) = 1;
    reinterpret_cast<UnkHitSensor *>(obj + 0x1078)->FUN_180166f40(1);
    (*reinterpret_cast<u32 **>(ext::FUN_18020cfd0(obj, 1) + 0xa0))[0] = 0;
    (*reinterpret_cast<u32 **>(ext::FUN_18020cfd0(obj, 1) + 0xa0))[1] = 0;
    (*reinterpret_cast<u32 **>(ext::FUN_18020cfd0(obj, 1) + 0xa0))[2] = 0;
    ext::FUN_18020c9d0(obj);
    cVec translation;
    auto &matrix = *reinterpret_cast<cMatrix *>(obj + 0x1100);
    cMatrix::Identity(matrix);
    const float *bone = reinterpret_cast<const float *>(ext::FUN_18020cfd0(obj, 1) + 0x80);
    translation.x = bone[0];
    translation.y = bone[1];
    translation.z = bone[2];
    translation.w = ext::DAT_180671c08;
    cMatrix::SetTrans(matrix, translation);
    *reinterpret_cast<u32 *>(obj + 0x1150) = 0xffffffffu;
    if ((**reinterpret_cast<int (**)(s64 *)>(*self + 0x60))(self) == 0x309) {
        ext::FUN_18045b360(*reinterpret_cast<s64 *>(obj + 0x1070), 0x4000);
    }
}

#include "game/SetPieces.h"

namespace ext { void FUN_18020c9d0(s64); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; void FUN_18020c9d0(s64); s64 FUN_18020cfd0(s64, int); s64 FUN_1802dbca0(int); void FUN_180300080(s64); }

namespace ext { extern float DAT_180671c08; void FUN_1801989f0(u32, int, s64, s64, int, s64); bool FUN_180239420(s64); u64 FUN_1804ba080(s64, s64, u64, int, float, float, u16); }

namespace ext { extern u8 DAT_180b6b2bc[]; extern float DAT_18067832c; s64 FUN_18020cfd0(s64, int); u32 FUN_1802dc7b0(s64 *, s64, float, u32, int, u32, u16, s64 *); }

#include "game/SetPieces.h"

namespace ext { extern float DAT_180671c08; s64 FUN_1802da050(u32, wk::math::cVec *, wk::math::cVec *, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }
// FUNCTION: MAIN 0x180281850
extern "C" void FUN_180281850(s64 param_1)
{
  s64 lVar1;
  u32 *puVar2;
  s64 lVar3;
  using wk::math::cVec;
  float one = ext::DAT_180671c08;
  puVar2 = (u32 *)((u32 *)(param_1 + 0xc));
  lVar3 = (s64)(15);
  do {
    cVec origin(0.0f, 0.0f, 0.0f, one);
    puVar2[0x13] = 0;
    *(u8 *)(puVar2 + -3) = 0;
    *puVar2 = 0;
    *(cVec *)(puVar2 + 1) = origin;
    *(cVec *)(puVar2 + 5) = origin;
    puVar2[0xd] = 0;
    lVar1 = ext::FUN_1802da050(0x658, &origin, &origin, 0, one, one, one, 0, 0, 0, 0, 0, 1000, 0, 0);
    *(s64 *)(puVar2 + 0xf) = lVar1;
    if (lVar1 != 0) {
      *(u32 *)(lVar1 + 0xd40) |= 2;
      s64 owner = *(s64 *)(puVar2 + 0xf);
      auto sensor = reinterpret_cast<UnkHitSensor *>(puVar2 + 0x15);
      sensor->FUN_180167110(0x1e, 0x80100, 0, 0, 0,
                            reinterpret_cast<wk::math::cMatrix *>(owner + 0x50),
                            reinterpret_cast<cObj *>(owner));
      sensor->FUN_180166f40(0);
    }
    puVar2 = (u32 *)(puVar2 + 0x4c);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  return;
}

#include "game/SetPieces.h"

namespace ext { extern float DAT_180671c08; s64 FUN_1802da050(u32, wk::math::cVec *, wk::math::cVec *, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }
// FUNCTION: MAIN 0x1802b45e0
extern "C" void FUN_1802b45e0(s64 param_1)
{
  s64 lVar1;
  u32 *puVar2;
  s64 lVar3;
  using wk::math::cVec;
  float one = ext::DAT_180671c08;
  puVar2 = (u32 *)((u32 *)(param_1 + 0xc));
  lVar3 = (s64)(16);
  do {
    cVec origin(0.0f, 0.0f, 0.0f, one);
    puVar2[0x11] = 0;
    *(u8 *)(puVar2 + -3) = 0;
    *puVar2 = 0;
    *(cVec *)(puVar2 + 1) = origin;
    *(cVec *)(puVar2 + 5) = origin;
    puVar2[0xd] = 0;
    lVar1 = ext::FUN_1802da050(0x658, &origin, &origin, 0, one, one, one, 0, 0, 0, 0, 0, 1000, 0, 0);
    *(s64 *)(puVar2 + 0xf) = lVar1;
    if (lVar1 != 0) {
      *(u32 *)(lVar1 + 0xd40) |= 2;
      s64 owner = *(s64 *)(puVar2 + 0xf);
      auto sensor = reinterpret_cast<UnkHitSensor *>(puVar2 + 0x13);
      sensor->FUN_180167110(0x1e, 0x80100, 0, 0, 0,
                            reinterpret_cast<wk::math::cMatrix *>(owner + 0x50),
                            reinterpret_cast<cObj *>(owner));
      sensor->FUN_180166f40(0);
    }
    puVar2 = (u32 *)(puVar2 + 0x30);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  return;
}

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; u64 FUN_1804ba080(s64, s64, u64, int, float, float, u16); s64 FUN_1802da050(u32, wk::math::cVec *, wk::math::cVec *, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); bool FUN_180239420(s64); void FUN_180258c30(s64); void FUN_1802595a0(s64 *); void FUN_1802da3d0(s64); }
// FUNCTION: MAIN 0x1802d5540
extern "C" void FUN_1802d5540(s64 *self)
{
    s64 obj = reinterpret_cast<s64>(self);
    auto &step = *reinterpret_cast<u8 *>(obj + 0xe36);
    auto &timer = *reinterpret_cast<float *>(obj + 0x1290);
    switch (step) {
    case 0: {
        auto archive = *reinterpret_cast<u32 **>(obj + 0xe80);
        s64 base = reinterpret_cast<s64>(archive);
        s64 table = base + archive[*archive];
        float one = ext::DAT_180671c08;
        ext::FUN_1804ba080(obj, base + *reinterpret_cast<s64 *>(table + 0x518), 0, 2, one, 0.0f, 0);
        wk::math::cVec position;
        s64 effect = ext::FUN_1802da050(0x61d, &position, &position, 0, one, one, one,
                                       0, 0, 0, 0, 0, 1000, 0, 0);
        if (effect) *reinterpret_cast<s64 *>(effect + 0x1070) = obj;
        ++step;
        *reinterpret_cast<s64 *>(obj + 0x1280) = effect;
        *reinterpret_cast<u8 *>(obj + 0x10c1) = 0;
        timer = 150.0f;
    }
    case 1:
        *reinterpret_cast<u32 *>(obj + 0x1088) |= 3;
        *reinterpret_cast<u8 *>(obj + 0x10c1) = 0;
        ext::FUN_180239420(obj);
        timer -= *reinterpret_cast<float *>(obj + 0x1080);
        if (timer <= 0.0f) {
            ext::FUN_180258c30(obj);
            ext::FUN_1802595a0(self);
        }
        break;
    }
    ext::FUN_1802da3d0(obj);
}

namespace ext { extern float DAT_18079fbe8, DAT_18079fbec; s64 FUN_18020cf90(s64, int); }

#include "game/SetPieces.h"

namespace ext { extern float DAT_180671e14; void FUN_1801baf70(s64, s64, int, float); s64 FUN_18020cfd0(s64, int); void FUN_180239590(s64); }

namespace ext { extern float DAT_180671c08; bool FUN_18030f230(s64, int, int, float, float, u16); void FUN_1804aa840(s64); }

#include "wk/Math.h"

namespace ext { void FUN_180212140(s64, char); s64 FUN_1802dbac0(); }

namespace ext { extern float DAT_18067996c, DAT_180671e78, DAT_180675a9c; s64 FUN_18020cfd0(s64, int); u32 FUN_1802dc7b0(s64 *, s64, float, u32, int, u32, u16, s64 *); }

#include "wk/Math.h"

namespace ext { extern float DAT_18068170c, DAT_180675ab8; int FUN_18045b640(wk::math::cVec *, wk::math::cVec *, wk::math::cVec *, u32, s64, s64); void FUN_1803e6bc0(wk::math::cVec *, int, u32); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; void FUN_1801989f0(u32, int, s64, s64, int, s64); bool FUN_180239420(s64); s64 FUN_1802da050(u32, wk::math::cVec *, wk::math::cVec *, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); u64 FUN_1804ba080(s64, s64, u64, int, float, float, u16); extern u8 DAT_180b4dff0[]; void FUN_180238df0(s64 *, int, int); void FUN_180239e70(s64 *, int, char); void FUN_1802da3d0(s64); void FUN_18044ea00(u8 *, int, s64, int, int); }

namespace ext { void FUN_180327180(s64); }
// FUNCTION: MAIN 0x180327160
extern "C" void FUN_180327160(s64 obj)
{
  if (*(u32 *)(obj + 0x1258) == 0x100)
    ext::FUN_180327180(obj);
}

// FUNCTION: MAIN 0x180304f10
extern "C" void FUN_180304f10(s64 obj, __m128 *out)
{
  const auto index = (u64)*(u8 *)(obj + 0x1274) + 3;
  *out = (*(const __m128 **)(obj + 0x1268))[index];
}

namespace ext { void FUN_18030f890(s64); void FUN_18030f9d0(s64); }
// FUNCTION: MAIN 0x180321df0
extern "C" void FUN_180321df0(s64 obj)
{
  if (*(u8 *)(obj + 0x1226) == 6 && *(u8 *)(obj + 0xe34) == 1 &&
      *(u8 *)(obj + 0xe35) == 5 && *(u8 *)(obj + 0xe36) != 3) {
    ext::FUN_18030f890(obj);
    return;
  }
  ext::FUN_18030f9d0(obj);
}

namespace ext { s64 FUN_1802dbac0(); }

namespace ext { extern float DAT_180675ac0; void FUN_18025a310(s64); void FUN_18025a510(s64); }

namespace ext { void FUN_1802d9390(); }
// FUNCTION: MAIN 0x1802d90d0
extern "C" void FUN_1802d90d0(const u8* self)
{
  if (self[0xe35] == 0) {
    ((void (*)(const u8*))ext::FUN_1802d9390)(self);
  }
}

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_1802fea90(); }

namespace ext { void FUN_180310900(); void FUN_1803148f0(); void FUN_180323e30(); }

namespace ext { void FUN_18030e2e0(); void FUN_18030e3b0(); }

namespace ext { void FUN_180311f30(); void FUN_1803199b0(); void FUN_180319c40(); void FUN_180319d10(); void FUN_180319f00(); void FUN_18031a200(); }

namespace ext { extern u8 DAT_180b66800[]; void FUN_18049e6f0(); }
// FUNCTION: MAIN 0x1802fcda0
extern "C" void FUN_1802fcda0(s64 param_1)
{
  ext::FUN_180166f40(param_1 + 0x1090, 0);
  ext::FUN_180166f40(param_1 + 0x10f8, 0);
  ((u64(*)(u64, u64, float, u64))ext::FUN_18049e6f0)((u64)(((u8 *)ext::DAT_180b66800)), (u64)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (u64)(*(u64 *)(param_1 + 0x1070)));
  *(u32 *)(param_1 + 0xe34) = 0x101;
  const s64 part = ext::FUN_18020cf90(param_1, 1);
  u32* puVar1 = (u32*)(part + 0x70);
  *puVar1 = *puVar1 & 0xfffffffe;
  return;
}

namespace ext { void FUN_180314e70(); void FUN_18031bee0(); }

namespace ext { void FUN_1802bdcf0(); }
// FUNCTION: MAIN 0x1802bdce0
extern "C" void FUN_1802bdce0(s64 self, u64 arg2, u64 arg3, u64 arg4)
{
  if (*(u8 *)(self + 0xe35) == 0) {
    ((void (*)(s64, u64, u64, u64))ext::FUN_1802bdcf0)(self, arg2, arg3, arg4);
  }
}

// FUNCTION: MAIN 0x1802becf0
extern "C" void FUN_1802becf0(s64 param_1)
{
  if (*(char *)(param_1 + 0xe35) == '\0') {
    FUN_1802bed00(param_1);
  }
}

// FUNCTION: MAIN 0x180300730
extern "C" void FUN_180300730(s64 *param_1)
{
  switch (*(u8 *)((s64)param_1 + 0xe35)) {
  case 0x10:
    FUN_18030e890(param_1);
    break;
  case 0x11:
    FUN_18030e930(param_1);
    break;
  default:
    FUN_18030e780(param_1);
    break;
  }
}
