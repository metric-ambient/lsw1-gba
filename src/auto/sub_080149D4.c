struct Obj {
    unsigned char unk0[0xC];
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    unsigned char unk1C[0x40 - 0x1C];
    unsigned int unk40;
    int unk44;
    unsigned char unk48[0x58 - 0x48];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[0xD4 - 0x5D];
    unsigned int unkD4;
    unsigned char unkD8[0xE2 - 0xD8];
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4;
};

extern const unsigned char gUnknown_08057380[];
extern unsigned char gUnknown_030049F0[];

void sub_08014970(struct Obj *);
void sub_0801488C(struct Obj *);
void sub_080020FC(struct Obj *, int);
void sub_08000F24(struct Obj *);
void sub_08014658(struct Obj *);
void sub_08014FEC(struct Obj *);
int sub_08014D0C(struct Obj *, int, int);
unsigned int sub_0801419C(int, int);

void sub_080149D4(struct Obj *obj, int update)
{
    unsigned char state;
    unsigned int h;
    int d;

    if (update != 0) {
        switch (obj->unkE4) {
        case 5:
            sub_08014970(obj);
            break;
        case 1:
            if (gUnknown_08057380[obj->unkE2] & 0x20) {
                obj->unk14 = obj->unkC;
                obj->unk18 = obj->unk10;
                break;
            }
            if (obj->unk5C == 0xC || obj->unk5C == 0x13 || obj->unk5C == 7 || obj->unk5C == 0x1C) {
                sub_0801488C(obj);
                break;
            }
            if (obj->unkE2 == 2)
                break;
            if (obj->unkE2 != 5 && (unsigned char)(obj->unkE2 - 0x35) > 3 && obj->unkE2 != 3)
                sub_080020FC(obj, 2);
            obj->unk14 = obj->unkC;
            obj->unk18 = obj->unk10;
            sub_08000F24(obj);
            break;
        case 4:
            obj->unk14 = obj->unkC;
            obj->unk18 = obj->unk10;
            sub_080020FC(obj, 6);
            break;
        case 6:
            sub_080020FC(obj, 0x49);
            break;
        case 3:
            sub_08014658(obj);
            break;
        }
    }

    state = obj->unk5C;
    if (state == 1 || state == 0xC || state == 0x13 || state == 7 || state == 0x1C) {
        sub_08014FEC(obj);
        if (!(obj->unk58 & 0x1000)) {
            if (!(obj->unk58 & 0x2000)) {
                if (sub_08014D0C(obj, obj->unk14, obj->unk18) != 0) {
                    obj->unk14 = obj->unkC;
                    obj->unk18 = obj->unk10;
                }
            }
        }
    }

    obj->unkD4 &= ~0x80000;
    if (!(obj->unkD4 & 0x200)) {
        h = sub_0801419C(obj->unk14, obj->unk18);
        if (!(obj->unkD4 & 0x1000) && h > obj->unk40 && obj->unk44 == 0) {
            d = h - obj->unk40;
            if (d < 0)
                d = -d;
            if (d <= 0x80000) {
                if (obj->unk40 < h)
                    obj->unk40 = h;
                if (obj->unk5C == 1) {
                    gUnknown_030049F0[0x40E] = 4;
                    gUnknown_030049F0[0x40F] = 10;
                }
                return;
            }
        }
        if (obj->unk40 < h)
            obj->unkD4 |= 0x80000;
    }
}
