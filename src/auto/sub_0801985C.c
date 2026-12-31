void sub_080125F8(void);

void sub_0801985C(unsigned short blend)
{
    short top = 0;
    short bottom = 0xa0;

    *(volatile unsigned short *)0x04000048 = top;
    *(volatile unsigned short *)0x0400004A = 0x3f;
    *(volatile unsigned short *)0x04000040 = 0xf0;
    *(volatile unsigned short *)0x04000044 = top;
    *(volatile unsigned short *)0x04000042 = 0xf0;
    *(volatile unsigned short *)0x04000046 = (bottom << 8) | 0xa0;
    *(volatile unsigned short *)0x04000000 |= 0x6000;
    *(volatile unsigned short *)0x04000050 = blend | 0xc0;
    do {
        sub_080125F8();
        top += 2;
        bottom -= 2;
        *(volatile unsigned short *)0x04000044 = top;
        *(volatile unsigned short *)0x04000046 = (bottom << 8) | 0xa0;
    } while (top <= 0x50);
    *(volatile unsigned short *)0x04000054 = 0x10;
    *(volatile unsigned short *)0x04000000 &= 0x9fff;
}
