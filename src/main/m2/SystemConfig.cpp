// m2::SystemConfig (main.dll object run 8, 0x180162920..0x1801630b0).
// Every accessor selects the [SystemInitialize] section first. The .rdata order of the key strings
// (RespectMode, WindowX/Y, WindowSize, ...) gives the source order of the functions.
#include "m2/SystemConfig.h"

namespace m2 {

// FUNCTION: MAIN 0x180162920
SystemConfig::SystemConfig() : m_config(system::ConfigManager::getSingletonInstance())
{
}

// FUNCTION: MAIN 0x180162b70
bool SystemConfig::GetRespectMode() const
{
    m_config->SetSectionName(L"SystemInitialize");
    return m_config->GetValueInt(L"RespectMode", 0) != 0;
}

// FUNCTION: MAIN 0x180162ee0
void SystemConfig::SetRespectMode(bool respect)
{
    m_config->SetSectionName(L"SystemInitialize");
    m_config->WriteValueInt(L"RespectMode", respect ? 1 : 0);
}

// FUNCTION: MAIN 0x180162c40
const hx::Size SystemConfig::GetWindowPos() const
{
    m_config->SetSectionName(L"SystemInitialize");
    hx::Size pos;
    pos.w = m_config->GetValueInt(L"WindowX", 100);
    pos.h = m_config->GetValueInt(L"WindowY", 100);
    return pos;
}

// FUNCTION: MAIN 0x180162fb0
void SystemConfig::SetWindowPos(HWND hWnd)
{
    RECT rect;
    if (GetWindowRect(hWnd, &rect)) {
        m_config->SetSectionName(L"SystemInitialize");
        m_config->WriteValueInt(L"WindowX", rect.left);
        m_config->WriteValueInt(L"WindowY", rect.top);
    }
}

// FUNCTION: MAIN 0x180162cb0
RESOLUTION_ID SystemConfig::GetWindowSize() const
{
    m_config->SetSectionName(L"SystemInitialize");
    unsigned int id = m_config->GetValueInt(L"WindowSize", RESOLUTION_ID_3);
    return id <= RESOLUTION_ID_9 ? static_cast<RESOLUTION_ID>(id) : RESOLUTION_ID_3;
}

// FUNCTION: MAIN 0x180163030
void SystemConfig::SetWindowSize(RESOLUTION_ID id)
{
    m_config->SetSectionName(L"SystemInitialize");
    m_config->WriteValueInt(L"WindowSize", id);
}

// FUNCTION: MAIN 0x180162d00
WINDOW_TYPE SystemConfig::GetWindowType() const
{
    m_config->SetSectionName(L"SystemInitialize");
    unsigned int type = m_config->GetValueInt(L"WindowType", WINDOW_TYPE_0);
    return type <= WINDOW_TYPE_2 ? static_cast<WINDOW_TYPE>(type) : WINDOW_TYPE_0;
}

// FUNCTION: MAIN 0x180163070
void SystemConfig::SetWindowType(WINDOW_TYPE type)
{
    m_config->SetSectionName(L"SystemInitialize");
    m_config->WriteValueInt(L"WindowType", type);
}

// FUNCTION: MAIN 0x180162ab0
float SystemConfig::GetRefleshRate() const
{
    m_config->SetSectionName(L"SystemInitialize");
    return static_cast<float>(m_config->GetValueInt(L"RefleshRate", 0)) / 100000.0f;
}

// FUNCTION: MAIN 0x180162e40
void SystemConfig::SetRefleshRate(float rate)
{
    m_config->SetSectionName(L"SystemInitialize");
    m_config->WriteValueInt(L"RefleshRate", static_cast<int>(rate * 100000.0f));
}

// FUNCTION: MAIN 0x180162960
AA_MODE SystemConfig::GetAAMode() const
{
    m_config->SetSectionName(L"SystemInitialize");
    int mode = m_config->GetValueInt(L"AAMode", AA_MODE_3);
    if (mode < AA_MODE_0)
        return AA_MODE_0;
    return static_cast<AA_MODE>(mode > AA_MODE_3 ? AA_MODE_3 : mode);
}

// FUNCTION: MAIN 0x180162d40
void SystemConfig::SetAAMode(AA_MODE mode)
{
    m_config->SetSectionName(L"SystemInitialize");
    m_config->WriteValueInt(L"AAMode", mode);
}

// FUNCTION: MAIN 0x1801629c0
AF_MODE SystemConfig::GetAFMode() const
{
    m_config->SetSectionName(L"SystemInitialize");
    int mode = m_config->GetValueInt(L"AFMode", AF_MODE_4);
    if (mode < AF_MODE_0)
        return AF_MODE_0;
    return static_cast<AF_MODE>(mode > AF_MODE_4 ? AF_MODE_4 : mode);
}

// FUNCTION: MAIN 0x180162d80
void SystemConfig::SetAFMode(AF_MODE mode)
{
    m_config->SetSectionName(L"SystemInitialize");
    m_config->WriteValueInt(L"AFMode", mode);
}

// FUNCTION: MAIN 0x180162bb0
TQ_MODE SystemConfig::GetTQMode() const
{
    m_config->SetSectionName(L"SystemInitialize");
    int mode = m_config->GetValueInt(L"TQMode", TQ_MODE_0);
    if (mode < TQ_MODE_0)
        return TQ_MODE_0;
    return static_cast<TQ_MODE>(mode > TQ_MODE_2 ? TQ_MODE_2 : mode);
}

// FUNCTION: MAIN 0x180162f30
void SystemConfig::SetTQMode(TQ_MODE mode)
{
    m_config->SetSectionName(L"SystemInitialize");
    m_config->WriteValueInt(L"TQMode", mode);
}

// FUNCTION: MAIN 0x180162b00
float SystemConfig::GetRenderScale() const
{
    m_config->SetSectionName(L"SystemInitialize");
    int scale = m_config->GetValueInt(L"RenderScale", 10000);
    if (scale < 10000)
        scale = 10000;
    else if (scale > 20000)
        scale = 20000;
    return static_cast<float>(scale) / 10000.0f;
}

// FUNCTION: MAIN 0x180162e90
void SystemConfig::SetRenderScale(float scale)
{
    m_config->SetSectionName(L"SystemInitialize");
    m_config->WriteValueInt(L"RenderScale", static_cast<int>(scale * 10000.0f));
}

// FUNCTION: MAIN 0x180162a60
PPAA_MODE SystemConfig::GetPPAAMode() const
{
    m_config->SetSectionName(L"SystemInitialize");
    int mode = m_config->GetValueInt(L"PPAAMode", PPAA_MODE_0);
    if (mode < PPAA_MODE_0)
        return PPAA_MODE_0;
    return static_cast<PPAA_MODE>(mode > PPAA_MODE_1 ? PPAA_MODE_1 : mode);
}

// FUNCTION: MAIN 0x180162e00
void SystemConfig::SetPPAAMode(PPAA_MODE mode)
{
    m_config->SetSectionName(L"SystemInitialize");
    m_config->WriteValueInt(L"PPAAMode", mode);
}

// FUNCTION: MAIN 0x180162c00
bool SystemConfig::GetVsync() const
{
    m_config->SetSectionName(L"SystemInitialize");
    return m_config->GetValueInt(L"Vsync", 1) != 0;
}

// FUNCTION: MAIN 0x180162f70
void SystemConfig::SetVsync(bool vsync)
{
    m_config->SetSectionName(L"SystemInitialize");
    m_config->WriteValueInt(L"Vsync", vsync);
}

// FUNCTION: MAIN 0x180162a20
ENTER_BUTTON_ASSIGN SystemConfig::GetEnterButtonAssign() const
{
    m_config->SetSectionName(L"SystemInitialize");
    return static_cast<ENTER_BUTTON_ASSIGN>(m_config->GetValueInt(L"EnterButtonAssign", ENTER_BUTTON_ASSIGN_0) != 0);
}

// FUNCTION: MAIN 0x180162dc0
void SystemConfig::SetEnterButtonAssign(ENTER_BUTTON_ASSIGN assign)
{
    m_config->SetSectionName(L"SystemInitialize");
    m_config->WriteValueInt(L"EnterButtonAssign", assign);
}

} // namespace m2

