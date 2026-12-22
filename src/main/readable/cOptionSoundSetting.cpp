#include "auto/d2auto.h"
// Readable source of cOptionSoundSetting: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801b4a00(); void FUN_18040b380(); }
// FUNCTION: MAIN 0x18015d370
extern "C" float FUN_18015d370(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  float fVar4;
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x80, '\x01');
  fVar4 = (float)(*(float *)(param_1 + 0x8c) / 127.0f);
  lVar3 = (s64)(param_1 + 0x18);
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x80));
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x81));
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x82));
  *(float *)(lVar1 + 0x20) =
       *(float *)(lVar3 + 0x20) - (*(float *)(lVar3 + 0x20) - *(float *)(lVar2 + 0x20)) * fVar4;
  *(float *)(lVar1 + 0x24) =
       *(float *)(lVar3 + 0x24) - (*(float *)(lVar3 + 0x24) - *(float *)(lVar2 + 0x24)) * fVar4;
  fVar4 = (float)((*(float *)(lVar3 + 0x28) - *(float *)(lVar2 + 0x28)) * fVar4);
  *(float *)(lVar1 + 0x28) = *(float *)(lVar3 + 0x28) - fVar4;
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18015f000(); void FUN_1801b4a00(); void FUN_18040b380(); void FUN_180447980(); void FUN_180455290(); }
// FUNCTION: MAIN 0x18015d530
extern "C" void FUN_18015d530(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  u8 auStack_48 [32];
  short local_28 [8];
  u64 local_18;
  ((u64(*)(s64, float *))ext::FUN_18015f000)((s64)(param_1), (float *)((float *)(param_1 + 0x8c)));
  ((u64(*)(u64 *))ext::FUN_180455290)((u64 *)((u64 *)local_28));
  local_28[0] = (short)(int)*(float *)(param_1 + 0x8c);
  ((u64(*)(float *, short *))ext::FUN_180447980)((float *)((float *)&(*(u64*)ext::DAT_180b4dff0)), (short *)(local_28));
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 4, '\x01');
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0x80));
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 4));
  *(float *)(lVar2 + 0x20) = *(float *)(lVar1 + 0x20) - 20.0f;
  *(float *)(lVar2 + 0x24) = *(float *)(lVar1 + 0x24) + 10.0f;
  *(u32 *)(lVar2 + 0x28) = *(u32 *)(lVar1 + 0x28);
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_18040b380(); }
// FUNCTION: MAIN 0x18015e800
extern "C" float FUN_18015e800(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  s64 lVar3;
  float fVar4;
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x83, '\x01');
  fVar4 = (float)(*(float *)(param_1 + 0x94) / 127.0f);
  lVar3 = (s64)(param_1 + 0x18);
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x83));
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x84));
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar3), 0x85));
  *(float *)(lVar1 + 0x20) =
       *(float *)(lVar3 + 0x20) - (*(float *)(lVar3 + 0x20) - *(float *)(lVar2 + 0x20)) * fVar4;
  *(float *)(lVar1 + 0x24) =
       *(float *)(lVar3 + 0x24) - (*(float *)(lVar3 + 0x24) - *(float *)(lVar2 + 0x24)) * fVar4;
  fVar4 = (float)((*(float *)(lVar3 + 0x28) - *(float *)(lVar2 + 0x28)) * fVar4);
  *(float *)(lVar1 + 0x28) = *(float *)(lVar3 + 0x28) - fVar4;
  return (float)(fVar4);
}
