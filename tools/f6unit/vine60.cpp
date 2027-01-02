// SPDX-License-Identifier: GPL-3.0-or-later
// The wolf pulled to a blossom by a vine (FUN_1803c6080), from the grab to the arrival: as long at 60 Hz as at 30 Hz,
// from either tick of a 30 Hz frame and with an animation of any length. The pull counts the rounds of a looping animation;
// at 60 Hz a round can always end on the same tick of a frame, and the wolf then hung at the blossom for ever.
// Also the two other states of the wolf and the object that count an animation's ends (FUN_1803bc300, FUN_1803ca320, FUN_180562410).
// F6UNIT_LINK: src/main/game/ObjectSpawn.cpp src/main/game/PlwpState.cpp src/main/game/cObj.cpp src/main/game/cObjBase.cpp src/main/game/em8f.cpp src/main/lifted/180130000_180140000.cpp src/main/lifted/1803a0000_1803b0000.cpp src/main/lifted/1803b0000_1803c0000.cpp src/main/lifted/1803c0000_1803d0000.cpp src/main/lifted/180560000_180570000.cpp src/main/readable/misc_1802d0000_1802e0000.cpp
#include "f6unit_pair.h"

extern "C" void FUN_1803c6080(void *);
extern "C" void FUN_1803bc300(void *);
extern "C" void FUN_1803ca320(void *);
extern "C" void FUN_180562410(void *);

static unsigned char g_anim[16];       // +4 the number of frames, +7 bit 0: it loops
static int g_starts, g_released, g_ends;

// the animation step of the game (0x1804b9c80): a looping animation reports its end once per round, a held one always
extern "C" char FUN_1804b9c80(unsigned char *o)
{
    float &frame = *(float *)(o + 0xf48);
    frame += f6u::ref<float>(0x180b6ac38ull) * *(float *)(o + 0xf54);
    const int count = *(unsigned short *)(g_anim + 4);
    if (frame <= (float)(count - 1))
        return 0;
    frame = g_anim[7] & 1 ? frame - (float)(count - 1) : (float)count - 0.0001f;
    ++g_ends;
    return 1;
}
extern "C" void FUN_1804ba080(unsigned char *o, const void *, const void *, int, float speed, float, int)
{
    ++g_starts;
    *(void **)(o + 0xf38) = g_anim;
    *(float *)(o + 0xf48) = 0.0f;
    *(float *)(o + 0xf54) = speed;
}
extern "C" char FUN_180496240(void *) { return 0; }        // the vine holds
extern "C" void FUN_180496260(void *, int) { ++g_released; }

struct Times { float fly = -1, pull = -1, end = -1; int starts = 0; bool arrived = false; };

// times in 30 Hz frames; `first`: the tick in which the state begins; `distance`: the way to the blossom
static Times pull(float step, int first, int frames, bool loops, float distance)
{
    f6p::reset_world(step);
    f6p::World &w = f6p::g_w;
    f6p::usual_start(w, 0, "");
    *(unsigned short *)(g_anim + 4) = (unsigned short)frames;
    g_anim[7] = loops;
    g_starts = g_released = 0;
    w.o<void *>(0xf38) = nullptr;
    w.o<int>(0x11f0) = 0;
    w.o<float>(0xe48) = 0.0f;
    w.o<float>(0xe10) = w.pos[0]; w.o<float>(0xe14) = w.pos[1]; w.o<float>(0xe18) = w.pos[2] + distance;
    Times t;
    for (int i = 0; (float)i * step < 600.0f; ++i) {
        float before = w.pos[2];
        f6u::set_clock(step, first + i, 0);
        if (!f6p::call(FUN_1803c6080, w.obj))
            break;
        w.o<float>(0x10d0) = std::fabs(w.pos[2] - before);
        const float now = (float)(i + 1) * step;
        const int stage = w.o<uint8_t>(0xe36);
        if (t.fly < 0 && stage >= 1) t.fly = now;
        if (t.pull < 0 && stage >= 2) { t.pull = now; }
        if (g_released) {
            t.end = now;
            t.arrived = std::fabs(w.pos[2] - w.o<float>(0xe18)) < 0.01f;
            break;
        }
    }
    t.starts = g_starts;
    return t;
}

// frames until a state that counts `rounds` more ends of its animation goes on
static float counted(float step, int first, int frames, bool loops, f6p::Update fn, int state, int count, const char *set)
{
    f6p::reset_world(step);
    f6p::World &w = f6p::g_w;
    f6p::usual_start(w, state, set);
    *(unsigned short *)(g_anim + 4) = (unsigned short)frames;
    g_anim[7] = loops;
    w.otherPos[0] = w.pos[0] + 50.0f; w.otherPos[1] = w.pos[1]; w.otherPos[2] = w.pos[2];
    w.o<void *>(0xf38) = g_anim;
    w.o<float>(0xf48) = 0.0f;
    w.o<float>(0xf54) = 1.0f;
    w.o<short>(0xe3c) = (short)count;
    for (int i = 0; (float)i * step < 400.0f; ++i) {
        f6u::set_clock(step, first + i, 0);
        g_ends = 0;
        if (!f6p::call(fn, w.obj))
            return -2.0f;
        if (w.o<short>(0xe3c) < 0)
            return (float)(i + 1) * step;
    }
    return -1.0f;
}

int main()
{
    int fail = 0, cases = 0;
    const auto close = [](float a, float b, float d) { return a >= 0 && b >= 0 && std::fabs(a - b) <= d; };
    for (int frames : {5, 7, 12, 13, 20, 21, 30, 31, 45})
        for (bool loops : {true, false})
            for (float distance : {300.0f, 900.0f, 2400.0f}) {
                const Times a = pull(1.0f, 0, frames, loops, distance);
                if (a.pull < 0 || a.end < 0 || a.starts != 2)
                    std::printf("FAIL: the 30 Hz pull does not end (%d frames, %g)\n", frames, distance), ++fail;
                for (int first : {0, 1}) {
                    const Times b = pull(0.5f, first, frames, loops, distance);
                    ++cases;
                    if (close(a.fly, b.fly, 0.51f) && close(a.pull, b.pull, 1.01f) && close(a.end, b.end, 2.01f) &&
                        b.starts == a.starts && a.arrived == b.arrived)
                        continue;
                    std::printf("FAIL: vine, %d frames%s, way %g, begins on tick %d: fly %g / %g, pull %g / %g, end %g / %g, "
                                "animations %d / %d, arrived %d / %d\n", frames, loops ? " looping" : "", distance, first,
                                a.fly, b.fly, a.pull, b.pull, a.end, b.end, a.starts, b.starts, a.arrived, b.arrived);
                    ++fail;
                }
            }
    const struct { const char *name; f6p::Update fn; int state; const char *set; } states[] = {
        {"1803bc300", FUN_1803bc300, 3, ""},
        {"1803ca320", FUN_1803ca320, 3, ""},
        {"180562410", FUN_180562410, 3, "e50 f 10"},
    };
    for (const auto &s : states)
        for (int frames : {6, 7, 12, 13})
            for (bool loops : {true, false}) {
                const float a = counted(1.0f, 0, frames, loops, s.fn, s.state, 2, s.set);
                if (a < 0)
                    std::printf("FAIL: %s does not count at 30 Hz (%g)\n", s.name, a), ++fail;
                for (int first : {0, 1}) {
                    const float b = counted(0.5f, first, frames, loops, s.fn, s.state, 2, s.set);
                    ++cases;
                    if (close(a, b, 1.01f))
                        continue;
                    std::printf("FAIL: %s, %d frames%s, begins on tick %d: %g / %g\n", s.name, frames, loops ? " looping" : "",
                                first, a, b);
                    ++fail;
                }
            }
    std::printf("VINE60: %s (%d cases, %d failed)\n", fail ? "FAILED" : "PASSED", cases, fail);
    return fail != 0;
}
