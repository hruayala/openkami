#pragma once

#include "flower_api.h"
#include <string.h>

#include "hx/b32.h"

namespace hx {

// Narrow string with a 16-byte inline buffer. Text is Shift-JIS or UTF-8; conversion helpers are static.
class KERNEL_API String {
public:
    String();
    String(const String& other);
    String(const char* str);
    String(const wchar_t* str, int length, unsigned int codePage);
    virtual ~String();

    const String& operator=(const String& other);
    const String& operator=(const char* str);
    operator char*();
    operator const char*() const;
    String operator+(char c);
    String operator+(const char* str);
    void operator+=(char c);
    void operator+=(const char* str);

    // Header inlines (first emitted in run #0; annotated in src/kernel/hx/File.cpp).
    b32 operator==(const String& other) { return strcmp(m_str, other.m_str) == 0; }
    KERNEL_INLINE b32 operator==(const char* str) { return compare(str) == 0; }
    b32 operator!=(const String& other) { return strcmp(m_str, other.m_str) != 0; }
    b32 operator!=(const char* str) { return compare(str) != 0; }
    b32 operator<(const String& other) { return strcmp(m_str, other.m_str) < 0; }
    b32 operator<(const char* str) { return compare(str) < 0; }
    b32 operator<=(const String& other) { return strcmp(m_str, other.m_str) <= 0; }
    b32 operator<=(const char* str) { return compare(str) <= 0; }
    b32 operator>(const String& other) { return strcmp(m_str, other.m_str) > 0; }
    b32 operator>(const char* str) { return compare(str) > 0; }
    b32 operator>=(const String& other) { return strcmp(m_str, other.m_str) >= 0; }
    b32 operator>=(const char* str) { return compare(str) >= 0; }
    int compare(const String& other) const { return strcmp(m_str, other.m_str); }
    int compare(const char* str) const
    {
        if (str != NULL)
            return strcmp(m_str, str);
        return strcmp(m_str, "");
    }
    int icompare(const String& other) { return stricmp(m_str, other.m_str); }
    int icompare(const char* str)
    {
        if (str != NULL)
            return stricmp(m_str, str);
        return stricmp(m_str, "");
    }
    void cut(unsigned int start, unsigned int end) { cutSub(start, end); }
    void cutBottom(unsigned int start)
    {
        if (m_length == 0)
            m_str[0] = '\0';
        else
            cutSub(start, m_length - 1);
    }
    void cutTop(unsigned int end)
    {
        unsigned int length = end + 1;
        if (length < m_length) {
            m_str[length] = '\0';
            m_length = length;
        }
    }
    String left(unsigned int count) { return pickSub(0, count - 1); }
    String right(unsigned int count)
    {
        if (count > m_length)
            count = m_length;
        return pickSub(m_length - count, m_length - 1);
    }
    String pick(unsigned int start, unsigned int end) { return pickSub(start, end); }
    String pickBottom(unsigned int start) { return pickSub(start, m_length - 1); }
    String pickTop(unsigned int end) { return pickSub(0, end); }
    String substr(unsigned int start, unsigned int count)
    {
        if (count == (unsigned int)-1)
            count = m_length;
        return pickSub(start, start + count - 1);
    }

    // ASCII lower/upper case of one character.
    static char ctos(char c) { return (c >= 'A' && c <= 'Z') ? c + ('a' - 'A') : c; }
    static char stoc(char c) { return (c >= 'a' && c <= 'z') ? c - ('a' - 'A') : c; }

    void addComma();
    int find(char c, unsigned int start) const;
    int find(const char* str, unsigned int start) const;
    int findReverse(char c, int start) const;
    const String& format(const char* format, ...);
    char* getString();
    unsigned int length() const;

    static __int64 atoi(const char* str);
    static unsigned __int64 atoui(const char* str);
    static unsigned __int64 htoui(const char* str);
    static void itoa(__int64 value, char* buffer);
    static void uitoa(unsigned __int64 value, char* buffer);
    static int stricmp(const char* a, const char* b);

    static b32 isHalfCharSjis(const char* str);
    static b32 isHalfCharUtf8(const char* str);
    static unsigned int getCharBytesSjis(const char* str);
    static unsigned int getCharBytesUtf8(const char* str);
    static unsigned __int64 strLenSjis(const char* str);
    static unsigned __int64 strLenUtf8(const char* str);
    static unsigned __int64 strLenMulti(const char* str);
    static unsigned __int64 strHalfLenSjis(const char* str);
    static unsigned __int64 strHalfLenUtf8(const char* str);
    static unsigned __int64 strHalfLenMulti(const char* str);
    static unsigned int getBytesSjisInUtf8(const char* str, b32 terminator);
    static unsigned int getBytesSjisInUtf16(const char* str, b32 terminator);
    static unsigned int getBytesUtf8InSjis(const char* str, b32 terminator);
    static unsigned int getBytesUtf8InUtf16(const char* str, b32 terminator);
    static void sjisToUtf8(const char* src, char* dst);
    static b32 utf8ToSjis(const char* src, char* dst);

protected:
    enum { LOCAL_SIZE = 16 };

    static const unsigned int MARGIN_LENGTH = 16;
    static const unsigned int ALLOC_LENGTH = 16;
    static const unsigned int TMP_LENGTH = 1024;
    static const unsigned int MAX_LENGTH = 0xFFFFFFFF;
    static const unsigned int NUM_TABLE = 3489; // entries of SJIS_UTF8_UTF16_TABLE

    void init(const char* str);
    void cleanup();
    char* allocString(unsigned int length);
    b32 copyString(const char* str);
    void concat(const char* str);
    void cutSub(unsigned int start, unsigned int end);
    String pickSub(unsigned int start, unsigned int end);
    void getText(void* text);
    void setText(const void* text);

    static unsigned int searchSjisCode(unsigned char high, unsigned char low, unsigned int count);

    static const unsigned char SJIS_UTF8_UTF16_TABLE[][3][3];

    char* m_str;               // +0x08
    unsigned int m_length;     // +0x10
    unsigned int m_capacity;   // +0x14 (0 while m_str == m_local)
    char m_local[LOCAL_SIZE];  // +0x18
};

} // namespace hx
