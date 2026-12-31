#include "functions.h"

struct StateHandler {
    void (*func)(void);
    int unk4;
    int unk8;
};

extern int gUnknown_0300368C;
extern unsigned int gUnknown_03006B14;
extern const struct StateHandler gUnknown_0804E714[];

void sub_08013EA0(void)
{
    sub_08011C8C();
    if (gUnknown_0300368C != 5 && gUnknown_0300368C != 0x18)
        gUnknown_03006B14 |= 0x4000;
    else
        gUnknown_03006B14 &= ~0x4000;
    if (gUnknown_0804E714[gUnknown_0300368C].func != 0)
        gUnknown_0804E714[gUnknown_0300368C].func();
}
