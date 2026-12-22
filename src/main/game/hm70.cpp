#include <cstddef>

void FUN_180332150(void*);
void FUN_1803321e0(void*);
void FUN_180306070(void*);

// FUNCTION: MAIN 0x1803321b0
void FUN_1803321b0(void* self)
{
    switch (*(int*)((char*)self + 0x1258)) {
    case 0x100: return FUN_1803321e0(self);
    case 0x101: return FUN_180332150(self);
    default: return FUN_180306070(self);
    }
}
