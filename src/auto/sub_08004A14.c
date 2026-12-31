#include "functions.h"

extern unsigned int gUnknown_03002BF8;

void *sub_08004A14(unsigned char a, unsigned char b)
{
    unsigned int base = gUnknown_03002BF8;
    unsigned int off1 = a * 2;
    unsigned int t1 = base + 2;
    unsigned int p;
    unsigned int off2;
    unsigned int t2;

    t1 += off1;
    p = base + *(unsigned short *)t1;
    off2 = b * 2;
    t2 = p + 2;
    t2 += off2;
    return (void *)(p + *(unsigned short *)t2 + 8);
}
