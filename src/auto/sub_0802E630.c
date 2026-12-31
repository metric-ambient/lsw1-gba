extern unsigned char gUnknown_0300332C[];

void sub_0802E630(int index)
{
    unsigned char *base = gUnknown_0300332C;
    unsigned char *p;
    *(unsigned int *)(base + 0x8C) = 0;
    p = base + index * 0x7C;
    *(unsigned short *)(p + 0x2C) = 0;
    p[0x10] = 1;
}
