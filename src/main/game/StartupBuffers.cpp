// Startup hooks for the buffers preceding the display-size table.
#include <stddef.h>

namespace ext {
extern unsigned char DAT_1807e6220[];
extern unsigned char DAT_1807980b0[];
extern unsigned long long DAT_180798eb0;
extern unsigned int DAT_180798eb8;
void* FUN_18065d6e2(void*, int, size_t);
int FUN_18065c400(void (*)());
void FUN_18065bdb8(void*, size_t, size_t, void (*)(void*), void (*)(void*));
void FUN_1801518e0(void*);
void FUN_1801519c0(void*);
void FUN_18066e4e0();
void FUN_18066e520();
}

// FUNCTION: MAIN 0x18012bb30
extern "C" void FUN_18012bb30()
{
    ext::FUN_18065d6e2(ext::DAT_1807e6220, 0, 0x790);
}

// FUNCTION: MAIN 0x18012bb80
extern "C" void FUN_18012bb80()
{
    ext::FUN_18065c400(ext::FUN_18066e4e0);
}

// FUNCTION: MAIN 0x18012bb90
extern "C" void FUN_18012bb90()
{
    ext::FUN_18065bdb8(ext::DAT_1807980b0, 0x38, 0x40,
                     ext::FUN_1801518e0, ext::FUN_1801519c0);
    ext::DAT_180798eb0 = 0;
    ext::DAT_180798eb8 = 0;
    ext::FUN_18065c400(ext::FUN_18066e520);
}
