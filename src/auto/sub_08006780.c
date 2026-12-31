#include "functions.h"
#include "globals.h"

void sub_08006780(int a, int w, int h, int sx, int sy, int dx, int dy)
{
    unsigned char *p = gUnknown_03002C54 + a * 100;
    sub_08006698(w, h, sx, sy, **(unsigned short **)(p + 4), *(unsigned short **)(p + 4) + 2,
                 dx, dy, 32, *(unsigned short **)(p + 0xc));
}
