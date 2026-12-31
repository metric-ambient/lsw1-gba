struct Speed {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[8];
    int speed;
    unsigned char unk0C[0x18];
    int vx;
    int vy;
    unsigned char unk2C[0x2C];
    int flags;
    unsigned char unk5C[3];
    unsigned char dir;
    unsigned char unk60[0x74];
    unsigned int unkD4;
};

extern void sub_080145E8(struct Obj *);
extern int sub_08012EC8(int, int);
extern const unsigned char gUnknown_0804BE2C[];
extern const unsigned char gUnknown_0804BE34[];
extern const struct Speed gUnknown_08047DCC[];

void sub_08014658(struct Obj *obj)
{
    unsigned int dir = obj->dir;
    int flags;

    obj->unkD4 |= 1 << 27;
    if ((obj->unkD4 & 0x60000) == 0x60000) {
        sub_080145E8(obj);
        return;
    }
    flags = obj->flags;
    if (flags & 0x20000000)
        dir <<= 1;
    else if (flags & 0x40000000)
        dir >>= 1;
    else if (flags < 0)
        dir = ((dir + 0x10) & 0xFF) >> 5;
    if (obj->unkD4 & 0x20000)
        dir = gUnknown_0804BE2C[dir];
    else
        dir = gUnknown_0804BE34[dir];
    obj->vx = sub_08012EC8(gUnknown_08047DCC[dir].x, obj->speed);
    obj->vy = sub_08012EC8(gUnknown_08047DCC[dir].y, obj->speed);
    flags = obj->flags;
    if (flags & 0x20000000)
        dir <<= 1;
    else if (flags & 0x40000000)
        dir >>= 1;
    else if (flags < 0)
        dir <<= 5;
    obj->dir = dir;
}
