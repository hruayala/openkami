#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <windows.h>
#endif

#include "flower_api.h"
#include "hx/String.h"
#include "hx/b32.h"

namespace hx {

// Win32 file. Paths use '/' separators; writing creates missing parent directories.
class KERNEL_API File {
public:
    static const unsigned int PathMax = MAX_PATH;
    static const int MAX_SECTORSIZE = 2048;

    enum MODE {
        MODE_READ = 1,
        MODE_WRITE = 2,
        MODE_READWRITE = 3,
    };

    enum SEEK_TYPE {
        SEEK_TYPE_BEGIN,
        SEEK_TYPE_CURRENT,
        SEEK_TYPE_END,
    };

    // Directory entry for File::find.
    class KERNEL_API FileInfo {
    public:
        enum ATTRIBUTE {
            ATTRIBUTE_DIRECTORY = 0x1,
            ATTRIBUTE_ARCHIVE = 0x2,
            ATTRIBUTE_READONLY = 0x4,
            ATTRIBUTE_HIDDEN = 0x8,
            ATTRIBUTE_SYSTEM = 0x10,
            ATTRIBUTE_NORMAL = 0x20,
        };

        FileInfo();
        FileInfo(const FileInfo& other);
        virtual ~FileInfo();

        ATTRIBUTE getAttribute();
        unsigned __int64 getCreationTime();
        unsigned __int64 getLastAccessTime();
        unsigned __int64 getLastWriteTime();
        const String& getLastWriteTimeStr();
        const String& getName();
        unsigned __int64 getSize() const;
        b32 isDirectory();

    private:
        friend class File;

        unsigned __int64 m_size;           // +0x08
        unsigned __int64 m_creationTime;   // +0x10
        unsigned __int64 m_lastAccessTime; // +0x18
        unsigned __int64 m_lastWriteTime;  // +0x20
        String m_lastWriteTimeStr;         // +0x28 "YYYY/MM/DD hh:mm:ss" (local time)
        String m_name;                     // +0x50
        unsigned int m_attribute;          // +0x78 ATTRIBUTE bits
        String m_attributeStr;             // +0x80 e.g. "-A----"
        HANDLE m_findHandle;               // +0xA8
    };

    File(const char* path = NULL, unsigned int mode = 0);
    virtual ~File();

    b32 open(const char* path, unsigned int mode);
    void close();
    unsigned int read(void* buffer, unsigned int size);
    unsigned int write(const void* buffer, unsigned int size);
    unsigned int seek(int offset, SEEK_TYPE type);
    void flush();
    void setEnd();
    void setSize();

    const char* getPath() const;
    unsigned int getPos() const;
    unsigned int getSize() const;
    b32 isOpened() const;
    b32 isReadable() const;
    b32 isWritable() const;

    static b32 copy(const char* src, const char* dst);
    static b32 move(const char* src, const char* dst);
    static b32 remove(const char* path);
    static b32 isExist(const char* path);
    static b32 isDirectory(const char* path);
    static b32 createDirectory(const char* path);
    static b32 createDirectoryEx(const char* path);
    static b32 removeDirectory(const char* path);
    static b32 find(FileInfo& info, const char* pattern);

    static void setPathRoot(const char* root);
    static const char* getPathRoot();

private:
    static char _pathFileRoot[MAX_PATH]; // root for relative paths (setPathRoot/getPathRoot)

    HANDLE m_handle;          // +0x08
    OVERLAPPED m_overlapped;  // +0x10 (unused)
    b32 m_isOpened;           // +0x30
    char m_path[MAX_PATH];    // +0x34
    unsigned int m_mode;      // +0x138
    unsigned int m_pos;       // +0x13C
    unsigned int m_size;      // +0x140
    unsigned __int64 m_user;  // +0x148 (cleared on open, otherwise unused)
};

KERNEL_API const char* GetPathFileRoot();

} // namespace hx
