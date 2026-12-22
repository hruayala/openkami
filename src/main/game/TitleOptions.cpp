// Title options root: screen selection, child-screen dispatch and task entry points.
#include "game/TitleOptions.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "m2/input/ActionBits.h"
#include "wk/Math.h"

void FUN_1801b23e0(void*);
void FUN_1801b55a0(void*);
void FUN_1801b54e0(void*);
void FUN_1801b8260(void*);
void FUN_1801b87a0(void*, int, void*);
void FUN_1801b5380(void*, int, int);
unsigned char* FUN_1801b4af0(void*, int);
unsigned char* FUN_1801b4a00(void*, int);
unsigned char* FUN_1801b4950(void*, void*);
void FUN_1801b71f0(void*, int, int);
void FUN_1801b63b0(void*, int, bool);
void FUN_1801b36f0(void*, unsigned char, unsigned char);
void FUN_180608c60(void*);
void FUN_180606020(void*);
void FUN_1806055d0(void*);
void FUN_180162730(void*);
void FUN_180608ca0(void*);
void FUN_1806056b0(void*);
void FUN_180606040(void*);
void FUN_1801627f0(void*);
void FUN_180160930(void*);
char FUN_1801601c0(void*);
void FUN_180603980(void*);
char FUN_180603960(void*);
void FUN_1806059a0(void*);
char FUN_180605990(void*);
void FUN_180606960(void*);
char FUN_180606940(void*);
void FUN_1806049f0(void*);
void FUN_180607a80(void*);
void FUN_180605d50(void*);
void FUN_180160960(void*);
void FUN_18044c210(void*, int, float);
void FUN_1803f2240(void*, int, const wk::math::cVec*, float, unsigned char, unsigned int);
void FUN_1806035c0(void*);
void FUN_180603640(void*);
void FUN_18015fc90(void*);
void FUN_1804051d0(void*);
void FUN_18044ab20(void*);
void FUN_18044abd0(void*);
void* FUN_1802dbac0();
void* FUN_1803f30b0(void*, int);
void FUN_1803f1e20(void*, void(*)(), unsigned __int64);
int FUN_1803ef3c0(void*, void(*)(), int);
void FUN_1803f3170(void*, int);
void FUN_1804567c0(void*, int);
void FUN_1804561d0(void*);
void FUN_1804b6ea0(int, unsigned char, unsigned char, unsigned char);
extern unsigned char* g_unk_18079BA28;
extern unsigned int* g_unk_180B6B238;
extern int g_unk_180B6AC48;
extern bool g_unk_180B6AD40;
extern unsigned char g_unk_180B6AC45;
extern unsigned char g_unk_1807CE02C[];
extern unsigned short g_unk_1807CE038[];
extern void* g_unk_1807A8CB0;
extern void* g_unk_1807A9040;
extern TitleOptions g_unk_180B744A0;
extern void* g_unk_180B748E8;
extern void (*g_unk_180B6B310)();
extern m2::LargeBitValue<JOY_ACTIDX,121> g_unk_180B6AD20, g_unk_180B6AD48;
void FUN_180608f90(char);
void FUN_180609520();
void FUN_1806097b0();

#define AT(type, off) (*(type*)((unsigned char*)this + (off)))
#define FIELD(p, type, off) (*(type*)((unsigned char*)(p) + (off)))
#define PART(off) ((unsigned char*)this + (off))
static bool key(const m2::LargeBitValue<JOY_ACTIDX,121>& bits, int id) {
    return !!(bits & m2::LargeBitValue<JOY_ACTIDX,121>((JOY_ACTIDX)id));
}
static void sound(int id) { g_unk_180B4DFF0.FUN_18044e470(0, (unsigned short)id, -1, -1, 0, 0, 0); }

// FUNCTION: MAIN 0x180602d30
void TitleOptions::FUN_180602d30()
{
    FUN_1801b55a0(PART(0x10));
    FUN_180608c60(PART(0x40));
    FUN_180606020(PART(0x168));
    FUN_1806055d0(PART(0x1d8));
    FUN_180162730(PART(0x2e8));
    g_unk_180B6AD40 = false;
}

// FUNCTION: MAIN 0x180602d80
void TitleOptions::FUN_180602d80()
{
    FUN_1801b87a0(g_unk_18079BA28, 0x1a, (char*)g_unk_180B6B238 + DatRof64(g_unk_180B6B238)[4]);
    FUN_1801b5380(PART(0x10), 0x1a, 0xe);
    unsigned char* item = FUN_1801b4af0(PART(0x10), 0x35);
    FIELD(item, float, 0x5c) += 135.0f;
    if (g_unk_180B6AC48 == 4) {
        item = FUN_1801b4af0(PART(0x10), 0x2e);
        unsigned char* original = FUN_1801b4950(PART(0x10), item);
        FIELD(item, float, 0x20) = FIELD(original, float, 8) - 70.0f;
        item = FUN_1801b4af0(PART(0x10), 0x2f);
        original = FUN_1801b4950(PART(0x10), item);
        FIELD(item, float, 0x20) = FIELD(original, float, 8) - 35.0f;
        item = FUN_1801b4af0(PART(0x10), 0x30);
        original = FUN_1801b4950(PART(0x10), item);
        FIELD(item, float, 0x20) = FIELD(original, float, 8) - 35.0f;
        item = FUN_1801b4af0(PART(0x10), 0x31);
        original = FUN_1801b4950(PART(0x10), item);
        FIELD(item, float, 0x20) = FIELD(original, float, 8) + 35.0f;
        item = FUN_1801b4af0(PART(0x10), 0x33);
        original = FUN_1801b4950(PART(0x10), item);
        FIELD(item, float, 0x5c) = FIELD(original, float, 0x14) + 70.0f;
    }
    FUN_1801b71f0(PART(0x10), 0x1a, 8);
    FIELD(FUN_1801b4a00(PART(0x10), 0xc), unsigned short, 0x78) = 0x2000;
    FIELD(FUN_1801b4a00(PART(0x10), 0xb), unsigned short, 0x78) = 0x2001;
    FIELD(FUN_1801b4a00(PART(0x10), 0xd), unsigned short, 0x78) = 0x2002;
    FIELD(FUN_1801b4a00(PART(0x10), 0x12), unsigned short, 0x78) = 0x2003;
    FIELD(FUN_1801b4a00(PART(0x10), 0xa3), unsigned short, 0x78) = 0x2004;
    m_selection = 0; m_state = 1; g_unk_180B6AD40 = true; m_mode = 0;
}

// FUNCTION: MAIN 0x180602fd0
void TitleOptions::FUN_180602fd0()
{
    FUN_1801b8260(PART(0x10));
    FUN_180608ca0(PART(0x40));
    FUN_1806056b0(PART(0x1d8));
    FUN_180606040(PART(0x168));
    FUN_1801627f0(PART(0x2e8));
}

// FUNCTION: MAIN 0x180603020
void TitleOptions::FUN_180603020()
{
    FUN_180160930(PART(0x2e8));
    if (FUN_1801601c0(PART(0x2e8)) == 1) {
        m_mode = 0;
        FUN_1801b63b0(PART(0x10), 0x10, true);
        FUN_180162730(PART(0x2e8));
    }
}

// FUNCTION: MAIN 0x180603080
void TitleOptions::FUN_180603080()
{
    FUN_180603980(PART(0x1d8));
    if (FUN_180603960(PART(0x1d8)) == 1) {
        m_mode = 0;
        FUN_1801b63b0(PART(0x10), 0x10, true);
        FUN_1806055d0(PART(0x1d8));
    }
}

// FUNCTION: MAIN 0x1806030e0
void TitleOptions::FUN_1806030e0()
{
    FUN_1806059a0(PART(0x168));
    if (FUN_180605990(PART(0x168)) == 1) {
        m_mode = 0;
        FUN_1801b63b0(PART(0x10), 0x10, true);
        FUN_180606020(PART(0x168));
    }
}

// FUNCTION: MAIN 0x180603140
void TitleOptions::FUN_180603140()
{
    FUN_180606960(PART(0x40));
    if (FUN_180606940(PART(0x40)) == 1) {
        m_mode = 0;
        FUN_1801b63b0(PART(0x10), 0x10, true);
        FUN_180608c60(PART(0x40));
    }
}

// FUNCTION: MAIN 0x180603540
void* FUN_180603540() { return (char*)g_unk_180B6B238 + DatRof64(g_unk_180B6B238)[9]; }
// FUNCTION: MAIN 0x180603560
void* FUN_180603560() { return (char*)g_unk_180B6B238 + DatRof64(g_unk_180B6B238)[8]; }
// FUNCTION: MAIN 0x180603580
void* FUN_180603580() { return (char*)g_unk_180B6B238 + DatRof64(g_unk_180B6B238)[7]; }
// FUNCTION: MAIN 0x1806035a0
void* FUN_1806035a0() { return (char*)g_unk_180B6B238 + DatRof64(g_unk_180B6B238)[10]; }

void FUN_180608f00();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180608f20();  // lifted (src/main/lifted); hand-written: src/candidates/main

static void enableOptionsFlags()
{
    FlagOn(7); FlagOn(8); FlagOn(9); FlagOn(11); FlagOn(12); FlagOn(14); FlagOn(19);
    FlagOn(46); FlagOn(33);
    FlagOn(64); FlagOn(65); FlagOn(66); FlagOn(67); FlagOn(68); FlagOn(69);
    FlagOn(73); FlagOn(74); FlagOn(71);
    FIELD(FUN_1802dbac0(), unsigned int, 0xd40) |= 2;
}

void FUN_180608f90(char enable);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180609440();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180609510
void FUN_180609510() {}

void FUN_180609520();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1806097b0
void FUN_1806097b0()
{
    void* task = g_unk_1807A8CB0;
    g_unk_180B6AC45 = 1;
    FUN_1804561d0(FIELD(task, void*, 0x30));
}

// NONMATCHING: screen dispatch comparisons and tail-call blocks differ.
// FUNCTION: MAIN 0x180602f90
void TitleOptions::FUN_180602f90()
{
    if (m_mode == 0) { FUN_180603190(); return; }
    if (m_mode == 1) { FUN_180603080(); return; }
    if (m_mode == 2) { FUN_180603140(); return; }
    if (m_mode != 3) {
        if (m_mode == 4) FUN_180603020();
        return;
    }
    FUN_1806030e0();
}

// NONMATCHING: raw child construction does not emit the original member-unwind exception frame.
// FUNCTION: MAIN 0x180608e40
TitleOptions::TitleOptions()
{
    FUN_1801b23e0(PART(0x10));
    FUN_1801b23e0(PART(0x90));
    FUN_1801b23e0(PART(0xc0));
    FUN_1801b23e0(PART(0x100));
    FUN_1801b23e0(PART(0x130));
    FUN_1801b23e0(PART(0x170));
    FUN_1801b23e0(PART(0x1a0));
    FUN_1801b23e0(PART(0x1e0));
    FUN_1806035c0(PART(0x210));
    FUN_18015fc90(PART(0x2e8));
}

// NONMATCHING: shared flag-enable helper is outlined and CAS comparison instructions differ.
// FUNCTION: MAIN 0x180608f90
void FUN_180608f90(char enable)
{
    if (enable) {
        enableOptionsFlags();
        return;
    }
    FlagOff(7); FlagOff(8); FlagOff(9); FlagOff(11); FlagOff(12); FlagOff(14); FlagOff(19);
    FlagOff(46); FlagOff(33);
    FlagOff(64); FlagOff(65); FlagOff(66); FlagOff(67); FlagOff(68); FlagOff(69);
    FlagOff(73); FlagOff(74); FlagOff(71);
    FIELD(FUN_1802dbac0(), unsigned int, 0xd40) &= ~2u;
}
