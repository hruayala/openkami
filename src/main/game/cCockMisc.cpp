// Small cockpit parts: cCockRemain, cCockJim, cCockMiniGame, cCockSgWalletGauge.
#include "game/CockParts.h"
#include "game/GameFlags.h"
#include "game/F6Hand.h"
#include "game/cModel.h"

void FUN_1801b6b50(void* layout, int id, unsigned int color);
void FUN_1801b5f10(void* layout, int a, int b);
void FUN_18018c3c0(int a, int b, int c, int d, int e, int f, void* g);
extern unsigned char g_unk_1806AFC6C[];
extern unsigned char g_unk_1806AFC70[];
extern unsigned char g_unk_1806AFC74[];
extern unsigned char g_unk_1806AFC78[];

// FUNCTION: MAIN 0x180405370
void cCockRemain::draw()
{
    if (g_unk_18079BA00[0x2C] != 0 && !COCK_FLAG(0, 7) && g_unk_180B6B240 != 0xC00 && m_active != 0 && m_frame2 != 0) {
        cCockBase::draw();
        FUN_1801b8260(m_layout);
    }
}

// FUNCTION: MAIN 0x180402930
void cCockMiniGame::reset()
{
    m_68 = NULL;
    m_70 = 0;
    m_71 = 0;
}

// FUNCTION: MAIN 0x180402940
void cCockMiniGame::init()
{
    m_68 = NULL;
    m_70 = 0;
    m_71 = 0;
}

// FUNCTION: MAIN 0x180402950
void cCockMiniGame::draw()
{
    if ((unsigned short)(g_unk_180B6B240 - 0xC00) > 1 && !COCK_FLAG(3, 0x1A) && m_68 != NULL) {
        cPrimitiveDrawer drawer;
        *(short*)((char*)&drawer + 0x3C) = 0;
        *(int*)((char*)&drawer + 0x38) = 0;
        *(int*)((char*)&drawer + 0x40) = 0;
        *(int*)((char*)&drawer + 0x44) = 1;
        *(int*)((char*)&drawer + 0x48) = 1;
        drawer.reset();
        if (m_70 != 0) {
            void* tex = FUN_1801b16c0(m_68, 1);
            drawer.centeredTexturedRectangle(tex, 256.0f, 224.0f, 350.0f, 200.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0x80808080);
        }
        if (m_71 != 0) {
            void* tex = FUN_1801b16c0(m_68, 2);
            drawer.centeredTexturedRectangle(tex, 256.0f, 224.0f, 350.0f, 200.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0x80808080);
        }
    }
}

// NONMATCHING: m_active reload/select scheduling and fade float conversion order differ
// FUNCTION: MAIN 0x180405210
void cCockRemain::move()
{
    if (g_unk_180B6B240 != 0xC00) {
        cCockBase::move();
        if (m_active != 0 && m_frame2 != 0) {
#if defined(OPENKAMI_F6) || defined(__clang__)
            short dec = (short)(F6HS1() ? 1 : F6CN30()); // F6: cCockRemain countdown at 30 Hz
            short left = m_frame2 - dec;
#else
            short left = m_frame2 - 1;
#endif
            m_frame2 = left;
            m_active = left == 0 ? 0 : m_active;
            unsigned char alpha = 0x80;
            if (left < m_frames2)
                alpha = (unsigned char)(__int64)(((float)(int)left * 127.0f) / (float)(int)m_frames2);
            FUN_1801b6b50(m_layout, 0, (unsigned int)alpha << 24 | 0x808080);
            FUN_1801b54e0(m_layout);
        }
    }
}

// FUNCTION: MAIN 0x180405320
void cCockRemain::init()
{
    cCockBase::init();
    FUN_1801b5380(m_layout, 1, 0xC);
    FUN_1801b61a0(m_layout, 1);
    m_frame2 = 0;
    m_frames2 = 0;
    m_active = 0;
}

// FUNCTION: MAIN 0x180406800
void cCockSgWalletGauge::init()
{
    cCockBase::init();
    FUN_1801b5380(m_layout, 1, 2);
    FUN_1801b61a0(m_layout, 1);
    FUN_1801b5f10(m_layout, 8, -1);
    unsigned char* item = FUN_1801b4a00(m_layout, 2);
    char cnt = (char)item[0x7F];
    float w = *(float*)(item + 0x5C);
    COCK_AT(__int64, 0x68) = 0;
    COCK_AT(__int64, 0x7C) = 0;
    COCK_AT(__int64, 0x74) = 0;
    COCK_AT(int, 0x70) = 0;
    COCK_AT(float, 0x84) = w / (float)(int)cnt;
}
