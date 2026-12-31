extern unsigned short gKeyState[];

unsigned char sub_08011DAC(void)
{
    unsigned char keys = 0;
    unsigned short *base = gKeyState;
    unsigned short *p;
    int i;
    p = base + 5;
    for (i = 0; i < 1; i++) {
        unsigned short v = *p;
        p++;
        keys = keys | v;
    }
    return keys;
}
