void sub_080421B0(unsigned char *state)
{
    unsigned int h;
    if (state[1] == 0) {
        state[1] = 8;
        state[0] = 4;
    } else {
        h = state[1] * 2;
        if (h > 0x13)
            h = 0x13;
        *(volatile unsigned short *)0x04000040 = 0xF0;
        *(volatile unsigned short *)0x04000044 = h;
        *(volatile unsigned short *)0x04000042 = 0xF0;
        *(volatile unsigned short *)0x04000046 = ((0xA0 - h) << 8) | 0xA0;
    }
}
