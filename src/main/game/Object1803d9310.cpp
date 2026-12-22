#include "auto/d2auto.h"
#include "game/F6Rd.h"


extern "C" void FUN_1803d9310(s64 param_1, const __m128* param_2, const __m128* param_3);

// NONMATCHING: Vector-copy loop retains different pointer-relative field offsets.
// FUNCTION: MAIN 0x1803d9310
extern "C" void FUN_1803d9310(s64 param_1, const __m128* param_2, const __m128* param_3)
{
    // F6: a 17-entry history (the player's two trail ribbons, pushed by pl00::vfunction9 every call). The entries
    // are 30 Hz frames apart: shift on the first tick of a 30 Hz frame, on the second only the head follows (MSVC:
    // every call shifts, as the original).
    if (!F6RTick30()) {
        __m128* head = (__m128*)(param_1 + 0x400 - 16 * 0x40);
        head[0] = *param_2;
        head[2] = *param_3;
        return;
    }
    int count = 16;
    __m128* current = (__m128*)(param_1 + 0x400);
    do {
        current[0] = current[-4];
        current[2] = current[-2];
        current -= 4;
    } while (--count != 0);
    current[0] = *param_2;
    current[2] = *param_3;
}
