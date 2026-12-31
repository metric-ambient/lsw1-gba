#include "functions.h"

extern unsigned char gUnknown_03002E74[];

void sub_080087AC(unsigned int arg0)
{
    gUnknown_03002E74[arg0 * 16] &= ~2;
}
