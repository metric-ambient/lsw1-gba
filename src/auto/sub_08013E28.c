extern unsigned int gUnknown_030036A4[];

void sub_08013E28(unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
    unsigned int *p = gUnknown_030036A4;
    p[0] = a | 0x80;
    p[1] = b;
    p[2] = c;
    p[3] = d;
    p[4] = 0;
    p[5] = 0;
}
