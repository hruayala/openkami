#include "auto/d2auto.h"
#include "game/layout/em2c.h"
#include "game/F6Rd.h"
// Readable source of em2c: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180278c50(); }
// FUNCTION: MAIN 0x180278d10
extern "C" u64 FUN_180278d10(layout::em2c *self, u64 param_2)
{
  ((u64(*)(layout::em2c *))ext::FUN_180278c50)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1990);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_1801695a0(); void FUN_180238c40(); void FUN_180238f20(); void FUN_180278d60(); void FUN_1802dbac0(); void FUN_1803ce0d0(); }
// FUNCTION: MAIN 0x180278e30
extern "C" void FUN_180278e30(s64 param_1)
{
  u8 bVar1;
  s64 lVar2;
  int iVar3;
  int xo_EAX;
  int xo_EAX_00;
  int xo_EAX_01;
  int xo_EAX_02;
  u64 uVar4;
  u64 uVar5;
  u32 uVar6;
  u32 uVar7;
  u8 *pbVar8;
  uVar4 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  lVar2 = (s64)(*(s64 *)(param_1 + 0x1090));
  *(u8 *)(param_1 + 0x1988) = 0;
  if ((*(u8 *)(param_1 + 0xe72) & 0x10) == 0) {
    uVar6 = (u32)(0);
    uVar7 = (u32)(0);
    pbVar8 = (u8 *)((u8 *)(param_1 + 0x1273));
    do {
      uVar5 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(param_1), (s64)(pbVar8 + -0x13)));
      if ((uVar5 >> 0x19 & 1) == 0) {
        if ((uVar5 & 7) == 0) {
          if ((uVar5 & 0xc00) == 0) {
            if ((uVar5 & 0x3000) == 0) {
              if ((uVar5 & 0x18000) == 0) {
                if ((uVar5 & 0x300) == 0) {
                  if ((uVar5 & 0x80) == 0 || (uVar5 & 0xf0) == 0) goto LAB_18027907a;
                  ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
                  iVar3 = (int)(8);
                }
                else if ((uVar5 >> 9 & 1) == 0) {
                  ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
                  iVar3 = (int)(5);
                }
                else {
                  ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
                  iVar3 = (int)(6);
                }
              }
              else if ((uVar5 >> 0x10 & 1) == 0) {
                ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
                iVar3 = (int)(0xd);
              }
              else {
                ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
                iVar3 = (int)(0xe);
              }
            }
            else if ((uVar5 >> 0xd & 1) == 0) {
              ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
              iVar3 = (int)(9);
            }
            else {
              ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
              iVar3 = (int)(10);
            }
          }
          else if ((uVar5 >> 0xb & 1) == 0) {
            ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
            iVar3 = (int)(0xb);
          }
          else {
            ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
            iVar3 = (int)(0xc);
          }
        }
        else {
          *(u8 *)(param_1 + 0x1988) = *(u8 *)(param_1 + 0x1988) | (u8)(1 << (uVar7 & 0x1f));
          if ((uVar5 & 1) == 0) {
            if ((uVar5 & 2) == 0) {
              if ((uVar5 & 4) == 0) goto LAB_18027907a;
              ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
              iVar3 = (int)(2);
            }
            else {
              ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
              iVar3 = (int)(1);
            }
          }
          else {
            ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
            iVar3 = (int)(0);
          }
        }
        xo_EAX_02 = (int)(((u64(*)(s64, int))ext::FUN_180238f20)((s64)(param_1), (int)(iVar3)));
        iVar3 = (int)(xo_EAX_02);
LAB_180279069:
        ((u64(*)(s64, short, int))ext::FUN_180278d60)((s64)(param_1), (short)((short)uVar7), (int)(iVar3));
      }
      else {
        bVar1 = (u8)(*pbVar8);
        iVar3 = (int)(((u32(*)(s64))ext::FUN_1801695a0)((s64)(((u8 *)ext::DAT_1808909c0))));
        *(u8 *)(param_1 + 0x1988) = *(u8 *)(param_1 + 0x1988) | (u8)(1 << (uVar7 & 0x1f));
        if (iVar3 == 0) {
          ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
          xo_EAX = (int)(((u64(*)(s64, int))ext::FUN_180238f20)((s64)(param_1), 0xf));
          iVar3 = (int)(xo_EAX * (u32)bVar1);
          goto LAB_180279069;
        }
        if (iVar3 == 1) {
          ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
          xo_EAX_00 = (int)(((u64(*)(s64, int))ext::FUN_180238f20)((s64)(param_1), 0x10));
          iVar3 = (int)(xo_EAX_00 * (u32)bVar1);
          goto LAB_180279069;
        }
        if (iVar3 == 2) {
          ((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar4));
          xo_EAX_01 = (int)(((u64(*)(s64, int))ext::FUN_180238f20)((s64)(param_1), 0x11));
          iVar3 = (int)(xo_EAX_01 * (u32)bVar1);
          goto LAB_180279069;
        }
      }
LAB_18027907a:
      uVar7 = (u32)(uVar7 + 1);
      pbVar8 = (u8 *)(pbVar8 + 0x68);
    } while ((int)uVar7 < 8);
    if ((*(char *)(param_1 + 0xe76) == '\0') || ((*(u8 *)(param_1 + 0xe72) & 0x80) != 0)) {
      if ((char)*(u16 *)(param_1 + 0xe72) < '\0') {
        pbVar8 = (u8 *)((u8 *)(param_1 + 0x11aa));
        *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xff7f;
        do {
          if ((*pbVar8 >> 1 & 1) != 0) {
            *(u8 *)(param_1 + 0x1988) = *(u8 *)(param_1 + 0x1988) | (u8)(1 << (uVar6 & 0x1f));
            ((u64(*)(s64, short, int))ext::FUN_180278d60)((s64)(param_1), (short)((short)uVar6), (int)(*(int *)(param_1 + 0x1980)));
          }
          uVar6 = (u32)(uVar6 + 1);
          pbVar8 = (u8 *)(pbVar8 + 0x18);
        } while ((int)uVar6 < 8);
        *(u32 *)(param_1 + 0x1984) = *(u32 *)(param_1 + 0xf48);
      }
      if (lVar2 != 0) {
        if (*(char *)(lVar2 + 0x1396) == '\0') {
          if (*(char *)(param_1 + 0x1988) != '\0') {
            *(u8 *)(lVar2 + 0x1399) = 1;
            *(u32 *)(param_1 + 0xe34) = 2;
          }
        }
        else {
          *(u32 *)(param_1 + 0xe34) = 1;
        }
      }
    }
    else {
      *(char *)(param_1 + 0xe76) = *(char *)(param_1 + 0xe76) - F6RN30();   // F6 (hit protection): in 30 Hz frames
    }
  }
  return;
}

namespace ext { void FUN_180278d60(); }
// FUNCTION: MAIN 0x180279190
extern "C" void FUN_180279190(s64 param_1, u32 param_2)
{
  u32 uVar1;
  int *piVar2;
  if ((*(char *)(*(s64 *)(param_1 + 0x1090) + 0xe34) == '\x02') &&
     (*(char *)(*(s64 *)(param_1 + 0x1090) + 0xe35) == '\x04')) {
    uVar1 = (u32)(0);
    piVar2 = (int *)((int *)(param_1 + 0x1960));
    do {
      if (0 < *piVar2) {
        ((u64(*)(u64, u64, u64, u64))ext::FUN_180278d60)((u64)(param_1), (u64)(uVar1 & 0xffff), (u64)(param_2), 0);
      }
      uVar1 = (u32)(uVar1 + 1);
      piVar2 = (int *)(piVar2 + 1);
    } while ((int)uVar1 < 8);
  }
  return;
}
