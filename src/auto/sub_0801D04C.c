#include "functions.h"

extern unsigned char gUnknown_03006710;
extern int *const gUnknown_0804C76C[];

void sub_0801D04C(int i)
{
    gUnknown_03006710 = i;
    sub_0801180C(gUnknown_0804C76C[i]);
}
