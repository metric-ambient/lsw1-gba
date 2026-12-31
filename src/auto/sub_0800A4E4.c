#include "functions.h"

extern void *gUnknown_03003190[];

void sub_0800A4E4(unsigned int color)
{
    unsigned int fill[3];

    color = (unsigned short)sub_0800A61C(color);
    color |= color << 16;
    fill[0] = color;
    CpuFastSet(&fill[0], (void *)0x05000000, 0x01000100);
    fill[1] = color;
    CpuFastSet(&fill[1], gUnknown_03003190[0], 0x01000001);
    fill[2] = color;
    CpuFastSet(&fill[2], gUnknown_03003190[2], 0x01000001);
}
