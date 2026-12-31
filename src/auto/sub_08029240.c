struct Level08029240
{
    unsigned short unk0;
    unsigned short unk2;
    unsigned short unk4;
    unsigned char unk6;
    unsigned char unk7;
};

extern const struct Level08029240 gUnknown_0804EF0C[];
extern const unsigned short gUnknown_0804EF34[];

int sub_08029240(unsigned int value, unsigned int kind)
{
    int level = 0;
    unsigned int i;

    switch (kind) {
    case 1:
        for (i = 0; i < 4; i++)
            if (value >= gUnknown_0804EF0C[i].unk0)
                level = i + 1;
        break;
    case 2:
        for (i = 0; i < 4; i++)
            if (value >= gUnknown_0804EF0C[i].unk2)
                level = i + 1;
        break;
    case 0:
        for (i = 0; i < 4; i++)
            if (value >= gUnknown_0804EF0C[i].unk4)
                level = i + 1;
        break;
    case 3:
        for (i = 0; i < 4; i++)
            if (value >= gUnknown_0804EF0C[i].unk6)
                level = i + 1;
        break;
    case 4:
        for (i = 0; i < 4; i++)
            if (value > gUnknown_0804EF34[i])
                level = i + 1;
        break;
    }
    return level;
}
