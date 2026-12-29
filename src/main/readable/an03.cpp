#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/an03.h"
// Readable source of an03: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x1801dbe30
extern "C" float FUN_1801dbe30(s64 param_1)
{
  float fVar1;
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    *(float *)(param_1 + 0xb0) = (*(float *)(param_1 + 0xe4c) * -0.6981317f) / 3.0f;
    if (*(float *)(param_1 + 0xb4) < *(float *)(param_1 + 0x1230)) {
      *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0xb8) + F6RK(0.017453292f);   // F6: 1 deg per 30 Hz frame
    }
    if (*(float *)(param_1 + 0x1230) < *(float *)(param_1 + 0xb4)) {
      *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0xb8) - F6RK(0.017453292f);   // F6: 1 deg per 30 Hz frame
    }
    fVar1 = (float)(*(float *)(param_1 + 0xb8));
    xin_XMM0_Da = (float)(-0.5235988f);
    if ((-0.5235988f <= fVar1) && (xin_XMM0_Da = 0.5235988f, fVar1 <= 0.5235988f)) {
      xin_XMM0_Da = (float)(fVar1);
    }
    *(float *)(param_1 + 0xb8) = xin_XMM0_Da;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801dc600(); void FUN_1801dc780(); void FUN_18044e620(); }
// FUNCTION: MAIN 0x1801dbfb0
extern "C" void FUN_1801dbfb0(layout::an03 *self)
{
  if (self->m_1184 != 0) {
    self->m_1184 = self->m_1184 - F6RN30();   // F6: 30 s call timer in 30 Hz frames
  }
  if (self->m_1184 == 0) {
    (*(u16 *)&self->m_1184) = 900;
    ((u32(*)(s64, u16, s64, u32, u32))ext::FUN_18044e620)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, (s64)(((s64)self)), 0, 0);
  }
  if (self->m_e35 != '\0') {
    if (self->m_e35 == '\x01') {
      ((u64(*)(s64))ext::FUN_1801dc600)((s64)(((s64)self)));
      return;
    }
    return;
  }
  ((u64(*)(s64))ext::FUN_1801dc780)((s64)(((s64)self)));
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1802da410(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801dc280
extern "C" void FUN_1801dc280(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u8 xo_AL;
  float fVar3;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    if (*(char *)(param_1 + 0xe37) == '\0') {
      fVar3 = (float)(((float(*)())ext::FUN_1801bd590)());
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x48 + (s64)puVar2) + (s64)puVar2), 10, (float)(fVar3 * 0.3f + 1.0f), (float)(0.0f), 0);
      fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x119c) + 3.1415927f)));
      *(float *)(param_1 + 0xb4) = fVar3;
      fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
      *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
      *(short *)(param_1 + 0xe3c) = (short)(int)(fVar3 * 60.0f + 20.0f);
    }
    else if (*(char *)(param_1 + 0xe37) != '\x01') {
      return;
    }
  }
  else {
    if (cVar1 == '\x01') {
      if (*(char *)(param_1 + 0xe37) == '\0') {
        fVar3 = (float)(((float(*)())ext::FUN_1801bd590)());
        puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x48 + (s64)puVar2) + (s64)puVar2), 10, (float)(fVar3 * 0.3f + 1.0f), (float)(0.0f), 0);
        fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x119c) + 3.1415927f)));
        *(float *)(param_1 + 0xb4) = fVar3;
        fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
        *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
        *(u16 *)(param_1 + 0xe3e) = 0;
        *(short *)(param_1 + 0xe3c) = (short)(int)(fVar3 * 60.0f + 30.0f);
      }
      else if (*(char *)(param_1 + 0xe37) != '\x01') {
        return;
      }
      fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
      fVar3 = (float)(fVar3 * 0.9f);
    }
    else {
      if (cVar1 != '\x02') {
        return;
      }
      if (*(char *)(param_1 + 0xe37) == '\0') {
        fVar3 = (float)(((float(*)())ext::FUN_1801bd590)());
        puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x48 + (s64)puVar2) + (s64)puVar2), 10, (float)(fVar3 * 0.3f + 1.0f), (float)(0.0f), 0);
        fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x119c) + 3.1415927f)));
        *(float *)(param_1 + 0xb4) = fVar3;
        fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
        *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
        *(u16 *)(param_1 + 0xe3e) = 0;
        *(short *)(param_1 + 0xe3c) = (short)(int)(fVar3 * 60.0f + 40.0f);
      }
      else if (*(char *)(param_1 + 0xe37) != '\x01') {
        return;
      }
      fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
      fVar3 = (float)(fVar3 * 1.6f);
    }
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(F6RK(-(fVar3 * 10.0f))));   // F6: distance per 30 Hz frame
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();   // F6: 30 Hz frame timer
  if (*(short *)(param_1 + 0xe3c) < 1) {
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u8 *)(param_1 + 0xe34) = 1;
    *(u8 *)(param_1 + 0xe35) = xo_AL & 1;
    *(u16 *)(param_1 + 0xe36) = 0;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}
