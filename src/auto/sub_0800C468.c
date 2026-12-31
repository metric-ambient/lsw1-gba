#include "functions.h"

void *sub_08033374(int a, int b);

void sub_0800C468(void *arg)
{
    unsigned char *p = (unsigned char *)arg;
    int r = sub_08004A5C(p[4], p[5]);
    if (r != 0)
        sub_08033374(r, p[6]);
}
