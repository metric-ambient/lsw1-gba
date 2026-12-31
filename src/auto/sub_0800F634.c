#include "functions.h"

extern unsigned int gUnknown_03003250[];

void sub_0800F634(unsigned int *dst, int n, unsigned short *map, unsigned char *tiles)
{
    n--;
    while (n != -1) {
        unsigned int *src = (unsigned int *)(tiles + (*map & 0x3FF) * gUnknown_03003250[10]);
        int count = (gUnknown_03003250[10] >> 2) - 1;

        while (count != -1) {
            *dst++ = *src++;
            count--;
        }
        if (*map & 0x400)
            sub_0800F5B0((unsigned char *)dst - gUnknown_03003250[10]);
        map += 32;
        n--;
    }
}
