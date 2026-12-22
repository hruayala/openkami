// SPDX-License-Identifier: GPL-3.0-or-later
// F6: bone rotations of a motion on the frames between two whole frames (OPENKAMI_FPS=60).
//
// The motions were fitted to whole frames only: between two of them the three angle curves of a bone may overshoot, or
// change to another spelling of the same rotation, and the bone twists for one frame. At a time between frames f and
// f + 1 the pose is compared with the rotation blended from those two frames. If it is more than 5 degrees and more
// than half of the step away from it, the bone takes the blended rotation (steps up to 60 degrees) or keeps frame f
// (larger steps, where the motion jumps on purpose). All other poses, and whole frames, keep their exact value.
#pragma once
#include <xmmintrin.h>
#include "game/F6Lift.h"

namespace ext { extern u8 DAT_1807ad800[]; void FUN_1801bd710(); void FUN_1801bda30(); }

struct F6LRot
{
    u32 fixed;      // bit c: angle c is replaced by v[c]
    float v[3];

    static __forceinline float Abs(float x) { return x < 0.0f ? -x : x; }
    static __forceinline float Near(float a, float ref) { return ref + F6LWrapPi(a - ref); }

    // the three angles of the bone whose tracks start at rec, at time t; have: the angles that have a track
    static void Read(u64 mtb, u64 rec, u32 have, float t, float *out)
    {
        for (u32 c = 0; c < 3; ++c) {
            out[c] = 0.0f;
            if (have & (1u << c))
                out[c] = ((float (*)(u64, u64 *, float))*(u64 *)(ext::DAT_1807ad800 + 8 * (*(u8 *)(rec + 1) >> 4)))(mtb, &rec, t);
        }
    }
    static __forceinline float Dot(const float *a, const float *b)
    {
        return Abs(a[0] * b[0] + a[1] * b[1] + a[2] * b[2] + a[3] * b[3]);
    }

    // Before the first angle of a bone (-1: the whole model): rec = the next track, t = the motion's time.
    __forceinline void Begin(u64 mtb, u64 rec, int bone, __m128 t)
    {
        fixed = 0;
        if (F6LStep() != 1.0f)
            Check(mtb, rec, bone, _mm_cvtss_f32(t));
    }
    __forceinline __m128 Get(u32 channel, __m128 x) const
    {
        return fixed & (1u << (channel - 3)) ? _mm_set_ss(v[channel - 3]) : x;
    }

    __declspec(noinline) void Check(u64 mtb, u64 rec, int bone, float t)
    {
        int f = (int)t;
        float w = t - (float)f;
        if (w <= 0.0f || f < 0 || f + 1 >= (int)*(u16 *)(mtb + 4))
            return;
        u32 have = 0, moving = 0;
        u64 p = rec;
        for (u32 c = 0; c < 3; ++c)     // one track per angle, in order
            if (*(s8 *)p == bone && (*(u8 *)(p + 1) & 0xfu) == c + 3) {
                if ((*(u8 *)(p + 1) >> 4) > 6)
                    return;
                have |= 1u << c;
                moving |= *(u8 *)(p + 1) >> 4;
                p += 8;
            }
        if (moving == 0)                // constant angles only
            return;

        float h[4], a[4], b[4];
        Read(mtb, rec, have, t, h);
        Read(mtb, rec, have, (float)f, a);
        Read(mtb, rec, have, (float)(f + 1), b);
        // a rotation is never farther than the sum of its angle differences: most poses need no more than this
        if (Abs(h[0] - a[0]) + Abs(h[1] - a[1]) + Abs(h[2] - a[2])
            + w * (Abs(b[0] - a[0]) + Abs(b[1] - a[1]) + Abs(b[2] - a[2])) <= 0.0872f)
            return;

        float qh[4], qa[4], qb[4], qm[4];
        typedef void (*Conv)(float *, const float *);
        ((Conv)ext::FUN_1801bd710)(qh, h);      // the game's angles -> quaternion
        ((Conv)ext::FUN_1801bd710)(qa, a);
        ((Conv)ext::FUN_1801bd710)(qb, b);
        float d = qa[0] * qb[0] + qa[1] * qb[1] + qa[2] * qb[2] + qa[3] * qb[3];
        float wb = d < 0.0f ? -w : w, n = 0.0f;
        for (u32 i = 0; i < 4; ++i) {
            qm[i] = qa[i] * (1.0f - w) + qb[i] * wb;
            n += qm[i] * qm[i];
        }
        n = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(n)));
        for (u32 i = 0; i < 4; ++i)
            qm[i] /= n;
        // cosines of half angles: 5 degrees, and half of the step
        d = Abs(d);
        float e = Dot(qh, qm), half = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(0.5f + 0.5f * d)));
        if (e >= 0.99904822f || e >= half)
            return;

        fixed = have;
        if (d < 0.8660254f) {                   // more than 60 degrees: keep frame f
            v[0] = a[0]; v[1] = a[1]; v[2] = a[2];
            return;
        }
        if (have != 7u) {                       // one or two angles: each the short way
            for (u32 c = 0; c < 3; ++c)
                v[c] = a[c] + w * F6LWrapPi(b[c] - a[c]);
            return;
        }
        const float pi = 3.14159265358979323846f;
        float r[4], s[3];
        ((Conv)ext::FUN_1801bda30)(r, qm);      // quaternion -> angles; of its two spellings the one nearer to frame f
        s[0] = Near(r[0] + pi, a[0]); s[1] = Near(pi - r[1], a[1]); s[2] = Near(r[2] + pi, a[2]);
        for (u32 c = 0; c < 3; ++c)
            r[c] = Near(r[c], a[c]);
        bool second = Abs(s[0] - a[0]) + Abs(s[1] - a[1]) + Abs(s[2] - a[2])
                    < Abs(r[0] - a[0]) + Abs(r[1] - a[1]) + Abs(r[2] - a[2]);
        for (u32 c = 0; c < 3; ++c)
            v[c] = second ? s[c] : r[c];
    }
};
