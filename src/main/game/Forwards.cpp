// SPDX-License-Identifier: GPL-3.0-or-later
// Entries of virtual tables and pointer tables that only pass the call on to another function.
#include "auto/d2auto.h"

extern "C" void FUN_180192780(void*);
// FUNCTION: MAIN 0x1801acdd0
extern "C" void FUN_1801acdd0(void* a) { FUN_180192780(a); }

extern "C" void FUN_180192830(void*);
// FUNCTION: MAIN 0x1801a3750
extern "C" void FUN_1801a3750(void* a) { FUN_180192830(a); }
// FUNCTION: MAIN 0x1801a71e0
extern "C" void FUN_1801a71e0(void* a) { FUN_180192830(a); }
// FUNCTION: MAIN 0x1801a8f50
extern "C" void FUN_1801a8f50(void* a) { FUN_180192830(a); }
// FUNCTION: MAIN 0x1801a95f0
extern "C" void FUN_1801a95f0(void* a) { FUN_180192830(a); }
// FUNCTION: MAIN 0x1801aba90
extern "C" void FUN_1801aba90(void* a) { FUN_180192830(a); }

extern "C" void FUN_1801a02a0(void*);
// FUNCTION: MAIN 0x1801ac930
extern "C" void FUN_1801ac930(void* a) { FUN_1801a02a0(a); }

extern "C" void FUN_1801a55e0();
// FUNCTION: MAIN 0x1801a61a0
extern "C" void FUN_1801a61a0() { FUN_1801a55e0(); }

extern "C" void FUN_1801c6110(void*);
// FUNCTION: MAIN 0x1801c1660
extern "C" void FUN_1801c1660(void* a) { FUN_1801c6110(a); }

extern "C" void FUN_1801ea390(void*);
// FUNCTION: MAIN 0x1801eb420
extern "C" void FUN_1801eb420(void* a) { FUN_1801ea390(a); }

extern "C" void FUN_1801ef120(void*);
// FUNCTION: MAIN 0x1801edb50
extern "C" void FUN_1801edb50(void* a) { FUN_1801ef120(a); }
// FUNCTION: MAIN 0x1801ee120
extern "C" void FUN_1801ee120(void* a) { FUN_1801ef120(a); }

extern "C" void FUN_1801f10b0(void*);
// FUNCTION: MAIN 0x1801f1d90
extern "C" void FUN_1801f1d90(void* a) { FUN_1801f10b0(a); }

extern "C" u64 FUN_180202920(void*);
// FUNCTION: MAIN 0x180200ee0
extern "C" u64 FUN_180200ee0(void* a) { return FUN_180202920(a); }
// FUNCTION: MAIN 0x180204510
extern "C" u64 FUN_180204510(void* a) { return FUN_180202920(a); }

extern "C" void FUN_18020c9d0(void*);
// FUNCTION: MAIN 0x180351ea0
extern "C" void FUN_180351ea0(void* a) { FUN_18020c9d0(a); }
// FUNCTION: MAIN 0x180644800
extern "C" void FUN_180644800(void* a) { FUN_18020c9d0(a); }

extern "C" u64 FUN_18020e750(void*);
// FUNCTION: MAIN 0x1803880b0
extern "C" u64 FUN_1803880b0(void* a) { return FUN_18020e750(a); }
// FUNCTION: MAIN 0x18038be60
extern "C" u64 FUN_18038be60(void* a) { return FUN_18020e750(a); }
// FUNCTION: MAIN 0x18038c800
extern "C" u64 FUN_18038c800(void* a) { return FUN_18020e750(a); }
// FUNCTION: MAIN 0x18048d160
extern "C" u64 FUN_18048d160(void* a) { return FUN_18020e750(a); }
// FUNCTION: MAIN 0x1806450b0
extern "C" u64 FUN_1806450b0(void* a) { return FUN_18020e750(a); }

extern "C" void FUN_1802115d0(void*);
// FUNCTION: MAIN 0x180360460
extern "C" void FUN_180360460(void* a) { FUN_1802115d0(a); }
// FUNCTION: MAIN 0x1805238e0
extern "C" void FUN_1805238e0(void* a) { FUN_1802115d0(a); }

extern "C" void FUN_1802117f0(void*);
// FUNCTION: MAIN 0x1803606f0
extern "C" void FUN_1803606f0(void* a) { FUN_1802117f0(a); }
// FUNCTION: MAIN 0x18052e790
extern "C" void FUN_18052e790(void* a) { FUN_1802117f0(a); }

extern "C" u64 FUN_180238ae0(void*);
// FUNCTION: MAIN 0x18026cdc0
extern "C" u64 FUN_18026cdc0(void* a) { return FUN_180238ae0(a); }
// FUNCTION: MAIN 0x1802d56c0
extern "C" u64 FUN_1802d56c0(void* a) { return FUN_180238ae0(a); }

extern "C" void FUN_180239420(void*);
// FUNCTION: MAIN 0x180273400
extern "C" void FUN_180273400(void* a) { FUN_180239420(a); }

extern "C" void FUN_180239590(void*);
// FUNCTION: MAIN 0x1805f5990
extern "C" void FUN_1805f5990(void* a) { FUN_180239590(a); }

extern "C" void FUN_1802397c0(void*);
// FUNCTION: MAIN 0x180287640
extern "C" void FUN_180287640(void* a) { FUN_1802397c0(a); }

extern "C" void FUN_18024c0b0(void*);
// FUNCTION: MAIN 0x1802d4a90
extern "C" void FUN_1802d4a90(void* a) { FUN_18024c0b0(a); }

extern "C" void FUN_18024c380(void*);
// FUNCTION: MAIN 0x1802d7230
extern "C" void FUN_1802d7230(void* a) { FUN_18024c380(a); }

extern "C" void FUN_18029c200(void*);
// FUNCTION: MAIN 0x18029a7f0
extern "C" void FUN_18029a7f0(void* a) { FUN_18029c200(a); }

extern "C" void FUN_180300750(void*);
// FUNCTION: MAIN 0x180314e60
extern "C" void FUN_180314e60(void* a) { FUN_180300750(a); }

extern "C" void FUN_1803107f0(void*);
// FUNCTION: MAIN 0x1803107e0
extern "C" void FUN_1803107e0(void* a) { FUN_1803107f0(a); }

extern "C" void FUN_18031c570(void*);
// FUNCTION: MAIN 0x18031c560
extern "C" void FUN_18031c560(void* a) { FUN_18031c570(a); }

extern "C" void FUN_180324060(void*);
// FUNCTION: MAIN 0x180323f60
extern "C" void FUN_180323f60(void* a) { FUN_180324060(a); }

extern "C" void FUN_18032d910(void*);
// FUNCTION: MAIN 0x18032d900
extern "C" void FUN_18032d900(void* a) { FUN_18032d910(a); }

extern "C" void FUN_18035a780(void*);
// FUNCTION: MAIN 0x1802e6390
extern "C" void FUN_1802e6390(void* a) { FUN_18035a780(a); }
// FUNCTION: MAIN 0x1802e6c70
extern "C" void FUN_1802e6c70(void* a) { FUN_18035a780(a); }
// FUNCTION: MAIN 0x1802e7a70
extern "C" void FUN_1802e7a70(void* a) { FUN_18035a780(a); }
// FUNCTION: MAIN 0x1802e7ce0
extern "C" void FUN_1802e7ce0(void* a) { FUN_18035a780(a); }
// FUNCTION: MAIN 0x1802e85a0
extern "C" void FUN_1802e85a0(void* a) { FUN_18035a780(a); }
// FUNCTION: MAIN 0x1802f2960
extern "C" void FUN_1802f2960(void* a) { FUN_18035a780(a); }
// FUNCTION: MAIN 0x180515cc0
extern "C" void FUN_180515cc0(void* a) { FUN_18035a780(a); }

extern "C" void FUN_1803f67c0(void*);
// FUNCTION: MAIN 0x1804052c0
extern "C" void FUN_1804052c0(void* a) { FUN_1803f67c0(a); }

extern "C" void FUN_1803f6810(void*);
// FUNCTION: MAIN 0x180405200
extern "C" void FUN_180405200(void* a) { FUN_1803f6810(a); }

extern "C" void FUN_180417db0(void*);
// FUNCTION: MAIN 0x18040d800
extern "C" void FUN_18040d800(void* a) { FUN_180417db0(a); }
// FUNCTION: MAIN 0x1804120b0
extern "C" void FUN_1804120b0(void* a) { FUN_180417db0(a); }

extern "C" void FUN_18061c830();
// FUNCTION: MAIN 0x18061c820
extern "C" void FUN_18061c820() { FUN_18061c830(); }

extern "C" void FUN_18065aa50();
// FUNCTION: MAIN 0x18065a8e0
extern "C" void FUN_18065a8e0() { FUN_18065aa50(); }
