#include "functions.h"

struct Unk03006690 {
    unsigned char unk0[5];
    unsigned char unk5;
    // FAKE: volatile flag byte reproduces the original's extra byte loads
    volatile unsigned char unk6;
};

extern struct Unk03006690 gUnknown_03006690;

void sub_08044278(int);
void sub_080444E8(int);
void sub_08044460(int);
void sub_0801BD74(void);

void sub_0801BCB8(void)
{
    sub_08044278(1);
    sub_080444E8(0x40080);
    sub_08044460(2);
    sub_0801BDA4(8);
    gUnknown_03006690.unk5 = 0xff;
    gUnknown_03006690.unk6 = 0;
    sub_0801BD74();
}
