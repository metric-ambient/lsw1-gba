extern const unsigned char gUnknown_08048500[];

unsigned char *sub_0800507C(unsigned char *base, unsigned char *out, int idx)
{
    unsigned char *dst = out;
    unsigned int ofs;
    unsigned char *p;
    unsigned char *src;
    unsigned short *t;
    const unsigned char *tbl;
    int *op;
    unsigned char n;
    unsigned char i;

    ofs = (unsigned char)idx * 2;
    p = base + 2;
    t = (unsigned short *)(p + ofs);
    src = base + *t;
    tbl = gUnknown_08048500;
next:
    op = (int *)src;
    n = *(const unsigned char *)(*op + (int)tbl);
    for (i = 0; i < n; i++)
        *dst++ = *src++;
    if (*op != 0)
        goto next;
    return dst;
}
