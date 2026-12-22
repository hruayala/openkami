// LargeBitValue<JOY_ACTIDX, 121>: the action bit set the kernel exports (explicit instantiation in
// src/kernel/m2/StdAfx.cpp).
#pragma once

#include "flower_api.h"
#include "m2/LargeBitValue.h"
#include "m2/input/JoyActIdx.h"

#if !defined(FLOWER_KERNEL_BUILD) && !defined(__clang__)
// (clang, L2: no import declaration; it instantiates the inline members itself instead of calling kernel exports
// the original never used, e.g. the Invert constructor)
// Outside the kernel these are dllimport explicit instantiations with their bodies visible: main.dll
// inlines or calls (through __imp_) each member per call site, as the inliner decides. Both shapes occur
// in one object (cOptionCalibration: 0x180146630 calls Element<2>(T) and inlines the And; 0x1801463b0
// inlines Element<2>(T) and calls Element<1>(T) and Element<2>(And)).
extern template class KERNEL_API m2::LargeBitElement<JOY_ACTIDX, 0>;
extern template class KERNEL_API m2::LargeBitElement<JOY_ACTIDX, 1>;
extern template class KERNEL_API m2::LargeBitElement<JOY_ACTIDX, 2>;
extern template class KERNEL_API m2::LargeBitValue<JOY_ACTIDX, 121>;
#endif
