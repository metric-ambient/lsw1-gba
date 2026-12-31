extern unsigned char gUnknown_03006B1C[];

void sub_0800C2F4(unsigned char *p)
{
    unsigned char *q = gUnknown_03006B1C;

    q += 0x2AA;
    q[p[5]] += p[4];
}
