#include "functions.h"
#include "globals.h"

void sub_0800CBB4(unsigned char *arg)
{
    unsigned char *obj = (unsigned char *)sub_08004A5C(arg[4], arg[5]);

    if (obj != 0)
        *(unsigned int *)(obj + 0xD4) |= 0x8000;
}
