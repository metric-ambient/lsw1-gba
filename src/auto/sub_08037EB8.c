typedef unsigned char u8;
typedef unsigned short u16;

struct Obj {
    u8 pad0[0x58];
    unsigned int flags;
    u8 pad1[0xBC - 0x5C];
    u16 hBC;
    u8 pad2[0xD8 - 0xBE];
    short hp;
    short maxhp;
    u8 pad3[0xE0 - 0xDC];
    u8 kind;
    u8 state;
    u8 timer;
    u8 pad4[0xF2 - 0xE3];
    u16 f2;
    u8 pad5[0xFF - 0xF4];
    u8 bFF;
    u8 pad6[0x10E - 0x100];
    u8 b10E;
    u8 pad7[2];
    u8 b111;
};

struct Game {
    u8 pad[0x3B4];
    u16 kills;
};

struct Kind {
    u8 pad[0x3C];
    void *p3C;
    u8 pad2[0x168 - 0x40];
};

extern struct Game gUnknown_03006B1C;
extern struct Obj *gUnknown_0300340C;
extern const struct Kind gUnknown_0805D6CC[];

extern void sub_08037AB0(struct Obj *, int, int);
extern void sub_080388A4(struct Obj *, struct Obj *, int);
extern void sub_08036AF0(struct Obj *, int);
extern int sub_0802ADF0(struct Obj *);
extern void sub_080380AC(struct Obj *);
extern void sub_080020FC(struct Obj *, int);

int sub_08037EB8(struct Obj *a, int b)
{
    if (a->hp <= 0) {
        a->hp = 0;
        a->f2 &= ~0x80;
        sub_08037AB0(a, 0x19, b);
        if (gUnknown_03006B1C.kills < 999)
            gUnknown_03006B1C.kills++;
        return 1;
    }
    a->b111 = 0;
    a->b10E = 0;
    if (a->timer != 0x1C) {
        if ((a->f2 & 7) == 0) {
            if (a->hp < a->maxhp >> 1)
                sub_080388A4(a, gUnknown_0300340C, 3);
            else
                sub_080388A4(a, gUnknown_0300340C, 1);
        }
        if (a->bFF == 0 && (a->hBC & 0x400) == 0 && a->timer != 9) {
            if (gUnknown_0805D6CC[a->kind].p3C == 0) {
                sub_08036AF0(a, 0);
            } else {
                if (sub_0802ADF0(a))
                    sub_080380AC(a);
                a->flags &= ~0x40000;
                sub_080020FC(a, 9);
            }
        }
    }
    return 0;
}
