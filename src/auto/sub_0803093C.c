struct Obj {
    unsigned char unk00[0xD4];
    unsigned int unkD4;
    unsigned char unkD8[0x08];
    unsigned char unkE0;
    unsigned char unkE1[0x0F];
    int unkF0;
    unsigned char unkF4[0x32];
    unsigned char unk126;
};

struct RowA {
    unsigned char val;
    unsigned char pad[19];
};

struct RowB {
    unsigned char pad0[0x1C];
    unsigned short unk1C;
    unsigned char pad1[0x12];
};

struct RowC {
    unsigned char pad0[0x10];
    int unk10;
    int unk14;
    unsigned char pad1[0x10];
};

struct Vec {
    int x;
    int y;
};

extern const struct RowA gUnknown_08052FEC[];
extern const struct RowB gUnknown_0804FB00[];
extern const struct RowC gUnknown_08054AF8[];

void sub_08031248(struct Obj *, int *, int *);
struct Obj *sub_080301CC(struct Obj *, int, struct Vec, int, int, const struct RowC *, int, int, int);

struct Obj *sub_0803093C(struct Obj *obj, int pos, int idx)
{
    struct Vec v;
    int b;
    struct Obj *o;

    v.x = 0;
    v.y = 0;
    sub_08031248(obj, &pos, &b);
    o = sub_080301CC(obj, pos, v, gUnknown_08052FEC[obj->unk126].val, gUnknown_0804FB00[obj->unkE0].unk1C,
                     &gUnknown_08054AF8[idx], gUnknown_08054AF8[idx].unk10, gUnknown_08054AF8[idx].unk14, idx);
    o->unkD4 |= 0xB000;
    o->unkF0 = 0x280000;
    return o;
}
