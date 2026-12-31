extern void *MemCopy(void *dst, void *src, unsigned int n);

void *sub_080138B4(void *dst, void *src, unsigned int n)
{
    int i;

    if ((unsigned int)src + n < (unsigned int)dst || (unsigned int)src > (unsigned int)dst)
        return MemCopy(dst, src, n);
    if (((unsigned int)dst & 3) != 0 || ((unsigned int)src & 3) != 0) {
        i = n - 1;
        if (i >= 0) {
            char *d = (char *)(i + (unsigned int)dst);
            char *s = (char *)(i + (unsigned int)src);
            do {
                char c = *s;
                s--;
                *d = c;
                d--;
                i--;
            } while (i >= 0);
        }
    } else {
        unsigned int rem;

        i = (n >> 2) - 1;
        if (i >= 0) {
            int *d = (int *)(i * 4 + (unsigned int)dst);
            int *s = (int *)(i * 4 + (unsigned int)src);
            do {
                int c = *s;
                s--;
                *d = c;
                d--;
                i--;
            } while (i >= 0);
        }
        rem = n & 3;
        if (rem-- > 0) {
            char *d = (char *)(rem + (unsigned int)dst);
            char *s = (char *)(rem + (unsigned int)src);
            do {
                char c = *s;
                s--;
                *d = c;
                d--;
            } while (rem-- > 0);
        }
    }
    return dst;
}
