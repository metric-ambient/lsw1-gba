void CpuSet(const void *src, void *dest, unsigned int control);
void LZ77UnCompWram(const void *src, void *dest);
void HuffUnComp(const void *src, void *dest);
void RLUnCompWram(const void *src, void *dest);
void sub_030009A8_veneer(const void *src, void *dest, unsigned int *size);
void sub_03000330_veneer(const void *src, void *dest, unsigned int *size);
void sub_0800E14C(void *dest, unsigned int size);

unsigned int sub_0800DFFC(unsigned int *src, void *dest)
{
    unsigned int size;
    unsigned int type = (*src << 24 >> 28) & ~8;

    size = *src >> 8;
    switch (type) {
    case 0:
        CpuSet(src + 1, dest, (size << 9 >> 11) | 0x4000000);
        break;
    case 1:
        LZ77UnCompWram(src, dest);
        break;
    case 2:
        HuffUnComp(src, dest);
        break;
    case 3:
        RLUnCompWram(src, dest);
        break;
    case 7:
        sub_030009A8_veneer(src + 1, dest, &size);
        break;
    case 6:
        sub_03000330_veneer(src + 1, dest, &size);
        break;
    case 8:
        break;
    }
    if ((*src << 24 >> 28) & 8)
        sub_0800E14C(dest, size);
    return *src >> 8;
}
