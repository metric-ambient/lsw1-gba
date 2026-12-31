#include "functions.h"

typedef struct Obj Obj;
struct Obj {
    unsigned char _00[0x24];
    int unk24;
    int unk28;
    unsigned char _2C[0x58 - 0x2C];
    int unk58;
    int unk5C;
    void (*state)(void *arg0);
    int unk64;
    int unk68;
    unsigned char _6C[0xB1 - 0x6C];
    unsigned char b1_0 : 2;
    unsigned char b1_2 : 2;
    unsigned char b1_4 : 1;
    unsigned char b1_5 : 1;
    unsigned char b1_6 : 2;
    unsigned char _B2[3];
    unsigned char b5_0 : 2;
    unsigned char b5_2 : 2;
    unsigned char b5_4 : 4;
    unsigned char _B6[0xBF - 0xB6];
    unsigned char unkBF;
    unsigned char _C0[0xDC - 0xC0];
    unsigned short unkDC;
    unsigned char _DE[0xEC - 0xDE];
    Obj *unkEC;
    unsigned char _F0[0x111 - 0xF0];
    unsigned char unk111;
    unsigned char unk112;
    unsigned char unk113;
    unsigned char unk114;
    unsigned char unk115;
};

void sub_0800074C(void *arg0, void *arg1);
void sub_08014548(void *arg0);

struct Vec {
    int x;
    int y;
};

Obj *sub_0802F498(struct Vec pos, int palette, void *data, Obj **link, int timer)
{
    Obj *obj;

    obj = sub_080001F8(0);
    obj->unk58 = 0x4019;
    obj->b1_2 = 0;
    obj->b1_5 = 0;
    obj->b5_2 = 1;
    obj->b5_4 = palette;
    obj->unkBF = 0x80;
    sub_08000D7C(obj, pos.x, pos.y);
    obj->b5_4 = palette;
    obj->state = sub_0802FAD0;
    obj->unk68 = 0;
    sub_0800074C(obj, data);
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk111 = 0xFF;
    obj->unk112 = 0;
    obj->unk113 = 0;
    obj->unk114 = 0;
    obj->unk115 = 0;
    obj->unkDC = timer;
    sub_08014548(obj);
    if (*link != 0) {
        (*link)->unkEC = obj;
    }
    obj->unkEC = 0;
    return obj;
}
