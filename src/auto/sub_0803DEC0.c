#include "functions.h"
#include "globals.h"

extern unsigned char *sub_0803DDD4(void);

unsigned char *sub_0803DEC0(void)
{
    unsigned char *p = sub_0803DDD4();

    p[0xF0] = 1;
    return p;
}
