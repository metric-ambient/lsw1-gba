typedef unsigned char u8;
typedef unsigned short u16;

struct Vec { int x; int y; };

struct Obj {
    u8 pad0[0xC];
    struct Vec pos;
    u8 pad1[0x34 - 0x14];
    struct Vec dest;
    u8 pad2[0x64 - 0x3C];
    struct Obj *link;
    u8 pad3[0xD4 - 0x68];
    unsigned int flags;
    u8 pad4[0xE0 - 0xD8];
    u8 kind;
    u8 state;
    u8 timer;
    u8 pad5[0xF0 - 0xE3];
    u16 f0;
    u16 f2;
    u8 pad6[0x11C - 0xF4];
    u16 delay;
};

struct A { u8 range; u8 speed; u8 pad[10]; };

extern struct Obj *gUnknown_0300340C;
extern struct A gUnknown_0804F614[];
extern const int gUnknown_0804BA04[];

extern unsigned int sub_08013254(struct Vec, struct Vec);
extern int sub_080015E0(struct Vec, struct Vec, int);
extern int sub_08012EC8(int, int);
extern int sub_0802A8E0(struct Obj *, struct Vec *, int);
extern void sub_08035F20(struct Obj *);

void sub_08036EA8(struct Obj *a)
{
    u16 m;
    struct Obj *p;
    unsigned int half;
    int dist;
    int ang;
    struct Vec v;

    m = a->f0 & 0x10;
    if (m != 0)
        return;
    p = gUnknown_0300340C;
    a->link = p;
    half = gUnknown_0804F614[a->kind].speed >> 1;
    dist = sub_08013254(a->pos, p->pos);
    ang = sub_080015E0(a->pos, a->link->pos, m);
    dist -= half << 16;
    v.x = a->pos.x + sub_08012EC8(gUnknown_0804BA04[~(ang + 0x40) & 0xFF], dist);
    v.y = a->pos.y + sub_08012EC8(gUnknown_0804BA04[~ang & 0xFF], dist);
    if (sub_0802A8E0(a, &v, ang) == 0) {
        sub_08035F20(a);
        return;
    }
    a->flags |= 0x40000000;
    a->state = 0x35;
    a->timer = 0;
    a->dest.x = v.x;
    a->dest.y = v.y;
    a->delay = 600;
    a->f2 |= 0x200;
}
