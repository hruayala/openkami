#include "game/MouseSettings.h"
#include "hx/File.h"
#include "hx/Stream.h"
#include "m2/Platform.h"
#include "m2/json/JsonReader.h"
#include <string.h>

extern unsigned char g_unk_180674120[];
extern "C" void FUN_1801be100(void*, unsigned __int64);
extern "C" __declspec(noreturn) void __report_rangecheckfailure();

// FUNCTION: MAIN 0x18014d800
extern "C" void FUN_18014d800(void** p)
{
    *p = g_unk_180674120;
}

// FUNCTION: MAIN 0x18014d810
extern "C" void* FUN_18014d810(void** p, unsigned int flags)
{
    *p = g_unk_180674120;
    if (flags & 1) FUN_1801be100(p, 8);
    return p;
}

// FUNCTION: MAIN 0x18014d840
extern "C" void* FUN_18014d840(void** p, unsigned int flags)
{
    *p = g_unk_180674120;
    if (flags & 1) FUN_1801be100(p, 16);
    return p;
}

namespace m2 { namespace input {
// FUNCTION: MAIN 0x18014d7b0
MouseSettings::MouseSettings() : cameraSensitivity(4.5f), brushSensitivity(2.0f)
{
    load();
}

// FUNCTION: MAIN 0x18014d7f0
MouseSettings::~MouseSettings() {}

// FUNCTION: MAIN 0x18014d890
hx::String MouseSettings::path()
{
    hx::String result(m2::GetLocalUserDataRootDirectory());
    result += "/mouse.json";
    return result;
}

// FUNCTION: MAIN 0x18014dba0
void MouseSettings::save()
{
    hx::StreamBuffer buffer(0);
    buffer.writeFormat("{\n\t\"version\" : %d,", 1);
    buffer.writeFormat("\n\t\"cam_sens\" : %f,", (double)cameraSensitivity);
    buffer.writeFormat("\n\t\"fude_sens\" : %f", (double)brushSensitivity);
    buffer.writeString("\n}");
    hx::File file;
    if (file.open(path(), hx::File::MODE_WRITE)) {
        unsigned __int64 size = buffer.getSize();
        file.write(buffer.getBuffer(), (unsigned int)size);
    }
}

// FUNCTION: MAIN 0x18014dd00
void MouseSettings::reset()
{
    cameraSensitivity = 4.5f;
    brushSensitivity = 2.0f;
    save();
}
} }
