void *sub_08004A14(unsigned char, unsigned char);
void *sub_0803CB0C(void);
void sub_0800074C(void *obj, const void *anim);
void sub_08000DA4(void *obj, int x, int y);
int sub_0801419C(int x, int y);
void sub_080144F4(void *obj);
void sub_08015A70(void *obj, unsigned int a, unsigned int b);
void sub_0803E018(void *obj);
void sub_0803E210(void *obj);

struct Entry {
    unsigned char unk00[0x10];
    unsigned int unk10;
    unsigned char unk14;
    unsigned char unk15[0xb];
};

extern const struct Entry gUnknown_08051ECC[];

struct Spawn {
    int unk00;
    short unk04;
    short unk06;
    unsigned char unk08;
    unsigned char unk09;
    unsigned short unk0A;
    unsigned short unk0C;
    unsigned char unk0E;
    unsigned char unk0F;
    unsigned char unk10;
    unsigned char unk11;
    unsigned char unk12;
};

struct Obj {
    unsigned char unk00[0xc];
    int unk0C;
    int unk10;
    unsigned char unk14[0x2c];
    int unk40;
    unsigned char unk44[0x18];
    unsigned char unk5C;
    unsigned char unk5D[3];
    void (*unk60)(void *);
    unsigned char unk64[0x30];
    unsigned char unk94;
    unsigned char unk95;
    unsigned char unk96[0x4a];
    unsigned char unkE0;
    unsigned char unkE1[0x13];
    unsigned char unkF4;
    unsigned char unkF5[3];
    unsigned short unkF8;
    unsigned short unkFA;
    unsigned short unkFC;
    unsigned short unkFE;
    unsigned char unk100;
    unsigned char unk101;
    unsigned char unk102[2];
    unsigned char unk104;
    unsigned char unk105;
    unsigned char unk106;
};

struct Obj *sub_0803DF20(unsigned char a, unsigned char b)
{
    struct Spawn *spawn = sub_08004A14(a, b);
    struct Obj *obj = sub_0803CB0C();
    unsigned char v;

    obj->unk5C = spawn->unk00;
    obj->unkE0 = spawn->unk08;
    obj->unk60 = sub_0803E210;
    sub_0800074C(obj, &gUnknown_08051ECC[obj->unkE0]);
    obj->unkF4 = spawn->unk09;
    sub_08000DA4(obj, spawn->unk04, spawn->unk06);
    obj->unk40 = sub_0801419C(obj->unk0C, obj->unk10);
    sub_080144F4(obj);
    obj->unkF8 = spawn->unk04;
    obj->unkFA = spawn->unk06;
    obj->unkFC = spawn->unk0A;
    obj->unkFE = spawn->unk0C;
    obj->unk101 = spawn->unk0E;
    obj->unk104 = spawn->unk10;
    obj->unk105 = spawn->unk0F;
    sub_08015A70(obj, gUnknown_08051ECC[obj->unkE0].unk10, 0);
    v = gUnknown_08051ECC[obj->unkE0].unk14;
    obj->unk95 = v;
    obj->unk94 = v;
    obj->unk106 = spawn->unk12;
    sub_0803E018(obj);
    return obj;
}
