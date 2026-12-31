#include "functions.h"

extern unsigned short gUnknown_03002BD8;

int sub_0800499C(unsigned char a)
{
    if ((gUnknown_03002BD8 & 1) && a == 1)
        return 0;
    if (a == 0)
        return 0;
    return 1;
}
