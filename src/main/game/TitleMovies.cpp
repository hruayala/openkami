// Movie selection from the title options menu.
#include "game/TitleMovies.h"
#include "game/Common.h"
#include "game/UnknownSystems.h"
#include "game/cPad.h"
#include "m2/input/ControllerManager.h"

void FUN_1801b5380(void*, int, int);
void FUN_1801b71f0(void*, int, int);
void FUN_1801b54e0(void*);
void FUN_1801b55a0(void*);
void FUN_1801b8260(void*);
unsigned char* FUN_1801b4a00(void*, int);
unsigned char* FUN_1801b4af0(void*, int);
void FUN_1801b63b0(void*, int, bool);
void FUN_1801b36f0(void*, unsigned char, unsigned char);
void FUN_1801b3170(void*, unsigned char, unsigned char);
void FUN_1801b4f00(void*, unsigned char, float*, float*);
void FUN_1801b45a0(void*, unsigned char, unsigned int*);
void FUN_1801b6f20(void*, unsigned char, float, float);
void FUN_1801b6b50(void*, unsigned char, unsigned int);
void FUN_18044c210(void*, int, float);
char FUN_1804b0770();
void FUN_1803f1830(void*, int, int, void*);
extern int g_unk_180B6AC48;
extern unsigned char g_unk_180B6AC45;
extern void* g_unk_1807A8CB0;
extern unsigned int* g_unk_180B6B238;
extern unsigned char g_unk_1807CE138[], g_unk_1807CE150[], g_unk_1807CE158[];
extern int g_unk_1807CE168[];
extern m2::LargeBitValue<JOY_ACTIDX,121> g_unk_180B6AD20, g_unk_180B6AD48;
struct MoviePrompt { int language; unsigned int controlType; void* layout; };
void FUN_180145350(MoviePrompt*, int, int);

#define FIELD(p, type, off) (*(type*)((unsigned char*)(p) + (off)))
static bool key(const m2::LargeBitValue<JOY_ACTIDX,121>& bits, int id) {
    return !!(bits & m2::LargeBitValue<JOY_ACTIDX,121>((JOY_ACTIDX)id));
}
static void sound(int id) { g_unk_180B4DFF0.FUN_18044e470(0, (unsigned short)id, -1, -1, 0, 0, 0); }
static void prompt(void* layout) {
    MoviePrompt p = {g_unk_180B6AC48, GetGlobalPad().m_controlType, layout};
    FUN_180145350(&p, 0xf0, 0x16);
    FUN_180145350(&p, 0xf1, 0x20);
}
static int product() {
    return m2::input::ControllerManager::getSingletonInstance()->GetLastPressedDeviceProduct();
}

// FUNCTION: MAIN 0x180605990
bool TitleMovies::FUN_180605990() { return m_state == 2; }

// FUNCTION: MAIN 0x180605fd0
void TitleMovies::FUN_180605fd0(char current, char previous)
{
    FUN_1801b3170(m_layout, g_unk_1807CE158[previous], 0x24);
    FUN_1801b3170(m_layout, g_unk_1807CE158[current], 0x23);
}

// FUNCTION: MAIN 0x180606020
void TitleMovies::FUN_180606020()
{
    FUN_1801b55a0(m_footer);
    FUN_1801b55a0(m_layout);
}

// NONMATCHING: final footer initialization is tail-called instead of called before return.
// FUNCTION: MAIN 0x1806058a0
void TitleMovies::FUN_1806058a0()
{
    FUN_1801b5380(m_layout, 0x1a, 6);
    prompt(m_layout);
    m_controlType = GetGlobalPad().m_controlType;
    m_product = product();
    FIELD(FUN_1801b4af0(m_layout, 0x51), float, 0x5c) += 135.0f;
    FUN_1801b71f0(m_layout, 0x1a, 8);
    FUN_1801b5380(m_footer, 0x1a, 0xb);
    FUN_1801b71f0(m_footer, 0x1a, 8);
}

// NONMATCHING: movie-table references use relocations; register allocation and instruction scheduling differ.
// FUNCTION: MAIN 0x180605d50
void TitleMovies::FUN_180605d50()
{
    FUN_1806058a0();
    *(unsigned short*)&m_state = 0x801;
    FUN_1801b63b0(m_footer, 6, true);
    FIELD(FUN_1801b4a00(m_footer, 0xd), unsigned short, 0x78) = 0x2002;
    FUN_1801b63b0(m_layout, 0x21, true);
    FUN_1801b36f0(m_layout, 0, g_unk_1807CE138[m_selection]);
    float x, y;
    unsigned int color;
    FUN_1801b4f00(m_layout, 0x24, &x, &y);
    FUN_1801b45a0(m_layout, 0x24, &color);
    for (unsigned int id = 8, n = 0; id < 10; ++id, ++n) {
        unsigned char* item = FUN_1801b4a00(m_layout, g_unk_1807CE150[n]);
        FIELD(item, unsigned __int64, 0x64) = 0;
        FIELD(item, float, 0x70) = 1.0f;
        FIELD(item, float, 0x6c) = 1.0f;
        int entry = (!FUN_1804b0770() && id > 7) ? 11 : id + 1;
        FIELD(item, void*, 0xa0) = DatGetEntry((char*)g_unk_180B6B238 + DatRof64(g_unk_180B6B238)[5], entry);
        FUN_1801b6f20(m_layout, g_unk_1807CE158[n + 8], x, y);
        FUN_1801b6b50(m_layout, g_unk_1807CE158[n + 8], color);
    }
    const unsigned char* id = g_unk_1807CE158;
    for (int n = 8; n; --n, ++id) FUN_1801b63b0(m_layout, *id, false);
    FUN_1801b36f0(m_layout, g_unk_1807CE158[8], g_unk_1807CE158[5]);
    FUN_1801b36f0(m_layout, g_unk_1807CE158[9], g_unk_1807CE158[6]);
    FUN_1801b36f0(m_layout, g_unk_1807CE138[8], g_unk_1807CE138[5]);
    FUN_1801b36f0(m_layout, g_unk_1807CE138[9], g_unk_1807CE138[6]);
    FUN_1801b3170(m_layout, g_unk_1807CE158[m_selection], 0x23);
    FUN_1801b4f00(m_layout, 0x23, &x, &y);
    FUN_1801b45a0(m_layout, 0x23, &color);
    FUN_1801b6f20(m_layout, 0x14, x, y);
    FUN_1801b6b50(m_layout, 0x14, color);
    FUN_1801b54e0(m_layout);
    FUN_1801b54e0(m_footer);
}

// NONMATCHING: equivalent signed boundary comparison uses greater-than-seven instead of at-least-eight.
// FUNCTION: MAIN 0x180606040
void TitleMovies::FUN_180606040()
{
    FUN_1801b8260(m_footer);
    char selected = m_selection;
    FIELD(FUN_1801b4a00(m_layout, 0x36), short, 0x78) = selected + 0x226a;
    if (m_selection > 7 && !FUN_1804b0770())
        FIELD(FUN_1801b4a00(m_layout, 0x36), unsigned short, 0x78) = 0x2274;
    FUN_1801b8260(m_layout);
}
