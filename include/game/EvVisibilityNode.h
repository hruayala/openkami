// Event visibility list at 0x1809C2190; TODO(name): original record type unknown.
#pragma once

struct EvVisibilityNode {
    unsigned char* data;
    EvVisibilityNode* next;
    unsigned char m_10[0x14];
    unsigned int flags;
};
