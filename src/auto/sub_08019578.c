extern void sub_080125F8(void);

void sub_08019578(unsigned short blend)
{
    short x = 0;
    short y = 0xF0;

    *(volatile unsigned short *)0x04000048 = 0;
    *(volatile unsigned short *)0x0400004A = 0x3F;
    *(volatile unsigned short *)0x04000040 = x;
    *(volatile unsigned short *)0x04000044 = 0xA0;
    *(volatile unsigned short *)0x04000042 = (y << 8) | 0xF0;
    *(volatile unsigned short *)0x04000046 = 0xA0;
    *(volatile unsigned short *)0x04000000 |= 0x6000;
    *(volatile unsigned short *)0x04000050 = blend | 0xC0;
    do {
        sub_080125F8();
        x += 3;
        y -= 3;
        *(volatile unsigned short *)0x04000040 = x;
        *(volatile unsigned short *)0x04000042 = (y << 8) | 0xF0;
    } while (x <= 0x78);
    *(volatile unsigned short *)0x04000054 = 0x10;
    *(volatile unsigned short *)0x04000000 &= 0x9FFF;
}
