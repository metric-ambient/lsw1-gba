#include "functions.h"

extern unsigned short gUnknown_03002BD8;
extern unsigned int gUnknown_03002BF0;

unsigned int sub_080051B8(unsigned char *, unsigned int, unsigned char);

unsigned int sub_080050DC(unsigned char *a0, unsigned char *a1, unsigned int a2)
{
    unsigned int cur = a2;
    unsigned char *p = 0;
    unsigned int c = 0;
    unsigned short *f = &gUnknown_03002BD8;
    unsigned int one = 1;
    unsigned int i;
    unsigned char *q;
    unsigned int d;

    if (*f & one) {
        p = a0 + *(unsigned short *)(a0 + 6);
        c = *(unsigned short *)p;
    }
    q = a1 + *(unsigned short *)(a1 + 6);
    c += *(unsigned short *)q;
    *(unsigned short *)gUnknown_03002BF0 = c;
    c = sub_08005290(c + 1);
    cur += c;
    if (*f & one) {
        for (i = 0; i < *(unsigned short *)p; i++) {
            unsigned int b = gUnknown_03002BF0;
            unsigned int k, t;
            d = cur - b;
            k = i * 2;
            t = b + 2;
            t += k;
            *(unsigned short *)t = d;
            cur = sub_080051B8(p, cur, i);
        }
        c = *(unsigned short *)p;
    } else {
        c = 0;
    }
    for (i = 0; i < *(unsigned short *)q; i++) {
        unsigned int b = gUnknown_03002BF0;
        unsigned int k, t;
        d = cur - b;
        k = (i + c) * 2;
        t = b + 2;
        t += k;
        *(unsigned short *)t = d;
        cur = sub_080051B8(q, cur, i);
    }
    return cur;
}
