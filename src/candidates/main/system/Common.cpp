// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/system/Common.cpp. Not built.

// NONMATCHING: the flag CAS loops compare the cmpxchg result explicitly in the original (cmp edx, eax), as in
// FlagOff (cOptionCalibration.cpp); the inlined pushFlags01 has its address-order difference too.
// CANDIDATE: MAIN 0x1801b2020
void cSystemFlags::pushAndSetA()
{
    pushFlags01();
    FlagOn(8);
    FlagOn(1);
    FlagOn(9);
    FlagOn(14);
    FlagOn(7);
    FlagOn(10);
    FlagOn(11);
    FlagOn(12);
    FlagOn(16);
    FlagOn(13);
    FlagOn(17);
    FlagOn(33);
    FlagOn(53);
    FlagOn(19);
    FlagOn(20);
    FlagOn(6);
    FlagOff(71);
}

