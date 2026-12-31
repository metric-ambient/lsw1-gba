typedef unsigned char u8;
typedef unsigned short u16;

struct Vec { int x; int y; };

struct Obj {
    u8 pad0[0xC];
    struct Vec pos;
    u8 pad1[0x64 - 0x14];
    struct Obj *link;
    u8 pad3[0xE0 - 0x68];
    u8 kind;
    u8 state;
    u8 timer;
    u8 pad4[0xF0 - 0xE3];
    u16 f0;
    u16 f2;
    u8 pad5[0x11E - 0xF4];
    u8 b11E;
};

struct A { u8 range; u8 speed; u8 pad[10]; };

extern struct A gUnknown_0804F614[];

extern void sub_08001318(struct Obj *, int *);
extern unsigned int sub_08013254(struct Vec, struct Vec);
extern void sub_0803660C(struct Obj *);
extern void sub_0802AF4C(struct Obj *);
extern void sub_08035F20(struct Obj *);

void sub_080362BC(struct Obj *a)
{
    int pos[2];
    u16 m;
    u8 v;

    sub_08001318(a, pos);
    if ((unsigned int)(pos[0] - 1) <= 0xE4 && pos[1] > 0x10 && pos[1] <= 0xA9) {
        if (a->link == 0
            || sub_08013254(a->pos, a->link->pos) < (unsigned int)(gUnknown_0804F614[a->kind].range << 16)) {
            sub_0803660C(a);
        } else {
            sub_0802AF4C(a);
            a->state = 0x22;
            a->timer = 0;
        }
    } else {
        if (a->link != 0 && (m = a->f0 & 0x10) == 0) {
            v = gUnknown_0804F614[a->kind].speed;
            a->state = 0x23;
            a->timer = m;
            a->b11E = (v >> 1) + (v >> 2);
            a->f2 |= 0x40;
        } else {
            sub_08035F20(a);
        }
    }
}
