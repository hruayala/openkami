#include <stdlib.h>
#include <string.h>

#include "m2/json/JsonReader.h"

namespace m2 {
namespace json {

// value of an empty array element / object member
const char JsonReader::Null[] = "null";

// FUNCTION: KERNEL 0x18002cc30
JsonReader::JsonReader(const char* text, size_t size) : m_text(text), m_size(size)
{
    m_scopeType = JSON_NODE_NULL;
    m_nodeType = JSON_NODE_NULL;
    const char* end = text + size;
    for (; m_text < end; m_text++) {
        if (*m_text == '{') {
            const char* scopeEnd = SearchEndScope(m_text, end, '{', '}');
            m_scopeType = JSON_NODE_OBJECT;
            m_size = scopeEnd - m_text;
            break;
        } else if (*m_text == '[') {
            const char* scopeEnd = SearchEndScope(m_text, end, '[', ']');
            m_scopeType = JSON_NODE_ARRAY;
            m_size = scopeEnd - m_text;
            break;
        }
    }
    const char* top = m_text;
    m_element = top;
    m_pos = top + 1;
    m_keyBegin = top;
    m_keyEnd = top;
    m_valueBegin = top;
    m_valueEnd = top;
}

// FUNCTION: KERNEL 0x18002cda0
size_t JsonReader::GetKey(char* buffer, size_t size) const
{
    if (m_scopeType != JSON_NODE_OBJECT || m_keyEnd < m_keyBegin)
        return 0;
    size_t length = m_keyEnd - m_keyBegin;
    if (buffer != NULL) {
        strncpy_s(buffer, size, m_keyBegin, length);
        return length < size ? length : size;
    }
    return length;
}

// FUNCTION: KERNEL 0x18002ce30
JsonNodeType JsonReader::GetNodeType() const
{
    return (JsonNodeType)m_nodeType;
}

// FUNCTION: KERNEL 0x18002ce70
JsonReader JsonReader::GetValueAsArray() const
{
    return JsonReader(m_valueBegin, m_valueEnd - m_valueBegin);
}

// FUNCTION: KERNEL 0x18002cea0
bool JsonReader::GetValueAsBoolean() const
{
    if (m_nodeType != JSON_NODE_BOOLEAN)
        return m_nodeType != JSON_NODE_NULL;
    return *m_valueBegin == 't';
}

// FUNCTION: KERNEL 0x18002cec0
__int64 JsonReader::GetValueAsInteger() const
{
    return atoll(m_valueBegin);
}

// FUNCTION: KERNEL 0x18002ced0
double JsonReader::GetValueAsNumber() const
{
    return atof(m_valueBegin);
}

// FUNCTION: KERNEL 0x18002cee0
JsonReader JsonReader::GetValueAsObject() const
{
    return JsonReader(m_valueBegin, m_valueEnd - m_valueBegin);
}

// FUNCTION: KERNEL 0x18002cf10
size_t JsonReader::GetValueAsString(char* buffer, size_t size) const
{
    size_t length = m_valueEnd - m_valueBegin;
    if (buffer != NULL) {
        strncpy_s(buffer, size, m_valueBegin, length);
        return length < size ? length : size;
    }
    return length;
}

// FUNCTION: KERNEL 0x18002cf80
bool JsonReader::Read()
{
    const char* end = &m_text[m_size];
    bool separated = false;
    m_nodeType = JSON_NODE_NULL;
    m_keyBegin = m_element;
    m_keyEnd = m_element;
    m_valueBegin = m_element;
    m_valueEnd = m_element;
    if (m_element != m_text) {
        // skip the previous value up to the ','
        for (;;) {
            if (m_pos >= end)
                return false;
            if (*m_pos == ',')
                break;
            m_pos++;
        }
        m_pos++;
        separated = true;
    }

    switch (m_scopeType) {
    case JSON_NODE_ARRAY:
        m_element = m_pos;
        break;
    case JSON_NODE_OBJECT: {
        bool found = false;
        for (m_element = m_pos; m_element < end; m_element++) {
            if (*m_element == '"') {
                m_pos = m_element + 1;
                found = true;
                break;
            }
        }
        if (!found && !separated)
            return false;
        m_keyBegin = m_pos;
        m_keyEnd = m_pos;
        bool escape = false;
        for (;;) {
            if (m_pos >= end)
                return false;
            if (!escape) {
                if (*m_pos == '"')
                    break;
                if (*m_pos == '\\')
                    escape = true;
            } else {
                escape = false;
            }
            m_pos++;
        }
        m_keyEnd = m_pos;
        for (m_pos++;; m_pos++) {
            if (m_pos >= end)
                return false;
            if (*m_pos == ':')
                break;
        }
        m_pos++;
        break;
    }
    default:
        if (!separated)
            return false;
        break;
    }

    bool result = false;
    while (m_pos < end) {
        const char* p = m_pos;
        char c = *p;
        if (c == '"') {
            m_pos++;
            bool escape = false;
            m_valueBegin = m_pos;
            m_valueEnd = m_pos;
            while (m_pos < end) {
                char ch = *m_pos;
                if (!escape) {
                    if (ch == '"') {
                        result = true;
                        m_valueEnd = m_pos;
                        m_nodeType = JSON_NODE_STRING;
                        m_pos++;
                        break;
                    }
                    if (ch == '\\')
                        escape = true;
                } else {
                    escape = false;
                }
                m_pos++;
            }
            break;
        }
        if (c == '{') {
            m_valueBegin = m_pos;
            result = true;
            m_valueEnd = SearchEndScope(m_pos, end, '{', '}');
            m_nodeType = JSON_NODE_OBJECT;
            m_pos = m_valueEnd;
            break;
        }
        if (c == '[') {
            m_valueBegin = m_pos;
            result = true;
            m_valueEnd = SearchEndScope(m_pos, end, '[', ']');
            m_nodeType = JSON_NODE_ARRAY;
            m_pos = m_valueEnd;
            break;
        }
        if ((c >= '0' && c <= '9') || c == '-' || c == '.') {
            m_valueBegin = m_pos;
            result = true;
            m_valueEnd = SearchEndNumber(m_pos, end);
            m_nodeType = JSON_NODE_NUMBER;
            m_pos = m_valueEnd;
            break;
        }
        if (c == ',') {
            // empty value
            m_pos++;
            m_valueBegin = Null;
            result = true;
            m_nodeType = JSON_NODE_NULL;
            m_valueEnd = m_valueBegin + 4;
            break;
        }
        if (c == 'n' && end - p == 4 && p[1] == 'u' && p[2] == 'l' && p[3] == 'l') {
            result = true;
            m_valueBegin = m_pos;
            m_valueEnd = m_pos + 4;
            m_pos = m_valueEnd;
            m_nodeType = JSON_NODE_NULL;
            break;
        }
        if (*p == 't' && end - p == 4 && p[1] == 'r' && p[2] == 'u' && p[3] == 'e') {
            result = true;
            m_valueBegin = m_pos;
            m_valueEnd = m_pos + 4;
            m_pos = m_valueEnd;
            m_nodeType = JSON_NODE_BOOLEAN;
            break;
        }
        if (*p == 'f' && end - p == 5 && p[1] == 'a' && p[2] == 'l' && p[3] == 's' && p[4] == 'e') {
            result = true;
            m_valueBegin = m_pos;
            m_valueEnd = m_pos + 5;
            m_pos = m_valueEnd;
            m_nodeType = JSON_NODE_BOOLEAN;
            break;
        }
        m_pos = p + 1;
    }
    if (result && m_scopeType == JSON_NODE_ARRAY)
        m_element = m_valueBegin;
    return result;
}

// FUNCTION: KERNEL 0x18002d500
const char* JsonReader::SearchEndNumber(const char* p, const char* end)
{
    for (; p < end; p++) {
        char c = *p;
        if (!((c >= '0' && c <= '9') || c == '-' || c == '.' || c == 'e' || c == 'E'))
            break;
    }
    return p;
}

// FUNCTION: KERNEL 0x18002d540
const char* JsonReader::SearchEndScope(const char* p, const char* end, char open, char close)
{
    int depth = 0;
    bool inString = false;
    bool escape = false;
    for (; p < end; p++) {
        if (!escape) {
            char c = *p;
            if (c == '"') {
                inString = !inString;
            } else if (!inString) {
                if (c == open) {
                    depth++;
                } else if (c == close) {
                    if (--depth == 0)
                        return p + 1;
                }
            }
            if (*p == '\\')
                escape = true;
        } else {
            escape = false;
        }
    }
    return p;
}

} // namespace json
} // namespace m2
