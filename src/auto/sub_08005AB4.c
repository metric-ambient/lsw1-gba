unsigned short sub_08005AB4(unsigned short *base, int x, int y, int width)
{
    unsigned short *row = base + y * width;

    base = row + x;
    return *base;
}
