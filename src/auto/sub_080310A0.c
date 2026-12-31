struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char pad0[0x8];
    int speed;
    unsigned char padC[0x14 - 0xC];
    int x;
    int y;
    unsigned char pad1C[0x24 - 0x1C];
    int vx;
    int vy;
    unsigned char pad2C[0x58 - 0x2C];
    unsigned int flags;
    unsigned char pad5C[0x68 - 0x5C];
    struct Obj *target;
    unsigned char pad6C[0x8C - 0x6C];
    void (*think)();
    unsigned char pad90[0xB3 - 0x90];
    unsigned char bB3_0 : 4;
    unsigned char faceDown : 1;
    unsigned char faceLeft : 1;
    unsigned char bB3_6 : 2;
    unsigned char padB4[0xF4 - 0xB4];
    unsigned char unkF4;
    unsigned char padF5[2];
    unsigned char kind;
    unsigned char padF8;
    unsigned char dir;
    unsigned char padFA;
    unsigned char unkFB;
};

struct Game {
    unsigned char pad[0x46C];
    unsigned int flags;
};

extern struct Game gUnknown_03006B1C;
extern struct Obj *gUnknown_0300340C;
extern const unsigned char gUnknown_08047FBC[];
extern const struct Vec gUnknown_08047E8C[];
extern const unsigned char gUnknown_08054984[];
extern const unsigned char gUnknown_080548F4[];
extern const unsigned char gUnknown_08054864[];

extern void sub_08030FE8(struct Obj *, int, int, int);
extern void sub_08008FC0();
extern void sub_08008D14();
extern int RandomRange(int, int);
extern void sub_0800074C(struct Obj *, const void *);
extern int sub_08012EC8(int, int);

struct Obj *sub_080310A0(struct Obj *o, int narrow, int idle)
{
    int dir;
    int k;
    int frame;
    int a;
    int r;
    int lo;
    int hi;
    unsigned char f;

    if (o->kind == 7)
        o->flags |= 2;
    sub_08030FE8(o, 0x1E, 4, 0x100);
    if (idle) {
        o->think = sub_08008FC0;
        o->target = 0;
    } else {
        o->think = sub_08008D14;
        o->target = gUnknown_0300340C;
    }
    if (narrow) {
        lo = -2;
        hi = 2;
    } else {
        lo = -8;
        hi = 8;
    }
    r = RandomRange(lo, hi);
    dir = o->dir - 0x10 + r;
    if (dir < 0)
        dir += 0x20;
    if (dir > 0x1F)
        dir -= 0x20;
    k = gUnknown_08047FBC[dir];
    a = 0x10 - k;
    if (a < 0)
        a = -a;
    a = 8 - a;
    if (a < 0)
        a = -a;
    frame = 8 - a;
    if (frame < 0)
        frame = -frame;
    if (k >= 9 && k <= 0x17)
        o->faceLeft = 1;
    else
        o->faceLeft = 0;
    if (k > 0x10)
        o->faceDown = 1;
    else
        o->faceDown = 0;
    if (o->kind == 12)
        sub_0800074C(o, &gUnknown_08054984[frame << 4]);
    else if (o->kind == 1)
        sub_0800074C(o, &gUnknown_080548F4[frame << 4]);
    else
        sub_0800074C(o, &gUnknown_08054864[frame << 4]);
    o->speed = 0xA3000;
    o->x += o->vx;
    o->y += o->vy;
    o->vx = sub_08012EC8(gUnknown_08047E8C[dir].x, o->speed);
    o->vy = sub_08012EC8(gUnknown_08047E8C[dir].y, o->speed);
    o->unkFB |= 0x10;
    f = o->unkF4;
    o->unkF4 = f << 1;
    if (gUnknown_03006B1C.flags & 0x1000000)
        o->unkF4 = f << 2;
    return o;
}
