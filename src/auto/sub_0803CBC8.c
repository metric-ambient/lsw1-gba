struct Sub3CBC8Entry {
    unsigned int unk00;
    short unk04;
    short unk06;
    unsigned char unk08;
    unsigned char unk09;
    unsigned char unk0A;
    unsigned char unk0B;
    unsigned char unk0C;
    unsigned char unk0D;
    unsigned char unk0E;
};

struct Sub3CBC8Info {
    unsigned char unk00[0x10];
    unsigned int unk10;
    unsigned char unk14;
    unsigned char unk15[3];
    unsigned char unk18;
    unsigned char unk19;
    unsigned char unk1A;
    unsigned char unk1B[2];
    unsigned char unk1D;
    unsigned char unk1E[0x12];
};

struct Sub3CBC8Box {
    signed char unk0;
    signed char unk1;
    signed char unk2;
    signed char unk3;
    int unk4;
};

struct Sub3CBC8Vec {
    int x;
    int y;
};

struct Sub3CBC8Obj {
    unsigned char unk00[0x0C];
    struct Sub3CBC8Vec unk0C;
    unsigned char unk14[0x2C];
    int unk40;
    unsigned char unk44[0x14];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[3];
    void (*unk60)(void);
    unsigned char unk64[4];
    struct Sub3CBC8Obj *unk68;
    unsigned char unk6C[4];
    signed char unk70;
    signed char unk71;
    signed char unk72;
    signed char unk73;
    unsigned char unk74[4];
    unsigned char unk78;
    unsigned char unk79[3];
    signed char unk7C;
    signed char unk7D;
    signed char unk7E;
    signed char unk7F;
    unsigned char unk80;
    unsigned char unk81[0x13];
    unsigned char unk94;
    unsigned char unk95;
    unsigned char unk96[0x1D];
    unsigned char unkB3;
    unsigned char unkB4[0xB];
    unsigned char unkBF;
    unsigned char unkC0[0x14];
    unsigned int unkD4;
    unsigned char unkD8[8];
    unsigned char unkE0;
    unsigned char unkE1[7];
    struct Sub3CBC8Obj *unkE8;
    unsigned char unkEC[5];
    unsigned char unkF1;
    unsigned char unkF2[2];
    unsigned char unkF4;
    unsigned char unkF5[3];
    short unkF8;
    short unkFA;
    unsigned char unkFC[5];
    unsigned char unk101;
    unsigned char unk102[2];
    unsigned char unk104;
    unsigned char unk105;
    unsigned char unk106;
    unsigned char unk107[5];
    int unk10C;
    int unk110;
    unsigned char unk114[8];
    unsigned short unk11C;
    unsigned char unk11E[3];
    unsigned char unk121;
    unsigned char unk122;
};

extern const struct Sub3CBC8Info gUnknown_0805171C[];
extern const unsigned char gUnknown_083A9F64[];

void *sub_08004A14(unsigned char, unsigned char);
struct Sub3CBC8Obj *sub_0803CB0C(void);
int sub_0801419C(struct Sub3CBC8Vec);
void sub_080144F4(struct Sub3CBC8Obj *);
void sub_08015A70(struct Sub3CBC8Obj *, unsigned int, unsigned int);
void sub_08001DD4(struct Sub3CBC8Obj *, int *);
void sub_0802B4B8(struct Sub3CBC8Obj *);
void sub_0803CE44(void);
void sub_08000C7C(struct Sub3CBC8Obj *, const void *, const void *, int);
void sub_0800074C(struct Sub3CBC8Obj *, const void *);
void sub_08000DA4(struct Sub3CBC8Obj *, int, int);
int sub_0802B75C(struct Sub3CBC8Obj *);
struct Sub3CBC8Box sub_08001B00(struct Sub3CBC8Obj *, int);
void sub_08014F08(struct Sub3CBC8Obj *);

struct Sub3CBC8Obj *sub_0803CBC8(unsigned char arg0, unsigned char arg1)
{
    struct Sub3CBC8Entry *entry = sub_08004A14(arg0, arg1);
    struct Sub3CBC8Obj *obj = sub_0803CB0C();
    int rect[4];
    struct Sub3CBC8Box box;
    unsigned char v;

    obj->unk5C = entry->unk00;
    obj->unkE0 = entry->unk08;
    obj->unk60 = sub_0803CE44;
    if (obj->unkE0 == 6) {
        sub_08000C7C(obj, &gUnknown_0805171C[obj->unkE0], gUnknown_083A9F64, 0);
        obj->unk58 |= 0x10;
        obj->unkD4 &= ~0x8000;
    } else {
        sub_0800074C(obj, &gUnknown_0805171C[obj->unkE0]);
    }
    obj->unkF4 = entry->unk09;
    sub_08000DA4(obj, entry->unk04, entry->unk06);
    obj->unk40 = sub_0801419C(obj->unk0C);
    sub_080144F4(obj);
    obj->unkF8 = entry->unk04;
    obj->unkFA = entry->unk06;
    obj->unk101 = entry->unk0A;
    obj->unk104 = entry->unk0C;
    obj->unk105 = entry->unk0B;
    sub_08015A70(obj, gUnknown_0805171C[obj->unkE0].unk10, 0);
    v = gUnknown_0805171C[obj->unkE0].unk14;
    obj->unk95 = v;
    obj->unk94 = v;
    obj->unkE8->unk5C = entry->unk00;
    sub_08000DA4(obj->unkE8, entry->unk04, entry->unk06);
    obj->unkE8->unk40 = sub_0801419C(obj->unkE8->unk0C);
    obj->unkE8->unk78 = gUnknown_0805171C[obj->unkE0].unk18;
    obj->unkE8->unk68 = obj;
    if (sub_0802B75C(obj)) {
        box = sub_08001B00(obj, 0);
        obj->unkE8->unk7C = box.unk0;
        obj->unkE8->unk7E = box.unk2;
        obj->unkE8->unk7D = box.unk1;
        obj->unkE8->unk7F = box.unk3;
        obj->unkE8->unk80 = 1;
        sub_08001DD4(obj, rect);
        obj->unkE8->unk70 = rect[0];
        obj->unkE8->unk72 = rect[1];
        obj->unkE8->unk71 = rect[2];
        obj->unkE8->unk73 = rect[3];
        sub_08014F08(obj->unkE8);
    } else {
        obj->unkE8->unk58 |= 2;
        obj->unkE8 = 0;
    }
    obj->unk121 = entry->unk0D;
    obj->unk122 = 0;
    obj->unk11C = 0;
    if (gUnknown_0805171C[obj->unkE0].unk1A) {
        sub_0802B4B8(obj);
        obj->unkF1 = 0;
    }
    if (gUnknown_0805171C[obj->unkE0].unk1D)
        obj->unkBF = 0x81;
    if (obj->unkE0 == 8)
        obj->unkB3 |= 0x10;
    obj->unk106 = entry->unk0E;
    obj->unk10C = 0;
    obj->unk110 = 0;
    return obj;
}
