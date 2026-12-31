extern int gUnknown_03004980[];

void sub_08017A6C(unsigned char *dst, int n)
{
    int v = gUnknown_03004980[16];
    unsigned char *p;

    if ((v & 3) > 0) {
        if (v <= 3) {
            gUnknown_03004980[16] = 4;
        } else {
            gUnknown_03004980[15]++;
            gUnknown_03004980[16] = 0;
        }
    }
    p = dst;
    while (n != 0) {
        if (gUnknown_03004980[16] == 0) {
            *p = *(unsigned char *)gUnknown_03004980[15] & 0xF;
            gUnknown_03004980[16] = 4;
        } else {
            *p = *(unsigned char *)gUnknown_03004980[15] >> 4;
            gUnknown_03004980[15]++;
            gUnknown_03004980[16] = 0;
        }
        p++;
        n--;
    }
}
