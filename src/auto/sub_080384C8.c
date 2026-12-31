typedef unsigned char u8;
typedef unsigned short u16;

struct Obj {
    u8 pad0[0xC];
    int x;
    int y;
    u8 pad1[0x58 - 0x14];
    unsigned int flags;
    u8 pad2[0xE2 - 0x5C];
    u8 kind2;
    u8 pad4[0xF2 - 0xE3];
    u16 f2;
    u8 pad7[0x119 - 0xF4];
    u8 b119;
};

struct B { u8 pad[0x14]; u8 idx; u8 pad2[3]; };
struct C { u8 pad0[0x10]; void (*fn)(struct Obj *, struct Obj *, int); u8 pad[4]; };

extern struct B gUnknown_08056D60[];
extern struct C gUnknown_08056D30[];

void sub_080384C8(struct Obj *a, int arg, int x, int y)
{
    int ox, oy;
    if ((a->f2 & 8) && !(a->flags & 0x20) && a->kind2 != 0x58) {
        ox = a->x;
        oy = a->y;
        a->x = x;
        a->y = y;
        gUnknown_08056D30[gUnknown_08056D60[a->b119].idx].fn(a, a, arg);
        a->x = ox;
        a->y = oy;
    }
}
