#include "functions.h"

void sub_080020FC(void *, int);
void sub_0803788C(void *);

struct Actor {
    char pad00[0xC];
    int x;
    int y;
    char pad14[0x58 - 0x14];
    unsigned int flags;
    char pad5C[0x8C - 0x5C];
    int unk8C;
    int unk90;
    char pad94[0xD4 - 0x94];
    unsigned int unkD4;
    unsigned short unkD8;
    char padDA[0xE0 - 0xDA];
    unsigned char unkE0;
    unsigned char unkE1;
    char padE2[0xF2 - 0xE2];
    unsigned short unkF2;
    char padF4[0x107 - 0xF4];
    unsigned char unk107;
    char pad108[0x111 - 0x108];
    unsigned char unk111;
};

extern unsigned char gUnknown_03006B1C[];

void sub_08037AB0(void *arg0, int arg1, int arg2)
{
    struct Actor *a = arg0;

    if (gUnknown_03006B1C[0x293] == 0x1A && a->unkE0 == 0x61) {
        a->unkE1 = 0;
        sub_080020FC(a, arg1);
        a->unkD8 = 0;
        a->flags = (a->flags | 0x30) & 0xFFFBFFFB;
        a->unk8C = 0;
        a->unk90 = 0;
        a->unk111 = 0;
        sub_08000F50(a);
        a->unkF2 = 0;
        sub_0803788C(a);
    } else {
        a->unkE1 = 2;
        sub_080020FC(a, arg1);
        a->unkF2 = 0;
        a->unkD8 = 0;
        a->unkD4 |= 0x40000000;
        a->unkD4 |= 0x80000000;
        a->flags = (a->flags | 0x30) & 0xFFFBFFFB;
        a->unk8C = 0;
        a->unk90 = 0;
        a->unk111 = 0;
        sub_08000F50(a);
    }
    if (a->unk107 == 0) {
        sub_0802F2D8(a);
        if (a->unk107 == 0)
            return;
    }
    sub_0802E70C(a->unk107, a->x, a->y, 0, 0, 1);
}
