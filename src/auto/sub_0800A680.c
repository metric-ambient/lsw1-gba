extern unsigned int gUnknown_03006B1C[];
extern unsigned char gUnknown_030031A0[];

unsigned short *sub_0800A680(unsigned short *dst, const unsigned short *src, unsigned int size)
{
    unsigned int n = size >> 1;
    unsigned int flags = gUnknown_03006B1C[0x11b];
    unsigned int i;
    unsigned int g, grey, ng;

    if (flags & 0x400000) {
        for (i = 0; i < n; i++) {
            unsigned int fr, fg, fb;
            unsigned int r, b, nr, nb;
            r = src[i] & 0x1f;
            fr = r << 16;
            fg = (src[i] & 0x3e0) << 11;
            g = fg >> 16;
            fb = (src[i] & 0x7c00) << 6;
            b = fb >> 16;
            grey = nb = ng = (r + g + b) / 3;
            ng += grey >> 3;
            nr = ng + (fr >> 18);
            ng = ng + (fg >> 18) - (fr >> 20);
            nb = nb + (fb >> 18) - (fr >> 20);
            if (nr > 0x1f)
                nr = 0x1f;
            if (ng > 0x1f)
                ng = 0x1f;
            if (nb > 0x1f)
                nb = 0x1f;
            dst[i] = (nr & 0x1f) | ((ng << 5) & 0x3e0) | ((nb << 10) & 0x7c00);
        }
    } else if (flags & 0x200000) {
        for (i = 0; i < n; i++) {
            unsigned int r, b, nr;
            r = src[i] & 0x1f;
            g = (src[i] & 0x3e0) >> 5;
            b = (src[i] & 0x7c00) >> 10;
            grey = (r + g + b) / 3;
            nr = ng = grey + (grey >> 3);
            if (nr > 0x1f)
                nr = 0x1f;
            if (ng > 0x1f)
                ng = 0x1f;
            dst[i] = (nr & 0x1f) | ((ng << 5) & 0x3e0) | ((grey << 10) & 0x7c00);
        }
    } else {
        for (i = 0; i < n; i++) {
            const unsigned char *pr = gUnknown_030031A0 + (src[i] & 0x1f);
            const unsigned char *pg = gUnknown_030031A0 + ((src[i] & 0x3e0) >> 5);
            const unsigned char *pb = gUnknown_030031A0 + ((src[i] & 0x7c00) >> 10);
            unsigned int rv = *pr;
            dst[i] = (rv & 0x1f) | ((*pg << 5) & 0x3e0) | ((*pb << 10) & 0x7c00);
        }
    }
    return dst;
}
