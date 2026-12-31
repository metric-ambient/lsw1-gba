struct Obj {
    unsigned char unk00[0x64];
    int unk64;
    unsigned char unk68[0x4B];
    unsigned char unkB3_0 : 4;
    unsigned char unkB3_4 : 1;
    unsigned char unkB3_5 : 1;
    unsigned char unkB4[0x2C];
    unsigned char unkE0;
    unsigned char unkE1[0x1C];
    unsigned char unkFD;
};

struct RowA {
    unsigned char val;
    unsigned char pad[19];
};

struct RowB {
    unsigned char pad0[0x18];
    unsigned short unk18;
    unsigned char pad1[0x16];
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

void sub_08031248(struct Obj *, int *, unsigned int *);
struct Obj *sub_080301CC(struct Obj *, int, struct Vec, int, int, const struct RowC *, int, int, int);
int sub_0802AD08(struct Obj *, int, int);

struct Obj *sub_080309F4(struct Obj *obj, int arg1, int idx)
{
    int pos;
    unsigned int b;
    struct Obj *o;
    struct Vec v;

    v.x = 0;
    v.y = 0;
    pos = arg1;
    sub_08031248(obj, &pos, &b);
    o = sub_080301CC(obj, pos, v, gUnknown_08052FEC[1].val, gUnknown_0804FB00[obj->unkE0].unk18,
                     &gUnknown_08054AF8[idx], gUnknown_08054AF8[idx].unk10, gUnknown_08054AF8[idx].unk14, idx);
    o->unk64 = sub_0802AD08(obj, 0x46, 0x12C0000);
    o->unkFD = pos << 3;
    if (b - 9 <= 14)
        o->unkB3_5 = 1;
    if (b > 16)
        o->unkB3_4 = 1;
    return o;
}
