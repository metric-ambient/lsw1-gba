struct OamData {
    unsigned int y:8;
    unsigned int affineMode:2;
    unsigned int objMode:2;
    unsigned int mosaic:1;
    unsigned int bpp:1;
    unsigned int shape:2;
    unsigned int x:9;
    unsigned int matrixNum:5;
    unsigned int size:2;
    unsigned short tileNum:10;
    unsigned short priority:2;
    unsigned short paletteNum:4;
    unsigned short affineParam;
};

extern unsigned char gUnknown_0300477C[];
extern struct OamData *gUnknown_03003774;
extern unsigned char *gUnknown_030034A4;

void sub_08015564(void)
{
    unsigned int i;
    struct OamData *p;
    struct OamData *q;

    for (i = gUnknown_0300477C[0x20]; i < 0x80; i++) {
        p = gUnknown_03003774;
        p += i;
        p->affineMode = 2;
        q = (struct OamData *)((unsigned char *)gUnknown_03003774 + 0x400);
        q += i;
        q->affineMode = 2;
    }
    *(unsigned short *)(gUnknown_030034A4 + 0x38) = 1;
}
