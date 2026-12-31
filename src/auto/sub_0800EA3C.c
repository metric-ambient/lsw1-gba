#include "functions.h"
#include "globals.h"

extern unsigned char gUnknown_03003290[];
extern unsigned char gUnknown_03003250[];

void sub_0800EA3C(void)
{
    unsigned int *dst = (unsigned int *)gUnknown_03003290;
    unsigned int *src = (unsigned int *)gUnknown_03003250;

    dst[7] = src[7];
    dst[8] = src[8];
    dst[9] = src[9];
    dst[10] = src[10];
    dst[11] = src[11];
}
