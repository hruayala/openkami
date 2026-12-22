#include <string.h>

#include "hx/File.h"
#include "hx/Stream.h"
#include "hx/String.h"
#include "m2/Platform.h"
#include "m2/input/ControllerManager.h"
#include "m2/input/KeyBinding.h"
#include "m2/json/JsonReader.h"
#include "wk/mem/New.h"

namespace m2 {
namespace input {

namespace {

const int KEYBINDING_VERSION = 5;

struct ActionName {
    JOY_ACTIDX action;
    const char* name;
};

// Action names used as the "bindmap" keys of keybinding.json.
const ActionName s_actionNames[] = {
    {JOY_ACTIDX_MOVE_U, "move_u"},
    {JOY_ACTIDX_MOVE_D, "move_d"},
    {JOY_ACTIDX_MOVE_L, "move_l"},
    {JOY_ACTIDX_MOVE_R, "move_r"},
    {JOY_ACTIDX_WALK, "walk"},
    {JOY_ACTIDX_ETC_L, "etc_l"},
    {JOY_ACTIDX_ETC_R, "etc_r"},
    {JOY_ACTIDX_FUDECAM_U, "fudecam_u"},
    {JOY_ACTIDX_FUDECAM_D, "fudecam_d"},
    {JOY_ACTIDX_FUDECAM_L, "fudecam_l"},
    {JOY_ACTIDX_FUDECAM_R, "fudecam_r"},
    {JOY_ACTIDX_FISH_BU, "fish_bu"},
    {JOY_ACTIDX_FISH_BD, "fish_bd"},
    {JOY_ACTIDX_FISH_BL, "fish_bl"},
    {JOY_ACTIDX_FISH_BR, "fish_br"},
    {JOY_ACTIDX_FISH_DESC, "fish_desc"},
    {JOY_ACTIDX_JUMP, "jump"},
    {JOY_ACTIDX_ATTACK, "attack"},
    {JOY_ACTIDX_SUBATTACK, "subattack"},
    {JOY_ACTIDX_DIG, "dig"},
    {JOY_ACTIDX_THROW, "throw"},
    {JOY_ACTIDX_TALK, "talk"},
    {JOY_ACTIDX_TAUNT, "taunt"},
    {JOY_ACTIDX_SIDESTEP, "sidestep"},
    {JOY_ACTIDX_FUDE, "fude"},
    {JOY_ACTIDX_FUDE_OPT, "fude_opt"},
    {JOY_ACTIDX_PAINT, "paint"},
    {JOY_ACTIDX_PAINT2, "paint2"},
    {JOY_ACTIDX_PAINT_LINE, "paint_line"},
    {JOY_ACTIDX_PAINT_QUICK, "paint_quick"},
    {JOY_ACTIDX_CAM_ADJUST, "cam_adjust"},
    {JOY_ACTIDX_CAM_CHANGE, "cam_change"},
    {JOY_ACTIDX_OPTION, "option"},
    {JOY_ACTIDX_MENU, "menu"},
    {JOY_ACTIDX_MAP, "map"},
    {JOY_ACTIDX_MAP_SPOT, "map_spot"},
    {JOY_ACTIDX_MAP_WIDE, "map_wide"},
    {JOY_ACTIDX_WARP, "warp"},
    {JOY_ACTIDX_MESS_NEXT, "mess_next"},
    {JOY_ACTIDX_MESS_SKIP, "mess_skip"},
    {JOY_ACTIDX_MESS_DISP, "mess_disp"},
    {JOY_ACTIDX_DECIDE, "decide"},
    {JOY_ACTIDX_CANCEL, "cancel"},
    {JOY_ACTIDX_MENU_U, "menu_u"},
    {JOY_ACTIDX_MENU_D, "menu_d"},
    {JOY_ACTIDX_MENU_L, "menu_l"},
    {JOY_ACTIDX_MENU_R, "menu_r"},
    {JOY_ACTIDX_MENU_PAGE_L, "menu_page_l"},
    {JOY_ACTIDX_MENU_PAGE_R, "menu_page_r"},
    {JOY_ACTIDX_MENU_STOP, "menu_stop"},
    {JOY_ACTIDX_MENU_SELECT, "menu_select"},
    {JOY_ACTIDX_MENU_START, "menu_start"},
    {JOY_ACTIDX_PAUSE, "pause"},
    {JOY_ACTIDX_SKIP, "skip"},
};

const int ACTION_NAME_NUM = sizeof(s_actionNames) / sizeof(s_actionNames[0]);

// Key glyph rectangles (8 columns x 16 rows of the key texture).
KeyUVData s_keyUVData[] = {
    {(KeyCode)0x000, 0.0f, 0.0f, 0.0f, 0.0f},
    {(KeyCode)0x001, 0.0f, 0.125f, 0.0f, 0.0625f},
    {(KeyCode)0x002, 0.125f, 0.25f, 0.0f, 0.0625f},
    {(KeyCode)0x003, 0.25f, 0.375f, 0.0f, 0.0625f},
    {(KeyCode)0x004, 0.375f, 0.5f, 0.0f, 0.0625f},
    {(KeyCode)0x005, 0.5f, 0.625f, 0.0f, 0.0625f},
    {(KeyCode)0x006, 0.625f, 0.75f, 0.0f, 0.0625f},
    {(KeyCode)0x007, 0.75f, 0.875f, 0.0f, 0.0625f},
    {(KeyCode)0x008, 0.875f, 1.0f, 0.0f, 0.0625f},
    {(KeyCode)0x009, 0.0f, 0.125f, 0.0625f, 0.125f},
    {(KeyCode)0x00A, 0.125f, 0.25f, 0.0625f, 0.125f},
    {(KeyCode)0x00B, 0.25f, 0.375f, 0.0625f, 0.125f},
    {(KeyCode)0x00C, 0.375f, 0.5f, 0.0625f, 0.125f},
    {(KeyCode)0x00D, 0.5f, 0.625f, 0.0625f, 0.125f},
    {(KeyCode)0x00E, 0.625f, 0.75f, 0.0625f, 0.125f},
    {(KeyCode)0x00F, 0.75f, 0.875f, 0.0625f, 0.125f},
    {(KeyCode)0x010, 0.875f, 1.0f, 0.0625f, 0.125f},
    {(KeyCode)0x011, 0.0f, 0.125f, 0.125f, 0.1875f},
    {(KeyCode)0x012, 0.125f, 0.25f, 0.125f, 0.1875f},
    {(KeyCode)0x013, 0.25f, 0.375f, 0.125f, 0.1875f},
    {(KeyCode)0x014, 0.375f, 0.5f, 0.125f, 0.1875f},
    {(KeyCode)0x015, 0.5f, 0.625f, 0.125f, 0.1875f},
    {(KeyCode)0x016, 0.625f, 0.75f, 0.125f, 0.1875f},
    {(KeyCode)0x017, 0.75f, 0.875f, 0.125f, 0.1875f},
    {(KeyCode)0x018, 0.875f, 1.0f, 0.125f, 0.1875f},
    {(KeyCode)0x019, 0.0f, 0.125f, 0.1875f, 0.25f},
    {(KeyCode)0x01A, 0.125f, 0.25f, 0.1875f, 0.25f},
    {(KeyCode)0x01B, 0.25f, 0.375f, 0.1875f, 0.25f},
    {(KeyCode)0x01C, 0.375f, 0.5f, 0.1875f, 0.25f},
    {(KeyCode)0x01D, 0.5f, 0.625f, 0.1875f, 0.25f},
    {(KeyCode)0x01E, 0.625f, 0.75f, 0.1875f, 0.25f},
    {(KeyCode)0x01F, 0.75f, 0.875f, 0.1875f, 0.25f},
    {(KeyCode)0x020, 0.875f, 1.0f, 0.1875f, 0.25f},
    {(KeyCode)0x021, 0.0f, 0.125f, 0.25f, 0.3125f},
    {(KeyCode)0x022, 0.125f, 0.25f, 0.25f, 0.3125f},
    {(KeyCode)0x023, 0.25f, 0.375f, 0.25f, 0.3125f},
    {(KeyCode)0x024, 0.375f, 0.5f, 0.25f, 0.3125f},
    {(KeyCode)0x025, 0.5f, 0.625f, 0.25f, 0.3125f},
    {(KeyCode)0x026, 0.625f, 0.75f, 0.25f, 0.3125f},
    {(KeyCode)0x027, 0.75f, 0.875f, 0.25f, 0.3125f},
    {(KeyCode)0x028, 0.875f, 1.0f, 0.25f, 0.3125f},
    {(KeyCode)0x029, 0.0f, 0.125f, 0.3125f, 0.375f},
    {(KeyCode)0x02A, 0.125f, 0.25f, 0.3125f, 0.375f},
    {(KeyCode)0x02B, 0.25f, 0.375f, 0.3125f, 0.375f},
    {(KeyCode)0x02C, 0.375f, 0.5f, 0.3125f, 0.375f},
    {(KeyCode)0x02D, 0.5f, 0.625f, 0.3125f, 0.375f},
    {(KeyCode)0x02E, 0.625f, 0.75f, 0.3125f, 0.375f},
    {(KeyCode)0x02F, 0.75f, 0.875f, 0.3125f, 0.375f},
    {(KeyCode)0x030, 0.875f, 1.0f, 0.3125f, 0.375f},
    {(KeyCode)0x031, 0.0f, 0.125f, 0.375f, 0.4375f},
    {(KeyCode)0x032, 0.125f, 0.25f, 0.375f, 0.4375f},
    {(KeyCode)0x033, 0.25f, 0.375f, 0.375f, 0.4375f},
    {(KeyCode)0x034, 0.375f, 0.5f, 0.375f, 0.4375f},
    {(KeyCode)0x035, 0.5f, 0.625f, 0.375f, 0.4375f},
    {(KeyCode)0x038, 0.75f, 0.875f, 0.375f, 0.4375f},
    {(KeyCode)0x039, 0.875f, 1.0f, 0.375f, 0.4375f},
    {(KeyCode)0x03B, 0.125f, 0.25f, 0.4375f, 0.5f},
    {(KeyCode)0x03C, 0.25f, 0.375f, 0.4375f, 0.5f},
    {(KeyCode)0x03D, 0.375f, 0.5f, 0.4375f, 0.5f},
    {(KeyCode)0x03E, 0.5f, 0.625f, 0.4375f, 0.5f},
    {(KeyCode)0x03F, 0.625f, 0.75f, 0.4375f, 0.5f},
    {(KeyCode)0x040, 0.75f, 0.875f, 0.4375f, 0.5f},
    {(KeyCode)0x041, 0.875f, 1.0f, 0.4375f, 0.5f},
    {(KeyCode)0x042, 0.0f, 0.125f, 0.5f, 0.5625f},
    {(KeyCode)0x043, 0.125f, 0.25f, 0.5f, 0.5625f},
    {(KeyCode)0x044, 0.25f, 0.375f, 0.5f, 0.5625f},
    {(KeyCode)0x057, 0.375f, 0.5f, 0.5f, 0.5625f},
    {(KeyCode)0x058, 0.5f, 0.625f, 0.5f, 0.5625f},
    {(KeyCode)0x064, 0.625f, 0.75f, 0.5f, 0.5625f},
    {(KeyCode)0x065, 0.75f, 0.875f, 0.5f, 0.5625f},
    {(KeyCode)0x066, 0.875f, 1.0f, 0.5f, 0.5625f},
    {(KeyCode)0x079, 0.125f, 0.25f, 0.5625f, 0.625f},
    {(KeyCode)0x07B, 0.25f, 0.375f, 0.5625f, 0.625f},
    {(KeyCode)0x07D, 0.375f, 0.5f, 0.5625f, 0.625f},
    {(KeyCode)0x090, 0.5f, 0.625f, 0.5625f, 0.625f},
    {(KeyCode)0x091, 0.625f, 0.75f, 0.5625f, 0.625f},
    {(KeyCode)0x092, 0.75f, 0.875f, 0.5625f, 0.625f},
    {(KeyCode)0x093, 0.875f, 1.0f, 0.5625f, 0.625f},
    {(KeyCode)0x095, 0.125f, 0.25f, 0.625f, 0.6875f},
    {(KeyCode)0x0B8, 0.375f, 0.5f, 0.625f, 0.6875f},
    {(KeyCode)0x0C7, 0.5f, 0.625f, 0.625f, 0.6875f},
    {(KeyCode)0x0C9, 0.75f, 0.875f, 0.625f, 0.6875f},
    {(KeyCode)0x0CF, 0.125f, 0.25f, 0.6875f, 0.75f},
    {(KeyCode)0x0D1, 0.375f, 0.5f, 0.6875f, 0.75f},
    {(KeyCode)0x0D2, 0.5f, 0.625f, 0.6875f, 0.75f},
    {(KeyCode)0x0D3, 0.625f, 0.75f, 0.6875f, 0.75f},
    {(KeyCode)0x0DB, 0.75f, 0.875f, 0.6875f, 0.75f},
    {(KeyCode)0x0DC, 0.875f, 1.0f, 0.6875f, 0.75f},
    {(KeyCode)0x0DD, 0.0f, 0.125f, 0.75f, 0.8125f},
    {(KeyCode)0x0DE, 0.125f, 0.25f, 0.75f, 0.8125f},
    {(KeyCode)0x0DF, 0.25f, 0.375f, 0.75f, 0.8125f},
    {(KeyCode)0x0E3, 0.375f, 0.5f, 0.75f, 0.8125f},
    {(KeyCode)0x0E5, 0.5f, 0.625f, 0.75f, 0.8125f},
    {(KeyCode)0x0E6, 0.625f, 0.75f, 0.75f, 0.8125f},
    {(KeyCode)0x0E7, 0.75f, 0.875f, 0.75f, 0.8125f},
    {(KeyCode)0x0E8, 0.875f, 1.0f, 0.75f, 0.8125f},
    {(KeyCode)0x0E9, 0.0f, 0.125f, 0.8125f, 0.875f},
    {(KeyCode)0x0EA, 0.125f, 0.25f, 0.8125f, 0.875f},
    {(KeyCode)0x0EB, 0.25f, 0.375f, 0.8125f, 0.875f},
    {(KeyCode)0x0EC, 0.375f, 0.5f, 0.8125f, 0.875f},
    {(KeyCode)0x0ED, 0.5f, 0.625f, 0.8125f, 0.875f},
    {(KeyCode)0x150, 0.625f, 0.75f, 0.8125f, 0.875f},
    {(KeyCode)0x151, 0.75f, 0.875f, 0.8125f, 0.875f},
    {(KeyCode)0x152, 0.875f, 1.0f, 0.8125f, 0.875f},
};

} // namespace

// FUNCTION: KERNEL 0x18002d600 ??0?$KernelSingletonObject@VKeyBinding@input@m2@@@hx@@QEAA@XZ

// FUNCTION: KERNEL 0x18002d620
KeyBinding::KeyBinding() : m_bindKeyCodeList(NULL), m_bindKeyCodeNum(0)
{
    memset(m_bindings, 0, sizeof(m_bindings));
    Load();
}

// FUNCTION: KERNEL 0x18002d690
KeyBinding::~KeyBinding()
{
    if (m_bindKeyCodeList != NULL) {
        delete[] m_bindKeyCodeList;
        m_bindKeyCodeList = NULL;
    }
}

// Returns the first keyboard/mouse key pressed this frame (or KEYCODE_NONE) and binds the action to
// it. Left/right Shift and Control are bound together.
// FUNCTION: KERNEL 0x18002d6e0
KeyCode KeyBinding::CaptureKeyCode(JOY_ACTIDX action)
{
    KeyCode code = KEYCODE_NONE;
    const InputDeviceInfoList& infos = ControllerManager::getSingletonInstance()->GetDeviceInfos();
    for (InputDeviceInfoList::const_iterator it = infos.begin(); it != infos.end(); ++it) {
        if (code != KEYCODE_NONE)
            break;
        InputDevice* device = it->device;
        if (device == NULL || (device->GetDeviceFlag() & (M2_PAD_DEVICE_FLAG_KEYBOARD | M2_PAD_DEVICE_FLAG_MOUSE)) == 0)
            continue;
        for (unsigned short key = KEYCODE_NONE; key < KEYCODE_KEYBOARD_END; key++) {
            if (0 != device->GetInputValue((KeyCode)key) && 0 == device->GetOldInputValue((KeyCode)key)) {
                code = (KeyCode)key;
                break;
            }
        }
        if (code == KEYCODE_NONE) {
            for (unsigned short key = KEYCODE_MOUSE_LBUTTON; key < KEYCODE_MOUSE_END; key++) {
                if (0 != device->GetInputValue((KeyCode)key) && 0 == device->GetOldInputValue((KeyCode)key)) {
                    code = (KeyCode)key;
                    break;
                }
            }
        }
    }
    if (code != KEYCODE_NONE) {
        m_bindings[code] |= ActionBits(action);
        switch (code) {
        case KEYCODE_LCONTROL:
            m_bindings[KEYCODE_RCONTROL] |= ActionBits(action);
            break;
        case KEYCODE_LSHIFT:
            m_bindings[KEYCODE_RSHIFT] |= ActionBits(action);
            break;
        case KEYCODE_RSHIFT:
            m_bindings[KEYCODE_LSHIFT] |= ActionBits(action);
            break;
        case KEYCODE_RCONTROL:
            m_bindings[KEYCODE_LCONTROL] |= ActionBits(action);
            break;
        }
        RefreshBindKeyCodeList();
    }
    return code;
}

// FUNCTION: KERNEL 0x18002da70
void KeyBinding::ClearAction(JOY_ACTIDX action)
{
    ActionBits bits(action);
    for (int i = 0; i < KEYCODE_NUM; i++)
        m_bindings[i] &= ~bits;
    RefreshBindKeyCodeList();
}

// FUNCTION: KERNEL 0x18002daf0
LargeBitValue<JOY_ACTIDX, 121> KeyBinding::ConvertFrom(KeyCode code) const
{
    return m_bindings[code];
}

// FUNCTION: KERNEL 0x18002db20
const KeyCode* KeyBinding::GetBindKeyCodeList() const
{
    return m_bindKeyCodeList;
}

// FUNCTION: KERNEL 0x18002db30
unsigned short KeyBinding::GetBindKeyCodeNum() const
{
    return m_bindKeyCodeNum;
}

// TODO(names): unexported; the name only has to sort between GetBindKeyCodeNum and GetKeyCode.
// FUNCTION: KERNEL 0x18002db40
static hx::String GetFilePath()
{
    hx::String path(GetLocalUserDataRootDirectory());
    path += "/keybinding.json";
    return path;
}

// FUNCTION: KERNEL 0x18002dbb0
// NONMATCHING: same operations, but our build keeps the '&' temporary as a /GS-protected array and
// indexes m_bindings as [i*2*8] (original: no cookie, [i<<4]). Indexed, reversed and pointer-walking
// LargeBitValue loops were tried.
KeyCode KeyBinding::GetKeyCode(LargeBitValue<JOY_ACTIDX, 121> actions)
{
    for (const KeyCode* code = m_bindKeyCodeList; *code != KEYCODE_NONE; code++) {
        if (actions & m_bindings[*code])
            return *code;
    }
    return KEYCODE_NONE;
}

// FUNCTION: KERNEL 0x18002dc30
KeyUVData KeyBinding::GetKeyUVData(KeyCode code)
{
    unsigned int index = 0;
    for (unsigned int i = 0; i < sizeof(s_keyUVData) / sizeof(s_keyUVData[0]); i++) {
        if (s_keyUVData[i].code == code) {
            index = i;
            break;
        }
    }
    return s_keyUVData[index];
}

// Returns the first keyboard/mouse key pressed this frame (right Shift/Control read as left).
// FUNCTION: KERNEL 0x18002dc90
KeyCode KeyBinding::InputKeyCode()
{
    KeyCode code = KEYCODE_NONE;
    const InputDeviceInfoList& infos = ControllerManager::getSingletonInstance()->GetDeviceInfos();
    for (InputDeviceInfoList::const_iterator it = infos.begin(); it != infos.end(); ++it) {
        if (code != KEYCODE_NONE)
            break;
        InputDevice* device = it->device;
        if (device == NULL || (device->GetDeviceFlag() & (M2_PAD_DEVICE_FLAG_KEYBOARD | M2_PAD_DEVICE_FLAG_MOUSE)) == 0)
            continue;
        for (unsigned short key = KEYCODE_NONE; key < KEYCODE_KEYBOARD_END; key++) {
            if (0 != device->GetInputValue((KeyCode)key) && 0 == device->GetOldInputValue((KeyCode)key)) {
                code = (KeyCode)key;
                break;
            }
        }
        if (code == KEYCODE_NONE) {
            for (unsigned short key = KEYCODE_MOUSE_LBUTTON; key < KEYCODE_MOUSE_END; key++) {
                if (0 != device->GetInputValue((KeyCode)key) && 0 == device->GetOldInputValue((KeyCode)key)) {
                    code = (KeyCode)key;
                    break;
                }
            }
        }
    }
    if (code == KEYCODE_RSHIFT)
        return KEYCODE_LSHIFT;
    if (code == KEYCODE_RCONTROL)
        return KEYCODE_LCONTROL;
    return code;
}

// FUNCTION: KERNEL 0x18002de40
bool KeyBinding::IsKeyUVData(KeyCode code)
{
    for (unsigned int i = 0; i < sizeof(s_keyUVData) / sizeof(s_keyUVData[0]); i++) {
        if (s_keyUVData[i].code == code)
            return true;
    }
    return false;
}

// Reads keybinding.json; falls back to (and writes) the defaults when it is missing or of
// another version.
// FUNCTION: KERNEL 0x18002de70
void KeyBinding::Load()
{
    hx::StreamBuffer stream;
    {
        hx::File file;
        if (file.open(GetFilePath(), hx::File::MODE_READ)) {
            stream.expandSlack(file.getSize(), false);
            stream.seek(file.getSize(), hx::Stream::SEEK_TYPE_BEGIN);
            file.read(stream.getBuffer(), file.getSize());
        }
    }

    int version = 0;
    if (stream.getPosition() != 0) {
        memset(m_bindings, 0, sizeof(m_bindings));
        json::JsonReader reader((const char*)stream.getBuffer(), stream.getSize());
        while (reader.Read()) {
            char key[64];
            size_t length = reader.GetKey(key, sizeof(key) - 1);
            key[length] = '\0';
            if (0 == strcmp("format_version", key) || 0 == strcmp("version", key)) {
                if (reader.GetNodeType() == json::JSON_NODE_NUMBER) {
                    version = (int)reader.GetValueAsInteger();
                    if (version != KEYBINDING_VERSION)
                        break;
                }
            } else if (0 == strcmp("bindmap", key) && reader.GetNodeType() == json::JSON_NODE_OBJECT) {
                json::JsonReader bindmap = reader.GetValueAsObject();
                while (bindmap.Read()) {
                    if (bindmap.GetNodeType() != json::JSON_NODE_ARRAY)
                        continue;
                    length = bindmap.GetKey(key, sizeof(key) - 1);
                    key[length] = '\0';
                    for (int i = 0; i < ACTION_NAME_NUM; i++) {
                        if (strcmp(s_actionNames[i].name, key) == 0) {
                            json::JsonReader codes = bindmap.GetValueAsArray();
                            while (codes.Read()) {
                                if (codes.GetNodeType() == json::JSON_NODE_NUMBER) {
                                    int code = (int)codes.GetValueAsInteger();
                                    m_bindings[code] |= ActionBits(s_actionNames[i].action);
                                }
                            }
                            break;
                        }
                    }
                }
            }
        }
    }

    if (version == KEYBINDING_VERSION) {
        RefreshBindKeyCodeList();
    } else {
        SetDefault();
        Save();
    }
}

// FUNCTION: KERNEL 0x18002e350
void KeyBinding::RefreshBindKeyCodeList()
{
    if (m_bindKeyCodeList != NULL) {
        delete[] m_bindKeyCodeList;
        m_bindKeyCodeList = NULL;
    }
    m_bindKeyCodeNum = 0;

    unsigned short num = 0;
    for (int i = 0; i < KEYCODE_NUM; i++) {
        if (m_bindings[i])
            num++;
    }
    m_bindKeyCodeList = new (NULL, 0) KeyCode[num + 1];
    if (0 < num) {
        for (unsigned short code = KEYCODE_NONE; code < KEYCODE_NUM; code++) {
            if (m_bindings[code]) {
                m_bindKeyCodeList[m_bindKeyCodeNum++] = (KeyCode)code;
                if (m_bindKeyCodeNum == num)
                    break;
            }
        }
    }
    m_bindKeyCodeList[m_bindKeyCodeNum] = KEYCODE_NONE;
}

// FUNCTION: KERNEL 0x18002e490
// NONMATCHING: one operand order in the second scan ('mov rcx, rbp; and rcx, [rdi]' in the original);
// swapping the & operands does not change our output.
void KeyBinding::Save()
{
    RefreshBindKeyCodeList();

    hx::StreamBuffer stream;
    stream.writeFormat("{\n\t\"version\" : %d,", KEYBINDING_VERSION);
    stream.writeString("\n\t\"bindmap\" : {");
    bool first = true;
    for (int i = 0; i < ACTION_NAME_NUM; i++) {
        ActionBits action(s_actionNames[i].action);
        unsigned short code;
        for (code = KEYCODE_NONE; code < KEYCODE_NUM; code++) {
            if (m_bindings[code] & action)
                break;
        }
        if (code >= KEYCODE_NUM)
            continue;
        if (first) {
            first = false;
            stream.writeString("\n\t\t\"");
        } else {
            stream.writeString(",\n\t\t\"");
        }
        stream.writeString(s_actionNames[i].name);
        stream.writeFormat("\" : [ %d", code);
        for (code++; code < KEYCODE_NUM; code++) {
            if (action & m_bindings[code])
                stream.writeFormat(", %d", code);
        }
        stream.writeString(" ]");
    }
    stream.writeString("\n\t}\n}");

    hx::File file;
    if (file.open(GetFilePath(), hx::File::MODE_WRITE))
        file.write(stream.getBuffer(), (unsigned int)stream.getSize());
}

// Binds the actions to one key (arrow keys keep their other bindings; every other key loses
// these actions first). Left/right Shift and Control are bound together.
// FUNCTION: KERNEL 0x18002e7c0
// NONMATCHING: our 'mask' temporary keeps two parameter home slots, so rbx/rsi are saved 0x10 higher.
bool KeyBinding::SetAction(KeyCode code, LargeBitValue<JOY_ACTIDX, 121> actions)
{
    if (code == KEYCODE_NONE)
        return false;
    ActionBits mask = ~actions;
    for (unsigned short i = KEYCODE_NONE; i < KEYCODE_NUM; i++) {
        if (i != KEYCODE_UP && i != KEYCODE_LEFT && i != KEYCODE_RIGHT && i != KEYCODE_DOWN)
            m_bindings[i] &= mask;
    }
    m_bindings[code] |= actions;
    switch (code) {
    case KEYCODE_LCONTROL:
        m_bindings[KEYCODE_RCONTROL] |= actions;
        break;
    case KEYCODE_LSHIFT:
        m_bindings[KEYCODE_RSHIFT] |= actions;
        break;
    case KEYCODE_RSHIFT:
        m_bindings[KEYCODE_LSHIFT] |= actions;
        break;
    case KEYCODE_RCONTROL:
        m_bindings[KEYCODE_LCONTROL] |= actions;
        break;
    }
    RefreshBindKeyCodeList();
    return true;
}

// FUNCTION: KERNEL 0x18002e960
void KeyBinding::SetAndSaveDefault()
{
    SetDefault();
    Save();
}

// FUNCTION: KERNEL 0x18002e990
void KeyBinding::SetDefault()
{
    memset(m_bindings, 0, sizeof(m_bindings));
    m_bindings[KEYCODE_W] = ActionBits(JOY_ACTIDX_MOVE_U) | JOY_ACTIDX_FUDECAM_U | JOY_ACTIDX_FISH_BU |
                            JOY_ACTIDX_MENU_U;
    m_bindings[KEYCODE_S] = ActionBits(JOY_ACTIDX_MOVE_D) | JOY_ACTIDX_FUDECAM_D | JOY_ACTIDX_FISH_BD |
                            JOY_ACTIDX_MENU_D;
    m_bindings[KEYCODE_A] = ActionBits(JOY_ACTIDX_MOVE_L) | JOY_ACTIDX_FUDECAM_L | JOY_ACTIDX_FISH_BL |
                            JOY_ACTIDX_MENU_L;
    m_bindings[KEYCODE_D] = ActionBits(JOY_ACTIDX_MOVE_R) | JOY_ACTIDX_FUDECAM_R | JOY_ACTIDX_FISH_BR |
                            JOY_ACTIDX_MENU_R;
    m_bindings[KEYCODE_B] = ActionBits(JOY_ACTIDX_WALK);
    m_bindings[KEYCODE_F] = ActionBits(JOY_ACTIDX_TALK) | JOY_ACTIDX_TAUNT | JOY_ACTIDX_DECIDE;
    m_bindings[KEYCODE_C] = ActionBits(JOY_ACTIDX_CAM_CHANGE) | JOY_ACTIDX_MAP_WIDE;
    m_bindings[KEYCODE_V] = ActionBits(JOY_ACTIDX_MAP) | JOY_ACTIDX_MAP_SPOT | JOY_ACTIDX_MENU_STOP;
    m_bindings[KEYCODE_E] = ActionBits(JOY_ACTIDX_ETC_R) | JOY_ACTIDX_MENU_PAGE_R;
    m_bindings[KEYCODE_Q] = ActionBits(JOY_ACTIDX_ETC_L) | JOY_ACTIDX_FISH_DESC | JOY_ACTIDX_WARP |
                            JOY_ACTIDX_MENU_PAGE_L;
    m_bindings[KEYCODE_RETURN] = ActionBits(JOY_ACTIDX_MESS_NEXT) | JOY_ACTIDX_MESS_DISP |
                            JOY_ACTIDX_DECIDE | JOY_ACTIDX_MENU_START;
    m_bindings[KEYCODE_SPACE] = ActionBits(JOY_ACTIDX_JUMP);
    m_bindings[KEYCODE_LCONTROL] = ActionBits(JOY_ACTIDX_FUDE);
    m_bindings[KEYCODE_RCONTROL] = ActionBits(JOY_ACTIDX_FUDE);
    m_bindings[KEYCODE_LSHIFT] = ActionBits(JOY_ACTIDX_SIDESTEP);
    m_bindings[KEYCODE_RSHIFT] = ActionBits(JOY_ACTIDX_SIDESTEP);
    m_bindings[KEYCODE_MOUSE_LBUTTON] = ActionBits(JOY_ACTIDX_ATTACK) | JOY_ACTIDX_PAINT |
                            JOY_ACTIDX_MESS_NEXT | JOY_ACTIDX_MESS_DISP;
    m_bindings[KEYCODE_MOUSE_RBUTTON] = ActionBits(JOY_ACTIDX_SUBATTACK) | JOY_ACTIDX_DIG |
                            JOY_ACTIDX_THROW | JOY_ACTIDX_PAINT2 |
                            JOY_ACTIDX_MESS_SKIP;
    m_bindings[KEYCODE_MOUSE_MBUTTON] = ActionBits(JOY_ACTIDX_CAM_ADJUST);
    m_bindings[KEYCODE_F1] = ActionBits(JOY_ACTIDX_MENU) | JOY_ACTIDX_SKIP;
    m_bindings[KEYCODE_BACK] = ActionBits(JOY_ACTIDX_CANCEL);
    m_bindings[KEYCODE_ESCAPE] = ActionBits(JOY_ACTIDX_OPTION) | JOY_ACTIDX_MENU_SELECT;
    m_bindings[KEYCODE_UP] = ActionBits(JOY_ACTIDX_MOVE_U) | JOY_ACTIDX_FUDECAM_U | JOY_ACTIDX_MENU_U;
    m_bindings[KEYCODE_DOWN] = ActionBits(JOY_ACTIDX_MOVE_D) | JOY_ACTIDX_FUDECAM_D | JOY_ACTIDX_MENU_D;
    m_bindings[KEYCODE_LEFT] = ActionBits(JOY_ACTIDX_MOVE_L) | JOY_ACTIDX_FUDECAM_L | JOY_ACTIDX_MENU_L;
    m_bindings[KEYCODE_RIGHT] = ActionBits(JOY_ACTIDX_MOVE_R) | JOY_ACTIDX_FUDECAM_R | JOY_ACTIDX_MENU_R;
    RefreshBindKeyCodeList();
}

} // namespace input
} // namespace m2
