// dbEffErr: effect error messages (main.dll object 0x18018c250..0x18018c38c). RTTI .?AVdbEffErr@@, vftable
// 0x180675fc0 (deleting destructor only), size 8. The messages are formatted into a local buffer and then
// dropped (the output call is compiled out in the shipped build).
// TODO(names): the member names are ours.
#pragma once

struct UnkEffObj;

class dbEffErr {
public:
    dbEffErr();
    virtual ~dbEffErr();

    static void print(int group, unsigned short no, const char* format, ...);
    static void print(const UnkEffObj* eff, const char* format, ...);
};
