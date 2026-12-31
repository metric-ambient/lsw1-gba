unsigned short *sub_0800F790(unsigned short *base, int x, int y)
{
    y /= 8;
    x /= 8;
    return &base[y * 32 + x];
}
