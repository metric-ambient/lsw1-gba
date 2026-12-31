#include "functions.h"

extern void sub_080393C4(void *, int);

void sub_0800D724(unsigned char *p)
{
    unsigned char *e = (unsigned char *)sub_08004A5C(p[4], p[5]);

    e[0xe2] = 2;
    sub_080393C4(e, 0x57);
}
