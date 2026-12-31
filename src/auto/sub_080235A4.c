struct Obj {
    unsigned char unk0[0xC];
    int unkC;
    unsigned char unk10[0x48];
    unsigned int unk58;
};

struct Holder {
    unsigned char unk0[0x28];
    struct Obj *unk28[3];
    unsigned char unk34[0x4];
    int unk38;
    unsigned char unk3C[0x4];
    int unk40;
    unsigned char unk44[0x8];
    struct Obj *unk4C;
    struct Obj *unk50;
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

void sub_0800EABC(int, int, int, int);
int sub_0802CB9C(int);
void sub_08023DFC(void);
void sub_0801D4A8(struct Obj *, int);
void sub_08000D7C(struct Obj *, int, int);

void sub_080235A4(void)
{
    int i;
    int color;
    int off;
    struct Holder *h;
    struct Obj **arr;

    sub_08023DFC();
    for (i = 0; i <= 2; i++) {
        if (sub_0802CB9C(gUnknown_080716D0[gUnknown_03006B1C[0x291]] + gUnknown_030069FC->unk40 + i)) {
            color = 9;
            h = gUnknown_030069FC;
            off = i * 4; // FAKE: one byte-offset variable assigned in both branches keeps these shifts out of strength reduction
            arr = h->unk54;
            (*(struct Obj **)((char *)arr + off))->unk58 &= ~1;
        } else {
            color = 0xB;
            h = gUnknown_030069FC;
            off = i * 4; // FAKE: one byte-offset variable assigned in both branches keeps these shifts out of strength reduction
            arr = h->unk54;
            (*(struct Obj **)((char *)arr + off))->unk58 |= 1;
        }
        sub_0800EABC(2, color, 0, 0);
        sub_0801D4A8(gUnknown_030069FC->unk28[i], gUnknown_08071698[gUnknown_080716D0[gUnknown_03006B1C[0x291]] + gUnknown_030069FC->unk40 + i].text);
    }
    sub_08000D7C(gUnknown_030069FC->unk4C, gUnknown_030069FC->unk4C->unkC, (gUnknown_030069FC->unk38 * 11 + 0x4C) << 16);
    sub_08000D7C(gUnknown_030069FC->unk50, gUnknown_030069FC->unk50->unkC, (gUnknown_030069FC->unk38 * 11 + 0x4C) << 16);
}
