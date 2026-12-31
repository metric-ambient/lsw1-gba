#include "functions.h"

unsigned short sub_080174C0(unsigned short n)
{
    int r = sub_08017830();
    r = r & 0x7FFF;
    r = r * (n + 1);
    return r >> 15;
}
