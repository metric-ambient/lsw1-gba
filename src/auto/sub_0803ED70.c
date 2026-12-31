struct Obj {
    unsigned char unk0[0x58];
    unsigned int flags;
    unsigned char unk5C;
    unsigned char unk5D;
    unsigned char unk5E;
    unsigned char unk5F[0x82];
    unsigned char unkE1;
    unsigned char unkE2[0x28];
    unsigned char unk10A;
};

struct Entry {
    unsigned char unk0[0x10];
    unsigned char unk10;
    unsigned char unk11;
};

extern const unsigned char gUnknown_08070258[];

void sub_08000D00(void *, int);
void sub_08004458(unsigned char, unsigned char);
void *sub_08004A14(unsigned char, unsigned char);

void sub_0803ED70(struct Obj *obj)
{
    struct Entry *e = sub_08004A14(obj->unk5D, obj->unk5E);

    sub_08004458(e->unk10, e->unk11);
    sub_08000D00(obj, gUnknown_08070258[obj->unk10A]);
    obj->unkE1 = 15;
    obj->flags &= ~0x10;
}
