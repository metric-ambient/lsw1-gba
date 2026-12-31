#include "functions.h"

void sub_0800D4D8(unsigned char *p)
{
    struct Node *e = (struct Node *)sub_08004A5C(p[4], p[5]);

    sub_0803EDD8(e);
    *(unsigned int *)((unsigned char *)e + 0x58) |= 8;
}
