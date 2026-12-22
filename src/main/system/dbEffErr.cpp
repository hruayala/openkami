// dbEffErr: effect error messages (main.dll object 0x18018c250..0x18018c38c, see include/game/dbEffErr.h).
#include <stdio.h>

#include "game/Unknown.h"
#include "game/dbEffErr.h"

// FUNCTION: MAIN 0x18018c270 ??_GdbEffErr@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18018c250
dbEffErr::dbEffErr()
{
}

// FUNCTION: MAIN 0x18018c260
dbEffErr::~dbEffErr()
{
}

// FUNCTION: MAIN 0x18018c2a0
void dbEffErr::print(int group, unsigned short no, const char* format, ...)
{
    char name[64];
    char message[256];
    FUN_18019a280(name, group);
    sprintf(message, "ESP[%s/%03d]-%s", name, no - 1, format);
}

// FUNCTION: MAIN 0x18018c310
void dbEffErr::print(const UnkEffObj* eff, const char* format, ...)
{
    char name[64];
    char message[256];
    FUN_18019a280(name, eff->m_group);
    sprintf(message, "ESP[%s/%03d]-%s", name, eff->m_no - 1, format);
}
