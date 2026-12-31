#include "functions.h"
#include "globals.h"

struct Vec {
    int x;
    int y;
};

extern const struct Vec gUnknown_0804BE04;

void sub_08006928(int a)
{
    unsigned char *p = gUnknown_03002C54 + a * 100;
    *(unsigned short *)(p + 0x40) = 0;
    *(struct Vec *)(p + 0x24) = gUnknown_0804BE04;
    *(struct Vec *)(p + 0x1c) = gUnknown_0804BE04;
    *(volatile unsigned short *)(0x04000010 + a * 4) = 0;
    *(volatile unsigned short *)(0x04000012 + a * 4) = 0;
}
