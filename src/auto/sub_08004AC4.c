extern unsigned int gUnknown_03002BF8;

void sub_08004AC4(unsigned char *obj, unsigned char a, unsigned char b)
{
    unsigned int base = gUnknown_03002BF8;
    unsigned int off1 = a * 2;
    unsigned int t1 = base + 2;
    unsigned int p;
    unsigned int off2;
    unsigned int t2;
    unsigned int q;

    t1 += off1;
    p = base + *(unsigned short *)t1;
    off2 = b * 2;
    t2 = p + 2;
    t2 += off2;
    q = p + *(unsigned short *)t2;
    *(unsigned char **)q = obj;
    if (obj != 0)
        *(unsigned int *)(obj + 0x58) |= 0x800000;
}
