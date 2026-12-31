extern unsigned char gUnknown_03002C50[];

void sub_08006BF4(int a, unsigned short b, unsigned short c)
{
    int base = (int)gUnknown_03002C50;
    unsigned char *p;

    a *= 0x64;
    p = (unsigned char *)(a + base);
    *(unsigned short *)(p + 0x40) = b;
    *(unsigned short *)(p + 0x42) = c;
    *(unsigned short *)(p + 0x44) |= 2;
}
