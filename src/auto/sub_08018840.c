#include "functions.h"

extern unsigned int gUnknown_03006B14;
extern void (*const gUnknown_0804BF8C[])(unsigned short);

void sub_08018840(unsigned short arg0, unsigned int index)
{
    gUnknown_03006B14 |= 0x800;
    gUnknown_0804BF8C[index](arg0);
}
