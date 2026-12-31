struct Game {
    unsigned char pad0[0x2A3];
    unsigned char unk2A3[4];
    unsigned char unk2A7;
    unsigned char unk2A8;
    unsigned char unk2A9;
    unsigned char unk2AA;
    unsigned char pad2AB[0x328 - 0x2AB];
    unsigned int unk328;
    unsigned char pad32C[0x40D - 0x32C];
    unsigned char unk40D;
    unsigned char unk40E;
};

extern struct Game gUnknown_030049F0;
extern const unsigned int gUnknown_0804BFF0[];

void sub_0801A178(int arg0)
{
    unsigned int i;
    unsigned char *p;

    i = 0;
    p = (unsigned char *)&gUnknown_030049F0;
    do {
        p[0x2A3 + i] = 1;
        i++;
    } while (i < 4);
    gUnknown_030049F0.unk2A7 = 0;
    gUnknown_030049F0.unk2A8 = 0;
    gUnknown_030049F0.unk2A9 = 1;
    gUnknown_030049F0.unk2AA = 0;
    gUnknown_030049F0.unk328 = gUnknown_0804BFF0[arg0];
    gUnknown_030049F0.unk40D = 8;
    gUnknown_030049F0.unk40E = 13;
}
