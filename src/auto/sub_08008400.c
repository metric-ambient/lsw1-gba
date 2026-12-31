#include "functions.h"
#include "globals.h"

extern void *gUnknown_03002EB4[];

void sub_08008400(void)
{
    unsigned int i;
    sub_0800866C();
    for (i = 0; i < gUnknown_03002E70; i++) {
        sub_080136AC(gUnknown_03002EB4[i]);
        gUnknown_03002EB4[i] = 0;
    }
    gUnknown_03002E70 = 0;
}
