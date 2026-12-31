#include "globals.h"

extern unsigned int gUnknown_030049F0;

unsigned int sub_0801AEB4(unsigned int x, unsigned int y, unsigned int layer)
{
    unsigned char *q;
    unsigned int idx;
    unsigned int base;
    unsigned int col;
    unsigned int row;

    col = x >> 5;
    row = y >> 5;
    switch (layer) {
    case 0:
        q = (unsigned char *)&gUnknown_030049F0;
        idx = *(unsigned short *)(q + 0x330) * row + col;
        base = gUnknown_03004E34[0];
        break;
    case 1:
        q = (unsigned char *)&gUnknown_030049F0;
        idx = *(unsigned short *)(q + 0x338) * row + col;
        base = gUnknown_03004E34[1];
        break;
    case 2:
        q = (unsigned char *)&gUnknown_030049F0;
        idx = *(unsigned short *)(q + 0x340) * row + col;
        base = gUnknown_03004E34[2];
        break;
    case 3:
        q = (unsigned char *)&gUnknown_030049F0;
        idx = *(unsigned short *)(q + 0x348) * row + col;
        base = gUnknown_03004E34[3];
        break;
    default:
        idx = 0;
        base = 0;
        break;
    }
    return base + idx * 2;
}
