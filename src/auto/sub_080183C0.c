void CpuSet(const void *src, void *dest, unsigned int count);

void sub_080183C0(const unsigned int *src, unsigned int size, const unsigned int *hdr)
{
    if (size == 0) {
        const unsigned int *s;
        size = *src << 5;
        s = src + 1;
        CpuSet(s, (void *)((((*hdr << 28) >> 30) << 14) + 0x06000000), (size / 2) & 0x1FFFFF);
    } else {
        CpuSet(src, (void *)((((*hdr << 28) >> 30) << 14) + 0x06000000), (size / 2) & 0x1FFFFF);
    }
}
