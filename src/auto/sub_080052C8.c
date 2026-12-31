unsigned short sub_080052C8(unsigned short x)
{
    int r = x & 3;

    if (r == 1)
        r = 3;
    else if (r == 2)
        r = 2;
    else if (r == 3)
        r = 1;
    return x + r;
}
