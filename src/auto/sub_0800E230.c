#include "functions.h"

extern void *gUnknown_030031D0;
extern int gUnknown_030031D4;

void sub_0800E230(void)
{
    void **p = &gUnknown_030031D0;

    *p = sub_080135D0(0x100);
    gUnknown_030031D4 = 0;
}
