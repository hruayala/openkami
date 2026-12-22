#include "auto/d2auto.h"

namespace ext { void FUN_1801b8260(); void FUN_1803e0260(); void FUN_1803dff60(); }
// FUNCTION: MAIN 0x180410040
extern "C" void FUN_180410040(s64 param_1)
{
    struct Params {
        void* storage[7];
        u32 field38;
        u16 field3c;
        u16 pad3e;
        u32 field40;
        u32 field44;
        u32 field48;
    } params;
    ((void(*)(s64))ext::FUN_1801b8260)(param_1);
    params.field44 = 1;
    params.field3c = 0;
    params.field38 = 0;
    params.field40 = 0;
    params.field48 = 1;
    ((void(*)(Params*))ext::FUN_1803e0260)(&params);
    ((void(*)(Params*,int,int))ext::FUN_1803dff60)(&params,7,10);
}

namespace ext { void FUN_1801b8260(); void FUN_1803e0260(); void FUN_1803dff60(); }
// FUNCTION: MAIN 0x180420de0
extern "C" void FUN_180420de0(s64 param_1)
{
    struct Params {
        void* storage[7];
        u32 field38;
        u16 field3c;
        u16 pad3e;
        u32 field40;
        u32 field44;
        u32 field48;
    } params;
    if (*(char*)(param_1 + 0x50) == 1) {
        ((void(*)(s64))ext::FUN_1801b8260)(param_1 + 0x18);
        params.field44 = 1;
        params.field3c = 0;
        params.field38 = 0;
        params.field40 = 0;
        params.field48 = 1;
        ((void(*)(Params*))ext::FUN_1803e0260)(&params);
        ((void(*)(Params*,int,int))ext::FUN_1803dff60)(&params,7,10);
    }
}
