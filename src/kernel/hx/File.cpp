// hx::File: Win32 file access, directory search and the file path root.
#include <stdlib.h>
#include <string.h>
#include <windows.h>

#include "hx/File.h"
#include "hx/Storage.h"

namespace hx {

// GLOBAL: KERNEL 0x18011fac0
char File::_pathFileRoot[MAX_PATH] = "";

// FUNCTION: KERNEL 0x180006080 ??0File@hx@@QEAA@AEBV01@@Z

// FUNCTION: KERNEL 0x180006190
File::File(const char* path, unsigned int mode) : m_isOpened(false)
{
    m_mode = 0;
    m_pos = 0;
    m_size = 0;
    m_user = 0;
    m_handle = INVALID_HANDLE_VALUE;
    memset(&m_overlapped, 0, sizeof(m_overlapped));
    open(path, mode);
}

// FUNCTION: KERNEL 0x180006210
File::FileInfo::FileInfo(const FileInfo& other)
    : m_size(other.m_size),
      m_lastWriteTime(other.m_lastWriteTime),
      m_lastWriteTimeStr(other.m_lastWriteTimeStr),
      m_name(other.m_name),
      m_attribute(other.m_attribute),
      m_attributeStr(other.m_attributeStr),
      m_findHandle(INVALID_HANDLE_VALUE)
{
}

// FUNCTION: KERNEL 0x1800062c0
File::FileInfo::FileInfo()
    : m_size(0),
      m_lastWriteTime(0),
      m_lastWriteTimeStr(""),
      m_name(""),
      m_attribute(ATTRIBUTE_NORMAL),
      m_attributeStr(""),
      m_findHandle(INVALID_HANDLE_VALUE)
{
}

// FUNCTION: KERNEL 0x180006360 ??0b32@hx@@QEAA@H@Z
// FUNCTION: KERNEL 0x180006370 ??0b32@hx@@QEAA@_N@Z

// FUNCTION: KERNEL 0x180006380
File::~File()
{
    close();
}

// FUNCTION: KERNEL 0x1800063e0
File::FileInfo::~FileInfo()
{
    if (m_findHandle != INVALID_HANDLE_VALUE) {
        FindClose(m_findHandle);
        m_findHandle = INVALID_HANDLE_VALUE;
    }
}

// FUNCTION: KERNEL 0x180006450 ??1b32@hx@@QEAA@XZ
// FUNCTION: KERNEL 0x180006460 ??4File@hx@@QEAAAEAV01@AEBV01@@Z
// FUNCTION: KERNEL 0x180006520 ??4FileInfo@File@hx@@QEAAAEAV012@AEBV012@@Z
// FUNCTION: KERNEL 0x1800065c0 ??8String@hx@@QEAA?AUb32@1@AEBV01@@Z
// FUNCTION: KERNEL 0x180006600 ??8String@hx@@QEAA?AUb32@1@PEBD@Z
// FUNCTION: KERNEL 0x180006680 ??9String@hx@@QEAA?AUb32@1@AEBV01@@Z
// FUNCTION: KERNEL 0x1800066c0 ??9String@hx@@QEAA?AUb32@1@PEBD@Z
// FUNCTION: KERNEL 0x180006740 ??Bb32@hx@@QEBAIXZ
// FUNCTION: KERNEL 0x180006750 ??MString@hx@@QEAA?AUb32@1@AEBV01@@Z
// FUNCTION: KERNEL 0x180006790 ??MString@hx@@QEAA?AUb32@1@PEBD@Z
// FUNCTION: KERNEL 0x180006800 ??NString@hx@@QEAA?AUb32@1@AEBV01@@Z
// FUNCTION: KERNEL 0x180006840 ??NString@hx@@QEAA?AUb32@1@PEBD@Z
// FUNCTION: KERNEL 0x1800068c0 ??OString@hx@@QEAA?AUb32@1@AEBV01@@Z
// FUNCTION: KERNEL 0x180006900 ??OString@hx@@QEAA?AUb32@1@PEBD@Z
// FUNCTION: KERNEL 0x180006980 ??PString@hx@@QEAA?AUb32@1@AEBV01@@Z
// FUNCTION: KERNEL 0x1800069c0 ??PString@hx@@QEAA?AUb32@1@PEBD@Z
// FUNCTION: KERNEL 0x180006a30 ??_EFile@hx@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x180006b30 ??_EFileInfo@File@hx@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x180006c30 ??_FFile@hx@@QEAAXXZ
// FUNCTION: KERNEL 0x180006ca0 ??_GFile@hx@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x180006d30 ??_GFileInfo@File@hx@@UEAAPEAXI@Z

// Normalizes a path in place: '\' becomes '/' and doubled separators are collapsed (Shift-JIS aware).
// Not referenced anywhere in the kernel.
// FUNCTION: KERNEL 0x180006dd0
void adjustPath(char* path)
{
    if (strlen(path) == 0)
        return;
    char* p = path;
    while (*p == '/' && p[1] == '/')
        p++;
    while (*p != '\0') {
        unsigned int bytes;
        if (*p & 0x80) {
            bytes = 2;
        } else {
            if (*p == '\\')
                *p = '/';
            if (*p == '/' && p[1] == '/') {
                unsigned int i;
                for (i = 0; p[i] != '\0'; i++)
                    p[i] = p[i + 1];
                p[i] = '\0';
            }
            bytes = 1;
        }
        p += bytes;
    }
}

// FUNCTION: KERNEL 0x180006e80
void File::close()
{
    if (isOpened()) {
        CloseHandle(m_handle);
        m_handle = INVALID_HANDLE_VALUE;
    }
    m_isOpened = false;
    m_mode = 0;
    m_pos = 0;
    m_size = 0;
}

// FUNCTION: KERNEL 0x180006ee0 ?compare@String@hx@@QEBAHAEBV12@@Z
// FUNCTION: KERNEL 0x180006f20 ?compare@String@hx@@QEBAHPEBD@Z

// FUNCTION: KERNEL 0x180006f70
b32 File::copy(const char* src, const char* dst)
{
    if (CopyFileA(src, dst, FALSE))
        return true;
    return false;
}

// FUNCTION: KERNEL 0x180006fc0
b32 File::createDirectory(const char* path)
{
    if (CreateDirectoryA(path, NULL))
        return true;
    return false;
}

// FUNCTION: KERNEL 0x180007010
b32 File::createDirectoryEx(const char* path)
{
    return false;
}

// FUNCTION: KERNEL 0x180007020 ?ctos@String@hx@@SADD@Z
// FUNCTION: KERNEL 0x180007040 ?cut@String@hx@@QEAAXII@Z
// FUNCTION: KERNEL 0x180007050 ?cutBottom@String@hx@@QEAAXI@Z
// FUNCTION: KERNEL 0x180007070 ?cutTop@String@hx@@QEAAXI@Z

// FUNCTION: KERNEL 0x180007090
b32 File::find(FileInfo& info, const char* pattern)
{
    WIN32_FIND_DATAA data;
    memset(&data, 0, sizeof(data));
    if (pattern != NULL) {
        if (info.m_findHandle != INVALID_HANDLE_VALUE)
            FindClose(info.m_findHandle);
        String path(pattern);
        info.m_findHandle = FindFirstFileA(path, &data);
        if (info.m_findHandle == INVALID_HANDLE_VALUE)
            return false;
    } else {
        if (info.m_findHandle == INVALID_HANDLE_VALUE)
            return false;
        if (!FindNextFileA(info.m_findHandle, &data))
            return false;
    }
    info.m_name = data.cFileName;
    info.m_size = ((unsigned __int64)data.nFileSizeHigh << 32) | data.nFileSizeLow;
    info.m_attribute = 0;
    info.m_attributeStr = "";
    if (data.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
        info.m_attribute |= FileInfo::ATTRIBUTE_DIRECTORY;
        info.m_attributeStr += "D";
    } else {
        info.m_attributeStr += "-";
    }
    if (data.dwFileAttributes & FILE_ATTRIBUTE_ARCHIVE) {
        info.m_attribute |= FileInfo::ATTRIBUTE_ARCHIVE;
        info.m_attributeStr += "A";
    } else {
        info.m_attributeStr += "-";
    }
    if (data.dwFileAttributes & FILE_ATTRIBUTE_READONLY) {
        info.m_attribute |= FileInfo::ATTRIBUTE_READONLY;
        info.m_attributeStr += "R";
    } else {
        info.m_attributeStr += "-";
    }
    if (data.dwFileAttributes & FILE_ATTRIBUTE_HIDDEN) {
        info.m_attribute |= FileInfo::ATTRIBUTE_HIDDEN;
        info.m_attributeStr += "H";
    } else {
        info.m_attributeStr += "-";
    }
    if (data.dwFileAttributes & FILE_ATTRIBUTE_SYSTEM) {
        info.m_attribute |= FileInfo::ATTRIBUTE_SYSTEM;
        info.m_attributeStr += "S";
    } else {
        info.m_attributeStr += "-";
    }
    if (data.dwFileAttributes & FILE_ATTRIBUTE_NORMAL) {
        info.m_attribute |= FileInfo::ATTRIBUTE_NORMAL;
        info.m_attributeStr += "N";
    } else {
        info.m_attributeStr += "-";
    }
    info.m_creationTime = ((unsigned __int64)data.ftCreationTime.dwHighDateTime << 32) | data.ftCreationTime.dwLowDateTime;
    info.m_lastAccessTime =
        ((unsigned __int64)data.ftLastAccessTime.dwHighDateTime << 32) | data.ftLastAccessTime.dwLowDateTime;
    info.m_lastWriteTime =
        ((unsigned __int64)data.ftLastWriteTime.dwHighDateTime << 32) | data.ftLastWriteTime.dwLowDateTime;
    FILETIME localTime;
    SYSTEMTIME systemTime;
    FileTimeToLocalFileTime(&data.ftLastWriteTime, &localTime);
    FileTimeToSystemTime(&localTime, &systemTime);
    String timeStr;
    timeStr.format("%02d/%02d/%02d %02d:%02d:%02d", systemTime.wYear, systemTime.wMonth, systemTime.wDay,
                   systemTime.wHour, systemTime.wMinute, systemTime.wSecond);
    info.m_lastWriteTimeStr = timeStr.getString();
    return true;
}

// FUNCTION: KERNEL 0x180007410
void File::flush()
{
    FlushFileBuffers(m_handle);
}

// FUNCTION: KERNEL 0x180007420
File::FileInfo::ATTRIBUTE File::FileInfo::getAttribute()
{
    return (ATTRIBUTE)m_attribute;
}

// FUNCTION: KERNEL 0x180007430
unsigned __int64 File::FileInfo::getCreationTime()
{
    return m_creationTime;
}

// FUNCTION: KERNEL 0x180007440
unsigned __int64 File::FileInfo::getLastAccessTime()
{
    return m_lastAccessTime;
}

// FUNCTION: KERNEL 0x180007450
unsigned __int64 File::FileInfo::getLastWriteTime()
{
    return m_lastWriteTime;
}

// FUNCTION: KERNEL 0x180007460
const String& File::FileInfo::getLastWriteTimeStr()
{
    return m_lastWriteTimeStr;
}

// FUNCTION: KERNEL 0x180007470
const String& File::FileInfo::getName()
{
    return m_name;
}

// FUNCTION: KERNEL 0x180007480
const char* File::getPath() const
{
    return m_path;
}

// FUNCTION: KERNEL 0x180007490
const char* File::getPathRoot()
{
    return _pathFileRoot;
}

// FUNCTION: KERNEL 0x1800074a0
unsigned int File::getPos() const
{
    return m_pos;
}

// FUNCTION: KERNEL 0x1800074b0
unsigned int File::getSize() const
{
    return m_size;
}

// FUNCTION: KERNEL 0x1800074c0
unsigned __int64 File::FileInfo::getSize() const
{
    return m_size;
}

// FUNCTION: KERNEL 0x1800074d0 ?icompare@String@hx@@QEAAHAEBV12@@Z
// FUNCTION: KERNEL 0x1800074e0 ?icompare@String@hx@@QEAAHPEBD@Z

// FUNCTION: KERNEL 0x180007500
b32 File::isDirectory(const char* path)
{
    String str(path);
    if (GetFileAttributesA(str) & FILE_ATTRIBUTE_DIRECTORY)
        return true;
    return false;
}

// FUNCTION: KERNEL 0x180007590
b32 File::FileInfo::isDirectory()
{
    return m_attribute & ATTRIBUTE_DIRECTORY;
}

// FUNCTION: KERNEL 0x1800075a0
b32 File::isExist(const char* path)
{
    if (GetFileAttributesA(path) == INVALID_FILE_ATTRIBUTES)
        return false;
    return true;
}

// FUNCTION: KERNEL 0x1800075e0
b32 File::isOpened() const
{
    return m_isOpened;
}

// FUNCTION: KERNEL 0x1800075f0
b32 File::isReadable() const
{
    return (m_mode & MODE_READ) != 0;
}

// FUNCTION: KERNEL 0x180007610
b32 File::isWritable() const
{
    return m_mode & MODE_WRITE;
}

// FUNCTION: KERNEL 0x180007630 ?left@String@hx@@QEAA?AV12@I@Z

// FUNCTION: KERNEL 0x180007660
b32 File::move(const char* src, const char* dst)
{
    wchar_t srcW[MAX_PATH + 1] = {0};
    wchar_t dstW[MAX_PATH + 1] = {0};
    size_t converted = 0;
    mbstowcs_s(&converted, srcW, MAX_PATH + 1, src, MAX_PATH);
    srcW[converted] = L'\0';
    mbstowcs_s(&converted, dstW, MAX_PATH + 1, dst, MAX_PATH);
    dstW[converted] = L'\0';
    if (MoveFileExW(srcW, dstW, MOVEFILE_REPLACE_EXISTING | MOVEFILE_COPY_ALLOWED))
        return true;
    return false;
}

// FUNCTION: KERNEL 0x1800077d0
b32 File::open(const char* path, unsigned int mode)
{
    if (path == NULL)
        return false;
    close();
    strncpy_s(m_path, MAX_PATH, path, MAX_PATH - 1);
    m_path[MAX_PATH - 1] = '\0';
    for (size_t i = 0; i < MAX_PATH; i++) {
        if (m_path[i] == '\0')
            break;
        if (m_path[i] == '\\')
            m_path[i] = '/';
    }

    DWORD access;
    DWORD share = 0;
    DWORD creation;
    switch (mode) {
    case MODE_READ:
        access = GENERIC_READ;
        share = FILE_SHARE_READ;
        creation = OPEN_EXISTING;
        break;
    case MODE_WRITE:
        access = GENERIC_WRITE;
        creation = CREATE_ALWAYS;
        break;
    case MODE_READWRITE:
        access = GENERIC_READ | GENERIC_WRITE;
        creation = OPEN_ALWAYS;
        break;
    default:
        return false;
    }

    if (mode & MODE_WRITE) {
        // Create the missing parent directories: walk back to the deepest existing one, then forward.
        char dir[MAX_PATH];
        memset(dir, 0, sizeof(dir));
        strncpy_s(dir, MAX_PATH, m_path, MAX_PATH - 1);
        dir[MAX_PATH - 1] = '\0';
        size_t i = strnlen(dir, MAX_PATH) - 1;
        for (;; i--) {
            if (dir[i] == '/') {
                dir[i] = '\0';
                if (GetFileAttributesA(dir) != INVALID_FILE_ATTRIBUTES)
                    break;
            }
        }
        dir[i] = m_path[i];
        for (; i < MAX_PATH; i++) {
            if (dir[i] == '\0') {
                if (m_path[i] == '\0')
                    break;
                CreateDirectoryA(dir, NULL);
                dir[i] = m_path[i];
            }
            if (m_path[i] == '\0')
                break;
        }
    }

    m_handle = CreateFileA(m_path, access, share, NULL, creation, FILE_ATTRIBUTE_NORMAL, NULL);
    if (m_handle == INVALID_HANDLE_VALUE)
        return false;
    m_mode = mode;
    LARGE_INTEGER size;
    if (GetFileSizeEx(m_handle, &size))
        m_size = size.QuadPart <= 0xFFFFFFFF ? (unsigned int)size.QuadPart : 0xFFFFFFFF;
    m_pos = 0;
    m_user = 0;
    m_isOpened = true;
    return true;
}

// FUNCTION: KERNEL 0x180007b40 ?pick@String@hx@@QEAA?AV12@II@Z
// FUNCTION: KERNEL 0x180007b70 ?pickBottom@String@hx@@QEAA?AV12@I@Z
// FUNCTION: KERNEL 0x180007ba0 ?pickTop@String@hx@@QEAA?AV12@I@Z

// FUNCTION: KERNEL 0x180007bd0
unsigned int File::read(void* buffer, unsigned int size)
{
    DWORD read = 0;
    if (!ReadFile(m_handle, buffer, size, &read, NULL))
        return 0;
    m_pos += read;
    return read;
}

// FUNCTION: KERNEL 0x180007c20
b32 File::remove(const char* path)
{
    if (DeleteFileA(path))
        return true;
    return false;
}

// FUNCTION: KERNEL 0x180007c60
b32 File::removeDirectory(const char* path)
{
    if (RemoveDirectoryA(path))
        return true;
    return false;
}

// FUNCTION: KERNEL 0x180007ca0 ?right@String@hx@@QEAA?AV12@I@Z

// FUNCTION: KERNEL 0x180007cf0
unsigned int File::seek(int offset, SEEK_TYPE type)
{
    DWORD method = FILE_BEGIN;
    switch (type) {
    case SEEK_TYPE_BEGIN:
        method = FILE_BEGIN;
        break;
    case SEEK_TYPE_CURRENT:
        method = FILE_CURRENT;
        break;
    case SEEK_TYPE_END:
        method = FILE_END;
        break;
    }
    m_pos = SetFilePointer(m_handle, offset, NULL, method);
    return m_pos;
}

// FUNCTION: KERNEL 0x180007d50
void File::setEnd()
{
    SetEndOfFile(m_handle);
}

// FUNCTION: KERNEL 0x180007d60
void File::setPathRoot(const char* root)
{
    if (root != NULL)
        strcpy_s(_pathFileRoot, MAX_PATH, root);
    else
        _pathFileRoot[0] = '\0';
    storage::setRootPath(root);
}

// FUNCTION: KERNEL 0x180007dd0
void File::setSize()
{
}

// FUNCTION: KERNEL 0x180007de0 ?stoc@String@hx@@SADD@Z
// FUNCTION: KERNEL 0x180007e00 ?substr@String@hx@@QEAA?AV12@II@Z

// FUNCTION: KERNEL 0x180007e40
unsigned int File::write(const void* buffer, unsigned int size)
{
    DWORD written = 0;
    WriteFile(m_handle, buffer, size, &written, NULL);
    m_pos += written;
    return written;
}

} // namespace hx
