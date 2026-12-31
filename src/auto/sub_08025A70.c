#include "functions.h"

struct Pos {
    short x;
    short y;
};

struct Gfx {
    void *data;
    unsigned char unk4;
};

struct Sprite {
    unsigned char filler0[0x58];
    unsigned int unk58;
    unsigned char filler5C[0x57];
    unsigned char unkB3_0 : 4;
    unsigned char unkB3_4 : 1;
    unsigned char unkB3_5 : 3;
};

struct Screen {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char filler2[6];
    struct Sprite *sprites[4];
};

extern struct Screen gUnknown_03006AD4;
extern int gUnknown_0300368C[];
extern const struct Pos gUnknown_0804E94C[];
extern const struct Gfx gUnknown_0804E8FC[];
extern const struct Pos gUnknown_0804E91C[][6];

void *sub_0802D28C(int arg0, int arg1, void *arg2, int arg3);
void sub_0800074C(void *arg0, void *arg1);

void sub_08025A70(void)
{
    unsigned int i;

    for (i = 0; i <= 1; i++) {
        gUnknown_03006AD4.sprites[i] = sub_0802D28C(gUnknown_0804E94C[i].x, gUnknown_0804E94C[i].y + 0xA0, gUnknown_0804E8FC[i].data, gUnknown_0804E8FC[i].unk4);
        sub_0800074C(gUnknown_03006AD4.sprites[i], gUnknown_0804E8FC[i].data);
    }
    for (i = 2; i <= 3; i++) {
        gUnknown_03006AD4.sprites[i] = sub_0802D28C(gUnknown_0804E91C[i - 2][gUnknown_0300368C[2]].x, gUnknown_0804E91C[i - 2][gUnknown_0300368C[2]].y + 0xA4, gUnknown_0804E8FC[i].data, gUnknown_0804E8FC[i].unk4);
        sub_0800074C(gUnknown_03006AD4.sprites[i], gUnknown_0804E8FC[i].data);
        gUnknown_03006AD4.sprites[i]->unk58 |= 0x10;
    }
    gUnknown_03006AD4.sprites[3]->unkB3_4 = 1;
    sub_08000D00(gUnknown_03006AD4.sprites[0], gUnknown_03006AD4.unk0);
    sub_08000D00(gUnknown_03006AD4.sprites[1], gUnknown_03006AD4.unk1);
}
