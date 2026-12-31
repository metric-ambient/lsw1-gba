#include "functions.h"

struct State
{
    unsigned char unk00[6];
    unsigned char unk06;
};

extern unsigned char gUnknown_03006B1C[];
extern struct State gUnknown_03006690;

void sub_0801C314(void)
{
    if (gUnknown_03006B1C[0x281] != 0 && sub_0804676C() == 0) {
        volatile struct State *state;
        sub_08046700(0);
        // FAKE: volatile access reproduces the repeated byte load of the flag field
        state = &gUnknown_03006690;
        state->unk06 |= 1;
    }
}
