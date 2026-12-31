struct Vec
{
    int x;
    int y;
};

struct Obj
{
    unsigned char unk00[0xc];
    struct Vec pos;
    unsigned char unk14[0x2c];
    int unk40;
    unsigned char unk44[0x14];
    unsigned int flags;
    unsigned char unk5C[0xc];
    struct Obj *parent;
    unsigned char unk6C[0x49];
    unsigned char bitsLo : 2;
    unsigned char fld : 2;
    unsigned char bitsHi : 4;
    unsigned char unkB6[9];
    unsigned char unkBF;
    unsigned char unkC0[0x1c];
    unsigned short timer;
    unsigned char unkDE[2];
    unsigned char kind;
    unsigned char unkE1[0x1d];
    unsigned char unkFE;
};

struct Level
{
    unsigned char unk00[0x90];
    struct Obj *unk90;
    struct Obj *unk94;
    struct Obj *unk98;
    struct Obj *unk9C;
    unsigned char unkA0[0x2f];
    unsigned char unkCF;
    unsigned char unkD0;
    unsigned char unkD1;
};

extern struct Level gUnknown_0300332C;

int sub_0801419C(struct Vec);

void sub_080357E4(struct Obj *obj)
{
    obj->fld = obj->parent->fld;
    obj->unkBF = 0x8c;
    obj->pos.x = obj->parent->pos.x;
    obj->pos.y = obj->parent->pos.y;
    obj->unk40 = sub_0801419C(obj->pos);
    obj->flags |= 0x4000000;
    switch (obj->kind) {
    case 0x44:
        gUnknown_0300332C.unk90 = obj;
        obj->timer = gUnknown_0300332C.unkCF;
        break;
    case 0x45:
        gUnknown_0300332C.unk94 = obj;
        obj->timer = obj->parent->unkFE;
        break;
    case 0x46:
        gUnknown_0300332C.unk9C = obj;
        obj->timer = gUnknown_0300332C.unkD0;
        break;
    case 0x47:
        gUnknown_0300332C.unk98 = obj;
        obj->timer = gUnknown_0300332C.unkD1;
        break;
    }
}
