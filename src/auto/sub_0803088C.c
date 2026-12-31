struct Vec {
    int x;
    int y;
};

struct Spawn {
    unsigned char unk0[0x10];
    int unk10;
    int unk14;
    unsigned char unk18[0x28 - 0x18];
};

struct Kind {
    unsigned char unk0;
    unsigned char unk1[0x14 - 1];
};

struct Row {
    unsigned char unk0[0x1C];
    unsigned short unk1C;
    unsigned char unk1E[0x30 - 0x1E];
};

struct Actor {
    unsigned char pad0[0x64];
    int unk64;
    int unk68;
    unsigned char pad6C[0xD4 - 0x6C];
    unsigned int unkD4;
    unsigned char padD8[0xE0 - 0xD8];
    unsigned char unkE0;
    unsigned char padE1[0x126 - 0xE1];
    unsigned char unk126;
};

extern const struct Kind gUnknown_08052FEC[];
extern const struct Row gUnknown_0804FB00[];
extern const struct Spawn gUnknown_08054AF8[];

void sub_08031248(struct Actor *, int *, int *);
struct Actor *sub_080301CC(struct Actor *, int, struct Vec, int, int, const struct Spawn *, int, int, int);

struct Actor *sub_0803088C(struct Actor *obj, int arg1, int arg2)
{
    struct Vec v;
    int out;
    struct Actor *child;

    v.x = 0;
    v.y = 0;
    sub_08031248(obj, &arg1, &out);
    child = sub_080301CC(obj, arg1, v, gUnknown_08052FEC[obj->unk126].unk0,
                         gUnknown_0804FB00[obj->unkE0].unk1C, &gUnknown_08054AF8[arg2],
                         gUnknown_08054AF8[arg2].unk10, gUnknown_08054AF8[arg2].unk14, arg2);
    child->unk64 = child->unk68;
    obj->unkD4 |= 0x04000000;
    return child;
}
