#include "globals.h"

void sub_0800A2AC(unsigned int i, unsigned int b, unsigned int c)
{
    unsigned char *p = gUnknown_03002EC4 + (i << 3);
    p[0] = c;
    p[1] = b;
    if (p[2] > b)
        p[2] = b;
}
