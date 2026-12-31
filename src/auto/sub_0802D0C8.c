#include "functions.h"

extern unsigned char gUnknown_03006B1C[];
extern void *sub_08047910(void *dest, int value, unsigned int size);

void sub_0802D0C8(void)
{
    unsigned int i;
    unsigned char *flag;

    gUnknown_03006B1C[0x28B] = 0;
    gUnknown_03006B1C[0x28C] = 0;
    flag = gUnknown_03006B1C + 0x1A;
    for (i = 0; i < 7; i++) {
        unsigned char *slots = gUnknown_03006B1C + 0x18;

        sub_08047910(slots + i * 0x58, 0, 0x58);
        *flag = 0;
        flag += 0x58;
    }
    sub_0802D9E4();
    gUnknown_03006B1C[0x28D] = 1;
}
