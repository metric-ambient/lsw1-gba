#include "globals.h"

void CpuSet(const void *src, void *dest, unsigned int count);

void sub_08005758(int a, unsigned short tile, unsigned short c)
{
    unsigned char *data = gUnknown_03002C54 + a * 100;
    unsigned char flags = *data;
    unsigned int size = ((flags >> 7) + 1) << 5;
    unsigned char *dest = (unsigned char *)0x06000000 + ((unsigned int)(flags << 28) >> 30) * 0x4000 + size * tile;
    unsigned int colorMode;
    unsigned short out;

    colorMode = 0x80;
    colorMode &= flags;
    if (!colorMode) {
        c &= 0xF;
        c = c + ((c << 12) + (c << 8) + (c << 4));
    } else {
        c &= 0xFF;
        c = c + (c << 8);
    }
    out = c;
    CpuSet(&out, dest, (size >> 1) | ((unsigned int)0x80 << 17));
}
