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
    unsigned char unkB6[0xa];
    unsigned char unkC0;
};

extern unsigned int gUnknown_0300332C[];

void sub_08000494(struct Obj *obj);

void sub_08035758(struct Obj *obj)
{
    if (obj->parent->flags & 2)
        sub_08000494(obj);
    obj->fld = obj->parent->fld;
    obj->unkC0 = 0x3f;
    if (gUnknown_0300332C[0x23] & 4) {
        obj->flags |= 1;
        obj->pos = obj->parent->pos;
        obj->unk40 = obj->parent->unk40;
    } else {
        obj->flags &= ~1;
    }
}
