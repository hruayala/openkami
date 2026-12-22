// cCockTimer per-frame update and drawing (main.dll 0x180407b00, 0x180407c60).
#include <math.h>

#include "game/CockTimer.h"
#include "game/GameFlags.h"
#include "game/F6Hand.h"
extern void* g_unk_18079BA28;
#include "game/cModel.h"
#include "game/cObjBase.h"

void* FUN_1801b8750(void* archive, int a, int b);
void FUN_1803e0950(cPrimitiveDrawer* self, int digit, float x, float y, float width, float height, unsigned int color);
float FUN_18013f2e0(float angle);

// FUNCTION: MAIN 0x180407b00
void cCockTimer::move()
{
    if (g_unk_180B6B240 != 0xC00 && !COCK_FLAG(6, 4) && !COCK_FLAG(6, 0x13) && (m_hidden == 0 || !COCK_FLAG(3, 0x1A))
        && !COCK_FLAG(3, 0x11) && !COCK_FLAG(3, 0x1B) && !COCK_FLAG(4, 0x13) && !COCK_FLAG(4, 0x1E)) {
        if (m_up != 0) {
            if (m_stopped == 0 && m_time < 0x57E04) {
#if defined(OPENKAMI_F6) || defined(__clang__)
                m_time += F6HS1() ? 1 : (int)F6CN30();   // F6: count-up timer in 30 Hz frames (matches original)
#else
                m_time++;
#endif
                return;
            }
        } else if (m_expired == 0 && m_stopped == 0) {
            m_time -= F6H_AC45N(g_unk_180B6AC45);   // F6 M3: the countdown in 1/60 s instants
            if (m_time < 0)
                m_expired = 1;
        }
    }
}

// TODO D2: 0x180400a50 cCockLoading::slot4 (unnamed callees with unknown signatures: 0x180436060, 0x1804371f0, 0x180437120, 0x180401250, 0x1803e2890)
// TODO D2: 0x1801a3ca0 esp17::slot1 and 0x1801ac250 esp37 (sound/object helper signatures unknown)

// FUNCTION: MAIN 0x180407c60
void cCockTimer::draw()
{
    if (g_unk_180B6B240 != 0xC00 && !COCK_FLAG(6, 4) && !COCK_FLAG(6, 0x13)) {
        void* texture = FUN_1801b8750(g_unk_18079BA28, 1, 0x1E);
        int time = m_time;
        int minutes = time / 0xE10;
        int seconds = (time % 0xE10) / 0x3C;
        float scale = 1.0f;
        unsigned int color = 0x80000000;
        if (m_limit != 0 && m_limit > time) {
            float phase = FUN_18013f2e0(F6H_AC45F((float)g_unk_180B6AC45) * 0.15f + m_phase);   // F6 M3: 0.15 per 1/60 s
            m_phase = phase;
            scale = sinf(phase) * 0.15f + 1.0f;
            color = 0x80000080;
        }
        cPrimitiveDrawer drawer;
        *(int*)((char*)&drawer + 0x44) = 1;
        *(short*)((char*)&drawer + 0x3C) = 0;
        *(int*)((char*)&drawer + 0x38) = 0;
        *(int*)((char*)&drawer + 0x40) = 0;
        *(int*)((char*)&drawer + 0x48) = 1;
        drawer.reset();
        if (COCK_FLAG(3, 0x1A)) {
            drawer.m_30 = 8;
            drawer.m_34 = 1;
        } else {
            drawer.m_30 = m_68;
            drawer.m_34 = m_6C;
        }
        drawer.m_18 = scale;
        drawer.m_1C = scale;
        drawer.number(2, minutes, m_x - 16.0f, m_y, 15.0f, 30.0f, color, 0, 0);
        drawer.number(2, seconds, m_x + 22.0f, m_y, 15.0f, 30.0f, color, 1, 0);
        FUN_1803e0950(&drawer, -2, m_x, m_y + 1.0f, 15.0f, 30.0f, color);
        drawer.centeredTexturedRectangle(texture, m_x - 50.0f, m_y, 20.0f, 50.0f, 0.01f, 0.01f, 0.49f, 0.99f,
                                         0x80808080);
        drawer.centeredTexturedRectangle(texture, m_x + 50.0f, m_y, 20.0f, 50.0f, 0.01f, 0.01f, 0.5f, 0.99f,
                                         0x80808080);
        drawer.m_18 = 1.0f;
        drawer.m_1C = scale;
        drawer.centeredTexturedRectangle(texture, m_x, m_y, 100.0f, 50.0f, 0.5f, 0.0f, 1.0f, 1.0f, 0x80808080);
    }
}
