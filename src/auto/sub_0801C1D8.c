#include "functions.h"

extern unsigned char gUnknown_03006B1C[];
void sub_08044564(void);

void sub_0801C1D8(void)
{
    if (gUnknown_03006B1C[0x280] != 0)
        sub_08044564();
}
