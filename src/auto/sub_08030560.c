struct Vec {
    int x;
    int y;
};
struct S30560 {
    unsigned char unk0[0xE0];
    unsigned char unkE0;
};
struct Obj30560 {
    unsigned char unk0[0xB3];
    unsigned char unkB3;
};
struct Ent4FB00 {
    unsigned char unk0[0x18];
    unsigned short unk18;
    unsigned char unk1A[0x16];
};
struct Ent54AEC {
    unsigned char unk0[0x1C];
    int unk1C;
    unsigned char unk20[8];
};
extern const unsigned char gUnknown_08052FEC[];
extern const struct Ent4FB00 gUnknown_0804FB00[];
extern const unsigned char gUnknown_08054984[][16];
extern const struct Ent54AEC gUnknown_08054AEC[];
void sub_08031248(struct S30560 *a, int *b, unsigned int *c);
struct Obj30560 *sub_080301CC(struct S30560 *a, int b, struct Vec c, int e, int f, const unsigned char *g, int h, int i, int j);
void sub_080393C4(struct Obj30560 *a, int b);

struct Obj30560 *sub_08030560(struct S30560 *a, int arg1, int c)
{
    struct Vec v;
    unsigned int y;
    int d;
    int e;
    struct Obj30560 *obj;
    int k;
    int b;

    v.x = 0;
    v.y = 0;
    b = arg1;
    sub_08031248(a, &b, &y);
    d = 16 - y;
    if (d < 0)
        d = -d;
    d = 8 - d;
    if (d < 0)
        d = -d;
    e = 8 - d;
    if (e < 0)
        e = -e;
    k = 3;
    obj = sub_080301CC(a, b, v, gUnknown_08052FEC[0x14], gUnknown_0804FB00[a->unkE0].unk18,
                       gUnknown_08054984[e], gUnknown_08054AEC[c].unk1C, k, c);
    sub_080393C4(obj, 0x43);
    if (y - 9 <= 14)
        obj->unkB3 |= 0x20;
    if (y > 16)
        obj->unkB3 |= 0x10;
    return obj;
}
