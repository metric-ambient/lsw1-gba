struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[0xD4];
    unsigned int unkD4;
    unsigned char unkD8[8];
    unsigned char unkE0;
    unsigned char unkE1[0x0F];
    int unkF0;
    unsigned char unkF4[0x32];
    unsigned char unk126;
};

struct Tab52FEC {
    unsigned char unk00;
    unsigned char unk01[19];
};

struct Tab4FB00 {
    unsigned char unk00[0x1C];
    unsigned short unk1C;
    unsigned char unk1E[0x12];
};

struct Tab54AF8 {
    unsigned char unk00[0x10];
    int unk10;
    int unk14;
    unsigned char unk18[0x10];
};

extern const struct Tab52FEC gUnknown_08052FEC[];
extern const struct Tab4FB00 gUnknown_0804FB00[];
extern const struct Tab54AF8 gUnknown_08054AF8[];

void sub_08031248(struct Obj *obj, int *b, int *c);
struct Obj *sub_080301CC(struct Obj *obj, int b, struct Vec v, int e, int f,
                         const struct Tab54AF8 *g, int h, int i, int j);

struct Obj *sub_08030AC0(struct Obj *obj, int b, int c)
{
    struct Vec v;
    int out;
    struct Obj *child;

    v.x = 0;
    v.y = 0;
    sub_08031248(obj, &b, &out);
    child = sub_080301CC(obj, b, v, gUnknown_08052FEC[obj->unk126].unk00,
                         gUnknown_0804FB00[obj->unkE0].unk1C, &gUnknown_08054AF8[c],
                         gUnknown_08054AF8[c].unk10, gUnknown_08054AF8[c].unk14, c);
    child->unkD4 |= 0xB000;
    child->unkF0 = 0x280000;
    return child;
}
