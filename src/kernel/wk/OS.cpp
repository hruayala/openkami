#include "wk/OS.h"

// FUNCTION: KERNEL 0x180043cd0 ?getSingletonInstance@?$KernelSingletonObject@VcSystemEvent@wk@@@hx@@SAPEAVcSystemEvent@wk@@XZ

extern "C" {

// FUNCTION: KERNEL 0x180043d70
void OSFinalize()
{
    wk::OSTermTime();
}

// FUNCTION: KERNEL 0x180043d80
void OSInitialize()
{
    wk::OSInitTime();
    SCInit();
    wk::cSystemEvent::getSingletonInstance();
}

} // extern "C"
