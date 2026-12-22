// hx::String: small-buffer narrow string, number parsing/printing and Shift-JIS <-> UTF-8 conversion.
#include <math.h>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>
#include <windows.h>

#include <cmath>

#include "hx/String.h"
#include "wk/mem/New.h"

namespace hx {

// { Shift-JIS, UTF-8, UTF-16BE } for each Shift-JIS double-byte character, sorted by Shift-JIS code.
const unsigned char String::SJIS_UTF8_UTF16_TABLE[][3][3] = {
#include "StringSjisTable.inc"
};

static const unsigned int SJIS_CODE_NUM = 0xDA1; // entries in SJIS_UTF8_UTF16_TABLE

static const unsigned int WORK_SIZE = 1024;

// Bytes in the UTF-8 sequence starting with c (the getBytes* converters use this byte-wise form).
static inline unsigned int utf8CharBytes(unsigned char c)
{
    unsigned char head = c & 0xF0;
    if (head == 0xE0)
        return 3;
    return (head == 0xC0 || head == 0xD0) ? 2 : 1;
}

// FUNCTION: KERNEL 0x180008e60 ??$safeDeleteArray@D@hx@@YAXAEAPEAD@Z
// FUNCTION: KERNEL 0x180008ea0
String::String(const String& other)
{
    init(other.m_str);
}

// FUNCTION: KERNEL 0x180008ef0
String::String(const char* str)
{
    init(str);
}

// FUNCTION: KERNEL 0x180008f40
String::String(const wchar_t* str, int length, unsigned int codePage)
{
    int size = WideCharToMultiByte(codePage, 0, str, length, NULL, 0, NULL, NULL);
    char* buffer = HX_NEW char[size + 1];
    WideCharToMultiByte(codePage, 0, str, length, buffer, size, NULL, NULL);
    buffer[size] = '\0';
    init(buffer);
    safeDeleteArray(buffer);
}

// FUNCTION: KERNEL 0x180009050
String::String()
{
    init("");
}

// FUNCTION: KERNEL 0x1800090a0
String::~String()
{
    cleanup();
}

// FUNCTION: KERNEL 0x180009110
const String& String::operator=(const String& other)
{
    copyString(other.m_str);
    return *this;
}

// FUNCTION: KERNEL 0x180009140
const String& String::operator=(const char* str)
{
    copyString(str);
    return *this;
}

// FUNCTION: KERNEL 0x180009170
String::operator char*()
{
    return m_str;
}

// FUNCTION: KERNEL 0x180009180
String::operator const char*() const
{
    return m_str != NULL ? m_str : "";
}

// FUNCTION: KERNEL 0x1800091a0
String String::operator+(char c)
{
    String result(*this);
    result += c;
    return result;
}

// FUNCTION: KERNEL 0x180009240
String String::operator+(const char* str)
{
    String result(*this);
    result += str;
    return result;
}

// FUNCTION: KERNEL 0x1800092d0
void String::operator+=(char c)
{
    char str[2];
    str[0] = c;
    str[1] = '\0';
    concat(str);
}

// FUNCTION: KERNEL 0x180009300
void String::operator+=(const char* str)
{
    concat(str);
}

// FUNCTION: KERNEL 0x180009310 ??_EString@hx@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x180009410 ??_GString@hx@@UEAAPEAXI@Z

// FUNCTION: KERNEL 0x1800094b0
void String::addComma()
{
    char work[WORK_SIZE];
    unsigned int rest = m_length;
    if (rest <= 3)
        return;
    unsigned int n = 0;
    for (unsigned int i = 0; i < m_length; i++) {
        work[n++] = m_str[i];
        rest--;
        if (rest != 0 && rest % 3 == 0)
            work[n++] = ',';
    }
    work[n] = '\0';
    copyString(work);
}

// FUNCTION: KERNEL 0x1800095a0
char* String::allocString(unsigned int length)
{
    if (m_str == m_local) {
        if (length < LOCAL_SIZE)
            return m_local;
    } else {
        if (m_capacity >= length + 1)
            return m_str;
        safeDeleteArray(m_str);
    }
    m_local[0] = '\0';
    m_capacity = (length + LOCAL_SIZE) & ~(LOCAL_SIZE - 1);
    return HX_NEW char[m_capacity];
}

// FUNCTION: KERNEL 0x180009640
__int64 String::atoi(const char* str)
{
    __int64 value = 0;
    unsigned int sign = 0;
    unsigned int length = (unsigned int)strlen(str);
    if (str[0] == '-') {
        sign = 1;
        length--;
    }
    for (unsigned int i = 0; i < length; i++)
        value += (str[i + sign] - '0') * (unsigned __int64)pow(10.0f, (int)(length - i - 1));
    if (sign == 1)
        value = -value;
    return value;
}

// FUNCTION: KERNEL 0x1800097a0
unsigned __int64 String::atoui(const char* str)
{
    unsigned __int64 value = 0;
    unsigned int length = (unsigned int)strlen(str);
    if (str[0] == '-')
        return 0;
    for (unsigned int i = 0; i < length; i++)
        value += (str[i] - '0') * (unsigned __int64)pow(10.0f, (int)(length - i - 1));
    return value;
}

// FUNCTION: KERNEL 0x1800098e0
void String::cleanup()
{
    if (m_str == m_local)
        m_str = NULL;
    else
        safeDeleteArray(m_str);
    m_length = 0;
    m_capacity = 0;
    m_local[0] = '\0';
}

// FUNCTION: KERNEL 0x180009940
void String::concat(const char* str)
{
    char work[WORK_SIZE];
    char* dst = work;
    unsigned int length = 0;
    if (str != NULL)
        length = (unsigned int)strlen(str);
    if (m_length + length < WORK_SIZE - 1) {
        for (unsigned int i = 0; i < m_length; i++)
            *dst++ = m_str[i];
        if (length != 0) {
            memcpy(dst, str, length);
            dst += length;
        }
        *dst = '\0';
        copyString(work);
    }
}

// FUNCTION: KERNEL 0x180009a50
b32 String::copyString(const char* str)
{
    if (str != NULL && str[0] != '\0') {
        m_length = (unsigned int)strlen(str);
        m_str = allocString(m_length);
        if (m_str != NULL) {
            strncpy_s(m_str, m_length + 1, str, m_length);
            m_str[m_length] = '\0';
        }
    } else {
        m_str[0] = '\0';
        m_length = 0;
    }
    return m_str != NULL;
}

// FUNCTION: KERNEL 0x180009b20
void String::cutSub(unsigned int start, unsigned int end)
{
    char* dst = m_str;
    if (end > m_length - 1)
        end = m_length - 1;
    unsigned int count = end - start;
    for (unsigned int i = start; i <= end; i++)
        *dst++ = m_str[i];
    *dst = '\0';
    m_length = count + 1;
}

// FUNCTION: KERNEL 0x180009b80
int String::find(char c, unsigned int start) const
{
    for (unsigned int i = start; m_str[i] != '\0'; i++) {
        if (m_str[i] == c)
            return i;
    }
    return -1;
}

// FUNCTION: KERNEL 0x180009bc0
int String::find(const char* str, unsigned int start) const
{
    const char* found = strstr(m_str + start, str);
    if (found == NULL)
        return -1;
    return (int)(found - m_str);
}

// FUNCTION: KERNEL 0x180009c00
int String::findReverse(char c, int start) const
{
    if (start < 0 || start >= (int)m_length)
        start = m_length - 1;
    for (int i = start; i >= 0; i--) {
        if (m_str[i] == c)
            return i;
    }
    return -1;
}

// FUNCTION: KERNEL 0x180009c50
const String& String::format(const char* format, ...)
{
    char work[WORK_SIZE];
    va_list args;
    va_start(args, format);
    _vsnprintf_s(work, WORK_SIZE, _TRUNCATE, format, args);
    copyString(work);
    return *this;
}

// FUNCTION: KERNEL 0x180009d10
unsigned int String::getBytesSjisInUtf16(const char* str, b32 terminator)
{
    unsigned int length = (unsigned int)strlen(str);
    unsigned int i = 0;
    unsigned int bytes = 0;
    while (i < length) {
        unsigned char c = str[i];
        i += (c & 0x80) ? (c < 0xA1 ? 2 : 1) : 1;
        bytes += 2;
    }
    return terminator ? bytes + 2 : bytes;
}

// FUNCTION: KERNEL 0x180009d80
unsigned int String::getBytesSjisInUtf8(const char* str, b32 terminator)
{
    unsigned int length = (unsigned int)strlen(str);
    unsigned int i = 0;
    unsigned int bytes = 0;
    while (i < length) {
        unsigned char c = str[i];
        unsigned int charBytes;
        unsigned int utf8Bytes;
        if (c & 0x80) {
            if (c < 0xA1) {
                unsigned int index = searchSjisCode(c, str[i + 1], SJIS_CODE_NUM);
                utf8Bytes = utf8CharBytes(SJIS_UTF8_UTF16_TABLE[index][1][0]);
                charBytes = 2;
            } else {
                // half-width katakana: U+FF61..U+FF9F
                utf8Bytes = 3;
                charBytes = 1;
            }
        } else {
            // '\\' becomes U+00A5 (yen) and '~' U+203E (overline)
            switch (c) {
            case '\\':
                utf8Bytes = 2;
                break;
            case '~':
                utf8Bytes = 3;
                break;
            default:
                utf8Bytes = 1;
                break;
            }
            charBytes = 1;
        }
        i += charBytes;
        bytes += utf8Bytes;
    }
    return terminator ? bytes + 1 : bytes;
}

// FUNCTION: KERNEL 0x180009ec0
unsigned int String::getBytesUtf8InSjis(const char* str, b32 terminator)
{
    const unsigned char* s = (const unsigned char*)str;
    unsigned int length = (unsigned int)strlen(str);
    unsigned int i = 0;
    unsigned int bytes = 0;
    while (i < length) {
        unsigned char c = s[i];
        if ((c & 0xF0) == 0xE0) {
            if (c == 0xEF && ((s[i + 1] == 0xBD && ((s[i + 2] & 0xF0) == 0xA0 || (s[i + 2] & 0xF0) == 0xB0)) ||
                              (s[i + 1] == 0xBE && ((s[i + 2] & 0xF0) == 0x80 || (s[i + 2] & 0xF0) == 0x90)))) {
                // half-width katakana
                bytes++;
            } else {
                bytes += (c == 0xE2 && s[i + 1] == 0x80 && s[i + 2] == 0xBE) ? 1 : 2;
            }
            i += 3;
        } else if ((c & 0xF0) != 0xC0 && (c & 0xF0) != 0xD0) {
            bytes++;
            i += 1;
        } else {
            if (c == 0xC2 && s[i + 1] == 0xA5)
                bytes++;
            else
                bytes += 2;
            i += 2;
        }
    }
    return terminator ? bytes + 1 : bytes;
}

// FUNCTION: KERNEL 0x18000a000
unsigned int String::getBytesUtf8InUtf16(const char* str, b32 terminator)
{
    unsigned int length = (unsigned int)strlen(str);
    unsigned int i = 0;
    unsigned int bytes = 0;
    while (i < length) {
        i += utf8CharBytes(str[i]);
        bytes += 2;
    }
    return terminator ? bytes + 2 : bytes;
}

// FUNCTION: KERNEL 0x18000a080
unsigned int String::getCharBytesSjis(const char* str)
{
    return isHalfCharSjis(str) ? 1 : 2;
}

// FUNCTION: KERNEL 0x18000a0b0
unsigned int String::getCharBytesUtf8(const char* str)
{
    unsigned int c = (unsigned char)str[0] & 0xF0;
    if (c == 0xE0)
        return 3;
    return (c == 0xC0 || c == 0xD0) ? 2 : 1;
}

// FUNCTION: KERNEL 0x18000a0e0
char* String::getString()
{
    return m_str;
}

// FUNCTION: KERNEL 0x18000a0f0
void String::getText(void* text)
{
    *(char**)text = m_str;
}

// FUNCTION: KERNEL 0x18000a100
unsigned __int64 String::htoui(const char* str)
{
    unsigned __int64 value = 0;
    unsigned int length = (unsigned int)strlen(str);
    if (str[0] == '-')
        return 0;
    for (unsigned int i = 0; i < length; i++) {
        char c = str[i];
        int exponent = (int)(length - i - 1);
        switch (c) {
        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
            value += (c - '0') * (unsigned __int64)pow(16.0f, exponent);
            break;
        case 'a':
        case 'b':
        case 'c':
        case 'd':
        case 'e':
        case 'f':
            value += (c - 'a' + 10) * (unsigned __int64)pow(16.0f, exponent);
            break;
        case 'A':
        case 'B':
        case 'C':
        case 'D':
        case 'E':
        case 'F':
            value += (c - 'A' + 10) * (unsigned __int64)pow(16.0f, exponent);
            break;
        }
    }
    return value;
}

// FUNCTION: KERNEL 0x18000a370
void String::init(const char* str)
{
    m_str = m_local;
    m_length = 0;
    m_capacity = 0;
    m_str[0] = '\0';
    copyString(str);
}

// FUNCTION: KERNEL 0x18000a3b0
b32 String::isHalfCharSjis(const char* str)
{
    unsigned int c = (unsigned char)str[0];
    if ((c >= 0x81 && c <= 0x9F) || (c >= 0xE0 && c <= 0xFC))
        return false;
    return true;
}

// FUNCTION: KERNEL 0x18000a3f0
b32 String::isHalfCharUtf8(const char* str)
{
    unsigned int c = (unsigned char)str[0] & 0xF0;
    if (c == 0xC0 || c == 0xD0 || c == 0xE0)
        return false;
    return true;
}

// FUNCTION: KERNEL 0x18000a440
void String::itoa(__int64 value, char* buffer)
{
    char work[256];
    __int64 n = value < 0 ? -value : value;
    unsigned int i = 0;
    unsigned int count = 0;
    do {
        work[count++] = (char)(n % 10) + '0';
        n /= 10;
    } while (n != 0);
    if (value < 0)
        work[count++] = '-';
    work[count] = '\0';
    for (; i < count; i++)
        buffer[i] = work[count - i - 1];
    buffer[count] = '\0';
}

// FUNCTION: KERNEL 0x18000a580
unsigned int String::length() const
{
    return m_length;
}

// FUNCTION: KERNEL 0x18000a590
String String::pickSub(unsigned int start, unsigned int end)
{
    char work[WORK_SIZE];
    if ((int)start < 0 || (int)end < 0)
        return String("");
    unsigned int last = m_length - 1;
    unsigned int limit = last < WORK_SIZE - 2 ? WORK_SIZE - 2 : last;
    if (end > limit)
        end = limit;
    memset(work, 0, sizeof(work));
    char* dst = work;
    for (unsigned int i = start; i <= end; i++)
        *dst++ = m_str[i];
    *dst = '\0';
    return String(work);
}

// FUNCTION: KERNEL 0x18000a6e0
unsigned int String::searchSjisCode(unsigned char high, unsigned char low, unsigned int count)
{
    unsigned int code = (high << 8) | low;
    unsigned int index = (unsigned int)(count * 0.5);
    unsigned int bottom = 0;
    unsigned int top = count - 1;
    unsigned int found = (SJIS_UTF8_UTF16_TABLE[index][0][0] << 8) | SJIS_UTF8_UTF16_TABLE[index][0][1];
    while (code != found) {
        if (top == bottom + 1)
            return top;
        if (code < found) {
            top = index - 1;
            if (top == (unsigned int)-1)
                top = 0;
        } else {
            bottom = index;
        }
        unsigned int prev = index;
        index = (unsigned int)((float)(top - bottom) * 0.5f + 0.5f) + bottom;
        if (index == prev)
            return (unsigned int)-1;
        found = (SJIS_UTF8_UTF16_TABLE[index][0][0] << 8) | SJIS_UTF8_UTF16_TABLE[index][0][1];
    }
    return index;
}

// FUNCTION: KERNEL 0x18000a810
void String::setText(const void* text)
{
    const char* str = *(const char* const*)text;
    unsigned int length = (unsigned int)strlen(str);
    m_str = allocString(length);
    if (m_str == NULL) {
        init("");
    } else {
        m_length = length;
        copyString(str);
    }
}

// FUNCTION: KERNEL 0x18000a8b0
void String::sjisToUtf8(const char* src, char* dst)
{
    unsigned int length = (unsigned int)strlen(src);
    unsigned int i = 0;
    unsigned int n = 0;
    while (i < length) {
        const char* p = &src[i];
        unsigned char c = src[i];
        if (c & 0x80) {
            if (c < 0xA1) {
                unsigned int index = searchSjisCode(c, src[i + 1], SJIS_CODE_NUM);
                const unsigned char* utf8 = SJIS_UTF8_UTF16_TABLE[index][1];
                unsigned int bytes = (utf8[0] & 0xF0) == 0xE0 ? 3 : 2;
                memcpy(dst + n, utf8, bytes);
                n += bytes;
                i += 2;
            } else {
                // half-width katakana: U+FF61..U+FF9F
                dst[n++] = (char)0xEF;
                if (c < 0xC0) {
                    dst[n++] = (char)0xBD;
                    dst[n++] = *p;
                } else {
                    dst[n++] = (char)0xBE;
                    dst[n++] = *p - 0x40;
                }
                i += 1;
            }
        } else {
            if (c == '\\') {
                dst[n++] = (char)0xC2;
                dst[n++] = (char)0xA5;
            } else if (c == '~') {
                // The original writes C2 A5 A5 here (getBytesSjisInUtf8 counts 3 bytes).
                dst[n++] = (char)0xC2;
                dst[n++] = (char)0xA5;
                dst[n++] = (char)0xA5;
            } else {
                dst[n++] = c;
            }
            i += 1;
        }
    }
    dst[n] = '\0';
}

// FUNCTION: KERNEL 0x18000aa40
unsigned __int64 String::strHalfLenMulti(const char* str)
{
    return strHalfLenUtf8(str);
}

// FUNCTION: KERNEL 0x18000aa50
unsigned __int64 String::strHalfLenSjis(const char* str)
{
    unsigned __int64 length = 0;
    const char* p = str;
    while (*p != '\0') {
        unsigned __int64 bytes = isHalfCharSjis(p) ? 1 : 2;
        p += bytes;
        length += bytes;
    }
    return length;
}

// FUNCTION: KERNEL 0x18000aac0
unsigned __int64 String::strHalfLenUtf8(const char* str)
{
    unsigned __int64 length = 0;
    const char* p = str;
    while (*p != '\0') {
        switch (getCharBytesUtf8(p)) {
        case 1:
            p += 1;
            length += 1;
            break;
        case 2:
            p += 2;
            length += 2;
            break;
        case 3:
            p += 3;
            length += 2;
            break;
        }
    }
    return length;
}

// FUNCTION: KERNEL 0x18000ab40
unsigned __int64 String::strLenMulti(const char* str)
{
    return strLenUtf8(str);
}

// FUNCTION: KERNEL 0x18000abc0
unsigned __int64 String::strLenSjis(const char* str)
{
    unsigned __int64 length = 0;
    while (*str != '\0') {
        str += getCharBytesSjis(str);
        length++;
    }
    return length;
}

// FUNCTION: KERNEL 0x18000ac30
unsigned __int64 String::strLenUtf8(const char* str)
{
    unsigned __int64 length = 0;
    const char* p = str;
    while (*p != '\0') {
        switch (getCharBytesUtf8(p)) {
        case 1:
            p += 1;
            break;
        case 2:
            p += 2;
            break;
        case 3:
            p += 3;
            break;
        }
        length++;
    }
    return length;
}

// FUNCTION: KERNEL 0x18000acb0
int String::stricmp(const char* a, const char* b)
{
    const char* s1 = a;
    const char* s2 = b;
    while (ctos(*s1) == ctos(*s2) && *s1 != '\0') {
        s1++;
        s2++;
    }
    return (unsigned char)*s1 - (unsigned char)*s2;
}

// FUNCTION: KERNEL 0x18000ad20
void String::uitoa(unsigned __int64 value, char* buffer)
{
    char work[256];
    unsigned int i = 0;
    unsigned int count = 0;
    do {
        work[count++] = (char)(value % 10) + '0';
        value /= 10;
    } while (value != 0);
    work[count] = '\0';
    for (; i < count; i++)
        buffer[i] = work[count - i - 1];
    buffer[count] = '\0';
}

// FUNCTION: KERNEL 0x18000ae30
b32 String::utf8ToSjis(const char* src, char* dst)
{
    const unsigned char* s = (const unsigned char*)src;
    unsigned int length = (unsigned int)strlen(src);
    unsigned int i = 0;
    unsigned int n = 0;
    while (i < length) {
        unsigned char c = s[i];
        unsigned int start = n;
        unsigned int k;
        if ((c & 0xF0) == 0xE0) {
            if (c == 0xEF) {
                unsigned char c1 = s[i + 1];
                if (c1 == 0xBD) {
                    unsigned char c2 = s[i + 2];
                    if ((c2 & 0xF0) == 0xA0 || (c2 & 0xF0) == 0xB0) {
                        dst[n] = c2;
                        i += 3;
                        n++;
                        continue;
                    }
                } else if (c1 == 0xBE) {
                    unsigned char c2 = s[i + 2];
                    if ((c2 & 0xF0) == 0x80 || (c2 & 0xF0) == 0x90) {
                        dst[n] = c2 + 0x40;
                        i += 3;
                        n++;
                        continue;
                    }
                }
            }
            if (c == 0xE2 && s[i + 1] == 0x80 && s[i + 2] == 0xBE) {
                dst[n] = '~';
                i += 3;
                n++;
                continue;
            }
            for (k = 0; k < SJIS_CODE_NUM; k++) {
                if (c == SJIS_UTF8_UTF16_TABLE[k][1][0] && s[i + 1] == SJIS_UTF8_UTF16_TABLE[k][1][1] &&
                    s[i + 2] == SJIS_UTF8_UTF16_TABLE[k][1][2]) {
                    i += 3;
                    memcpy(dst + n, SJIS_UTF8_UTF16_TABLE[k][0], 2);
                    n += 2;
                    break;
                }
            }
        } else if ((c & 0xF0) != 0xC0 && (c & 0xF0) != 0xD0) {
            dst[n] = c;
            i++;
            n++;
            continue;
        } else {
            if (c == 0xC2 && s[i + 1] == 0xA5) {
                dst[n] = '\\';
                i += 2;
                n++;
                continue;
            }
            for (k = 0; k < SJIS_CODE_NUM; k++) {
                if (c == SJIS_UTF8_UTF16_TABLE[k][1][0] && s[i + 1] == SJIS_UTF8_UTF16_TABLE[k][1][1]) {
                    i += 2;
                    memcpy(dst + n, SJIS_UTF8_UTF16_TABLE[k][0], 2);
                    n += 2;
                    break;
                }
            }
        }
        if (k == SJIS_CODE_NUM) {
            // unknown character: write a full-width '?' and stop
            dst[start] = (char)0x81;
            dst[start + 1] = 0x48;
            dst[start + 2] = '\0';
            return false;
        }
    }
    dst[n] = '\0';
    return true;
}

} // namespace hx
