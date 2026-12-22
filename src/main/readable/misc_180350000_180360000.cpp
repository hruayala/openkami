#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180350000_180360000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1803925f0(); }
// FUNCTION: MAIN 0x180350020
extern "C" u64 FUN_180350020(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_1803925f0)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e8360(); }
// FUNCTION: MAIN 0x180350050
extern "C" u64 FUN_180350050(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e8360)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18036b740(); }
// FUNCTION: MAIN 0x180350080
extern "C" u64 FUN_180350080(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036b740)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068a780[]; void FUN_180358b80(); }
// FUNCTION: MAIN 0x1803500b0
extern "C" u64 * FUN_1803500b0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180358b80)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068a780);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18061f0e0(); }
// FUNCTION: MAIN 0x1803500f0
extern "C" u64 FUN_1803500f0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18061f0e0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180370890(); }
// FUNCTION: MAIN 0x180350120
extern "C" u64 FUN_180350120(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180370890)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068b690[]; void FUN_180358b80(); }
// FUNCTION: MAIN 0x180350150
extern "C" u64 * FUN_180350150(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180358b80)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068b690);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18061f740(); }
// FUNCTION: MAIN 0x180350190
extern "C" u64 FUN_180350190(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18061f740)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18036b200(); }
// FUNCTION: MAIN 0x1803501c0
extern "C" u64 FUN_1803501c0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036b200)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068c6b0[]; void FUN_180358b80(); }
// FUNCTION: MAIN 0x1803501f0
extern "C" u64 * FUN_1803501f0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180358b80)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068c6b0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18062d220(); }
// FUNCTION: MAIN 0x180350230
extern "C" u64 FUN_180350230(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18062d220)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803713b0(); }
// FUNCTION: MAIN 0x180350260
extern "C" u64 FUN_180350260(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1803713b0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068d608[]; void FUN_180358b80(); }
// FUNCTION: MAIN 0x180350290
extern "C" u64 * FUN_180350290(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180358b80)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068d608);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802e8710(); }
// FUNCTION: MAIN 0x1803502d0
extern "C" u64 FUN_1803502d0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e8710)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18036c970(); }
// FUNCTION: MAIN 0x180350400
extern "C" u64 FUN_180350400(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036c970)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068e2d0[]; void FUN_180358b80(); }
// FUNCTION: MAIN 0x180350430
extern "C" u64 * FUN_180350430(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180358b80)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068e2d0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068fd00[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x180350470
extern "C" u64 * FUN_180350470(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068fd00);
    ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
    ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21b)));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180366790(); }
// FUNCTION: MAIN 0x180350550
extern "C" u64 FUN_180350550(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180366790)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068f398[]; void FUN_180358b80(); }
// FUNCTION: MAIN 0x180350580
extern "C" u64 * FUN_180350580(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180358b80)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068f398);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802e9f20(); }
// FUNCTION: MAIN 0x1803505c0
extern "C" u64 FUN_1803505c0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e9f20)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803714d0(); }
// FUNCTION: MAIN 0x180350630
extern "C" u64 FUN_180350630(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803714d0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18039a450(); }
// FUNCTION: MAIN 0x180350660
extern "C" u64 FUN_180350660(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18039a450)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18062da20(); }
// FUNCTION: MAIN 0x180350690
extern "C" u64 FUN_180350690(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18062da20)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803715d0(); }
// FUNCTION: MAIN 0x180350700
extern "C" u64 FUN_180350700(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1803715d0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18039a730(); }
// FUNCTION: MAIN 0x180350730
extern "C" u64 FUN_180350730(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_18039a730)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18062ff10(); }
// FUNCTION: MAIN 0x180350760
extern "C" u64 FUN_180350760(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_18062ff10)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180372060(); }
// FUNCTION: MAIN 0x180350790
extern "C" u64 FUN_180350790(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180372060)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18039c910(); }
// FUNCTION: MAIN 0x1803507c0
extern "C" u64 FUN_1803507c0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_18039c910)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180688210[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1803507f0
extern "C" u64 * FUN_1803507f0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180688210);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18039d180(); }
// FUNCTION: MAIN 0x180350880
extern "C" u64 FUN_180350880(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_18039d180)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180688818[]; void FUN_1801ba330(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1803508b0
extern "C" u64 * FUN_1803508b0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180688818);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x20e));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180372150(); }
// FUNCTION: MAIN 0x180350900
extern "C" u64 FUN_180350900(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180372150)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18039d860(); }
// FUNCTION: MAIN 0x180350930
extern "C" u64 FUN_180350930(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_18039d860)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180688ed8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180350960
extern "C" u64 * FUN_180350960(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180688ed8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1803721f0(); }
// FUNCTION: MAIN 0x180350ae0
extern "C" u64 FUN_180350ae0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1803721f0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18039df50(); }
// FUNCTION: MAIN 0x180350b10
extern "C" u64 FUN_180350b10(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18039df50)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ebcb0(); }
// FUNCTION: MAIN 0x180350b40
extern "C" u64 FUN_180350b40(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ebcb0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180372440(); }
// FUNCTION: MAIN 0x180350c30
extern "C" u64 FUN_180350c30(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180372440)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18039f8b0(); }
// FUNCTION: MAIN 0x180350c60
extern "C" u64 FUN_180350c60(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_18039f8b0)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ec010(); }
// FUNCTION: MAIN 0x180350c90
extern "C" u64 FUN_180350c90(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ec010)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803724e0(); }
// FUNCTION: MAIN 0x180350cc0
extern "C" u64 FUN_180350cc0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1803724e0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803a0730(); }
// FUNCTION: MAIN 0x180350cf0
extern "C" u64 FUN_180350cf0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1803a0730)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18050db50(); }
// FUNCTION: MAIN 0x180350d20
extern "C" u64 FUN_180350d20(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18050db50)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180372620(); }
// FUNCTION: MAIN 0x180350ea0
extern "C" u64 FUN_180350ea0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180372620)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803a1320(); }
// FUNCTION: MAIN 0x180350ed0
extern "C" u64 FUN_180350ed0(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_1803a1320)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180689620[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180350f00
extern "C" u64 * FUN_180350f00(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180689620);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18036b9e0(); }
// FUNCTION: MAIN 0x180350f60
extern "C" u64 FUN_180350f60(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036b9e0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803a20b0(); }
// FUNCTION: MAIN 0x180350f90
extern "C" u64 FUN_180350f90(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_1803a20b0)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ec240(); }
// FUNCTION: MAIN 0x180350fc0
extern "C" u64 FUN_180350fc0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ec240)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180372760(); }
// FUNCTION: MAIN 0x180351030
extern "C" u64 FUN_180351030(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180372760)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180212e70(); }
// FUNCTION: MAIN 0x180351060
extern "C" u64 FUN_180351060(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_180212e70)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ec370(); }
// FUNCTION: MAIN 0x180351090
extern "C" u64 FUN_180351090(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ec370)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802133e0(); }
// FUNCTION: MAIN 0x180351140
extern "C" u64 FUN_180351140(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802133e0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ec920(); }
// FUNCTION: MAIN 0x180351170
extern "C" u64 FUN_180351170(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ec920)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180213bb0(); }
// FUNCTION: MAIN 0x1803511e0
extern "C" u64 FUN_1803511e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180213bb0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ece80(); }
// FUNCTION: MAIN 0x180351210
extern "C" u64 FUN_180351210(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ece80)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802144c0(); }
// FUNCTION: MAIN 0x180351300
extern "C" u64 FUN_180351300(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802144c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ed760(); }
// FUNCTION: MAIN 0x180351330
extern "C" u64 FUN_180351330(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ed760)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180372b40(); }
// FUNCTION: MAIN 0x1803513e0
extern "C" u64 FUN_1803513e0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180372b40)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180214960(); }
// FUNCTION: MAIN 0x180351410
extern "C" u64 FUN_180351410(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180214960)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ed830(); }
// FUNCTION: MAIN 0x180351440
extern "C" u64 FUN_180351440(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ed830)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18036dde0(); }
// FUNCTION: MAIN 0x180351550
extern "C" u64 FUN_180351550(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036dde0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180214c40(); }
// FUNCTION: MAIN 0x180351580
extern "C" u64 FUN_180351580(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180214c40)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ed900(); }
// FUNCTION: MAIN 0x1803515b0
extern "C" u64 FUN_1803515b0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ed900)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180372db0(); }
// FUNCTION: MAIN 0x1803516c0
extern "C" u64 FUN_1803516c0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180372db0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804e3420(); }
// FUNCTION: MAIN 0x1803516f0
extern "C" u64 FUN_1803516f0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804e3420)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ee150(); }
// FUNCTION: MAIN 0x180351720
extern "C" u64 FUN_180351720(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ee150)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18036be30(); }
// FUNCTION: MAIN 0x1803517d0
extern "C" u64 FUN_1803517d0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036be30)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804e3c90(); }
// FUNCTION: MAIN 0x180351800
extern "C" u64 FUN_180351800(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804e3c90)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180339f50(); }
// FUNCTION: MAIN 0x180351830
extern "C" u64 FUN_180351830(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180339f50)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180372f00(); }
// FUNCTION: MAIN 0x180351860
extern "C" u64 FUN_180351860(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180372f00)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802155a0(); }
// FUNCTION: MAIN 0x180351890
extern "C" u64 FUN_180351890(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802155a0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ee900(); }
// FUNCTION: MAIN 0x1803518c0
extern "C" u64 FUN_1803518c0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ee900)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803732a0(); }
// FUNCTION: MAIN 0x180351930
extern "C" u64 FUN_180351930(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1803732a0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802169d0(); }
// FUNCTION: MAIN 0x180351960
extern "C" u64 FUN_180351960(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802169d0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802eeca0(); }
// FUNCTION: MAIN 0x180351990
extern "C" u64 FUN_180351990(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802eeca0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180373380(); }
// FUNCTION: MAIN 0x180351ac0
extern "C" u64 FUN_180351ac0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180373380)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180216c20(); }
// FUNCTION: MAIN 0x180351af0
extern "C" u64 FUN_180351af0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180216c20)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ef100(); }
// FUNCTION: MAIN 0x180351b20
extern "C" u64 FUN_180351b20(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ef100)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180373670(); }
// FUNCTION: MAIN 0x180351b50
extern "C" u64 FUN_180351b50(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180373670)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804dc120(); }
// FUNCTION: MAIN 0x180351b80
extern "C" u64 FUN_180351b80(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804dc120)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ef560(); }
// FUNCTION: MAIN 0x180351bb0
extern "C" u64 FUN_180351bb0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ef560)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180373790(); }
// FUNCTION: MAIN 0x180351c60
extern "C" u64 FUN_180351c60(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180373790)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804dc330(); }
// FUNCTION: MAIN 0x180351c90
extern "C" u64 FUN_180351c90(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804dc330)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ef9c0(); }
// FUNCTION: MAIN 0x180351cc0
extern "C" u64 FUN_180351cc0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ef9c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803738b0(); }
// FUNCTION: MAIN 0x180351d30
extern "C" u64 FUN_180351d30(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803738b0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180216db0(); }
// FUNCTION: MAIN 0x180351d60
extern "C" u64 FUN_180351d60(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180216db0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802efe20(); }
// FUNCTION: MAIN 0x180351d90
extern "C" u64 FUN_180351d90(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802efe20)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180373af0(); }
// FUNCTION: MAIN 0x180351e10
extern "C" u64 FUN_180351e10(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180373af0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804dc550(); }
// FUNCTION: MAIN 0x180351e40
extern "C" u64 FUN_180351e40(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804dc550)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f0280(); }
// FUNCTION: MAIN 0x180351e70
extern "C" u64 FUN_180351e70(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f0280)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180373b90(); }
// FUNCTION: MAIN 0x180351f50
extern "C" u64 FUN_180351f50(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180373b90)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802174a0(); }
// FUNCTION: MAIN 0x180351f80
extern "C" u64 FUN_180351f80(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802174a0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180633070(); }
// FUNCTION: MAIN 0x180351fb0
extern "C" u64 FUN_180351fb0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180633070)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180368d70(); }
// FUNCTION: MAIN 0x180352060
extern "C" u64 FUN_180352060(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180368d70)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180217860(); }
// FUNCTION: MAIN 0x180352090
extern "C" u64 FUN_180352090(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180217860)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180689070[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1803520c0
extern "C" u64 * FUN_1803520c0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180689070);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1804feb10(); }
// FUNCTION: MAIN 0x1803522e0
extern "C" u64 FUN_1803522e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804feb10)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f06e0(); }
// FUNCTION: MAIN 0x180352310
extern "C" u64 FUN_180352310(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f06e0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180373cd0(); }
// FUNCTION: MAIN 0x180352340
extern "C" u64 FUN_180352340(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180373cd0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804fed50(); }
// FUNCTION: MAIN 0x180352370
extern "C" u64 FUN_180352370(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1804fed50)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f0d20(); }
// FUNCTION: MAIN 0x1803523a0
extern "C" u64 FUN_1803523a0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f0d20)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180373df0(); }
// FUNCTION: MAIN 0x180352410
extern "C" u64 FUN_180352410(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180373df0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18049f800(); }
// FUNCTION: MAIN 0x180352440
extern "C" u64 FUN_180352440(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18049f800)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f1ea0(); }
// FUNCTION: MAIN 0x180352470
extern "C" u64 FUN_180352470(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f1ea0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804899d0(); }
// FUNCTION: MAIN 0x180352540
extern "C" u64 FUN_180352540(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804899d0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804d0b00(); }
// FUNCTION: MAIN 0x180352570
extern "C" u64 FUN_180352570(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804d0b00)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180217a20(); }
// FUNCTION: MAIN 0x180352620
extern "C" u64 FUN_180352620(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180217a20)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f2520(); }
// FUNCTION: MAIN 0x180352650
extern "C" u64 FUN_180352650(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f2520)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180509a70(); }
// FUNCTION: MAIN 0x180352700
extern "C" u64 FUN_180352700(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180509a70)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f27f0(); }
// FUNCTION: MAIN 0x180352730
extern "C" u64 FUN_180352730(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1802f27f0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18036f210(); }
// FUNCTION: MAIN 0x1803527c0
extern "C" u64 FUN_1803527c0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036f210)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804ff7b0(); }
// FUNCTION: MAIN 0x1803527f0
extern "C" u64 FUN_1803527f0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1804ff7b0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f2fa0(); }
// FUNCTION: MAIN 0x180352820
extern "C" u64 FUN_180352820(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f2fa0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180365d10(); }
// FUNCTION: MAIN 0x180352850
extern "C" u64 FUN_180352850(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180365d10)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180532820(); }
// FUNCTION: MAIN 0x180352880
extern "C" u64 FUN_180352880(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180532820)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18069a460[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1803528b0
extern "C" u64 * FUN_1803528b0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069a460);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180374160(); }
// FUNCTION: MAIN 0x180352930
extern "C" u64 FUN_180352930(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180374160)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180217d90(); }
// FUNCTION: MAIN 0x180352960
extern "C" u64 FUN_180352960(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180217d90)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f4360(); }
// FUNCTION: MAIN 0x180352990
extern "C" u64 FUN_180352990(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f4360)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18050a0b0(); }
// FUNCTION: MAIN 0x180352a00
extern "C" u64 FUN_180352a00(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18050a0b0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f5100(); }
// FUNCTION: MAIN 0x180352a30
extern "C" u64 FUN_180352a30(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_1802f5100)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180374430(); }
// FUNCTION: MAIN 0x180352ae0
extern "C" u64 FUN_180352ae0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180374430)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180218430(); }
// FUNCTION: MAIN 0x180352b10
extern "C" u64 FUN_180352b10(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180218430)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068a0f0[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x180352b40
extern "C" u64 * FUN_180352b40(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068a0f0);
    ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180374510(); }
// FUNCTION: MAIN 0x180352c70
extern "C" u64 FUN_180352c70(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180374510)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804f0620(); }
// FUNCTION: MAIN 0x180352ca0
extern "C" u64 FUN_180352ca0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1804f0620)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180685e48[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180352cd0
extern "C" u64 * FUN_180352cd0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180685e48);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x20e)));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180374630(); }
// FUNCTION: MAIN 0x180352da0
extern "C" u64 FUN_180352da0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180374630)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804f0990(); }
// FUNCTION: MAIN 0x180352dd0
extern "C" u64 FUN_180352dd0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804f0990)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18050edd0(); }
// FUNCTION: MAIN 0x180352e00
extern "C" u64 FUN_180352e00(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18050edd0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180374750(); }
// FUNCTION: MAIN 0x180352e90
extern "C" u64 FUN_180352e90(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180374750)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180579ff0(); }
// FUNCTION: MAIN 0x180352ec0
extern "C" u64 FUN_180352ec0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180579ff0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180685ef8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x180352ef0
extern "C" u64 * FUN_180352ef0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180685ef8);
    ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
    ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21b)));
    ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21e)));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180374870(); }
// FUNCTION: MAIN 0x180352f60
extern "C" u64 FUN_180352f60(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180374870)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804f1560(); }
// FUNCTION: MAIN 0x180352f90
extern "C" u64 FUN_180352f90(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804f1560)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1806331a0(); }
// FUNCTION: MAIN 0x180352fc0
extern "C" u64 FUN_180352fc0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1806331a0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180374990(); }
// FUNCTION: MAIN 0x180352ff0
extern "C" u64 FUN_180352ff0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180374990)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804f2a40(); }
// FUNCTION: MAIN 0x180353020
extern "C" u64 FUN_180353020(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1804f2a40)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180484130(); }
// FUNCTION: MAIN 0x180353050
extern "C" u64 FUN_180353050(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180484130)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180374a80(); }
// FUNCTION: MAIN 0x180353160
extern "C" u64 FUN_180353160(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180374a80)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180218f50(); }
// FUNCTION: MAIN 0x180353190
extern "C" u64 FUN_180353190(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180218f50)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f7200(); }
// FUNCTION: MAIN 0x1803531c0
extern "C" u64 FUN_1803531c0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f7200)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180374b10(); }
// FUNCTION: MAIN 0x1803532a0
extern "C" u64 FUN_1803532a0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180374b10)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180516ea0(); }
// FUNCTION: MAIN 0x1803532d0
extern "C" u64 FUN_1803532d0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180516ea0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180515bf0(); }
// FUNCTION: MAIN 0x180353300
extern "C" u64 FUN_180353300(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180515bf0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180374ba0(); }
// FUNCTION: MAIN 0x180353330
extern "C" u64 FUN_180353330(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180374ba0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806983e0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180353360
extern "C" u64 * FUN_180353360(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806983e0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068f7e0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1803533a0
extern "C" u64 * FUN_1803533a0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068f7e0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180374c30(); }
// FUNCTION: MAIN 0x180353460
extern "C" u64 FUN_180353460(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180374c30)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180583770(); }
// FUNCTION: MAIN 0x180353490
extern "C" u64 FUN_180353490(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180583770)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805485b0(); }
// FUNCTION: MAIN 0x1803534c0
extern "C" u64 FUN_1803534c0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1805485b0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18057a390(); }
// FUNCTION: MAIN 0x1803535b0
extern "C" u64 FUN_1803535b0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18057a390)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180692628[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1803535e0
extern "C" u64 * FUN_1803535e0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180692628);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180374ef0(); }
// FUNCTION: MAIN 0x180353660
extern "C" u64 FUN_180353660(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180374ef0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18057b7e0(); }
// FUNCTION: MAIN 0x180353690
extern "C" u64 FUN_180353690(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18057b7e0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180694220[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x1803536c0
extern "C" u64 * FUN_1803536c0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180694220);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18036c480(); }
// FUNCTION: MAIN 0x180353740
extern "C" u64 FUN_180353740(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036c480)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180219250(); }
// FUNCTION: MAIN 0x180353770
extern "C" u64 FUN_180353770(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_180219250)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180598e10(); }
// FUNCTION: MAIN 0x1803537a0
extern "C" u64 FUN_1803537a0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180598e10)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180366950(); }
// FUNCTION: MAIN 0x1803538f0
extern "C" u64 FUN_1803538f0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180366950)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180219970(); }
// FUNCTION: MAIN 0x180353920
extern "C" u64 FUN_180353920(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180219970)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180599000(); }
// FUNCTION: MAIN 0x180353950
extern "C" u64 FUN_180353950(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180599000)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180375010(); }
// FUNCTION: MAIN 0x180353980
extern "C" u64 FUN_180353980(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180375010)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18057cdb0(); }
// FUNCTION: MAIN 0x1803539b0
extern "C" u64 FUN_1803539b0(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_18057cdb0)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180519490(); }
// FUNCTION: MAIN 0x1803539e0
extern "C" u64 FUN_1803539e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180519490)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18036ed10(); }
// FUNCTION: MAIN 0x180353a10
extern "C" u64 FUN_180353a10(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036ed10)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18057d1b0(); }
// FUNCTION: MAIN 0x180353a40
extern "C" u64 FUN_180353a40(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18057d1b0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068b608[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180353a70
extern "C" u64 * FUN_180353a70(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068b608);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180367760(); }
// FUNCTION: MAIN 0x180353b70
extern "C" u64 FUN_180353b70(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180367760)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18057d570(); }
// FUNCTION: MAIN 0x180353ba0
extern "C" u64 FUN_180353ba0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_18057d570)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805f6450(); }
// FUNCTION: MAIN 0x180353bd0
extern "C" u64 FUN_180353bd0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805f6450)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18057dc80(); }
// FUNCTION: MAIN 0x180353c80
extern "C" u64 FUN_180353c80(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18057dc80)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804886a0(); }
// FUNCTION: MAIN 0x180353cb0
extern "C" u64 FUN_180353cb0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804886a0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18036bb60(); }
// FUNCTION: MAIN 0x180353d20
extern "C" u64 FUN_180353d20(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036bb60)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18057e4c0(); }
// FUNCTION: MAIN 0x180353d50
extern "C" u64 FUN_180353d50(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18057e4c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180356d60(); }
// FUNCTION: MAIN 0x180353d80
extern "C" u64 FUN_180353d80(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180363b30(); }
// FUNCTION: MAIN 0x180353e30
extern "C" u64 FUN_180353e30(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180363b30)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180650f80(); }
// FUNCTION: MAIN 0x180353e60
extern "C" u64 FUN_180353e60(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180650f80)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068c408[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180353e90
extern "C" u64 * FUN_180353e90(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068c408);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18036b550(); }
// FUNCTION: MAIN 0x180353fb0
extern "C" u64 FUN_180353fb0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036b550)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180219c40(); }
// FUNCTION: MAIN 0x180353fe0
extern "C" u64 FUN_180353fe0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180219c40)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068cf10[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180354010
extern "C" u64 * FUN_180354010(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068cf10);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180375230(); }
// FUNCTION: MAIN 0x1803540d0
extern "C" u64 FUN_1803540d0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180375230)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18021b120(); }
// FUNCTION: MAIN 0x180354100
extern "C" u64 FUN_180354100(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18021b120)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068dc38[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180354130
extern "C" u64 * FUN_180354130(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068dc38);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180375390(); }
// FUNCTION: MAIN 0x180354260
extern "C" u64 FUN_180354260(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180375390)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180539900(); }
// FUNCTION: MAIN 0x180354290
extern "C" u64 FUN_180354290(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180539900)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068e7d0[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803542c0
extern "C" u64 * FUN_1803542c0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068e7d0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18036af10(); }
// FUNCTION: MAIN 0x180354300
extern "C" u64 FUN_180354300(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036af10)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804ff2f0(); }
// FUNCTION: MAIN 0x180354330
extern "C" u64 FUN_180354330(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1804ff2f0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180689ab8[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180354360
extern "C" u64 * FUN_180354360(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180689ab8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18021ba10(); }
// FUNCTION: MAIN 0x1803543e0
extern "C" u64 FUN_1803543e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18021ba10)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803575f0(); }
// FUNCTION: MAIN 0x180354410
extern "C" u64 FUN_180354410(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803575f0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180368bd0(); }
// FUNCTION: MAIN 0x180354560
extern "C" u64 FUN_180354560(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180368bd0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180539b00(); }
// FUNCTION: MAIN 0x180354590
extern "C" u64 FUN_180354590(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180539b00)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180690aa0[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803545c0
extern "C" u64 * FUN_1803545c0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180690aa0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18036ced0(); }
// FUNCTION: MAIN 0x1803546e0
extern "C" u64 FUN_1803546e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036ced0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180556770(); }
// FUNCTION: MAIN 0x180354710
extern "C" u64 FUN_180354710(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_180556770)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180692c58[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180354740
extern "C" u64 * FUN_180354740(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180692c58);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180557040(); }
// FUNCTION: MAIN 0x180354800
extern "C" u64 FUN_180354800(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180557040)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180693208[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180354830
extern "C" u64 * FUN_180354830(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180693208);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18057e6c0(); }
// FUNCTION: MAIN 0x180354950
extern "C" u64 FUN_180354950(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18057e6c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180697338[]; extern u8 DAT_180698798[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180354980
extern "C" u64 * FUN_180354980(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180697338);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x262)));
    *param_1 = ((u64)ext::DAT_180698798);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180552140(); }
// FUNCTION: MAIN 0x180354aa0
extern "C" u64 FUN_180354aa0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180552140)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357680(); }
// FUNCTION: MAIN 0x180354ad0
extern "C" u64 FUN_180354ad0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357680)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180552360(); }
// FUNCTION: MAIN 0x180354b40
extern "C" u64 FUN_180354b40(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180552360)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18069a0c8[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180354b70
extern "C" u64 * FUN_180354b70(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069a0c8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18036ebb0(); }
// FUNCTION: MAIN 0x180354c70
extern "C" u64 FUN_180354c70(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036ebb0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18057ebb0(); }
// FUNCTION: MAIN 0x180354ca0
extern "C" u64 FUN_180354ca0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18057ebb0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18069b200[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180354cd0
extern "C" u64 * FUN_180354cd0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069b200);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18021c150(); }
// FUNCTION: MAIN 0x180354de0
extern "C" u64 FUN_180354de0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18021c150)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18069b698[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180354e10
extern "C" u64 * FUN_180354e10(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069b698);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18057f610(); }
// FUNCTION: MAIN 0x180354ef0
extern "C" u64 FUN_180354ef0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18057f610)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357730(); }
// FUNCTION: MAIN 0x180354f20
extern "C" u64 FUN_180354f20(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357730)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180375500(); }
// FUNCTION: MAIN 0x180354fb0
extern "C" u64 FUN_180354fb0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180375500)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805739c0(); }
// FUNCTION: MAIN 0x180354fe0
extern "C" u64 FUN_180354fe0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805739c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180689400[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180355010
extern "C" u64 * FUN_180355010(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180689400);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18057f8d0(); }
// FUNCTION: MAIN 0x1803551a0
extern "C" u64 FUN_1803551a0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_18057f8d0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180689ed0[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803551d0
extern "C" u64 * FUN_1803551d0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180689ed0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1804a7fe0(); }
// FUNCTION: MAIN 0x180355250
extern "C" u64 FUN_180355250(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804a7fe0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068a838[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180355280
extern "C" u64 * FUN_180355280(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068a838);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18021cf80(); }
// FUNCTION: MAIN 0x1803553a0
extern "C" u64 FUN_1803553a0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18021cf80)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068b308[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803553d0
extern "C" u64 * FUN_1803553d0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068b308);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18021d4d0(); }
// FUNCTION: MAIN 0x1803554f0
extern "C" u64 FUN_1803554f0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18021d4d0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803577c0(); }
// FUNCTION: MAIN 0x180355520
extern "C" u64 FUN_180355520(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803577c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180522900(); }
// FUNCTION: MAIN 0x180355620
extern "C" u64 FUN_180355620(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180522900)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068cbb0[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180355650
extern "C" u64 * FUN_180355650(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068cbb0);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180523190(); }
// FUNCTION: MAIN 0x1803556e0
extern "C" u64 FUN_1803556e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180523190)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357830(); }
// FUNCTION: MAIN 0x180355710
extern "C" u64 FUN_180355710(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357830)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180523860(); }
// FUNCTION: MAIN 0x180355840
extern "C" u64 FUN_180355840(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180523860)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803578b0(); }
// FUNCTION: MAIN 0x180355870
extern "C" u64 FUN_180355870(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803578b0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180523a90(); }
// FUNCTION: MAIN 0x1803558e0
extern "C" u64 FUN_1803558e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180523a90)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806900b8[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180355910
extern "C" u64 * FUN_180355910(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806900b8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18052e6b0(); }
// FUNCTION: MAIN 0x180355950
extern "C" u64 FUN_180355950(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18052e6b0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1806446a0(); }
// FUNCTION: MAIN 0x180355980
extern "C" u64 FUN_180355980(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1806446a0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180690990[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803559b0
extern "C" u64 * FUN_1803559b0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180690990);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180699c88[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180355a60
extern "C" u64 * FUN_180355a60(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180699c88);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18021dfd0(); }
// FUNCTION: MAIN 0x180355aa0
extern "C" u64 FUN_180355aa0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18021dfd0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357930(); }
// FUNCTION: MAIN 0x180355ad0
extern "C" u64 FUN_180355ad0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357930)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180689ce0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180355c10
extern "C" u64 * FUN_180355c10(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180689ce0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18021e630(); }
// FUNCTION: MAIN 0x180355c50
extern "C" u64 FUN_180355c50(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18021e630)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180691ee8[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180355c80
extern "C" u64 * FUN_180355c80(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180691ee8);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068abf0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180355d00
extern "C" u64 * FUN_180355d00(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068abf0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805242c0(); }
// FUNCTION: MAIN 0x180355d40
extern "C" u64 FUN_180355d40(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805242c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180692b48[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180355d70
extern "C" u64 * FUN_180355d70(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180692b48);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1804c6110(); }
// FUNCTION: MAIN 0x180355e90
extern "C" u64 FUN_180355e90(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1804c6110)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180524500(); }
// FUNCTION: MAIN 0x180355ec0
extern "C" u64 FUN_180355ec0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180524500)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180694110[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180355ef0
extern "C" u64 * FUN_180355ef0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180694110);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802bf8e0(); }
// FUNCTION: MAIN 0x180355f90
extern "C" u64 FUN_180355f90(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802bf8e0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180539f00(); }
// FUNCTION: MAIN 0x180355fc0
extern "C" u64 FUN_180355fc0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180539f00)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180694bb0[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180355ff0
extern "C" u64 * FUN_180355ff0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180694bb0);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180515620(); }
// FUNCTION: MAIN 0x180356050
extern "C" u64 FUN_180356050(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180515620)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180220070(); }
// FUNCTION: MAIN 0x180356080
extern "C" u64 FUN_180356080(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_180220070)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180695e00[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803560b0
extern "C" u64 * FUN_1803560b0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180695e00);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805158b0(); }
// FUNCTION: MAIN 0x1803560f0
extern "C" u64 FUN_1803560f0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1805158b0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180220330(); }
// FUNCTION: MAIN 0x180356120
extern "C" u64 FUN_180356120(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180220330)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180696d38[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180356150
extern "C" u64 * FUN_180356150(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180696d38);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180687fe8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180356210
extern "C" u64 * FUN_180356210(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180687fe8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180220870(); }
// FUNCTION: MAIN 0x180356250
extern "C" u64 FUN_180356250(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180220870)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806977d8[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180356280
extern "C" u64 * FUN_180356280(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806977d8);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18035e4c0(); }
// FUNCTION: MAIN 0x180356330
extern "C" u64 FUN_180356330(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18035e4c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804951f0(); }
// FUNCTION: MAIN 0x180356360
extern "C" u64 FUN_180356360(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804951f0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180698d58[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180356390
extern "C" u64 * FUN_180356390(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180698d58);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180356df0(); }
// FUNCTION: MAIN 0x180356410
extern "C" u64 FUN_180356410(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180356df0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180220de0(); }
// FUNCTION: MAIN 0x180356440
extern "C" u64 FUN_180356440(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180220de0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180699d98[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180356470
extern "C" u64 * FUN_180356470(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180699d98);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180689a30[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x180356520
extern "C" u64 * FUN_180356520(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180689a30);
    ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180222a00(); }
// FUNCTION: MAIN 0x180356570
extern "C" u64 FUN_180356570(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180222a00)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18069a4e8[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803565a0
extern "C" u64 * FUN_1803565a0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069a4e8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180356e60(); }
// FUNCTION: MAIN 0x180356630
extern "C" u64 FUN_180356630(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180356e60)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180222f90(); }
// FUNCTION: MAIN 0x180356660
extern "C" u64 FUN_180356660(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180222f90)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180687ed8[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180356690
extern "C" u64 * FUN_180356690(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180687ed8);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x266)));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18035f730(); }
// FUNCTION: MAIN 0x1803566e0
extern "C" u64 FUN_1803566e0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_18035f730)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180223690(); }
// FUNCTION: MAIN 0x180356710
extern "C" u64 FUN_180356710(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180223690)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180688ac0[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180356740
extern "C" u64 * FUN_180356740(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180688ac0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068c270[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180356840
extern "C" u64 * FUN_180356840(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068c270);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1804f2ec0(); }
// FUNCTION: MAIN 0x180356880
extern "C" u64 FUN_180356880(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804f2ec0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068b748[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803568b0
extern "C" u64 * FUN_1803568b0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068b748);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068d580[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1803568f0
extern "C" u64 * FUN_1803568f0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068d580);
    ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x21e)));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x220)));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180225030(); }
// FUNCTION: MAIN 0x180356960
extern "C" u64 FUN_180356960(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_180225030)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068aae0[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180356990
extern "C" u64 * FUN_180356990(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068aae0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806a36e0[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x180356a50
extern "C" u64 * FUN_180356a50(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806a36e0);
    ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x225)));
    ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x228));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180344c30(); }
// FUNCTION: MAIN 0x180356ab0
extern "C" u64 FUN_180356ab0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180344c30)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806a3660[]; void FUN_18020ddd0(); void FUN_18020e2f0(); }
// FUNCTION: MAIN 0x180356ae0
extern "C" u64 * FUN_180356ae0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020ddd0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806a3660);
    ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x1d8)));
    *(u8 *)(param_1 + 0x1df) = 0;
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068f678[]; void FUN_1801ba330(); void FUN_1802027d0(); }
namespace d2eh { struct B_180356b30 { B_180356b30() { ((void (*)(void *))ext::FUN_1802027d0)(this); } ~B_180356b30(); }; struct D_180356b30 : B_180356b30 { D_180356b30(); }; }
// FUNCTION: MAIN 0x180356b30
d2eh::D_180356b30::D_180356b30()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068f678);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x246));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x26e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x282));
}

namespace ext { extern u8 DAT_18068f678[]; extern u8 DAT_1806911e8[]; void FUN_1801ba330(); void FUN_1802027d0(); }
namespace d2eh { struct B_180356ba0 { B_180356ba0() { ((void (*)(void *))ext::FUN_1802027d0)(this); } ~B_180356ba0(); }; struct D_180356ba0 : B_180356ba0 { D_180356ba0(); }; }
// FUNCTION: MAIN 0x180356ba0
d2eh::D_180356ba0::D_180356ba0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068f678);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x246));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x26e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x282));
  *param_1 = ((u64)ext::DAT_1806911e8);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x296));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2aa));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2be));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068d020[]; extern u8 DAT_18068e8e0[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_180356c40 { B_180356c40() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180356c40(); }; struct D_180356c40 : B_180356c40 { D_180356c40(); }; }
// FUNCTION: MAIN 0x180356c40
d2eh::D_180356c40::D_180356c40()
{
  u64 *param_1 = (u64 *)this;
  u8 *this_;
  s64 lVar1;
  *param_1 = ((u64)ext::DAT_18068d020);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x21c)));
  *param_1 = ((u64)ext::DAT_18068e8e0);
  lVar1 = (s64)(8);
  this_ = (u8 *)((u8 *)(param_1 + 0x222));
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(this_));
    this_ = (u8 *)(this_ + 0x10);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18069a708[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180356cd0 { B_180356cd0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180356cd0(); }; struct D_180356cd0 : B_180356cd0 { D_180356cd0(); }; }
// FUNCTION: MAIN 0x180356cd0
d2eh::D_180356cd0::D_180356cd0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18069a708);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x224)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x227));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x234)));
  *(u32 *)(param_1 + 0x23c) = 0xefefefef;
  *(u32 *)((s64)param_1 + 0x11e4) = 0;
  *(u32 *)(param_1 + 0x23d) = 0x3f800000;
  param_1[0x23e] = 0;
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x242));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180694aa0[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180356d60 { B_180356d60() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180356d60(); }; struct D_180356d60 : B_180356d60 { D_180356d60(); }; }
// FUNCTION: MAIN 0x180356d60
d2eh::D_180356d60::D_180356d60()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180694aa0);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x224));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x232)));
  *(u32 *)(param_1 + 0x238) = 0xefefefef;
  *(u32 *)((s64)param_1 + 0x11c4) = 0;
  *(u32 *)(param_1 + 0x239) = 0x3f800000;
  param_1[0x23a] = 0;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x248)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x254)));
}

namespace ext { extern u8 DAT_180688f60[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180356df0 { B_180356df0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180356df0(); }; struct D_180356df0 : B_180356df0 { D_180356df0(); }; }
// FUNCTION: MAIN 0x180356df0
d2eh::D_180356df0::D_180356df0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180688f60);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x21e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x232));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x246));
}

namespace ext { extern u8 DAT_18068aa58[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180356e60 { B_180356e60() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180356e60(); }; struct D_180356e60 : B_180356e60 { D_180356e60(); }; }
// FUNCTION: MAIN 0x180356e60
d2eh::D_180356e60::D_180356e60()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068aa58);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x21e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x232));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x246));
}

namespace ext { extern u8 DAT_18068b8e8[]; extern u8 DAT_18069a348[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180356ed0 { B_180356ed0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180356ed0(); }; struct D_180356ed0 : B_180356ed0 { D_180356ed0(); }; }
// FUNCTION: MAIN 0x180356ed0
d2eh::D_180356ed0::D_180356ed0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068b8e8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x220));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  *param_1 = ((u64)ext::DAT_18069a348);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25e));
}

namespace ext { extern u8 DAT_180688180[]; extern u8 DAT_18068b8e8[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180356f50 { B_180356f50() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180356f50(); }; struct D_180356f50 : B_180356f50 { D_180356f50(); }; }
// FUNCTION: MAIN 0x180356f50
d2eh::D_180356f50::D_180356f50()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068b8e8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x220));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  *param_1 = ((u64)ext::DAT_180688180);
}

namespace ext { extern u8 DAT_180688510[]; extern u8 DAT_18068b8e8[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180356fc0 { B_180356fc0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180356fc0(); }; struct D_180356fc0 : B_180356fc0 { D_180356fc0(); }; }
// FUNCTION: MAIN 0x180356fc0
d2eh::D_180356fc0::D_180356fc0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068b8e8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x220));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  *param_1 = ((u64)ext::DAT_180688510);
}

namespace ext { extern u8 DAT_180688bd0[]; extern u8 DAT_18068b8e8[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180357030 { B_180357030() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180357030(); }; struct D_180357030 : B_180357030 { D_180357030(); }; }
// FUNCTION: MAIN 0x180357030
d2eh::D_180357030::D_180357030()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068b8e8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x220));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  *param_1 = ((u64)ext::DAT_180688bd0);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x272));
}

namespace ext { extern u8 DAT_180689370[]; extern u8 DAT_18068b8e8[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_1803570c0 { B_1803570c0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1803570c0(); }; struct D_1803570c0 : B_1803570c0 { D_1803570c0(); }; }
// FUNCTION: MAIN 0x1803570c0
d2eh::D_1803570c0::D_1803570c0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068b8e8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x220));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  *param_1 = ((u64)ext::DAT_180689370);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25e));
}

namespace ext { extern u8 DAT_180689c50[]; extern u8 DAT_18068b8e8[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180357140 { B_180357140() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180357140(); }; struct D_180357140 : B_180357140 { D_180357140(); }; }
// FUNCTION: MAIN 0x180357140
d2eh::D_180357140::D_180357140()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068b8e8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x220));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  *param_1 = ((u64)ext::DAT_180689c50);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25e));
}

namespace ext { extern u8 DAT_18068a478[]; extern u8 DAT_18068b8e8[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_1803571c0 { B_1803571c0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1803571c0(); }; struct D_1803571c0 : B_1803571c0 { D_1803571c0(); }; }
// FUNCTION: MAIN 0x1803571c0
d2eh::D_1803571c0::D_1803571c0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068b8e8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x220));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  *param_1 = ((u64)ext::DAT_18068a478);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25e));
}

namespace ext { extern u8 DAT_18068ae68[]; extern u8 DAT_18068b8e8[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180357240 { B_180357240() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180357240(); }; struct D_180357240 : B_180357240 { D_180357240(); }; }
// FUNCTION: MAIN 0x180357240
d2eh::D_180357240::D_180357240()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068b8e8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x220));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  *param_1 = ((u64)ext::DAT_18068ae68);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25e));
}

namespace ext { extern u8 DAT_18068b8e8[]; extern u8 DAT_18068b978[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_1803572c0 { B_1803572c0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1803572c0(); }; struct D_1803572c0 : B_1803572c0 { D_1803572c0(); }; }
// FUNCTION: MAIN 0x1803572c0
d2eh::D_1803572c0::D_1803572c0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068b8e8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x220));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  *param_1 = ((u64)ext::DAT_18068b978);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25e));
}

namespace ext { extern u8 DAT_18068b8e8[]; extern u8 DAT_18068c1e0[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180357340 { B_180357340() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180357340(); }; struct D_180357340 : B_180357340 { D_180357340(); }; }
// FUNCTION: MAIN 0x180357340
d2eh::D_180357340::D_180357340()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068b8e8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x220));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  *param_1 = ((u64)ext::DAT_18068c1e0);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x272));
}

namespace ext { extern u8 DAT_18068b8e8[]; extern u8 DAT_18068c7f0[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_1803573d0 { B_1803573d0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1803573d0(); }; struct D_1803573d0 : B_1803573d0 { D_1803573d0(); }; }
// FUNCTION: MAIN 0x1803573d0
d2eh::D_1803573d0::D_1803573d0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068b8e8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x220));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  *param_1 = ((u64)ext::DAT_18068c7f0);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x272));
}

namespace ext { extern u8 DAT_18068b8e8[]; extern u8 DAT_18068ea30[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180357460 { B_180357460() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180357460(); }; struct D_180357460 : B_180357460 { D_180357460(); }; }
// FUNCTION: MAIN 0x180357460
d2eh::D_180357460::D_180357460()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068b8e8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x220));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  *param_1 = ((u64)ext::DAT_18068ea30);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x272));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x286));
}

namespace ext { extern u8 DAT_18068b8e8[]; extern u8 DAT_18068f4d8[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180357500 { B_180357500() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180357500(); }; struct D_180357500 : B_180357500 { D_180357500(); }; }
// FUNCTION: MAIN 0x180357500
d2eh::D_180357500::D_180357500()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068b8e8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x220));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  *param_1 = ((u64)ext::DAT_18068f4d8);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x272));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068f068[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_1803575f0 { B_1803575f0() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_1803575f0(); }; struct D_1803575f0 : B_1803575f0 { D_1803575f0(); }; }
// FUNCTION: MAIN 0x1803575f0
d2eh::D_1803575f0::D_1803575f0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068f068);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x290)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x292)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x294)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x296)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x29a)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180697338[]; extern u8 DAT_1806996e0[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357680 { B_180357680() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357680(); }; struct D_180357680 : B_180357680 { D_180357680(); }; }
// FUNCTION: MAIN 0x180357680
d2eh::D_180357680::D_180357680()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180697338);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x262)));
  *param_1 = ((u64)ext::DAT_1806996e0);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x268));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x27c));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x296)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x298)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x29a)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x29c)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2a0)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806889b0[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357730 { B_180357730() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357730(); }; struct D_180357730 : B_180357730 { D_180357730(); }; }
// FUNCTION: MAIN 0x180357730
d2eh::D_180357730::D_180357730()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806889b0);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x290)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x292)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x294)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x296)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x29a)));
}

namespace ext { extern u8 DAT_18068bf60[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_1803577c0 { B_1803577c0() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_1803577c0(); }; struct D_1803577c0 : B_1803577c0 { D_1803577c0(); }; }
// FUNCTION: MAIN 0x1803577c0
d2eh::D_1803577c0::D_1803577c0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068bf60);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068e498[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357830 { B_180357830() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357830(); }; struct D_180357830 : B_180357830 { D_180357830(); }; }
// FUNCTION: MAIN 0x180357830
d2eh::D_180357830::D_180357830()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068e498);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x294)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x296)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x298)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x29a)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068f568[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_1803578b0 { B_1803578b0() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_1803578b0(); }; struct D_1803578b0 : B_1803578b0 { D_1803578b0(); }; }
// FUNCTION: MAIN 0x1803578b0
d2eh::D_1803578b0::D_1803578b0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068f568);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x294)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x296)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x298)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x29a)));
}

namespace ext { extern u8 DAT_180691610[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357930 { B_180357930() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357930(); }; struct D_180357930 : B_180357930 { D_180357930(); }; }
// FUNCTION: MAIN 0x180357930
d2eh::D_180357930::D_180357930()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180691610);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068e0b0[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_1803579a0 { B_1803579a0() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_1803579a0(); }; struct D_1803579a0 : B_1803579a0 { D_1803579a0(); }; }
// FUNCTION: MAIN 0x1803579a0
d2eh::D_1803579a0::D_1803579a0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068e0b0);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2b2));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2c6));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2da));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2f8)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2fa)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2fc)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2fe)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068eac0[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357a60 { B_180357a60() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357a60(); }; struct D_180357a60 : B_180357a60 { D_180357a60(); }; }
// FUNCTION: MAIN 0x180357a60
d2eh::D_180357a60::D_180357a60()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068eac0);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2b2));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2c6));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2e4)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2e6)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2e8)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2ea)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180692a38[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357b20 { B_180357b20() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357b20(); }; struct D_180357b20 : B_180357b20 { D_180357b20(); }; }
// FUNCTION: MAIN 0x180357b20
d2eh::D_180357b20::D_180357b20()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180692a38);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2b2));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2c6));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2da));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2f8)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2fa)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2fc)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2fe)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180693318[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357be0 { B_180357be0() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357be0(); }; struct D_180357be0 : B_180357be0 { D_180357be0(); }; }
// FUNCTION: MAIN 0x180357be0
d2eh::D_180357be0::D_180357be0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180693318);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2b2));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2c6));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2da));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2f8)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2fa)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2fc)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2fe)));
}

namespace ext { extern u8 DAT_180695130[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357ca0 { B_180357ca0() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357ca0(); }; struct D_180357ca0 : B_180357ca0 { D_180357ca0(); }; }
// FUNCTION: MAIN 0x180357ca0
d2eh::D_180357ca0::D_180357ca0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180695130);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
}

namespace ext { extern u8 DAT_180695f10[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357d10 { B_180357d10() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357d10(); }; struct D_180357d10 : B_180357d10 { D_180357d10(); }; }
// FUNCTION: MAIN 0x180357d10
d2eh::D_180357d10::D_180357d10()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180695f10);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2b2));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806888a0[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357d80 { B_180357d80() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357d80(); }; struct D_180357d80 : B_180357d80 { D_180357d80(); }; }
// FUNCTION: MAIN 0x180357d80
d2eh::D_180357d80::D_180357d80()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806888a0);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x27c)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x27e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x280)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x282)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x286)));
}

namespace ext { extern u8 DAT_18068f288[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357e00 { B_180357e00() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357e00(); }; struct D_180357e00 : B_180357e00 { D_180357e00(); }; }
// FUNCTION: MAIN 0x180357e00
d2eh::D_180357e00::D_180357e00()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068f288);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
}

namespace ext { extern u8 DAT_18068fd88[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357e70 { B_180357e70() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357e70(); }; struct D_180357e70 : B_180357e70 { D_180357e70(); }; }
// FUNCTION: MAIN 0x180357e70
d2eh::D_180357e70::D_180357e70()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068fd88);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2b2));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2c6));
}

namespace ext { extern u8 DAT_18068caa0[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357ef0 { B_180357ef0() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357ef0(); }; struct D_180357ef0 : B_180357ef0 { D_180357ef0(); }; }
// FUNCTION: MAIN 0x180357ef0
d2eh::D_180357ef0::D_180357ef0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068caa0);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
}

namespace ext { extern u8 DAT_180690330[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357f60 { B_180357f60() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357f60(); }; struct D_180357f60 : B_180357f60 { D_180357f60(); }; }
// FUNCTION: MAIN 0x180357f60
d2eh::D_180357f60::D_180357f60()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180690330);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180692818[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180357fd0 { B_180357fd0() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180357fd0(); }; struct D_180357fd0 : B_180357fd0 { D_180357fd0(); }; }
// FUNCTION: MAIN 0x180357fd0
d2eh::D_180357fd0::D_180357fd0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180692818);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2b8)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2ba)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 700)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2be)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2c2)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180692f88[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180358080 { B_180358080() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180358080(); }; struct D_180358080 : B_180358080 { D_180358080(); }; }
// FUNCTION: MAIN 0x180358080
d2eh::D_180358080::D_180358080()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180692f88);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2b2));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2c6));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2e0)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2e2)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2e4)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2e6)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2ea)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806936f8[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180358140 { B_180358140() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180358140(); }; struct D_180358140 : B_180358140 { D_180358140(); }; }
// FUNCTION: MAIN 0x180358140
d2eh::D_180358140::D_180358140()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806936f8);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2b8)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2ba)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 700)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2be)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2c2)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180693ef0[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_1803581f0 { B_1803581f0() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_1803581f0(); }; struct D_1803581f0 : B_1803581f0 { D_1803581f0(); }; }
// FUNCTION: MAIN 0x1803581f0
d2eh::D_1803581f0::D_1803581f0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180693ef0);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2a4)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2a6)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2a8)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2aa)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2ae)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806976c8[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180358290 { B_180358290() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180358290(); }; struct D_180358290 : B_180358290 { D_180358290(); }; }
// FUNCTION: MAIN 0x180358290
d2eh::D_180358290::D_180358290()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806976c8);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x294)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x296)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x298)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x29a)));
}

namespace ext { extern u8 DAT_180689510[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180358380 { B_180358380() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180358380(); }; struct D_180358380 : B_180358380 { D_180358380(); }; }
// FUNCTION: MAIN 0x180358380
d2eh::D_180358380::D_180358380()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180689510);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x29e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2b2));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x2c6));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180696950[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180358580 { B_180358580() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180358580(); }; struct D_180358580 : B_180358580 { D_180358580(); }; }
// FUNCTION: MAIN 0x180358580
d2eh::D_180358580::D_180358580()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180696950);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x294)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x296)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x298)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x29a)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806975b8[]; void FUN_1801ba330(); void FUN_180356d60(); }
namespace d2eh { struct B_180358600 { B_180358600() { ((void (*)(void *))ext::FUN_180356d60)(this); } ~B_180358600(); }; struct D_180358600 : B_180358600 { D_180358600(); }; }
// FUNCTION: MAIN 0x180358600
d2eh::D_180358600::D_180358600()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806975b8);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x27c)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x27e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x280)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x282)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x286)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068b280[]; void FUN_180166eb0(); void FUN_180167030(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_18020e490(); void FUN_18065bdb8(); }
// FUNCTION: MAIN 0x180358680
extern "C" u64 * FUN_180358680(u64 *param_1)
{
  s64 lVar1;
  u8 *pcVar2;
  s64 lVar3;
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
  *param_1 = ((u64)ext::DAT_18068b280);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x210)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x214)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x216)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x218)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x22c)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x234)));
  *(u32 *)(param_1 + 0x241) = 0xefefefef;
  *(u32 *)((s64)param_1 + 0x120c) = 0;
  *(u32 *)(param_1 + 0x242) = 0x3f800000;
  param_1[0x243] = 0;
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x245), 0x18, 1, (u64)(((u64)ext::FUN_18020e2f0)), (u64)(((u64)ext::FUN_18020e310)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x248));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x255));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x262));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x270));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x284)));
  lVar3 = (s64)(8);
  lVar1 = (s64)(8);
  pcVar2 = (u8 *)((u8 *)(param_1 + 0x28e));
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(pcVar2));
    pcVar2 = (u8 *)(pcVar2 + 0x10);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  pcVar2 = (u8 *)((u8 *)(param_1 + 0x29e));
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(pcVar2));
    pcVar2 = (u8 *)(pcVar2 + 0x10);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  *(u8 *)((s64)param_1 + 0x15c2) = 0;
  *(u32 *)(param_1 + 0x204) = 1000;
  *(u32 *)((s64)param_1 + 0xe44) = 1000;
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x248)));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x255)));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x262)));
  *(u32 *)(param_1 + 0x23c) = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068d828[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_180358860 { B_180358860() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180358860(); }; struct D_180358860 : B_180358860 { D_180358860(); }; }
// FUNCTION: MAIN 0x180358860
d2eh::D_180358860::D_180358860()
{
  u64 *param_1 = (u64 *)this;
  u8 *this_;
  s64 lVar1;
  *param_1 = ((u64)ext::DAT_18068d828);
  lVar1 = (s64)(0x100);
  this_ = (u8 *)((u8 *)(param_1 + 0x20e));
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(this_));
    this_ = (u8 *)(this_ + 0x10);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x410)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x414));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x422)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x424)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068e5a8[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180358900 { B_180358900() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180358900(); }; struct D_180358900 : B_180358900 { D_180358900(); }; }
// FUNCTION: MAIN 0x180358900
d2eh::D_180358900::D_180358900()
{
  u64 *param_1 = (u64 *)this;
  u8 *this_;
  s64 lVar1;
  *param_1 = ((u64)ext::DAT_18068e5a8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  lVar1 = (s64)(0x100);
  this_ = (u8 *)((u8 *)(param_1 + 0x21c));
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(this_));
    this_ = (u8 *)(this_ + 0x10);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x41e)));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x422));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x436));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068f450[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_1801ba340(); void FUN_18020e490(); void FUN_18065bdb8(); }
namespace d2eh { struct B_1803589a0 { B_1803589a0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1803589a0(); }; struct D_1803589a0 : B_1803589a0 { D_1803589a0(); }; }
// FUNCTION: MAIN 0x1803589a0
d2eh::D_1803589a0::D_1803589a0()
{
  u64 *param_1 = (u64 *)this;
  u8 *pcVar1;
  s64 lVar2;
  *param_1 = ((u64)ext::DAT_18068f450);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  lVar2 = (s64)(0x300);
  pcVar1 = (u8 *)((u8 *)(param_1 + 0x21c));
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(pcVar1));
    pcVar1 = (u8 *)(pcVar1 + 0x10);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  lVar2 = (s64)(3);
  pcVar1 = (u8 *)((u8 *)(param_1 + 0x820));
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(pcVar1));
    pcVar1 = (u8 *)(pcVar1 + 0x10);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x82c), 0xa0, 3, (u64)(((u64)ext::FUN_1801ba330)), (u64)(((u64)ext::FUN_1801ba340)));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x868));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x87c));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x89a)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x89c)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x89e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x8a0)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180690f40[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180358ab0 { B_180358ab0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180358ab0(); }; struct D_180358ab0 : B_180358ab0 { D_180358ab0(); }; }
// FUNCTION: MAIN 0x180358ab0
d2eh::D_180358ab0::D_180358ab0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180690f40);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x21c));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x230));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x244));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 600));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x26c));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x280));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x29a)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x29c)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x29e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2a0)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x2a4)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180691aa8[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_1801ba340(); void FUN_18020e490(); void FUN_18065bdb8(); }
namespace d2eh { struct B_180358b80 { B_180358b80() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180358b80(); }; struct D_180358b80 : B_180358b80 { D_180358b80(); }; }
// FUNCTION: MAIN 0x180358b80
d2eh::D_180358b80::D_180358b80()
{
  u64 *param_1 = (u64 *)this;
  s64 lVar1;
  u8 *pcVar2;
  *param_1 = ((u64)ext::DAT_180691aa8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x211));
  *(u32 *)(param_1 + 0x21e) = 0xefefefef;
  *(u32 *)((s64)param_1 + 0x10f4) = 0;
  *(u32 *)(param_1 + 0x21f) = 0x3f800000;
  param_1[0x220] = 0;
  lVar1 = (s64)(0x12);
  pcVar2 = (u8 *)((u8 *)(param_1 + 0x2dc));
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(pcVar2));
    pcVar2 = (u8 *)(pcVar2 + 0x10);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  lVar1 = (s64)(0x10);
  pcVar2 = (u8 *)((u8 *)(param_1 + 0x330));
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(pcVar2));
    pcVar2 = (u8 *)(pcVar2 + 0x10);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x350), 0xa0, 2, (u64)(((u64)ext::FUN_1801ba330)), (u64)(((u64)ext::FUN_1801ba340)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x382)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 900)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x386)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x388)));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068ece0[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180358ca0 { B_180358ca0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180358ca0(); }; struct D_180358ca0 : B_180358ca0 { D_180358ca0(); }; }
// FUNCTION: MAIN 0x180358ca0
d2eh::D_180358ca0::D_180358ca0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068ece0);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x20e)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x211));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x21e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x222)));
}

namespace ext { extern u8 DAT_18068b280[]; extern u8 DAT_180b6b2d0[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_180495da0(); void FUN_18065be30(); }
namespace d2eh { struct B_180359800 { ~B_180359800() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180359800 : B_180359800 { ~D_180359800(); }; }
// FUNCTION: MAIN 0x180359800
d2eh::D_180359800::~D_180359800()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18068b280);
  (*(u64*)ext::DAT_180b6b2d0) = 0;
  ((u64(*)(s64))ext::FUN_180495da0)((s64)((s64)(param_1 + 0x270)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x262));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x255));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x248));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x245), 0x18, 1, (u64)(((u64)ext::FUN_18020e310)));
  *(u32 *)(param_1 + 0x241) = 0xefefefef;
  return;
}

namespace ext { extern u8 DAT_1806709e0[]; extern u8 DAT_180671380[]; extern u8 DAT_1809c6a90[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809c6c20[]; extern u8 DAT_1809c6da8[]; extern u8 DAT_1809c6db0[]; void FUN_1801be100(); }
// FUNCTION: MAIN 0x180359fc0
extern "C" void FUN_180359fc0()
{
  u64 *puVar1;
  puVar1 = (D2_TYPEOF(puVar1))((u64 *)((*(u64*)ext::DAT_1809c6c18)));
  if ((*(u64*)ext::DAT_1809c6c18) != 0) {
    if ((void *)*(*(u64 **)ext::DAT_1809c6c18) != 0) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)*(*(u64 **)ext::DAT_1809c6c18)));
      *puVar1 = 0;
      puVar1[1] = (D2_TYPEOF(puVar1[1]))(0);
      puVar1[2] = (D2_TYPEOF(puVar1[2]))(0);
    }
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(puVar1), 0x18);
  }
  puVar1 = (D2_TYPEOF(puVar1))((u64 *)((*(u64*)ext::DAT_1809c6da8)));
  (*(u64*)ext::DAT_1809c6c18) = (D2_TYPEOF((*(u64*)ext::DAT_1809c6c18)))(0);
  if ((*(u64*)ext::DAT_1809c6da8) != 0) {
    if ((void *)*(*(u64 **)ext::DAT_1809c6da8) != 0) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)*(*(u64 **)ext::DAT_1809c6da8)));
      *puVar1 = 0;
      puVar1[1] = (D2_TYPEOF(puVar1[1]))(0);
      puVar1[2] = (D2_TYPEOF(puVar1[2]))(0);
    }
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(puVar1), 0x18);
  }
  puVar1 = (D2_TYPEOF(puVar1))((u64 *)((*(u64*)ext::DAT_1809c6db0)));
  (*(u64*)ext::DAT_1809c6da8) = (D2_TYPEOF((*(u64*)ext::DAT_1809c6da8)))(0);
  if ((*(u64*)ext::DAT_1809c6db0) != 0) {
    if ((void *)*(*(u64 **)ext::DAT_1809c6db0) != 0) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)*(*(u64 **)ext::DAT_1809c6db0)));
      *puVar1 = 0;
      puVar1[1] = (D2_TYPEOF(puVar1[1]))(0);
      puVar1[2] = (D2_TYPEOF(puVar1[2]))(0);
    }
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(puVar1), 0x18);
  }
  (*(u64*)ext::DAT_1809c6db0) = (D2_TYPEOF((*(u64*)ext::DAT_1809c6db0)))(0);
  ((u64(*)(u64))(*(void **)ext::DAT_1806709e0))((u64)((u8 *)&(*(u64*)ext::DAT_1809c6c20)));
  ((u64(*)(u64))(*(void **)ext::DAT_1806709e0))((u64)((u8 *)&(*(u64*)ext::DAT_1809c6a90)));
  return;
}

namespace ext { extern u8 DAT_1809c6c18[]; extern u8 DAT_1809c6da8[]; extern u8 DAT_1809c6db0[]; void FUN_18035ae10(); }
// FUNCTION: MAIN 0x18035a440
extern "C" u8 FUN_18035a440(s64 *param_1)
{
  u64 uVar1;
  s64 lVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  u64 *puVar3;
  s64 *local_res8 [4];
  uVar1 = (D2_TYPEOF(uVar1))((u64)((**(code **)(*param_1 + 0x60))(param_1)));
  local_res8[0] = (D2_TYPEOF(local_res8[0]))(param_1);
  if ((int)uVar1 == 0) {
    if ((((*(u64*)ext::DAT_1809c6c18) == 0) || (uVar1 = (s64)((*(u64 **)ext::DAT_1809c6c18)[2] - *(*(u64 **)ext::DAT_1809c6c18)) >> 3,(u32)uVar1 <= (u32)((s64)((*(u64 **)ext::DAT_1809c6c18)[1] - *(*(u64 **)ext::DAT_1809c6c18)) >> 3))) || (((*(u64*)ext::DAT_1809c6da8) == 0 || (uVar1 = (s64)((*(u64 **)ext::DAT_1809c6da8)[2] - *(*(u64 **)ext::DAT_1809c6da8)) >> 3,(u32)uVar1 <= (u32)((s64)((*(u64 **)ext::DAT_1809c6da8)[1] - *(*(u64 **)ext::DAT_1809c6da8)) >> 3))))) {
LAB_18035a5ac:
      return (u8)(uVar1 & 0xffffffffffffff00);
    }
    lVar2 = (D2_TYPEOF(lVar2))((s64)((s64)((*(u64 **)ext::DAT_1809c6c18)[1] - *(*(u64 **)ext::DAT_1809c6c18)) >> 3));
    puVar3 = (D2_TYPEOF(puVar3))((u64 *)((*(u64*)ext::DAT_1809c6da8)));
    if ((u32)lVar2 < (u32)((s64)((*(u64 **)ext::DAT_1809c6c18)[2] - *(*(u64 **)ext::DAT_1809c6c18)) >> 3)) {
      xo_RAX = (D2_TYPEOF(xo_RAX))((s64)(((u64(*)(u64 *, u64 *))ext::FUN_18035ae10)((u64 *)((*(u64*)ext::DAT_1809c6c18)), (u64 *)(local_res8))));
      lVar2 = (D2_TYPEOF(lVar2))((s64)(xo_RAX));
      puVar3 = (D2_TYPEOF(puVar3))((u64 *)((*(u64*)ext::DAT_1809c6da8)));
    }
  }
  else {
    if (((((*(u64*)ext::DAT_1809c6c18) == 0) || (uVar1 = (s64)((*(u64 **)ext::DAT_1809c6c18)[2] - *(*(u64 **)ext::DAT_1809c6c18)) >> 3,(u32)uVar1 <= (u32)((s64)((*(u64 **)ext::DAT_1809c6c18)[1] - *(*(u64 **)ext::DAT_1809c6c18)) >> 3))) || ((*(u64*)ext::DAT_1809c6db0) == 0)) || (uVar1 = (s64)((*(u64 **)ext::DAT_1809c6db0)[2] - *(*(u64 **)ext::DAT_1809c6db0)) >> 3,(u32)uVar1 <= (u32)((s64)((*(u64 **)ext::DAT_1809c6db0)[1] - *(*(u64 **)ext::DAT_1809c6db0)) >> 3)))
    goto LAB_18035a5ac;
    lVar2 = (D2_TYPEOF(lVar2))((s64)((s64)((*(u64 **)ext::DAT_1809c6c18)[2] - *(*(u64 **)ext::DAT_1809c6c18)) >> 3));
    puVar3 = (D2_TYPEOF(puVar3))((u64 *)((*(u64*)ext::DAT_1809c6db0)));
    if ((u32)((s64)((*(u64 **)ext::DAT_1809c6c18)[1] - *(*(u64 **)ext::DAT_1809c6c18)) >> 3) < (u32)lVar2) {
      xo_RAX_00 = (D2_TYPEOF(xo_RAX_00))((s64)(((u64(*)(u64 *, u64 *))ext::FUN_18035ae10)((u64 *)((*(u64*)ext::DAT_1809c6c18)), (u64 *)(local_res8))));
      lVar2 = (D2_TYPEOF(lVar2))((s64)(xo_RAX_00));
      puVar3 = (D2_TYPEOF(puVar3))((u64 *)((*(u64*)ext::DAT_1809c6db0)));
    }
  }
  if ((puVar3 != 0) && (lVar2 = (s64)(puVar3[2] - *puVar3) >> 3,(u32)((s64)(puVar3[1] - *puVar3) >> 3) < (u32)lVar2)) {
    local_res8[0] = (D2_TYPEOF(local_res8[0]))(param_1);
    xo_RAX_01 = (D2_TYPEOF(xo_RAX_01))((s64)(((u64(*)(u64 *, u64 *))ext::FUN_18035ae10)((u64 *)(puVar3), (u64 *)(local_res8))));
    lVar2 = (D2_TYPEOF(lVar2))((s64)(xo_RAX_01));
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_180671380[]; void FUN_1801be100(); }
// FUNCTION: MAIN 0x18035ad30
extern "C" void FUN_18035ad30(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 *puVar1;
  u64 uVar2;
  uVar2 = (u64)(0xfffffffffffffffe);
  puVar1 = (u64 *)((u64 *)*param_1);
  if (puVar1 == (u64 *)0x0) {
    *param_1 = 0;
  }
  else {
    if ((void *)*puVar1 != (void *)0x0) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)*puVar1));
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
    }
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(puVar1), 0x18, (u64)(param_3), (u64)(param_4), (u64)(uVar2));
    *param_1 = 0;
  }
  return;
}

namespace ext { void FUN_18035ac10(); }
// FUNCTION: MAIN 0x18035ae10
extern "C" void FUN_18035ae10(u64 *param_1, u64 *param_2)
{
  u64 *puVar1;
  u64 *puVar2;
  puVar1 = (u64 *)((u64 *)param_1[1]);
  if ((param_2 < puVar1) && (puVar2 = (u64 *)*param_1, puVar2 <= param_2)) {
    if (puVar1 == (u64 *)param_1[2]) {
      ((u64(*)(s64 *, u64))ext::FUN_18035ac10)((s64 *)((s64 *)param_1), 1);
    }
    if ((u64 *)param_1[1] != (u64 *)0x0) {
      *(u64 *)param_1[1] =
           *(u64 *)(*param_1 + ((s64)param_2 - (s64)puVar2 >> 3) * 8);
      param_1[1] = param_1[1] + 8;
      return;
    }
  }
  else {
    if (puVar1 == (u64 *)param_1[2]) {
      ((u64(*)(s64 *, u64))ext::FUN_18035ac10)((s64 *)((s64 *)param_1), 1);
    }
    if ((u64 *)param_1[1] != (u64 *)0x0) {
      *(u64 *)param_1[1] = *param_2;
    }
  }
  param_1[1] = param_1[1] + 8;
  return;
}

// FUNCTION: MAIN 0x18035af90
extern "C" void FUN_18035af90(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  *(u16 *)(param_1 + 0xeb7) = 0x300;
  *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
  if (*(char *)(param_1 + 0xeb9) == '\x01') {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u32 *)(param_1 + 0xd2c) = 0;
    *(u8 *)(param_1 + 0xeb8) = 7;
  }
  return;
}

namespace ext { void FUN_1801ba120(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18035afd0
extern "C" void FUN_18035afd0(s64 param_1)
{
  u8 bVar1;
  s64 lVar2;
  u64 uVar3;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x10;
  *(u32 *)(param_1 + 0xea8) = *(u32 *)(param_1 + 0xea8) & 0xffffffef;
  if ((*(u32 *)(param_1 + 0xd40) & 2) != 0) {
    *(u32 *)(param_1 + 0xea8) = *(u32 *)(param_1 + 0xea8) | 0x10;
  }
  if ((((*(char *)(param_1 + 0xead) != '\x01') && ((*(u8 *)(param_1 + 0xea8) & 0x80) == 0)) ||
      (bVar1 = (u8)*(u32 *)(param_1 + 0xea8), (bVar1 & 0x82) == 2)) ||
     ((bVar1 & 0x81) == 1)) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x10;
    return;
  }
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  uVar3 = (u64)(((u64(*)(short *, u64, u64, float, float, float, float, float, float))ext::FUN_1801ba120)((short *)(param_1 + 0xd50), (u64)(param_1 + 0x50), (u64)(*(u64 *)(lVar2 + 0xa8)), 0.0f, 200.0f, 0.0f, 500.0f, 500.0f, 500.0f));
  if ((char)uVar3 != '\0') {
    if (*(char *)(param_1 + 0xead) != '\x01') goto LAB_18035b0a1;
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xffffffed;
  }
  if (*(char *)(param_1 + 0xead) == '\x01') {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xffffffed;
  }
LAB_18035b0a1:
  *(u32 *)(param_1 + 0xea8) = *(u32 *)(param_1 + 0xea8) | 0x80;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xffffffed;
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b65ed0[]; void FUN_1801bce70(); void FUN_18048bc00(); }
// FUNCTION: MAIN 0x18035b0c0
extern "C" void FUN_18035b0c0(s64 param_1)
{
  char cVar1;
  int iVar2;
  float fVar3;
  cVar1 = (char)(*(char *)(param_1 + 0xeb6));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
    *(u32 *)(param_1 + 0xc4) = 0;
    iVar2 = (int)(((u32(*)(s64))ext::FUN_18048bc00)((s64)(((u8 *)ext::DAT_180b65ed0))));
    if (iVar2 == 2) {
      *(u8 *)(param_1 + 0xeb6) = 1;
    }
  }
  else if (cVar1 == '\x02') {
    fVar3 = (float)(*(float *)(param_1 + 0xc4) + 0.02f);
    *(float *)(param_1 + 0xc4) = fVar3;
    if (1.0f < fVar3) {
      *(u32 *)(param_1 + 0xc4) = 0x3f800000;
      *(u8 *)(param_1 + 0xeb6) = 3;
    }
  }
  else if (cVar1 == '\x03') {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    *(u32 *)(param_1 + 0xc0) = 0x3f800000;
    *(u32 *)(param_1 + 0xc4) = 0x3f800000;
    *(u32 *)(param_1 + 200) = 0x3f800000;
    *(u8 *)(param_1 + 0xeb6) = 4;
  }
  if ((*(u32 *)(param_1 + 0xd40) & 0x800) == 0) {
    ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)((u8 *)(param_1 + 0x50)), (u32 *)(*(u32 **)(param_1 + 0xa8)), (u64)(param_1 + 0xb0), (u64)((u8 *)(param_1 + 0xc0)), (u8)(*(u8 *)(param_1 + 0xf0)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xd0)), (u64)((u8 *)(param_1 + 0xc0)));
  }
  return;
}

namespace ext { extern u8 DAT_180b65f50[]; extern u8 DAT_180b6b2a8[]; void FUN_1801b9ab0(); }
// FUNCTION: MAIN 0x18035daf0
extern "C" u8 FUN_18035daf0(s64 param_1)
{
  u32 uVar1;
  u64 uVar2;
  uVar2 = (u64)((u64)((*(u32*)ext::DAT_180b6b2a8) >> 0x15));
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a8), 0x15)) {
    uVar1 = (u32)(*(u32 *)(param_1 + 0xd40));
    uVar2 = (u64)((u64)uVar1);
    if ((uVar1 & 2) == 0) {
      if ((uVar1 >> 0x10 & 1) == 0) {
        uVar2 = (u64)(((u64(*)(short *, u64 *))ext::FUN_1801b9ab0)((short *)(param_1 + 0xd50), (u64 *)(param_1 + 0x50)));
        if ((char)uVar2 == '\0') goto LAB_18035db01;
        (*(u32*)ext::DAT_180b65f50) = (*(u32*)ext::DAT_180b65f50) + 1;
      }
      return (u8)(uVar2 & 0xffffffffffffff00);
    }
  }
LAB_18035db01:
  return (u8)((1));
}

// FUNCTION: MAIN 0x18035dfb0
extern "C" void FUN_18035dfb0(s64 param_1)
{
  u8 uVar1;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  *(u16 *)(param_1 + 0xeb7) = 0;
  uVar1 = (u8)(*(u8 *)(param_1 + 0xeb8));
  if (*(char *)(param_1 + 0xeb9) == '\x01') {
    uVar1 = (u8)(4);
  }
  *(u8 *)(param_1 + 0xeb8) = uVar1;
  return;
}

// FUNCTION: MAIN 0x18035dfe0
extern "C" void FUN_18035dfe0(s64 param_1)
{
  u8 uVar1;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  *(u16 *)(param_1 + 0xeb7) = 0;
  uVar1 = (u8)(*(u8 *)(param_1 + 0xeb8));
  if (*(char *)(param_1 + 0xeb9) == '\x01') {
    uVar1 = (u8)(4);
  }
  *(u8 *)(param_1 + 0xeb8) = uVar1;
  return;
}

// FUNCTION: MAIN 0x18035e010
extern "C" void FUN_18035e010(s64 param_1)
{
  u8 uVar1;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  *(u16 *)(param_1 + 0xeb7) = 0x800;
  uVar1 = (u8)(*(u8 *)(param_1 + 0xeb8));
  if (*(char *)(param_1 + 0xeb9) == '\x01') {
    uVar1 = (u8)(0xc);
  }
  *(u8 *)(param_1 + 0xeb8) = uVar1;
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x18035e0f0
extern "C" void FUN_18035e0f0(s64 param_1)
{
  s64 xo_RAX;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0x13));
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 1;
  if (*(short *)(param_1 + 0xe3c) == 30000) {
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  *(float *)(xo_RAX + 0x60) = (float)((u32)(int)*(short *)(param_1 + 0xe3c) % 1000) * 0.001f;
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168d70(); void FUN_180169fb0(); }
// FUNCTION: MAIN 0x18035fea0
extern "C" u8 FUN_18035fea0(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  uVar1 = (u64)(((u64(*)(s64, s64, int))ext::FUN_180168d70)((s64)(((u8 *)ext::DAT_1808909c0)), 0, 0));
  if ((int)uVar1 == 2) {
    lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_180169fb0)((s64)(((u8 *)ext::DAT_1808909c0)), 1));
    if (lVar2 != 0) {
      return (u8)(*(s64 *)(lVar2 + 0x20) == param_1);
    }
  }
  return (u8)(0);
}

namespace ext { extern u8 DAT_180671368[]; }
// FUNCTION: MAIN 0x18035ff00
extern "C" void FUN_18035ff00(s64 param_1, int param_2)
{
  float fVar1;
  float fVar2;
  *(char *)(param_1 + 0x10e5) = (char)param_2;
  if (param_2 == 0) {
    fVar2 = (float)(0.3f);
    fVar1 = (float)(0.5f);
  }
  else {
    if (param_2 == 1) {
      ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x1100)), (float)(0.4f), (float)(0.8f), (float)(1.2f));
      return;
    }
    if (param_2 == 2) {
      ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x1100)), (float)(1.2f), (float)(0.3f), (float)(0.1f));
      return;
    }
    if (param_2 != 3) {
      return;
    }
    fVar2 = (float)(0.9f);
    fVar1 = (float)(1.0f);
  }
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x1100)), (float)(fVar1), (float)(fVar2), (float)(0.0f));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_180b205c0[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18035ffc0
extern "C" void FUN_18035ffc0(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  char cVar1;
  u32 uVar2;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0x10e5));
  uVar2 = (u32)(0);
  if (cVar1 == '\0') {
    uVar2 = (u32)(1);
  }
  else if (cVar1 == '\x01') {
    uVar2 = (u32)(2);
  }
  else if (cVar1 == '\x02') {
    uVar2 = (u32)(3);
  }
  else if ((cVar1 == '\x03') && (uVar2 = 4, (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8dc) & 0x10000) == 0)) {
    uVar2 = (u32)(5);
  }
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_48 = (u64)(CONCAT44((*(u32 *)((u8 *)&local_48 + 4)),0x3fc00000));
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x42f, (int)(uVar2), (s64)(param_1), (s64)(local_88), (u64)((u64)in_stack_ffffffffffffff6c << 0x20), 0xffffffffffffffff);
  return;
}
