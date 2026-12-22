// main.dll 0x1803652c0, 0x180366110, 0x1803727f0, 0x180372f80: slot 20 of vt40, vte0, vt3e, vt46 (identical bodies).
// While the brush system reports a swaying object (state 6) the model is tilted with a damped oscillation.
#include <math.h>

#include "game/KiType.h"
#include "game/UnknownSystems.h"
#include "game/cParts.h"
#include "game/GameFlags.h"
#include "auto/d2auto.h"
#include "game/F6Rd.h"

extern Unk_1808909C0 g_unk_1808909C0;
int FUN_180168d70(Unk_1808909C0* self, wk::math::cVec* position, int a);
void FUN_1804bd280(wk::math::cMatrix* out, const wk::math::cVec* axis, const wk::math::cVec* position, float angle);

// Members at +0x1110 of the kihon object (padding in cKihonObj).
struct VtSway {
    char m_amplitude;                   // +0x1110
    unsigned char m_1111;
    unsigned short m_phase;             // +0x1112
    float m_angle;                      // +0x1114
};

static __forceinline void SwayStep(cKihonObj* self)
{
    VtSway* sway = (VtSway*)((char*)self + 0x1110);
    if (FUN_180168d70(&g_unk_1808909C0, self->m_worldPos, 0) == 0)
        return;
    self->m_flags |= 0x800;
    FUN_1801bce70(&self->m_local, self->m_worldPos, &self->m_rot, &self->m_scale, self->m_rotOrder);
    wk::math::cMatrix::Copy(self->m_world, self->m_local);
    if (g_unk_1808909C0.FUN_180169ec0() == 6 && !(self->m_flags & 0x200000)) {
        wk::math::cVec axis(-1.0f, 0.0f, 0.0f, 1.0f);
        float dir = FUN_18013f2e0(g_unk_1808909C0.FUN_180168cf0(-1));
        wk::math::cVec rot(0.0f, dir, 0.0f, 1.0f);
        wk::math::cMatrix turn;
        FUN_1801bcfa0(&turn, &rot, 0);
        axis = axis * turn;
#if defined(OPENKAMI_F6) || defined(__clang__)
        unsigned int frame = F6RFrame30();  // F6: 30 Hz frame number (the phase counts 30 Hz frames too)
        unsigned int phase = sway->m_phase;
        // F6: on the first tick of a 60 Hz period (right after phase incremented), evaluate midpoint (phase+frame-1)
        float sum_f = (float)((phase + frame) % 360) - ((F6RStep() == 0.5f && F6RTick30()) ? 1.0f : 0.0f);
        float a = sinf(sum_f * 0.017453292f * 36.0f);
#else
        unsigned int frame = g_unk_180B6AC20;
        unsigned int phase = sway->m_phase;
        float a = sinf((float)((phase + frame) % 360) * 0.017453292f * 36.0f);
#endif
        a = a * (float)sway->m_amplitude;
        float b = sinf((float)((frame - phase) % 360) * 0.017453292f * 6.0f);
        float angle = FUN_18013f2e0(b * (a + a) * 0.017453292f - 0.7853982f);
        sway->m_angle = angle;
        wk::math::cMatrix tilt;
        FUN_1804bd280(&tilt, &axis, self->m_worldPos, angle);
        wk::math::cMatrix::Multiply(self->m_world, tilt, self->m_world);
        wk::math::cMatrix::Copy(self->m_local, self->m_world);
    }
}

// NONMATCHING: no /GS cookie (the original has one for its matrix locals), scheduling differs
// FUNCTION: MAIN 0x1803652c0
void FUN_1803652c0(cKihonObj* self) { SwayStep(self); }

// NONMATCHING: same as 0x1803652c0
// FUNCTION: MAIN 0x180366110
void FUN_180366110(cKihonObj* self) { SwayStep(self); }

// NONMATCHING: same as 0x1803652c0
// FUNCTION: MAIN 0x1803727f0
void FUN_1803727f0(cKihonObj* self) { SwayStep(self); }

// NONMATCHING: same as 0x1803652c0
// FUNCTION: MAIN 0x180372f80
void FUN_180372f80(cKihonObj* self) { SwayStep(self); }
