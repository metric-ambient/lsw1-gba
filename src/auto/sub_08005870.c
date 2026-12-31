#include "globals.h"

void sub_080058B4(unsigned short *, int, int, int, int, unsigned short);

void sub_08005870(int a, int b, int c, int d, int e, unsigned short f)
{
    unsigned char *p = gUnknown_03002C54 + a * 100;

    sub_080058B4(*(unsigned short **)(p + 0xc), b, c, d, e, f);
}
