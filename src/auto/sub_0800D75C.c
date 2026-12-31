#include "functions.h"

void sub_080393C4(unsigned char *a, int b);

void sub_0800D75C(unsigned char *p)
{
    unsigned char *e = (unsigned char *)sub_08004A5C(p[4], p[5]);
    e[0xe2] = 0x14;
    sub_080393C4(e, 0x56);
}
