struct Sprite {
    unsigned char unk00[0x58];
    int unk58;
    unsigned char unk5C[0x54];
    unsigned short y : 8;
    unsigned short affineMode : 2;
    unsigned short objMode : 2;
    unsigned short mosaic : 1;
    unsigned short bpp : 1;
    unsigned short shape : 2;
    unsigned short attr1;
    unsigned short tileNum : 10;
    unsigned short priority : 2;
    unsigned short paletteNum : 4;
    unsigned char unkB6[4];
    unsigned short unkBA;
    unsigned short unkBC;
};

void *sub_080001F8(int);
void sub_0801D66C(void *, void *);

struct Sprite *sub_0801D35C(void *arg)
{
    struct Sprite *s = sub_080001F8(0x2D);

    s->unk58 = 9;
    s->unkBC |= 0x100;
    s->bpp = 0;
    s->priority = 0;
    s->paletteNum = 0;
    s->tileNum = s->unkBA;
    s->shape = 1;
    sub_0801D66C(s, arg);
    return s;
}
