struct Node {
    unsigned short child[2];
};

void sub_08011A18(unsigned int a, unsigned short *b, int c, unsigned short *d)
{
    struct Node *nodes = (struct Node *)(d + 1) - 0x100;
    int e = 0x100;
    unsigned int bit;
    int bits;
    unsigned int off;
    unsigned short *p;
    unsigned int w;

    c >>= 1;
    bit = a & 15;
    bits = 15 - bit;
    off = (a >> 3) & ~1u;
    p = (unsigned short *)(off + 0x8000000);
    w = *p++;
    w >>= bit;
    while (c > 0) {
        unsigned int node = 0x100;
        short v;

        do {
            node = *(nodes[node].child + (w & 1));
            if (--bits == -1) {
                w = *p++;
                bits = 15;
            } else {
                w >>= 1;
            }
        } while (node > 0xFF);
        if (e != 0x100) {
            v = e + (node << 8);
            *b++ = v;
            c--;
            e = 0x100;
        } else {
            v = node;
            e = (unsigned short)v;
        }
    }
}
