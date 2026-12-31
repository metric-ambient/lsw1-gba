extern unsigned char gUnknown_03006B1C[];

void sub_0802CC0C(int bit, int val)
{
    gUnknown_03006B1C[0x295] = (gUnknown_03006B1C[0x295] & ~(1 << bit)) + (val << bit);
}
