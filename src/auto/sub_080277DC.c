struct Obj {
    unsigned char unk0[0x58];
    unsigned int unk58;
    unsigned char unk5C[0x59];
    unsigned char unkB5_0 : 2;
    unsigned char unkB5_2 : 2;
};

struct Main {
    unsigned int unk0;
    struct Obj *unk4;
    struct Obj *unk8;
    unsigned int unkC[3];
    struct Obj *unk18;
    struct Obj *unk1C;
    unsigned int unk20[2];
    struct Obj *unk28;
};

extern struct Main *gUnknown_03006AF0;
extern const unsigned char gUnknown_08E072C0[];
extern const unsigned char gUnknown_08E072E0[];
extern const unsigned char gUnknown_08E03194[];
extern unsigned char gUnknown_03000130[];
extern unsigned char gUnknown_03000128[];

void sub_08009F98(const void *a, int b, int c);
struct Obj *sub_0802D28C(int a, int b, void *c, int d);
void sub_08000C7C(void *a, void *b, const void *c, int d);
void sub_08000D7C(void *a, int b, int c);

void sub_080277DC(void)
{
    struct Obj *obj;

    if (gUnknown_03006AF0->unk28 == 0) {
        sub_08009F98(gUnknown_08E072C0, 0x80, 0x10);
        obj = gUnknown_03006AF0->unk28 = sub_0802D28C(0x2B, 0xE9, gUnknown_03000130, 8);
        sub_08000C7C(obj, gUnknown_03000130, gUnknown_08E072E0, 0);
        gUnknown_03006AF0->unk28->unk58 |= 0x10;
        sub_08009F98(gUnknown_08E03194, 0x90, 0x10);
        obj = gUnknown_03006AF0->unk18 = sub_0802D28C(0x3C, 0x104, gUnknown_03000128, 9);
        obj->unkB5_2 = 3;
        obj = gUnknown_03006AF0->unk1C = sub_0802D28C(0x96, 0x104, gUnknown_03000128, 9);
        obj->unkB5_2 = 3;
    }
    sub_08000D7C(gUnknown_03006AF0->unk4, 0x950000, 0x1100000);
    sub_08000D7C(gUnknown_03006AF0->unk8, 0xBB0000, 0x1100000);
    gUnknown_03006AF0->unk4->unk58 |= 1;
    gUnknown_03006AF0->unk8->unk58 |= 1;
}
