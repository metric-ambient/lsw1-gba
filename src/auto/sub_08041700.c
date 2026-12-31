#include "functions.h"

extern unsigned char *gUnknown_0300340C;

void sub_08041700(unsigned char *p)
{
    if (*(short *)(gUnknown_0300340C + 0xD8) != *(unsigned short *)(p + 0x2C))
        sub_080417AC(p);
}
