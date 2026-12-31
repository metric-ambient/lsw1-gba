extern const unsigned char gUnknown_08056C3C[];

unsigned char sub_080372F0(unsigned char *obj)
{
    unsigned char v = obj[0x119];

    if (*(short *)(obj + 0xd8) < (short)*(unsigned short *)(obj + 0xda) >> 1)
        v = gUnknown_08056C3C[v];
    return v;
}
