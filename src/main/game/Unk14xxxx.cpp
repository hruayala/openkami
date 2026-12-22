// Small helpers of the options-menu area (main.dll code 0x180140680..0x18014e300). Raw offsets until the layouts are
// recovered.
#include <stddef.h>
#include "game/cPad.h"
#include "game/FileLoader.h"
#include "game/Option.h"
#include "game/Unknown.h"
#include "hx/Texture.h"
#include "hx/b32.h"

#define AT(T, off) (*(T*)(p + (off)))

struct Unk14Obj {
    hx::b32 isNull();
    hx::b32 isNullAt978();
};

// FUNCTION: MAIN 0x180141540
hx::b32 Unk14Obj::isNull()
{
    unsigned char* p = (unsigned char*)this;
    return hx::b32(AT(long long, 0x18) == 0);
}

// FUNCTION: MAIN 0x180141560
hx::b32 Unk14Obj::isNullAt978()
{
    return ((Unk14Obj*)((unsigned char*)this + 0x978))->isNull();
}

// FUNCTION: MAIN 0x18014b5a0
extern "C" void FUN_18014b5a0(unsigned char* p)
{
    unsigned int e = AT(unsigned int, 0xB8);
    if (e <= 1 || e - 3 <= 2) {
        if (GetGlobalPad().m_controlType == 0)
            AT(unsigned int, 0xB8) = 6;
    }
}

// FUNCTION: MAIN 0x18014d1b0
extern "C" void FUN_18014d1b0(hx::Texture** p)
{
    hx::Texture* t = *p;
    if (t != NULL) {
        delete t;
        *p = NULL;
    }
}

// FUNCTION: MAIN 0x18014d390
extern "C" bool FUN_18014d390(unsigned char* p)
{
    int id = AT(int, 8);
    if (id == 0)
        return false;
    if (AT(long long, 0x10) == 0)
        return false;
    return g_fileLoader.getStatus(id) == 0;
}

// FUNCTION: MAIN 0x18014d870
extern "C" float FUN_18014d870(unsigned char* p)
{
    return AT(float, 8);
}

// FUNCTION: MAIN 0x18014d880
extern "C" float FUN_18014d880(unsigned char* p)
{
    return AT(float, 0xC);
}

// FUNCTION: MAIN 0x18014dd20
extern "C" void FUN_18014dd20(unsigned char* p, float v)
{
    AT(float, 8) = v;
}

// FUNCTION: MAIN 0x18014dd30
extern "C" void FUN_18014dd30(unsigned char* p, float v)
{
    AT(float, 0xC) = v;
}