#pragma once

#include <stddef.h>

#include "flower_api.h"

namespace m2 {
namespace json {

enum JsonNodeType : unsigned char {
    JSON_NODE_NUMBER,
    JSON_NODE_STRING,
    JSON_NODE_BOOLEAN,
    JSON_NODE_ARRAY,
    JSON_NODE_OBJECT,
    JSON_NODE_NULL,
};

// Forward-only reader over the members of one JSON object or the elements of one array.
// Nothing is copied: keys and values are ranges of the source text.
class KERNEL_API JsonReader {
public:
    JsonReader(const char* text, size_t size);

    bool Read();
    JsonNodeType GetNodeType() const;
    size_t GetKey(char* buffer, size_t size) const;
    size_t GetValueAsString(char* buffer, size_t size) const;
    __int64 GetValueAsInteger() const;
    double GetValueAsNumber() const;
    bool GetValueAsBoolean() const;
    JsonReader GetValueAsArray() const;
    JsonReader GetValueAsObject() const;

private:
    static const char Null[];

    static const char* SearchEndScope(const char* p, const char* end, char open, char close);
    static const char* SearchEndNumber(const char* p, const char* end);

    const char* m_text;               // +0x00 start of the scope ('{' or '[')
    size_t m_size;                    // +0x08 size of the scope
    const char* m_element;            // +0x10 current member/element
    const char* m_pos;                // +0x18 read position
    const char* m_keyBegin;           // +0x20
    const char* m_keyEnd;             // +0x28
    const char* m_valueBegin;         // +0x30
    const char* m_valueEnd;           // +0x38
    unsigned char m_scopeType;        // +0x40 JsonNodeType of the scope (ARRAY/OBJECT, NULL if none)
    unsigned char m_nodeType;         // +0x41 JsonNodeType of the current value
};

} // namespace json
} // namespace m2
