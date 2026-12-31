#include "functions.h"

extern unsigned short gUnknown_03002BD8;
extern unsigned int gUnknown_03002BF8;

unsigned int sub_08004D60(unsigned char *, unsigned int, unsigned char);

unsigned int sub_08004C74(unsigned char *a0, unsigned char *a1, unsigned int a2)
{
    unsigned int cur = a2;
    unsigned char n;
    unsigned short v;
    unsigned char i;

    gUnknown_03002BD8 = *(unsigned short *)(a1 + 4);
    a1 += 8;
    n = *a1;
    if (gUnknown_03002BD8 & 1)
        *(unsigned short *)gUnknown_03002BF8 = n + 1;
    else
        *(unsigned short *)gUnknown_03002BF8 = n;
    v = sub_08005290(*(unsigned short *)gUnknown_03002BF8 + 1);
    cur += v;
    if (gUnknown_03002BD8 & 1) {
        *(unsigned short *)(gUnknown_03002BF8 + 2) = v;
        cur = sub_08004D60(a0 + 8, cur, 0);
    }
    for (i = 0; i < n; i++) {
        unsigned int b = gUnknown_03002BF8;
        v = cur - b;
        if (gUnknown_03002BD8 & 1) {
            unsigned int k = (i + 1) * 2;
            unsigned int t = b + 2;
            t += k;
            *(unsigned short *)t = v;
        } else {
            unsigned int k = i * 2;
            unsigned int t = b + 2;
            t += k;
            *(unsigned short *)t = v;
        }
        cur = sub_08004D60(a1, cur, i);
    }
    return cur;
}
