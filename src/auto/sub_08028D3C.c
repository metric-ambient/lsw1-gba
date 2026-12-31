struct Stats {
    unsigned char unk0[0x6C];
    unsigned short unk6C;
    unsigned short unk6E;
    unsigned short unk70;
    unsigned char unk72[6];
    unsigned char unk78;
    unsigned char unk79;
    unsigned char unk7A;
    unsigned char unk7B;
    unsigned char unk7C[0x1C];
    unsigned short unk98;
    unsigned short unk9A;
    unsigned short unk9C;
    unsigned short unk9E;
    unsigned short unkA0;
    unsigned short unkA2;
    unsigned short unkA4;
};

struct Obj {
    unsigned char unk0[0x5C];
    unsigned char unk5C;
    unsigned char unk5D[3];
    void *unk60;
    unsigned char unk64[0x7A];
    unsigned short unkDE;
};

extern struct Stats *gUnknown_03006AF4;
extern const unsigned short gUnknown_0804EF34[];
extern const unsigned short gUnknown_0804EFAE[];
extern const short gUnknown_0804EC84[][12];

int sub_0801BEB8(int);
void sub_0800EABC(int, int, int, int);
void sub_0800F454(int);
void *sub_0801D0AC(int);
void sub_0801D47C(void *, void *);
void sub_0801D4DC(void *, int, int);

void sub_08028D3C(struct Obj *obj)
{
    unsigned short *cur = 0;
    int limit = 0;

    if (obj->unkDE != 0)
        return;
    switch (obj->unk5C) {
    case 0x12:
        sub_0801BEB8(4);
        cur = &gUnknown_03006AF4->unk98;
        limit = gUnknown_03006AF4->unk70;
        break;
    case 0x13:
        sub_0801BEB8(4);
        cur = &gUnknown_03006AF4->unk9A;
        limit = gUnknown_03006AF4->unk6C;
        break;
    case 0x14:
        sub_0801BEB8(4);
        cur = &gUnknown_03006AF4->unk9C;
        limit = gUnknown_03006AF4->unk6E;
        break;
    case 0x15:
        obj->unk60 = 0;
        return;
    case 0x16:
        cur = &gUnknown_03006AF4->unk9E;
        *cur = limit = gUnknown_0804EF34[gUnknown_03006AF4->unk78];
        break;
    case 0x17:
        cur = &gUnknown_03006AF4->unkA0;
        *cur = limit = gUnknown_0804EF34[gUnknown_03006AF4->unk79];
        break;
    case 0x18:
        cur = &gUnknown_03006AF4->unkA2;
        *cur = limit = gUnknown_0804EF34[gUnknown_03006AF4->unk7A];
        break;
    case 0x19:
        cur = &gUnknown_03006AF4->unkA4;
        *cur = limit = gUnknown_0804EF34[gUnknown_03006AF4->unk7B];
        break;
    }
    if (*cur <= limit - 10)
        *cur += 10;
    else if (*cur <= limit - 1)
        *cur += 1;
    else
        obj->unk60 = 0;
    switch (obj->unk5C) {
    case 0x15:
        return;
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    default:
        break;
    }
    sub_0800EABC(0, gUnknown_0804EFAE[4], 0, 0);
    sub_0800F454(*cur);
    sub_0801D47C(obj, sub_0801D0AC(0x45));
    sub_0801D4DC(obj, gUnknown_0804EC84[obj->unk5C - 1][6], gUnknown_0804EC84[obj->unk5C - 1][8]);
}
