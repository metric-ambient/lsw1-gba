void sub_08018670(unsigned short target, unsigned short mode)
{
    *(volatile unsigned short *)0x04000050 = target | 0x40 | (mode << 8);
}
