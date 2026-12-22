// SC (system configuration) and wkPAD/wkWPAD (Wii remote) emulation for the console-era game code.
#include <string.h>

#include "m2/System.h"
#include "m2/Platform.h"
#include "wk/OS.h"

using m2::input::ControllerManager;
using m2::input::InputDevice;

extern "C" {

static struct {
    int unknown;
    int soundMode;
    int language;
    int enterButton;
} s_config;

// SCLanguage -> SC language id
static const unsigned char s_languageTable[] = {0, 1, 3, 4, 2, 5, 6, 9, 8, 7};

// FUNCTION: KERNEL 0x180044e80
void DBG_SCSetLanguage(unsigned int language)
{
    s_config.language = language <= 9 ? (int)language : 1;
}

// FUNCTION: KERNEL 0x180044ea0
bool SCGetAspectRatio()
{
    return true;
}

// FUNCTION: KERNEL 0x180044eb0
unsigned short SCGetDisplayHeight()
{
    return (unsigned short)m2::M2Render_()->getDevice()->getResolution().h;
}

// FUNCTION: KERNEL 0x180044ee0
unsigned short SCGetDisplayWidth()
{
    return (unsigned short)m2::M2Render_()->getDevice()->getResolution().w;
}

// FUNCTION: KERNEL 0x180044f10
int SCGetEnterButton()
{
    return s_config.enterButton;
}

// FUNCTION: KERNEL 0x180044f20
unsigned char SCGetLanguage()
{
    return s_languageTable[s_config.language];
}

// FUNCTION: KERNEL 0x180044f40
bool SCGetProgressiveMode()
{
    return true;
}

// FUNCTION: KERNEL 0x180044f50
unsigned char SCGetSoundMode()
{
    unsigned char mode = 0;
    if (s_config.soundMode > 2)
        mode = 2;
    else if (s_config.soundMode > 1)
        mode = 1;
    return mode;
}

// FUNCTION: KERNEL 0x180044f80
void SCInit()
{
    struct Language {
        const char* name;
        unsigned int id;
    };

    memset(&s_config, 0, sizeof(s_config));
    Language languages[] = {
        {"japanese", 0},
        {"english", 1},
        {"french", 2},
        {"german", 4},
    };
    const char* gameLanguage = m2::GetGameLanguage();
    for (int i = 0; i < 4; i++) {
        if (_stricmp(gameLanguage, languages[i].name) == 0) {
            s_config.language = languages[i].id;
            s_config.enterButton = 1;
            return;
        }
    }
    s_config.language = 1;
    s_config.enterButton = 1;
}

// FUNCTION: KERNEL 0x1800450d0
void SCSetEnterButton(int button)
{
    s_config.enterButton = button;
}

// FUNCTION: KERNEL 0x1800450e0
KERNEL_API int wkPADGetPeriphInfo()
{
    return 0;
}

// FUNCTION: KERNEL 0x1800450f0
KERNEL_API void wkWPADControlMotor(int channel, bool on, unsigned char time)
{
    ControllerManager::getSingletonInstance()->SetVibrationToLastPressedDevice(on ? 0xFF : 0, time);
}

// FUNCTION: KERNEL 0x180045130
KERNEL_API bool wkWPADInit()
{
    return true;
}

// FUNCTION: KERNEL 0x180045140
KERNEL_API int wkWPADProbe(int channel)
{
    return ControllerManager::getSingletonInstance()->GetDevice(channel) == NULL ? 2 : 0;
}

// FUNCTION: KERNEL 0x180045180
KERNEL_API bool wkWPADRead(int channel, m2::input::M2PadData* status)
{
    InputDevice* device = ControllerManager::getSingletonInstance()->GetDevice(channel);
    if (device == NULL)
        return false;
    *status = device->GetMargedPadData();
    return true;
}

// FUNCTION: KERNEL 0x180045260
// NONMATCHING: GetDevice's two argument moves are scheduled in the other order.
// on/old: the merged action bits of this and the previous frame.
KERNEL_API bool wkWPADRead2(int channel, InputDevice::ActionBits* on, InputDevice::ActionBits* old,
                 m2::input::CursorData* cursor, bool* cursorValid, m2::input::CursorData* absoluteCursor,
                 bool* absoluteValid)
{
    InputDevice* device = ControllerManager::getSingletonInstance()->GetDevice(channel);
    if (device == NULL)
        return false;
    *on = device->GetMargedOn();
    *old = device->GetMargedOld();
    *cursor = device->GetMargedCursor(*cursorValid);
    *absoluteValid = device->GetMargedAbsoluteCursor(*absoluteCursor);
    return true;
}

// FUNCTION: KERNEL 0x180045370
KERNEL_API int wkWPADSetting()
{
    return 0;
}

// FUNCTION: KERNEL 0x180045380
KERNEL_API void wkWPADShutdown()
{
}

} // extern "C"
