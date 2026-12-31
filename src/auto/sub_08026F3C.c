#include "functions.h"

struct State
{
    int unk0[4];
    int state;
    int timer;
};

struct Layer
{
    int unk0[4];
    int unk10;
};

struct Scene
{
    int unk0;
    struct Layer *unk4;
    struct Layer *unk8;
};

extern struct State gUnknown_0300368C;
extern struct Scene *gUnknown_03006AF0;
extern unsigned char gUnknown_08E2BC54[];
extern unsigned char gUnknown_08E2C8BC[];
extern unsigned char gUnknown_08E2D548[];

void sub_080068B4(int, int, int, short);
void sub_08000F78(struct Layer *, int, int, int);
void sub_0802767C(void);

void sub_08026F3C(void)
{
    switch (gUnknown_0300368C.state)
    {
    case 0:
        if (++gUnknown_0300368C.timer == 2)
        {
            sub_08005B3C(0, gUnknown_08E2BC54, 1, 0, 0, 0);
            sub_08005B3C(1, gUnknown_08E2C8BC, 0x24, 0, 0, 0);
            sub_08005B3C(2, gUnknown_08E2D548, 0x47, 0, 0, 0);
            gUnknown_0300368C.state = 1;
            gUnknown_0300368C.timer = 0;
            sub_0802767C();
        }
        break;
    case 1:
        sub_080068B4(2, 0, 0, 0x14);
        gUnknown_0300368C.state = 2;
        break;
    case 2:
        if (++gUnknown_0300368C.timer == 4)
        {
            sub_080068B4(1, 0, 0, 0x14);
            gUnknown_0300368C.state = 3;
            gUnknown_0300368C.timer = 0;
        }
        break;
    case 3:
        if (++gUnknown_0300368C.timer == 4)
        {
            sub_080068B4(0, 0, 0, 0x14);
            gUnknown_0300368C.timer = 0x14;
            gUnknown_0300368C.state = 4;
            sub_08000F78(gUnknown_03006AF0->unk4, 0x180000, gUnknown_03006AF0->unk4->unk10, 0x14);
            sub_08000F78(gUnknown_03006AF0->unk8, 0xD80000, gUnknown_03006AF0->unk8->unk10, 0x14);
        }
        break;
    case 4:
        if (gUnknown_0300368C.timer == 0)
        {
            sub_0802716C();
            gUnknown_0300368C.state = 5;
        }
        gUnknown_0300368C.timer--;
        break;
    }
}
