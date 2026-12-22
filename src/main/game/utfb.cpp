#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(utfb) == 0x1090, "utfb size");
// FUNCTION: MAIN 0x180237f00
void utfb::vf08()
{
    if (FlagCheck(17)) return;
    switch (m_state) {
    case 1: switch (m_motionMode) { case 0: idle(); return; case 1: fade(); return; } break;
    case 4: vf10(); return;
    case 5: vf15(); return;
    }
}
// FUNCTION: MAIN 0x180237f50
void utfb::vf09()
{
    m_flags &= ~0x1000u; updateBones();
    cModelRecord* model = getModel(0); model->flags &= ~1u; model->color2.w = 1;
    if (m_atariData) *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
    FUN_180198670(this, 1, 2); m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
}
// FUNCTION: MAIN 0x180237fb0
void utfb::think() { switch (m_motionMode) { case 0: idle(); return; case 1: fade(); return; } }
// FUNCTION: MAIN 0x180237fd0
void utfb::vf07()
{
    if (*(unsigned char*)&m_flags1080 & 1) FUN_180199eb0(&g_unk_180799B50, m_bank);
    if (m_atariData) { FUN_18045b050(m_atariData); wk::mem::_MemoryFree(m_atariData); m_atariData = NULL; }
}
// FUNCTION: MAIN 0x180238030
void utfb::hide()
{
    cModelRecord* model = getModel(0); model->flags |= 1; model->color2.w = 0;
    if (m_atariData) *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
    if (m_event != -1u) FUN_180170830(m_event);
    FUN_180198670(this, 0, 2); m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0;
}
// FUNCTION: MAIN 0x180238090
void utfb::restore()
{
    if (m_event != -1u && !EventFlag(m_event)) {
        cModelRecord* model = getModel(0); model->flags &= ~1u; model->color2.w = 1;
        if (m_atariData) *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
        FUN_180198670(this, 1, 2); m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0; return;
    }
    cModelRecord* model = getModel(0); model->flags |= 1; model->color2.w = 0;
    if (m_atariData) *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
    if (m_event != -1u) FUN_180170830(m_event);
    FUN_180198670(this, 0, 2); m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0;
}
// FUNCTION: MAIN 0x180238170
void utfb::show()
{
    cModelRecord* model = getModel(0); model->flags &= ~1u; model->color2.w = 1;
    if (m_atariData) *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
    FUN_180198670(this, 1, 2); m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
}
// FUNCTION: MAIN 0x1802381c0
void utfb::fade()
{
    if (m_motionStep == 0) { m_E3C = 0; m_motionStep = 1; }
    cModelRecord* model = getModel(0);
    if (model->color2.w > 0) { model->color2.w -= 0.1f; if (model->color2.w < 0) model->color2.w = 0; }
    if (*(unsigned char*)&m_E38 & 1) emit();
}
// FUNCTION: MAIN 0x180238350
void utfb::freeAtari(void** data)
{
    if (*data) { FUN_18045b050(*data); wk::mem::_MemoryFree(*data); *data = NULL; }
}
// FUNCTION: MAIN 0x180238380
void utfb::emit()
{
    if (g_unk_180B6B240 == 0xF0A) { if (*(unsigned int*)(g_unk_180B205C0 + 0x59C) & 0x20000000) return; }
    else if (g_unk_180B6B240 == 0xF0C) { if (*(unsigned int*)(g_unk_180B205C0 + 0x67C) & 0x20000000) return; }
    else if (g_unk_180B6B240 == 0xF12) { if (*(unsigned int*)(g_unk_180B205C0 + 0x69C) & 0x20000000) return; }
    if (m_E3C == 0) { FUN_1801989f0(m_bank, 3, this, NULL, 1, -1); m_E3C = 3; }
    else --m_E3C;
}
// FUNCTION: MAIN 0x180238450
void utfb::activate()
{
    FUN_1801989f0(m_bank, 2, this, NULL, -1, -1); g_unk_180B4DFF0.FUN_18044e3c0(3, 0xE8, this, 0, 0, 0);
    cModelRecord* model = getModel(0);
    if (model->color2.w > 0) model->flags &= ~1u; else model->flags |= 1;
    if (m_atariData) *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
    if (m_event != -1u) FUN_180170830(m_event);
    FUN_180198670(this, 0, 2); m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0;
}
// FUNCTION: MAIN 0x180238510
void utfb::disableCollision()
{
    if (m_atariData) *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
    if (m_event != -1u) FUN_180170830(m_event);
    FUN_180198670(this, 0, 2); m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0;
}
// FUNCTION: MAIN 0x180238560
void utfb::enableModel()
{
    getModel(0)->flags &= ~1u; if (m_atariData) *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
    FUN_180198670(this, 1, 2); m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
}
// FUNCTION: MAIN 0x1802385b0
void utfb::enableCollision()
{
    if (m_atariData) *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
    FUN_180198670(this, 1, 2); m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
}
// FUNCTION: MAIN 0x1802385f0
void utfb::setEvent(unsigned int flag) { m_event = flag; restore(); }

// FUNCTION: MAIN 0x180238230
// NONMATCHING: Residual: effect-bit memory test vs shift/test and vector component register allocation.
// Inverted and positive range shapes tried; positive <= preserves the original unordered rejection.
void utfb::idle()
{
    cModelRecord* model = getModel(0);
    if (model->color2.w < 1) { model->color2.w += 0.1f; if (model->color2.w > 1) model->color2.w = 1; }
    if (!((m_flags1080 >> 1) & 1)) { FUN_1801989f0(m_bank, 1, this, NULL, 0, -1); m_flags1080 |= 2; }
    unsigned char index = FUN_18045a6a0(g_unk_180B65A70);
    if (index != 0xFF) {
        cObj* obj = FUN_18045a690(g_unk_180B65A70, index);
        wk::math::cVec delta = *obj->m_worldPos - *m_worldPos;
        if (delta.y * delta.y + delta.x * delta.x + delta.z * delta.z <= 900) {
            FUN_18045aab0(g_unk_180B65A70, obj->m_worldPos, 70); activate();
        }
    }
}

// FUNCTION: MAIN 0x180237df0
// NONMATCHING: EQUIV: this and effect-data registers swapped; same allocation, variant banks and flag writes.
unsigned char utfb::init()
{
    if (!loadModel()) return 0;
    m_atariData = FUN_18045ae60(DatFindEntry(m_E80, "AK", 0), &m_world, 0x402, this, m_D90);
    m_event = -1;
    void* eff = DatFindEntry2(m_E80, "EFF", 0);
    if (eff) {
        switch (getE88()) { case 0x8FB: m_bank = 0x313; break; case 0x8FC: m_bank = 0x314; break; default: m_bank = 5; }
        if (m_bank != 5) { FUN_180199e50(&g_unk_180799B50, m_bank, eff); m_flags1080 |= 1; }
    }
    m_distance = 1; m_renderMode = 2; m_D8C = 0; return 1;
}
