#include "functions.h"

void sub_0801C61C(unsigned int, int);

void sub_0800B2AC(unsigned char *p)
{
    unsigned int ret = sub_08004A5C(p[4], p[5]);

    if (ret != 0)
        sub_0801C61C(ret, p[6]);
}
