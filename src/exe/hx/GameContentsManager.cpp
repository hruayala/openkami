#include "hx/GameContentsManager.h"

namespace hx {

// Compiler-generated members emitted in this object (MSVC orders an object's functions by decorated
// name, so the real name of clear() must sort before finalize()):
// FUNCTION: EXE 0x1400015d0 hx::SingletonObject<hx::GameContentsManager>::~SingletonObject<hx::GameContentsManager>
// FUNCTION: EXE 0x1400015f0 hx::SingletonObject<hx::GameContentsManager>::`scalar deleting destructor'
// FUNCTION: EXE 0x140001630 hx::GameContentsManager::`scalar deleting destructor'

// FUNCTION: EXE 0x140001590
GameContentsManager::GameContentsManager() : m_08(0), m_flags(0), m_initialized(false)
{
    m_path0[0] = '\0';
    m_path1[0] = '\0';
    m_path2[0] = '\0';
    m_name[0] = '\0';
}

// FUNCTION: EXE 0x1400015e0
GameContentsManager::~GameContentsManager()
{
}

// FUNCTION: EXE 0x140001670
bool GameContentsManager::clear()
{
    m_name[0] = '\0';
    return true;
}

// FUNCTION: EXE 0x140001680
void GameContentsManager::finalize()
{
    if (m_initialized)
        m_initialized = false;
}

// FUNCTION: EXE 0x1400016a0
bool GameContentsManager::initialize()
{
    m_name[0] = '\0';
    m_initialized = true;
    return true;
}

} // namespace hx
