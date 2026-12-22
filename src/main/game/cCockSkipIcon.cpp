// cCockSkipIcon and cCockStopCam: HUD button prompts (main.dll code 0x1804068b0..0x180407b00).
#include "game/CockParts.h"
#include "game/GameFlags.h"
#include "game/cPad.h"
#include "game/Unknown.h"
#include "m2/input/ControllerManager.h"

void FUN_180145350(UnkIconQuery* query, int a, int b);
short FUN_1801452b0(UnkIconQuery* query, int a);
unsigned char* FUN_1801b4af0(void* layout, int id);
char FUN_1804836e0(void* object, short id);
extern unsigned char g_unk_180B65DD0[];

static inline int lastDevice()
{
    return hx::KernelSingletonObject<m2::input::ControllerManager>::getSingletonInstance()->GetLastPressedDeviceProduct();
}

// FUNCTION: MAIN 0x180406a40
void cCockSkipIcon::reset()
{
    cCockBase::reset();
    if (g_unk_180B6B240 == 0xC00) {
        m_x = -130.0f;
        m_y = 5.0f;
        m_68 = 0;
        return;
    }
    m_x = 0.0f;
    m_y = 0.0f;
    m_68 = 0;
}

// FUNCTION: MAIN 0x180406b70
void cCockSkipIcon::draw()
{
    if (!COCK_FLAG(3, 0x1B) && !COCK_FLAG(3, 0x19) && !COCK_FLAG(3, 0x1A) && COCK_FLAG(3, 0x1E)) {
        cCockBase::draw();
        FUN_1801b8260(m_layout);
    }
}

#define STOPCAM_ICON()     do {         unsigned char* item_ = FUN_1801b4a00(m_layout, 0);         if (m_70 == 1)             item_[0x7D] = 0x6C;         else             item_[0x7D] = (unsigned int)(m_70 - 5) <= 1 ? 0x6E : 0x3F;     } while (0)

// FUNCTION: MAIN 0x180406a90
void cCockSkipIcon::init()
{
    cCockBase::init();
    m_68 = 0;
    FUN_1801b5380(m_layout, 1, 1);
    if (*(unsigned char*)&g_unk_180B6AC5C != 0) {
        float* p = (float*)(FUN_1801b4af0(m_layout, 0) + 0x20);
        *p = *p + 64.0f;
    }
    FUN_1801b61a0(m_layout, 1);
    UnkIconQuery q;
    q.m_pad = g_unk_180B6AC48;
    q.m_controlType = GetGlobalPad().m_controlType;
    q.m_layout = m_layout;
    FUN_180145350(&q, 0xF0, 0x1A);
    m_6C = GetGlobalPad().m_controlType;
    m_70 = lastDevice();
    m_74 = FUN_1801452b0(&q, 0x1A);
    m_76 = *(unsigned char*)&g_unk_180B6AC5C;
}

// NONMATCHING: flag word loads and select scheduling differ
// FUNCTION: MAIN 0x180407810
void cCockStopCam::move()
{
    FUN_1801b54e0(m_layout);
    unsigned char v = (unsigned char)COCK_FLAG(0, 0xC);
    if (COCK_FLAG(1, 0xF))
        v = 1;
    if (COCK_FLAG(0, 6)) {
        if (FUN_1804836e0(g_unk_180B65DD0, 8))
            v = 1;
    }
    if (COCK_FLAG(3, 0x1A)) {
        if (m_68 == 0)
            m_68 = 1;
    } else if (m_68 != 0) {
        v = 0;
        m_68 = 0;
    }
    unsigned int t = 0;
    if ((*(unsigned int*)(g_unk_180B205C0 + 0x35C) & 0x10000000) == 0)
        t = v;
    COCK_AT(char, 0x35) = (unsigned char)(t == 0);
}

// FUNCTION: MAIN 0x1804078d0
void cCockStopCam::reset()
{
    COCK_AT(char, 0x35) = 1;
    m_68 = 0;
    m_70 = lastDevice();
    m_6C = GetGlobalPad().m_controlType;
    STOPCAM_ICON();
    m_70 = lastDevice();
}

// FUNCTION: MAIN 0x180407950
void cCockStopCam::init()
{
    cCockBase::init();
    FUN_1801b5380(m_layout, 1, 8);
    FUN_1801b61a0(m_layout, 1);
    COCK_AT(char, 0x35) = 1;
    m_68 = 0;
    m_70 = lastDevice();
    m_6C = GetGlobalPad().m_controlType;
    STOPCAM_ICON();
}

// FUNCTION: MAIN 0x1804079f0
void cCockStopCam::draw()
{
    if (g_unk_18079BA00[0x2C] != 0 && !COCK_FLAG(3, 0x1A)) {
        int device = lastDevice();
        if (device != m_70) {
            m_70 = device;
            STOPCAM_ICON();
        }
        if (m_6C != GetGlobalPad().m_controlType) {
            m_6C = GetGlobalPad().m_controlType;
            STOPCAM_ICON();
        }
        FUN_1801b8260(m_layout);
    }
}
