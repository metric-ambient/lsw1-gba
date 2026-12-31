struct BitWriter {
    int unk0[15];
    unsigned char *ptr;
    int bit;
};

extern struct BitWriter gUnknown_03004980;

void sub_08017E3C(unsigned char *src, int count)
{
    int n = count;
    unsigned char *s = src;

    while (n != 0) {
        *gUnknown_03004980.ptr &= 0xFF >> (8 - gUnknown_03004980.bit);
        *gUnknown_03004980.ptr |= (*s & 1) << gUnknown_03004980.bit;
        if (++gUnknown_03004980.bit > 7) {
            gUnknown_03004980.ptr++;
            gUnknown_03004980.bit = 0;
        }
        s++;
        n--;
    }
}
