#include "functions.h"

extern void *gUnknown_03002BF4;

void sub_08004380(void)
{
    if (gUnknown_03002BF4 != 0)
        sub_080136AC(gUnknown_03002BF4);
    gUnknown_03002BF4 = 0;
}
