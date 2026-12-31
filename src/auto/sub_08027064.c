void sub_080068B4(int, int, int, int);

struct Obj {
    char pad[0x58];
    unsigned int flags;
};

struct Root {
    int f00;
    struct Obj *f04;
    struct Obj *f08;
    char pad0C[0x2C - 0x0C];
    struct Obj *f2C;
    char pad30[3];
    unsigned char f33;
    unsigned char f34;
};

extern unsigned int gUnknown_0300368C[];
extern struct Root *gUnknown_03006AF0;

void sub_08027064(void)
{
    switch (gUnknown_0300368C[4]) {
    case 13:
        if (++gUnknown_0300368C[5] == 4) {
            struct Root *r = gUnknown_03006AF0;
            r->f2C->flags &= ~1;
            r->f04->flags &= ~1;
            r->f08->flags &= ~1;
            sub_080068B4(0, 0, 0xA00000, 0x14);
            gUnknown_0300368C[5] = 0;
            gUnknown_0300368C[4] = 14;
        }
        break;
    case 14:
        if (++gUnknown_0300368C[5] == 4) {
            sub_080068B4(1, 0, 0xA00000, 0x14);
            gUnknown_0300368C[5] = 0;
            gUnknown_0300368C[4] = 15;
        }
        break;
    case 15:
        if (++gUnknown_0300368C[5] == 4) {
            sub_080068B4(2, 0, 0xA00000, 0x14);
            gUnknown_0300368C[5] = 0x14;
            gUnknown_0300368C[4] = 16;
        }
        break;
    case 16:
        if (gUnknown_0300368C[5] == 0) {
            gUnknown_0300368C[5] = 0x14;
            if (gUnknown_03006AF0->f33 != 0) {
                gUnknown_03006AF0->f34 = 1;
                gUnknown_0300368C[4] = 6;
            } else {
                gUnknown_0300368C[4] = 0x11;
            }
        }
        gUnknown_0300368C[5]--;
        break;
    }
}
