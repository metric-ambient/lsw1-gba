#include "globals.h"

void sub_080067E4(int a, int x, int y, int tile, int pal)
{
    unsigned char *p = gUnknown_03002C54 + a * 100;
    unsigned short *dst = (unsigned short *)(*(unsigned int *)(p + 8) + (y << 6) + (x << 1));

    *dst = (pal << 12) + tile;
}
