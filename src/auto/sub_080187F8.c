#include "functions.h"

extern void (*const gUnknown_0804BF50[])(unsigned short);
extern unsigned int gUnknown_03006B14;

void sub_080187F8(unsigned short arg, int idx)
{
    gUnknown_0804BF50[idx](arg);
    gUnknown_03006B14 &= ~0x800;
}
