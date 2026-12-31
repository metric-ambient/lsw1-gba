#include "functions.h"
#include "globals.h"

void sub_08016000(int arg0)
{
    unsigned char *list = (unsigned char *)gUnknown_03004934 + 4;

    sub_08012C28(list, list - 0x14, (void *)arg0);
    *(unsigned short *)(list + 0xC) -= 1;
}
