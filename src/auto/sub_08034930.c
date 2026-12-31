#include "functions.h"

void sub_08034930(unsigned char *p)
{
    if (--*(unsigned short *)(p + 0xDC) == 0xFFFF)
        sub_08002138(p, 1);
}
