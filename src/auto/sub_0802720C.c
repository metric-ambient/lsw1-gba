struct Hud
{
    unsigned char unk0[3];
    unsigned char unk3[0x35];
    int unk38[3][3];
    int unk5C[3];
};

extern struct Hud *gUnknown_03006AF0;
extern const int gUnknown_0804EACC[3][3];
extern const unsigned int gUnknown_0804EB08;
extern const unsigned int gUnknown_0804EB0C;
extern const unsigned int gUnknown_0804EB10;

void sub_0800E9B4(unsigned int);
void sub_0800EABC(int, int, int, int);
void sub_0800F454(int);
unsigned char *sub_0801D0AC(int);
int sub_0800EE40(int, int, int, int, unsigned char **, int, int *);

void sub_0802720C(void)
{
    int limit = 0x7FFFFFFF;
    int x = 0;
    unsigned int i;
    unsigned int j;
    unsigned char *str;
    int y;

    for (i = 0; i <= 2; i++)
    {
        switch (i)
        {
        case 0:
            sub_0800E9B4(gUnknown_0804EB08);
            x = 0x6a;
            break;
        case 1:
            sub_0800E9B4(gUnknown_0804EB0C);
            x = 0xce;
            break;
        case 2:
            sub_0800E9B4(gUnknown_0804EB10);
            x = 0x132;
            break;
        }
        if (gUnknown_03006AF0->unk0[i])
        {
            for (j = 0; j <= 2; j++)
            {
                sub_0800EABC(2, 9, 0, -1);
                sub_0800F454(gUnknown_03006AF0->unk38[i][j]);
                str = sub_0801D0AC(0x39);
                x = sub_0800EE40(*&x, 0x2e, gUnknown_0804EACC[i][j], 0x50, &str, 0, &limit); // FAKE: *&x (likely from a cursor macro taking &x) adds the ADDRESSOF insns that set the GCSE hash table size
            }
            sub_0800EABC(0, 9, 0, -1);
            sub_0800F454(gUnknown_03006AF0->unk5C[i]);
            str = sub_0801D0AC(0x45);
            x = sub_0800EE40(x, 0xc4, gUnknown_0804EACC[i][0] + 0x12, 0x46, &str, 1, &limit);
        }
        else
        {
            sub_0800EABC(2, 9, 0, -1);
            str = sub_0801D0AC(0x3a);
            y = gUnknown_0804EACC[i][0];
            x = sub_0800EE40(x, 0x2e, y, 0x46, &str, 0, &limit);
            sub_0800EABC(0, 9, 0, -1);
            sub_0800F454(0);
            str = sub_0801D0AC(0x45);
            x = sub_0800EE40(x, 0xc4, y + 0x12, 0x46, &str, 1, &limit);
        }
    }
}
