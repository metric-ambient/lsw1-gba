#include "functions.h"

struct Actor {
    unsigned char unk0[0xC];
    int x;
    int y;
};

extern void sub_08000F78(struct Actor *actor, int x, int y, int scale);
extern void sub_08025644(int index);
extern void sub_080068B4(int bg, int a, int b, unsigned short c);

extern unsigned int gUnknown_0300368C[];
extern struct Actor *gUnknown_03006AD4[];
extern const unsigned char gUnknown_08E29B00[];

void sub_08025B4C(void)
{
    unsigned int i;

    switch (gUnknown_0300368C[4]) {
    case 0:
        gUnknown_0300368C[5] = 1;
        break;
    case 1:
        gUnknown_0300368C[5] = 0x14;
        sub_08005AE8(1, (void *)gUnknown_08E29B00, 0, 0, 0, 0);
        for (i = 0; i <= 5; i++)
            sub_08025644(i);
        sub_080068B4(0, 0, 0xA40000, gUnknown_0300368C[5]);
        sub_080068B4(1, 0, 0xA40000, gUnknown_0300368C[5]);
        for (i = 0; i <= 3; i++) {
            struct Actor *a = gUnknown_03006AD4[2 + i];
            sub_08000F78(a, a->x, a->y - 0xA40000, gUnknown_0300368C[5]);
        }
        break;
    case 2:
        break;
    case 3:
    case 4:
    case 5:
        gUnknown_0300368C[5] = 0x14;
        sub_080068B4(0, 0, 0, 0x14);
        sub_080068B4(1, 0, 0, gUnknown_0300368C[5]);
        for (i = 0; i <= 3; i++) {
            struct Actor *a = gUnknown_03006AD4[2 + i];
            sub_08000F78(a, a->x, a->y + 0xA00000, gUnknown_0300368C[5]);
        }
        break;
    }
}
