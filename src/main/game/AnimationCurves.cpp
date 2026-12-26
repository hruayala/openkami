// SPDX-License-Identifier: GPL-3.0-or-later
// How an animation curve gives its value at a time: a table of pointers has one function per kind of curve. Each reads
// its entry at the cursor, moves the cursor past it (8 bytes) and returns the value.
#include "auto/d2auto.h"

extern "C" float FUN_1802da510(float target, float current, float rate);   // turns an angle the short way

namespace {

struct Entry {
    u8 unknown;
    u8 kind;         // low four bits: what the curve moves (3 to 5: an angle)
    u16 keys;        // number of keys
    union {
        u32 data;    // where the curve's data starts, from the start of the animation
        float value;
    };
};

struct Samples {     // one value per frame
    float base;
    float step;
    u16 at[1];
    float Get(s32 i) const { return (float)at[i] * step + base; }
};

struct Key {
    u16 time;
    u16 pad;
    float value;
    float slopeIn;
    float slopeOut;
};

inline const Entry* Next(const Entry** cursor)
{
    const Entry* e = *cursor;
    *cursor = e + 1;
    return e;
}

} // namespace

// A value that does not change.
// FUNCTION: MAIN 0x1804b6ec0
extern "C" float FUN_1804b6ec0(const u8* animation, const Entry** cursor, float time)
{
    return Next(cursor)->value;
}

// Nothing: 0.
// FUNCTION: MAIN 0x1804b72c0
extern "C" float FUN_1804b72c0(const u8* animation, const Entry** cursor, float time)
{
    Next(cursor);
    return 0.0f;
}

// One value per frame, blended between two frames.
// FUNCTION: MAIN 0x1804b74d0
extern "C" float FUN_1804b74d0(const u8* animation, const Entry** cursor, float time)
{
    const Entry* e = Next(cursor);
    const Samples* s = (const Samples*)(animation + e->data);
    const s32 last = *(const u16*)(animation + 4) - 1;
    const s32 frame = (s32)time;
    if (frame >= last)
        return s->Get(last);
    const float part = time - (float)frame;
    const float a = s->Get(frame);
    const float b = s->Get(frame + 1);
    if ((u8)((e->kind & 0xf) - 3) <= 2)
        return FUN_1802da510(b, a, part);
    return (1.0f - part) * a + part * b;
}

// Keys at any time, joined by curves (cubic Hermite).
// FUNCTION: MAIN 0x1804b7580
extern "C" float FUN_1804b7580(const u8* animation, const Entry** cursor, float time)
{
    const Entry* e = Next(cursor);
    const Key* key = (const Key*)(animation + e->data);
    const u32 count = e->keys;
    u32 i = 0;
    for (;; ++i) {
        if (i >= count)
            return key[count - 1].value;
        if ((float)key[i].time == time)
            return key[i].value;
        if (!(time > (float)key[i].time))
            break;
    }
    const u32 from = i == 0 ? 0 : i - 1;
    u32 to = from + 1;
    for (;; ++to) {
        if (to >= count)
            return key[from].value;
        if ((float)key[to].time == time)
            return key[to].value;
        if (!(time > (float)key[to].time))
            break;
    }
    const float start = (float)key[from].time;
    const float t = (time - start) / ((float)key[to].time - start);
    const float t2 = t * t;
    const float t3 = t2 * t;
    const float twice = t3 + t3;
    const float three = t2 * 3.0f;
    const float slope = t3 - t2;
    return (twice - three + 1.0f) * key[from].value + (three - twice) * key[to].value +
           (slope - t2 + t) * key[from].slopeOut + slope * key[to].slopeIn;
}

// Nothing: 0.
// FUNCTION: MAIN 0x1804b76f0
extern "C" float FUN_1804b76f0(const u8* animation, const Entry** cursor, float time)
{
    Next(cursor);
    return 0.0f;
}
