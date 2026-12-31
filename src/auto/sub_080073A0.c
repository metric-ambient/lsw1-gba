#include "functions.h"
#include "globals.h"

void sub_080073A0(int idx)
{
    unsigned char *p = gUnknown_03002C54 + idx * 100;

    *(unsigned short *)(p + 0x5A) = 0;
    *(unsigned short *)(p + 0x5E) = 0;
    *(unsigned short *)(p + 0x62) = 0;
}
