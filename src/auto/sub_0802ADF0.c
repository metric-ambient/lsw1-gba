#include "functions.h"

int sub_0802ADF0(void *arg)
{
    unsigned char *p = arg;
    int result = 0;

    if ((unsigned char)(p[0xE1] - 7) <= 7)
        result = 1;
    return result;
}
