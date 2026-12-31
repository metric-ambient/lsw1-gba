#include "functions.h"
#include "globals.h"

void sub_0800C3F0(unsigned char *p)
{
    unsigned char v = p[5];
    int id = p[4];
    if (v != 0)
        gUnknown_030031C8 = v;
    if (sub_0800499C(id) != 0)
        sub_080044A8(id, 0);
}
