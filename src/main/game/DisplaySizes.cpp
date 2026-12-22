// Runtime construction of the supported display sizes.
#include <new>
#include "hx/Size.h"

namespace ext { extern unsigned char DAT_1807e7020[]; }

// FUNCTION: MAIN 0x18012bbe0
extern "C" void FUN_18012bbe0()
{
    new (ext::DAT_1807e7020 + 0x00) hx::Size(640, 480);
    new (ext::DAT_1807e7020 + 0x08) hx::Size(800, 600);
    new (ext::DAT_1807e7020 + 0x10) hx::Size(1024, 768);
    new (ext::DAT_1807e7020 + 0x18) hx::Size(1280, 720);
    new (ext::DAT_1807e7020 + 0x20) hx::Size(1360, 768);
    new (ext::DAT_1807e7020 + 0x28) hx::Size(1366, 768);
    new (ext::DAT_1807e7020 + 0x30) hx::Size(1600, 900);
    new (ext::DAT_1807e7020 + 0x38) hx::Size(1920, 1080);
    new (ext::DAT_1807e7020 + 0x40) hx::Size(2560, 1440);
    new (ext::DAT_1807e7020 + 0x48) hx::Size(3840, 2160);
}
