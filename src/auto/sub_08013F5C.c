#include "functions.h"

struct S0804E714 {
    void (*unk0)(void);
    void (*unk4)(void);
    void (*unk8)(void);
};

extern const struct S0804E714 gUnknown_0804E714[];
extern unsigned int gUnknown_0300368C;
extern unsigned int gUnknown_03006B14;

void sub_08013F5C(void)
{
    void (*func)(void);

    sub_08011C8C();
    func = gUnknown_0804E714[gUnknown_0300368C].unk8;
    if (func != 0 && !(gUnknown_03006B14 & 1))
        func();
}
