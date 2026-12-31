#include "functions.h"

void sub_0800DD7C(unsigned char *obj)
{
    unsigned char *target = (unsigned char *)sub_08004A5C(obj[4], obj[5]);

    if (target != 0) {
        *(unsigned int *)(target + 0xd4) |= 0x100;
    }
}
