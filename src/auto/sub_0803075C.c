struct Vec
{
    int x;
    int y;
};

struct Sub0803075CObj
{
    unsigned char pad00[0x58];
    unsigned int flags;
    unsigned char kind;
    unsigned char pad5d[0x37];
    unsigned char unk94;
    unsigned char unk95;
    unsigned char pad96[0x1d];
    unsigned char unkB3;
    unsigned char padB4[0x2c];
    unsigned char unkE0;
    unsigned char padE1[0x45];
    unsigned char unk126;
};

struct Sub0803075CSpawn
{
    unsigned char pad00[0xc];
    unsigned char unk0C[0x10];
    int unk1C;
    int unk20;
    int pad24;
};

struct Sub0803075CRowA
{
    unsigned char unk00;
    unsigned char pad01[0x13];
};

struct Sub0803075CRowB
{
    unsigned char pad00[0x1c];
    unsigned short unk1C;
    unsigned char pad1e[0x12];
};

struct Sub0803075CAnim
{
    unsigned char data[0x10];
};

extern const struct Sub0803075CSpawn gUnknown_08054AEC[];
extern const struct Sub0803075CRowA gUnknown_08052FEC[];
extern const struct Sub0803075CRowB gUnknown_0804FB00[];
extern const unsigned char gUnknown_08047FDC[];
extern const struct Sub0803075CAnim gUnknown_08054A14[];
extern const unsigned char gUnknown_08054A94[];

struct Sub0803075CObj *sub_080301CC(struct Sub0803075CObj *parent, unsigned int dir, struct Vec ofs, int c, int d,
                                    const void *e, int f, int g, int idx);
void sub_0800074C(void *obj, const void *anim);

struct Sub0803075CObj *sub_0803075C(struct Sub0803075CObj *parent, unsigned int dir, int idx)
{
    struct Sub0803075CObj *obj;
    int mode;
    struct Vec ofs;
    unsigned char frame;

    ofs.x = 0;
    ofs.y = 0;
    mode = gUnknown_08054AEC[idx].unk20;
    if (parent->kind == 12)
        mode = 2;
    obj = sub_080301CC(parent, dir, ofs, gUnknown_08052FEC[parent->unk126].unk00,
                       gUnknown_0804FB00[parent->unkE0].unk1C, gUnknown_08054AEC[idx].unk0C,
                       gUnknown_08054AEC[idx].unk1C, mode, idx);
    frame = gUnknown_08047FDC[((dir + 2) & 0x1f) >> 2];
    sub_0800074C(obj, &gUnknown_08054A14[frame]);
    if (gUnknown_08054A94[frame] & 1)
        obj->unkB3 |= 0x20;
    if (gUnknown_08054A94[frame] & 2)
        obj->unkB3 |= 0x10;
    obj->flags |= 0x10;
    obj->unk95 = 1;
    obj->unk94 = 1;
    return obj;
}
