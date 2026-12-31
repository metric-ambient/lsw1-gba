#include "functions.h"

struct Vec {
    int x;
    int y;
};

struct Actor {
    unsigned char pad0[0xC];
    struct Vec pos;
    struct Vec prev;
    unsigned char pad1C[0x40 - 0x1C];
    int unk40;
    unsigned char pad44[0x58 - 0x44];
    unsigned int unk58;
    unsigned char pad5C[0x5F - 0x5C];
    unsigned char unk5F;
    void (*unk60)(void *);
    unsigned char pad64[0x68 - 0x64];
    struct Actor *unk68;
    unsigned char pad6C[0xB1 - 0x6C];
    unsigned char unkB1_0 : 2;
    unsigned char unkB1_2 : 2;
    unsigned char unkB1_4 : 1;
    unsigned char unkB1_5 : 1;
    unsigned char unkB1_6 : 2;
    unsigned char padB2;
    signed char unkB3;
    unsigned char padB4;
    unsigned char unkB5_0 : 4;
    unsigned char unkB5_4 : 4;
    unsigned char padB6[0xBF - 0xB6];
    unsigned char unkBF;
    unsigned char padC0[0xDC - 0xC0];
    unsigned short unkDC;
    unsigned char padDE[0xE2 - 0xDE];
    unsigned char unkE2;
    unsigned char padE3[0xF4 - 0xE3];
    unsigned char unkF4;
    unsigned char unkF5;
};

extern unsigned char gUnknown_030001B0[];

struct Actor *sub_08000234(void);
void sub_08000BF4(void *, void *);

struct Actor *sub_08042A9C(struct Actor *parent)
{
    struct Actor *obj = sub_08000234();
    struct Vec pos;
    if (obj != 0) {
        obj->unk68 = parent;
        ((unsigned char *)obj)[0x5C] = 11;
        pos.y = parent->pos.y;
        pos.x = parent->pos.x;
        obj->unk40 = parent->unk40;
        if (obj->unk5F > 4)
            obj->unkB3 |= 0x10;
        else
            obj->unkB3 &= ~0x10;
        obj->pos.x = obj->prev.x = pos.x;
        obj->pos.y = obj->prev.y = pos.y;
        obj->unk58 = 0x0100001D;
        sub_08000BF4(obj, gUnknown_030001B0);
        obj->unkB1_2 = 0;
        obj->unkB1_5 = 0;
        obj->unkB5_4 = 3;
        obj->unk60 = sub_08042B70;
        obj->unkDC = 45;
        obj->unkE2 = 3;
        obj->unkBF = 0xFF;
        sub_080144F4(obj);
        obj->unkF4 = 100;
        obj->unkF5 = 8;
    }
    return obj;
}
