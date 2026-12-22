#include <string.h>

#include "hx/Storage.h"

namespace hx {
namespace storage {

static const unsigned int ROOT_PATH_SIZE = 0x400;

static char s_rootPathBuffer[ROOT_PATH_SIZE];
static const char* s_customRootPath = s_rootPathBuffer;
static const char* s_defaultRootPath = "";
static const char** s_rootPath = &s_defaultRootPath;

// FUNCTION: KERNEL 0x1800152a0
const char* getRootPath()
{
    return *s_rootPath;
}

// FUNCTION: KERNEL 0x1800152b0
b32 setRootPath(const char* path)
{
    if (path == NULL) {
        s_rootPath = &s_defaultRootPath;
        return true;
    }
    int len = (int)strlen(path);
    char last = path[len - 1];
    int hasSeparator = (last == '/' || last == '\\') ? 1 : 0;
    // The original reserves room for the separator only when it is already there.
    if ((unsigned int)(len + 1 + hasSeparator) >= ROOT_PATH_SIZE)
        return false;
    strcpy_s(s_rootPathBuffer, ROOT_PATH_SIZE, path);
    if (!hasSeparator)
        strcat_s(s_rootPathBuffer, ROOT_PATH_SIZE, "/");
    s_rootPath = &s_customRootPath;
    return true;
}

} // namespace storage
} // namespace hx
