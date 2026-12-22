#include "auto/d2auto.h"

extern "C" int FUN_1801c8a50(s64 param_1, char param_2);

// FUNCTION: MAIN 0x1801c8a50
extern "C" int FUN_1801c8a50(s64 param_1, char param_2)
{
    s64 node = *(s64 *)(param_1 + 0x18);
    int count = 0;
    while (node != 0) {
        char kind = *(char *)(node + 0x44);
        node = *(s64 *)(node + 0x10);
        int next = count + 1;
        if (kind != param_2)
            next = count;
        count = next;
    }
    return count;
}
