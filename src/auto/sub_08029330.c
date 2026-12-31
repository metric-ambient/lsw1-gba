void sub_08000D7C(void *obj, int x, int y);

struct Obj {
    unsigned char unk00[0x58];
    unsigned int unk58;
};

struct Group {
    struct Obj *o[38];
};

struct Pos {
    int unk00;
    int unk04;
    int unk08;
    int x;
    int y;
    int unk14;
};

extern struct Group *gUnknown_03006AF4;
extern const struct Pos gUnknown_0804EC84[];

void sub_08029330(unsigned int n)
{
    int x;
    int y;

    switch (n) {
    case 0:
        gUnknown_03006AF4->o[11]->unk58 |= 1;
        gUnknown_03006AF4->o[21]->unk58 |= 1;
        break;
    case 1:
        gUnknown_03006AF4->o[12]->unk58 |= 1;
        gUnknown_03006AF4->o[22]->unk58 |= 1;
        break;
    case 2:
        gUnknown_03006AF4->o[13]->unk58 |= 1;
        gUnknown_03006AF4->o[23]->unk58 |= 1;
        break;
    case 3:
        gUnknown_03006AF4->o[14]->unk58 |= 1;
        gUnknown_03006AF4->o[24]->unk58 |= 1;
        break;
    }
    sub_08000D7C(gUnknown_03006AF4->o[31], x = (gUnknown_0804EC84[n + 11].x + 0x22) << 16,
                 y = (gUnknown_0804EC84[n + 11].y + 0x14) << 16);
    sub_08000D7C(gUnknown_03006AF4->o[32], x, y);
    sub_08000D7C(gUnknown_03006AF4->o[33], x, y);
    sub_08000D7C(gUnknown_03006AF4->o[34], x, y);
    sub_08000D7C(gUnknown_03006AF4->o[35], x, y);
    sub_08000D7C(gUnknown_03006AF4->o[36], x, y);
    sub_08000D7C(gUnknown_03006AF4->o[37], x, y);
}
