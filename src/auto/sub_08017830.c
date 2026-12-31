#include "globals.h"

extern int gUnknown_03004974;
extern unsigned int *gUnknown_03004970;

unsigned int sub_08017830(void)
{
    unsigned int y;

    if (--gUnknown_03004974 < 0) {
        gUnknown_03004974 = 623;
        gUnknown_03004970 = (unsigned int *)gUnknown_03004964 + 1;
    }
    y = *gUnknown_03004970++;
    y ^= y >> 11;
    y ^= (y << 7) & 0x9D2C5680;
    y ^= (y << 15) & 0xEFC60000;
    y ^= y >> 18;
    return y;
}
