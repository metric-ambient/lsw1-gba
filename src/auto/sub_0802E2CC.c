#include "functions.h"

void sub_0802E2CC(unsigned char *p)
{
    unsigned char *q = p + 0x11C;

    if (q[8] != 0) {
        sub_0802E098(p, 1);
        q[8] = 0;
    }
}
