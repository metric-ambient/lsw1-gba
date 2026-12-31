struct Obj {
    unsigned char pad00[0x5C];
    unsigned char unk5C;
    unsigned char pad5D[3];
    void (*callback)(void);
};

struct Menu {
    unsigned char pad00[0x54];
    struct Obj *slots[4];
    unsigned char pad64[0x14];
    unsigned char sel[4];
    unsigned char pad7C[0x1C];
    unsigned short unk98[3];
    unsigned short vals[4];
    unsigned char unkA6;
};

struct State {
    unsigned char pad00[0x10];
    unsigned int f10;
};

struct Pos {
    int tag;
    int x;
    int y;
    int x2;
    int y2;
    int pad;
};

extern struct Menu *gUnknown_03006AF4;
extern struct State gUnknown_0300368C;
extern const unsigned short gUnknown_0804EF34[];
extern const unsigned short gUnknown_0804EFAE[];
extern const struct Pos gUnknown_0804EC84[];

void sub_08028238(int);
void sub_08028448(int);
void sub_08028558(int, unsigned char, int);
void sub_0802867C(void);
void sub_08029308(int);
void sub_08029330(int);
void sub_08029450(void);
void sub_08028EC4(void);
void sub_0801BEB8(int);
void sub_0800EABC(int, int, int, int);
void sub_0800F454(int);
void *sub_0801D0AC(int);
void sub_0801D47C(void *, void *);
void sub_0801D4DC(void *, int, int);

void sub_08027F08(void)
{
    struct Menu *m;
    struct Obj *obj;

    switch (gUnknown_0300368C.f10) {
    case 1:
        sub_08028238(1);
        break;
    case 2:
        sub_0801BEB8(8);
        sub_08028558(1, 0, 0);
        break;
    case 4:
        sub_0801BEB8(9);
        sub_08028558(1, 1, 0);
        break;
    case 6:
        sub_0801BEB8(10);
        sub_08028558(1, 2, 0);
        break;
    case 8:
        sub_0801BEB8(11);
        sub_08028558(1, 3, 0);
        break;
    case 10:
        sub_08028558(1, 0, 1);
        sub_08029308(3);
        break;
    case 12:
        sub_08028558(1, 1, 1);
        sub_08029308(3);
        break;
    case 14:
        sub_08028558(1, 2, 1);
        sub_08029308(3);
        break;
    case 16:
        sub_08028558(1, 3, 1);
        sub_08029308(3);
        break;
    case 21:
        if (gUnknown_03006AF4->unkA6 != 0)
            sub_0801BEB8(13);
        sub_08028448(1);
        break;
    case 17:
        m = gUnknown_03006AF4;
        m->vals[0] = gUnknown_0804EF34[m->sel[0]];
        if (m->vals[0] != 0) {
            obj = m->slots[0];
            sub_08029330(0);
            sub_0800EABC(0, gUnknown_0804EFAE[4], 0, 0);
            sub_0800F454(gUnknown_03006AF4->vals[0]);
            sub_0801D47C(obj, sub_0801D0AC(0x45));
            sub_0801D4DC(obj, (short)gUnknown_0804EC84[obj->unk5C - 1].x2, (short)gUnknown_0804EC84[obj->unk5C - 1].y2);
            sub_0801BEB8(7);
            sub_08029450();
        }
        gUnknown_03006AF4->slots[0]->callback = sub_08028EC4;
        break;
    case 18:
        m = gUnknown_03006AF4;
        m->vals[1] = gUnknown_0804EF34[m->sel[1]];
        if (m->vals[1] != 0) {
            obj = m->slots[1];
            sub_08029330(1);
            sub_0800EABC(0, gUnknown_0804EFAE[4], 0, 0);
            sub_0800F454(gUnknown_03006AF4->vals[1]);
            sub_0801D47C(obj, sub_0801D0AC(0x45));
            sub_0801D4DC(obj, (short)gUnknown_0804EC84[obj->unk5C - 1].x2, (short)gUnknown_0804EC84[obj->unk5C - 1].y2);
            sub_0801BEB8(7);
            sub_08029450();
        }
        gUnknown_03006AF4->slots[1]->callback = sub_08028EC4;
        break;
    case 19:
        m = gUnknown_03006AF4;
        m->vals[2] = gUnknown_0804EF34[m->sel[2]];
        if (m->vals[2] != 0) {
            obj = m->slots[2];
            sub_08029330(2);
            sub_0800EABC(0, gUnknown_0804EFAE[4], 0, 0);
            sub_0800F454(gUnknown_03006AF4->vals[2]);
            sub_0801D47C(obj, sub_0801D0AC(0x45));
            sub_0801D4DC(obj, (short)gUnknown_0804EC84[obj->unk5C - 1].x2, (short)gUnknown_0804EC84[obj->unk5C - 1].y2);
            sub_0801BEB8(7);
            sub_08029450();
        }
        gUnknown_03006AF4->slots[2]->callback = sub_08028EC4;
        break;
    case 20:
        m = gUnknown_03006AF4;
        m->vals[3] = gUnknown_0804EF34[m->sel[3]];
        if (m->vals[3] != 0) {
            obj = m->slots[3];
            sub_08029330(3);
            sub_0800EABC(0, gUnknown_0804EFAE[4], 0, 0);
            sub_0800F454(gUnknown_03006AF4->vals[3]);
            sub_0801D47C(obj, sub_0801D0AC(0x45));
            sub_0801D4DC(obj, (short)gUnknown_0804EC84[obj->unk5C - 1].x2, (short)gUnknown_0804EC84[obj->unk5C - 1].y2);
            sub_0801BEB8(7);
            sub_08029450();
        }
        gUnknown_03006AF4->slots[3]->callback = sub_08028EC4;
        break;
    case 24:
        sub_0802867C();
        break;
    case 3:
    case 5:
    case 7:
    case 9:
    case 11:
    case 13:
    case 15:
        sub_08029308(5);
        break;
    case 22:
        sub_08029308(20);
        break;
    }
}
