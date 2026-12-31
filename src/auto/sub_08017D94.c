struct BitWriter
{
    unsigned char unk00[0x3c];
    unsigned char *ptr;
    int bit;
};

extern struct BitWriter gUnknown_03004980;

void sub_08017D94(unsigned char *data, int count)
{
    unsigned char *p;
    int bit = gUnknown_03004980.bit;

    if ((bit & 1) > 0) {
        *gUnknown_03004980.ptr &= 0xff >> (8 - bit);
        if (gUnknown_03004980.bit <= 6) {
            gUnknown_03004980.bit++;
        } else {
            gUnknown_03004980.ptr++;
            gUnknown_03004980.bit = 0;
        }
    }
    p = data;
    while (count != 0) {
        *gUnknown_03004980.ptr &= 0xff >> (8 - gUnknown_03004980.bit);
        *gUnknown_03004980.ptr |= (*p & 3) << gUnknown_03004980.bit;
        gUnknown_03004980.bit += 2;
        if (gUnknown_03004980.bit > 7) {
            gUnknown_03004980.ptr++;
            gUnknown_03004980.bit = 0;
        }
        p++;
        count--;
    }
}
