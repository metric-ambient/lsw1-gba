void sub_08011958(unsigned short *src, unsigned short *dst, int size)
{
    int node = 0;
    int i = 0;
    unsigned short *stream;
    int bitsLeft;
    int bits;
    int pending;

    bits = *src * 4;
    src += 2;
    bitsLeft = 0;
    pending = 0x100;
    stream = (unsigned short *)((unsigned char *)src + bits);
    size >>= 1;
    while (i < size) {
        node = 0;
    next_bit:
        if (--bitsLeft == -1) {
            bits = *stream++;
            bitsLeft = 15;
        } else {
            bits >>= 1;
        }
        node = *(unsigned short *)((char *)(src + node * 2) + ((bits & 1) << 1));
        if (node > 0xff) {
            node -= 0x100;
            goto next_bit;
        }
        if (pending != 0x100) {
            dst[i++] = (node << 8) + pending;
            pending = 0x100;
        } else {
            pending = node;
        }
    }
    if (pending != 0x100)
        *(unsigned char *)&dst[i] = node;
}
