extern unsigned char gUnknown_03006B1C[];

void sub_0802CA14(unsigned int index, unsigned int value)
{
    unsigned int byte = index >> 3;
    unsigned int bit = index & 7;
    unsigned char *p = gUnknown_03006B1C;

    p += 0x448;
    p[byte] = (p[byte] & ~(1 << bit)) + (value << bit);
}
