struct Window03006924 {
    unsigned int flags;
    unsigned char unk4[6];
    short left;
    unsigned char unkC[2];
    short top;
    unsigned char unk10[0x26 - 0x10];
    unsigned short right;
    unsigned char unk28[2];
    unsigned short bottom;
    unsigned char unk2C[0x3c - 0x2c];
};

extern struct Window03006924 gUnknown_03006924[];
void sub_0801EDD4(void)
{
    unsigned int i;
    struct Window03006924 *win;
    int h;
    int v;

    for (i = 0; i < 2; i++) {
        win = gUnknown_03006924 + i;
        if (win->flags & 1) {
            win->flags &= ~1;
            h = (win->left << 8) | win->right;
            v = (win->top << 8) | win->bottom;
            *(volatile unsigned short *)(0x04000040 + i * 2) = h;
            *(volatile unsigned short *)(0x04000044 + i * 2) = v;
        }
    }
}
