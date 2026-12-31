#include "functions.h"

extern short gUnknown_03002BD8;
extern unsigned int gUnknown_03002C00;

unsigned int sub_0800507C(unsigned char *p, unsigned int cur, unsigned char i);

unsigned int sub_08004F88(unsigned char *a0, unsigned char *a1, unsigned int cur)
{
    unsigned char *p;
    unsigned char c;
    unsigned short n;
    unsigned char i;

    p = a1 + *(unsigned short *)(a1 + 2);
    c = *p;
    if (gUnknown_03002BD8 & 1)
        *(unsigned short *)gUnknown_03002C00 = c + 1;
    else
        *(unsigned short *)gUnknown_03002C00 = c;
    n = sub_08005290(*(unsigned short *)gUnknown_03002C00 + 1);
    cur += n;
    if (gUnknown_03002BD8 & 1) {
        *(unsigned short *)(gUnknown_03002C00 + 2) = n;
        p = a0 + *(unsigned short *)(a0 + 2);
        cur = sub_0800507C(p, cur, 0);
    }
    p = a1 + *(unsigned short *)(a1 + 2);
    for (i = 0; i < c; i++) {
        unsigned int b = gUnknown_03002C00;
        n = cur - b;
        if (gUnknown_03002BD8 & 1) {
            unsigned int k = (i + 1) * 2;
            unsigned int t = b + 2;
            t += k;
            *(unsigned short *)t = n;
        } else {
            unsigned int k = i * 2;
            unsigned int t = b + 2;
            t += k;
            *(unsigned short *)t = n;
        }
        cur = sub_0800507C(p, cur, i);
    }
    return cur;
}
