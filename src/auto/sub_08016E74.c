struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[0x08];
    int unk08;
    unsigned char unk0C[0x0C];
    struct Vec pos;
    int unk20;
    int unk24;
    int unk28;
    unsigned char unk2C[4];
    unsigned short unk30;
    unsigned short unk32;
    unsigned char unk34[2];
    unsigned short unk36;
    unsigned short unk38;
    unsigned char unk3A[2];
    unsigned short unk3C;
    unsigned short unk3E;
    unsigned char unk40[0x0A];
    unsigned char unk4A;
    unsigned char unk4B;
    unsigned char unk4C;
    unsigned char unk4D;
    unsigned char unk4E;
};

struct Obj *sub_08015D8C(int, int, int);

struct Obj *sub_08016E74(int a, struct Vec pos, int d)
{
    struct Obj *obj = sub_08015D8C(1, 0, 0);

    obj->unk20 = d;
    obj->unk28 = 0x83;
    obj->pos = pos;
    obj->unk08 = a;
    if (a == 0)
        obj->unk28 |= 0x2000;
    obj->unk30 = 4;
    obj->unk32 = 20;
    obj->unk3C = 100;
    obj->unk3E = 200;
    obj->unk36 = 5;
    obj->unk38 = 0;
    obj->unk4A = 9;
    obj->unk4B = 0;
    obj->unk4C = 1;
    obj->unk4D = 0;
    obj->unk4E = 0;
    obj->unk24 = 0x1C000;
    return obj;
}
