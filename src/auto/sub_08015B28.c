#include "functions.h"

struct S08015B28_Entry {
    unsigned short unk0;
    unsigned char unk2[0x2A];
};

extern struct S08015B28_Entry *gUnknown_03004928[];

void sub_08015B28(void)
{
    unsigned int i;
    unsigned int j;

    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            gUnknown_03004928[i][j].unk0 |= 0xFFFF;
    }
    sub_0801603C();
    sub_0801607C();
}
