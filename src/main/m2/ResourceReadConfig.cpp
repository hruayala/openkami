// m2::ResourceReadConfig (main.dll object run 4, 0x180152310..0x1801526b4).
// This object is the first to include ResourceReadConfig.h, so it also holds the implicit and
// template members (sorted by decorated name like any object).
#include "m2/ResourceReadConfig.h"

// FUNCTION: MAIN 0x180152310 ??0?$SingletonObject@VResourceReadConfig@m2@@@hx@@QEAA@AEBV01@@Z
// FUNCTION: MAIN 0x180152320 ??0?$SingletonObject@VResourceReadConfig@m2@@@hx@@QEAA@XZ
// FUNCTION: MAIN 0x180152330 ??0ResourceReadConfig@m2@@QEAA@$$QEAV01@@Z
// FUNCTION: MAIN 0x180152350 ??0ResourceReadConfig@m2@@QEAA@AEBV01@@Z
// FUNCTION: MAIN 0x180152390 ??1?$SingletonObject@VResourceReadConfig@m2@@@hx@@UEAA@XZ
// FUNCTION: MAIN 0x1801523a0 ??1ResourceReadConfig@m2@@UEAA@XZ
// FUNCTION: MAIN 0x1801523b0 ??4?$SingletonObject@VResourceReadConfig@m2@@@hx@@QEAAAEAV01@AEBV01@@Z
// FUNCTION: MAIN 0x1801523c0 ??4ResourceReadConfig@m2@@QEAAAEAV01@$$QEAV01@@Z
// FUNCTION: MAIN 0x1801523d0 ??4ResourceReadConfig@m2@@QEAAAEAV01@AEBV01@@Z
// FUNCTION: MAIN 0x1801523e0 ??_E?$SingletonObject@VResourceReadConfig@m2@@@hx@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180152470 ??_EResourceReadConfig@m2@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180152500 ??_G?$SingletonObject@VResourceReadConfig@m2@@@hx@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180152530 ??_GResourceReadConfig@m2@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180152630 ?getSingletonInstance@?$SingletonObject@VResourceReadConfig@m2@@@hx@@SAPEAVResourceReadConfig@m2@@XZ

namespace m2 {

// FUNCTION: MAIN 0x180152370
ResourceReadConfig::ResourceReadConfig() : m_useCompressedResource(false), m_useCipherResource(true)
{
}

// FUNCTION: MAIN 0x180152580
hx::b32 ResourceReadConfig::GetUseCompressedResource() const
{
    return m_useCompressedResource;
}

// FUNCTION: MAIN 0x180152620
void ResourceReadConfig::SetUseCompressedResource(hx::b32 use)
{
    m_useCompressedResource = use;
}

// FUNCTION: MAIN 0x180152560
hx::b32 ResourceReadConfig::GetUseCipherResource() const
{
    return m_useCipherResource;
}

// FUNCTION: MAIN 0x180152610
void ResourceReadConfig::SetUseCipherResource(hx::b32 use)
{
    m_useCipherResource = use;
}

} // namespace m2
