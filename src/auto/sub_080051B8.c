#include "functions.h"

unsigned char *sub_080051B8(unsigned char *a, unsigned char *b, unsigned char c)
{
    unsigned char *src;
    unsigned char *start;
    unsigned short n;
    unsigned int i;
    int size;

    {
        unsigned int ofs = c * 2;
        unsigned char *p = a + 2;
        src = a + *(unsigned short *)(p + ofs);
    }
    start = b;
    n = *(unsigned short *)src;
    *(unsigned short *)b = n;
    size = sub_08005290(n + 1);
    b += size;
    for (i = 0; i < n; i++) {
        size = b - start;
        {
            unsigned int ofs = i * 2;
            unsigned char *p = start + 2;
            *(unsigned short *)(p + ofs) = size;
        }
        b = sub_08005230(src, b, i);
    }
    return b;
}
