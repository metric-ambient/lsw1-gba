void sub_08011BB4(unsigned short *src, unsigned short (*tree)[2], unsigned int *out, int count)
{
    unsigned int base;
    unsigned int pos;
    int bits;
    unsigned int w;
    int k;
    int used;
    unsigned int node;

    base = ((unsigned int)src - 0x8000000) << 3;
    pos = base;
    bits = 0;
    w = 0;
    k = 32;
    tree -= 0x100;
    if (count != 0) {
        used = 0;
        do {
        do {
            node = 0x100;
            do {
                if (bits == 0) {
                    used += 16;
                    w = *src++;
                    bits = 16;
                }
                node = tree[node][w & 1];
                w >>= 1;
                bits--;
            } while (node > 0xff);
        } while (--k);
        k = 32;
        count--;
        *out++ = pos;
        pos = used - bits + base;
        } while (count != 0);
    }
}
