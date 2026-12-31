#include "functions.h"

unsigned int sub_08004D60(unsigned int base, unsigned int cur, unsigned char idx)
{
    unsigned int t;
    unsigned int k;
    unsigned int src;
    unsigned int hdr;
    unsigned int start;
    unsigned char n;
    unsigned short step;
    unsigned char i;
    unsigned int off;
    unsigned int q;

    off = idx * 2;
    t = base;
    t += 2;
    t += off;
    hdr = base;
    hdr += *(unsigned short *)t;
    src = hdr;
    start = cur;
    n = *(unsigned char *)src;
    *(unsigned short *)start = n;
    step = sub_080052C8(n + 2);
    src += step;
    step = sub_08005290(n + 1);
    for (i = 0; i < n; i++) {
        cur += step;
        t = i * 2;
        k = start + 2;
        k += t;
        *(unsigned short *)k = cur - start;
        q = hdr + 2;
        q += i;
        step = *(unsigned char *)q;
        sub_08004DFC((unsigned char *)src, (unsigned char *)cur, step);
        src += step;
        step += 8;
    }
    cur += step;
    return cur;
}
