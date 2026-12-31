struct Obj {
    unsigned char unk0[0x58];
    unsigned int unk58;
};

struct Holder {
    unsigned char unk0[0x28];
    struct Obj *unk28[3];
    unsigned char unk34[0xC];
    int unk40;
    unsigned char unk44[0x10];
    struct Obj *unk54[3];
};

struct Label {
    unsigned short text;
    unsigned short unk2;
};

extern struct Holder *gUnknown_030069FC;
extern unsigned char gUnknown_03006B1C[];
extern const int gUnknown_080716D0[];
extern const struct Label gUnknown_08071698[];
extern unsigned char gUnknown_030000F8[];
extern const unsigned char gUnknown_08E030E0[];

void sub_0800EABC(int, int, int, int);
int sub_0802CB9C(int);
struct Obj *sub_0802D28C(int, int, void *, int);
struct Obj *sub_0802D408(int, int, int, int);
void sub_08009F98(const void *, int, int);

void sub_080234A0(void)
{
    int y = 0xA000DE;
    unsigned int i;
    int color;
    struct Obj *obj;

    sub_0800EABC(2, 9, 0, 0);
    for (i = 0; i <= 2; i++) {
        y += 0xB;
        gUnknown_030069FC->unk54[i] = sub_0802D28C(0x19, y + 5, gUnknown_030000F8, 8);
        if (sub_0802CB9C(gUnknown_080716D0[gUnknown_03006B1C[0x291]] + gUnknown_030069FC->unk40 + i)) {
            color = 9;
            gUnknown_030069FC->unk54[i]->unk58 &= ~1;
        } else {
            color = 0xB;
        }
        sub_0800EABC(2, color, 0, 0);
        obj = gUnknown_030069FC->unk28[i] = sub_0802D408(gUnknown_08071698[gUnknown_080716D0[gUnknown_03006B1C[0x291]] + i].text, 0x24, y, 0);
        obj->unk58 &= ~1;
    }
    sub_08009F98(gUnknown_08E030E0, 0x80, 0x10);
}
