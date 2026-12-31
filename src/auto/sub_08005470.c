#include "globals.h"

struct BgCnt {
    unsigned short priority : 2;
    unsigned short charBase : 2;
    unsigned short unused : 2;
    unsigned short mosaic : 1;
    unsigned short palettes : 1;
    unsigned short screenBase : 5;
    unsigned short wrap : 1;
    unsigned short size : 2;
};

void sub_08005470(int idx, unsigned char priority)
{
    struct BgCnt *cnt = (struct BgCnt *)(gUnknown_03002C54 + idx * 100);

    cnt->priority = priority;
    *(volatile unsigned short *)(0x04000008 + idx * 2) = *(unsigned short *)cnt;
}
