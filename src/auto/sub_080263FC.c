#include "functions.h"

struct Obj {
    unsigned char unk00[0x0C];
    int x;
    int y;
};

struct Pos {
    short x;
    short y;
};

struct Root {
    struct Obj *objs[4];
};

extern void sub_08000F78(struct Obj *obj, int x, int y, int time);
extern void sub_080068B4(int a, int b, int c, unsigned short d);
extern void sub_0802608C(unsigned int index);
extern void sub_08026850(void);
extern struct Root *gUnknown_03006AEC;
extern int gUnknown_0300368C[];
extern const struct Pos gUnknown_0804EA44[][2];
extern unsigned char gUnknown_08E2A568[];

void sub_080263FC(void)
{
    unsigned int i;

    switch (gUnknown_0300368C[4]) {
    case 0:
        sub_08000D7C(gUnknown_03006AEC->objs[2], gUnknown_0804EA44[gUnknown_0300368C[2]][0].x << 16,
            (gUnknown_0804EA44[gUnknown_0300368C[2]][0].y + 0xA0) << 16);
        sub_08000D7C(gUnknown_03006AEC->objs[3], gUnknown_0804EA44[gUnknown_0300368C[2]][1].x << 16,
            (gUnknown_0804EA44[gUnknown_0300368C[2]][1].y + 0xA0) << 16);
        sub_08005870(0, 0, 0, 0x20, 0x40, 0);
        sub_08005870(1, 0, 0, 0x20, 0x40, 0);
        sub_08005AE8(1, gUnknown_08E2A568, 1, 0, 0, 0);
        for (i = 0; i < 6; i++)
            sub_0802608C(i);
        break;
    case 1:
        gUnknown_0300368C[5] = 0x14;
        sub_080068B4(0, 0, 0xA00000, 0x14);
        sub_080068B4(1, 0, 0xA00000, gUnknown_0300368C[5]);
        for (i = 0; i < 4; i++)
            sub_08000F78(gUnknown_03006AEC->objs[i], gUnknown_03006AEC->objs[i]->x,
                gUnknown_03006AEC->objs[i]->y - 0xA00000, gUnknown_0300368C[5]);
        break;
    case 3:
    case 4:
        gUnknown_0300368C[5] = 0x14;
        sub_080068B4(0, 0, 0, 0x14);
        sub_080068B4(1, 0, 0, gUnknown_0300368C[5]);
        for (i = 0; i < 4; i++)
            sub_08000F78(gUnknown_03006AEC->objs[i], gUnknown_03006AEC->objs[i]->x,
                gUnknown_03006AEC->objs[i]->y + 0xA00000, gUnknown_0300368C[5]);
        break;
    case 7:
        sub_0802658C();
        sub_08026850();
        break;
    case 8:
        gUnknown_0300368C[5] = 0x14;
        gUnknown_0300368C[2] = 4;
        sub_0802670C();
        break;
    case 10:
        gUnknown_0300368C[5] = 0x14;
        sub_080267B0();
        break;
    }
}
