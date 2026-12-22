// dbClass: debug file helpers (main.dll object 0x18018afe0..0x18018c240, see include/game/dbClass.h).
// Unused by the shipped game. Files below hx::GetPathFileRoot(); files under the ciphered resource root are
// deciphered with the data key after loading and are never opened or written directly.
#include <stdio.h>
#include <string.h>

#include <string>

#include "game/FileLoader.h"
#include "game/Unknown.h"
#include "game/dbClass.h"
#include "game/flowerCipher.h"
#include "hx/File.h"
#include "m2/ResourceReadConfig.h"
#include "wk/mem/Heap.h"
#include "wk/mem/New.h"

// FUNCTION: MAIN 0x18018afe0 ??$safeDeleteArray@D@hx@@YAXAEAPEAD@Z
// FUNCTION: MAIN 0x18018b020 ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
// FUNCTION: MAIN 0x18018b0c0 ??_GdbClass@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x18018b100 ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z
// FUNCTION: MAIN 0x18018b2b0 ?allocate@?$_Wrap_alloc@V?$allocator@D@std@@@std@@QEAAPEAD_K@Z
// FUNCTION: MAIN 0x18018b320 ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
// FUNCTION: MAIN 0x18018b450 ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z
// FUNCTION: MAIN 0x18018b580 ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z
// FUNCTION: MAIN 0x18018c210 ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z

// FUNCTION: MAIN 0x18018b010
dbClass::dbClass()
{
}

// FUNCTION: MAIN 0x18018b660
long dbClass::getSize(FILE* fp)
{
    long size = 0;
    long pos = ftell(fp);
    if (pos >= 0) {
        if (fseek(fp, 0, SEEK_END) == 0)
            size = ftell(fp);
        fseek(fp, pos, SEEK_SET);
    }
    return size;
}

// FUNCTION: MAIN 0x18018b6d0
FILE* dbClass::open(const char* name, const char* mode)
{
    if (queryCipher(name) && m2::ResourceReadConfig::getSingletonInstance()->GetUseCipherResource())
        return NULL;
    char path[256];
    memset(path, 0, sizeof(path));
    sprintf(path, "%s/%s", hx::GetPathFileRoot(), name);
    return fopen(path, mode);
}

// FUNCTION: MAIN 0x18018b7b0
FILE* dbClass::openRead(const char* name)
{
    if (queryCipher(name) && m2::ResourceReadConfig::getSingletonInstance()->GetUseCipherResource())
        return NULL;
    return open(name, "rb");
}

// FUNCTION: MAIN 0x18018b830
FILE* dbClass::openWrite(const char* name)
{
    if (queryCipher(name) && m2::ResourceReadConfig::getSingletonInstance()->GetUseCipherResource())
        return NULL;
    return open(name, "wb");
}

// FUNCTION: MAIN 0x18018b8f0
bool dbClass::query(const char* name)
{
    char path[256];
    memset(path, 0, sizeof(path));
    sprintf(path, "%s/%s", hx::GetPathFileRoot(), name);
    FILE* fp = fopen(path, "rb");
    if (fp != NULL) {
        fclose(fp);
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x18018b980
hx::b32 dbClass::queryCipher(const char* name)
{
    std::string path(name);
    int start = 0;
    int end = path.size() - 1;
    hx::b32 found = false;
    for (int i = 0; i < path.size(); ++i) {
        if (path[i] == '.' || path[i] == '/' || path[i] == '\\') {
            if (found) {
                end = i;
                break;
            }
        } else if (!found) {
            start = i;
            found = true;
        }
    }
    if (end > start) {
        std::string root = path.substr(start, end - start);
        if (strcmp(root.c_str(), FUN_1801af1a0()) == 0)
            return true;
    }
    return false;
}

// FUNCTION: MAIN 0x18018bc80
int dbClass::read(const char* name, void* dst, int size, int offset)
{
    char path[256];
    memset(path, 0, sizeof(path));
    sprintf(path, "%s/%s", hx::GetPathFileRoot(), name);
    FILE* fp = fopen(path, "rb");
    if (fp == NULL)
        return 0;
    int fileSize = getSize(fp);
    char* buffer = HX_NEW char[fileSize];
    if (fseek(fp, 0, SEEK_END) == 0 && fileSize > 0 && fseek(fp, 0, SEEK_SET) == 0)
        fread(buffer, 1, fileSize, fp);
    if (queryCipher(name) && m2::ResourceReadConfig::getSingletonInstance()->GetUseCipherResource()) {
        flowerCipher cipher(g_fileLoader.getKey());
        cipher.decrypt(buffer, fileSize);
    }
    if (size < fileSize)
        fileSize = size;
    memcpy(dst, buffer + offset, (unsigned int)fileSize);
    hx::safeDeleteArray(buffer);
    fclose(fp);
    return fileSize;
}

// FUNCTION: MAIN 0x18018be80
void* dbClass::readAlloc(int id, unsigned int align, long* size, wk::mem::cHeap& heap)
{
    char name[64];
    sprintf(name, "%s", g_unk_18079B950[id]);
    return readAlloc(name, align, size, heap);
}

// FUNCTION: MAIN 0x18018bf10
void* dbClass::readAlloc(const char* name, unsigned int align, long* size, wk::mem::cHeap& heap)
{
    if (size != NULL)
        *size = 0;
    char path[256];
    memset(path, 0, sizeof(path));
    sprintf(path, "%s/%s", hx::GetPathFileRoot(), name);
    FILE* fp = fopen(path, "rb");
    if (fp == NULL)
        return NULL;
    if (fseek(fp, 0, SEEK_END) != 0) {
        fclose(fp);
        return NULL;
    }
    long fileSize = ftell(fp);
    if (fileSize == -1) {
        fclose(fp);
        return NULL;
    }
    if (size != NULL)
        *size = fileSize;
    rewind(fp);
    void* buffer = wk::mem::_MemoryAlloc(fileSize, align, heap);
    if (buffer != NULL)
        fread(buffer, 1, fileSize, fp);
    if (queryCipher(name) && m2::ResourceReadConfig::getSingletonInstance()->GetUseCipherResource()) {
        flowerCipher cipher(g_fileLoader.getKey());
        cipher.decrypt(buffer, fileSize);
    }
    fclose(fp);
    return buffer;
}

// FUNCTION: MAIN 0x18018c0d0
int dbClass::save(const char* name, const void* src, int size, int offset)
{
    if (queryCipher(name) && m2::ResourceReadConfig::getSingletonInstance()->GetUseCipherResource())
        return 0;
    char path[256];
    memset(path, 0, sizeof(path));
    sprintf(path, "%s/%s", hx::GetPathFileRoot(), name);
    FILE* fp;
    if (offset != 0)
        fp = fopen(path, "ab");
    else
        fp = fopen(path, "wb");
    if (fp == NULL)
        return 0;
    if (offset != 0 && fseek(fp, offset, SEEK_SET) != 0) {
        fclose(fp);
        return 0;
    }
    int written = fwrite(src, 1, size, fp);
    fclose(fp);
    return written;
}
