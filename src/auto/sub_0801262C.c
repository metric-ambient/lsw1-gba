void sub_0801262C(int line)
{
    *(volatile unsigned short *)0x04000200 |= 4;
    *(volatile unsigned short *)0x04000004 = *(volatile unsigned short *)0x04000004 | 0x20 | (line << 8);
}
