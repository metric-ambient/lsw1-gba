struct BitStream {
    unsigned char unk0[0x3c];
    unsigned char *ptr;
    int bit;
};

extern struct BitStream gUnknown_03004980;

void sub_08017AF0(unsigned char *dst, int count)
{
    unsigned char *out;

    if ((gUnknown_03004980.bit & 1) > 0) {
        if (gUnknown_03004980.bit < 7) {
            gUnknown_03004980.bit = gUnknown_03004980.bit + 1;
        } else {
            gUnknown_03004980.ptr++;
            gUnknown_03004980.bit = 0;
        }
    }
    out = dst;
    while (count != 0) {
        *out = (*gUnknown_03004980.ptr >> gUnknown_03004980.bit) & 3;
        gUnknown_03004980.bit += 2;
        if (gUnknown_03004980.bit > 7) {
            gUnknown_03004980.ptr++;
            gUnknown_03004980.bit = 0;
        }
        out++;
        count--;
    }
}
