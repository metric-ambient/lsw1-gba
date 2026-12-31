struct Track
{
    long long unk00;
    long long unk08;
    long long unk10;
    long long unk18;
    unsigned char unk20[0x20];
    int unk40;
    unsigned char unk44[8];
    unsigned short unk4C;
    unsigned char unk4E[6];
};

struct Chan
{
    unsigned char unk00[0x1C];
    unsigned short unk1C;
    unsigned char unk1E[4];
    unsigned char unk22;
    unsigned char unk23[5];
};

extern struct Track gUnknown_03002E14[];
extern struct Chan gUnknown_03002DEC[];

void sub_08007778(int i)
{
    long long zero = 0;

    gUnknown_03002E14[i].unk00 = zero;
    gUnknown_03002E14[i].unk08 = zero;
    gUnknown_03002E14[i].unk10 = zero;
    gUnknown_03002E14[i].unk18 = zero;
    gUnknown_03002E14[i].unk4C = 1;
    gUnknown_03002E14[i].unk40 = 0;
    gUnknown_03002DEC[i].unk1C = 0;
    gUnknown_03002DEC[i].unk22 = 0;
}
