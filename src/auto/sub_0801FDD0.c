#include "functions.h"

extern unsigned int gUnknown_03006AFC[];
extern unsigned char gUnknown_030024EC[];

extern void sub_080004C0(void *);

void sub_0801FDD0(void)
{
    if (gUnknown_03006AFC[1] == 0) {
        if (sub_08013D88() == 0xd)
            sub_08018840(0x3f, 0);
        else
            sub_08018840(0x3f, 2);
    }
    sub_080004C0(gUnknown_030024EC);
}
