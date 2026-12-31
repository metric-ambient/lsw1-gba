unsigned char sub_080132F0(unsigned char cur, unsigned char target, signed char *step)
{
    if (((cur - target) & 0x1f) <= 16)
        *step = -1;
    else
        *step = 1;
    cur += *step;
    if (cur < 0x20)
        return cur;
    else if (cur == 0x20)
        return 0;
    else
        return 0x1f;
}
