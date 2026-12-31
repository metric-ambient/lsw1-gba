struct Track
{
    unsigned char unk00[0x40];
    int unk40;
    unsigned char unk44[8];
    unsigned short unk4C;
    unsigned char unk4E[6];
};

struct Chan
{
    unsigned char unk00[0x22];
    unsigned char unk22;
    unsigned char unk23[5];
};

extern struct Track gUnknown_03002E14[];
extern struct Chan gUnknown_03002DEC[];

void sub_08007868(int mode, int i)
{
    gUnknown_03002E14[i].unk4C = mode;
    gUnknown_03002DEC[i].unk22 = 0;
    switch (mode) {
    case 0:
        break;
    case 1:
        gUnknown_03002E14[i].unk40 = 0;
        break;
    }
}
