// SPDX-License-Identifier: GPL-3.0-or-later
// Linux-only key-function definitions for cCockBase / cCockSgLifeGauge / cCockSgInkGauge
// (kept in a separate TU from Cock.h because cMcBoot.h declares placeholder slot names).
// Never compiled on Windows.

#include "game/cMcBoot.h"

extern "C" {
void FUN_1803f6810(void*);
void FUN_180405dc0(void*);
void FUN_180405840(void*);
}

void cCockBase::FUN_1803f6810() { ::FUN_1803f6810(this); }
void cCockSgLifeGauge::FUN_180405dc0() { ::FUN_180405dc0(this); }
void cCockSgInkGauge::FUN_180405840() { ::FUN_180405840(this); }
