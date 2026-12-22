void FUN_1803048b0(void*);
void FUN_18030f0b0(void*, int, int, float, float, unsigned short);
bool FUN_180307840(void*);

// FUNCTION: MAIN 0x180334700
void FUN_180334700(void* self)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 3);
    ((void(*)(void*, unsigned char))(*(void***)self)[27])(self, 2);
    *((unsigned char*)self + 0x12c0) = 2;
    FUN_1803048b0(self);
    switch (*((unsigned char*)self + 0xe36)) {
    case 0:
        FUN_18030f0b0(self, 0x25, 5, 1.0f, 0.0f, 0);
        ++*((unsigned char*)self + 0xe36);
        // fall through
    case 1:
        if (FUN_180307840(self)) *((unsigned char*)self + 0xe36) = 0;
        break;
    }
}
