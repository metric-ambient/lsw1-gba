struct S03004980 {
    int unk_00[15];
    unsigned char *unk_3C;
    int unk_40;
};

extern struct S03004980 gUnknown_03004980;

void sub_08017CF0(unsigned char *src, int len)
{
    unsigned char *s;

    if ((gUnknown_03004980.unk_40 & 3) > 0) {
        *gUnknown_03004980.unk_3C &= 0xFF >> (8 - gUnknown_03004980.unk_40);
        if (gUnknown_03004980.unk_40 < 4) {
            gUnknown_03004980.unk_40 = 4;
        } else {
            gUnknown_03004980.unk_3C++;
            gUnknown_03004980.unk_40 = 0;
        }
    }
    s = src;
    while (len != 0) {
        if (gUnknown_03004980.unk_40 == 0) {
            *gUnknown_03004980.unk_3C = *s & 0xF;
            gUnknown_03004980.unk_40 = 4;
        } else {
            *gUnknown_03004980.unk_3C = ((*s & 0xF) << 4) + (*gUnknown_03004980.unk_3C & 0xF);
            gUnknown_03004980.unk_3C++;
            gUnknown_03004980.unk_40 = 0;
        }
        s++;
        len--;
    }
}
