#include "functions.h"

struct Sub0802493CLevel
{
    unsigned char pad00[0xc];
    int bob;
    int bobVel;
    int bobAccel;
    unsigned char pad18[0x287 - 0x18];
    unsigned char f287;
    unsigned char pad288[3];
    unsigned char f28B;
    unsigned char pad28C[0x29A - 0x28C];
    unsigned char f29A;
};

struct Sub0802493CPlayer
{
    unsigned char pad00[0xe2];
    unsigned char state;
};

struct Sub0802493CSlot
{
    unsigned char pad00[0x22];
    unsigned char unk22;
    unsigned char pad23[5];
};

struct Sub0802493CKeys
{
    unsigned short pad0[2];
    unsigned short held;
    unsigned short pad6[4];
    unsigned short pressed;
};

extern struct Sub0802493CLevel gUnknown_03006B1C;
extern unsigned int gUnknown_03006B14;
extern struct Sub0802493CPlayer *gUnknown_0300340C;
extern struct Sub0802493CSlot gUnknown_03002DEC[];
extern unsigned char gUnknown_0300332C[];
extern struct Sub0802493CKeys gKeyState;
extern unsigned int gUnknown_030036A4;

int sub_08010EC4(void);

void sub_0802493C(void)
{
    gUnknown_03006B1C.f287 = 0;
    gUnknown_03006B1C.bob += gUnknown_03006B1C.bobVel;
    gUnknown_03006B1C.bobVel += gUnknown_03006B1C.bobAccel;
    if (gUnknown_03006B1C.bobVel < -0x20000)
        gUnknown_03006B1C.bobAccel = 0x200;
    else if (gUnknown_03006B1C.bobVel > 0x20000)
        gUnknown_03006B1C.bobAccel = -0x200;

    if (sub_08024CCC() == 1) {
        gUnknown_03006B14 &= ~0x20;
        return;
    }
    if (gUnknown_0300340C->state == 6)
        return;
    if (gUnknown_03002DEC[gUnknown_0300332C[0xb9]].unk22 == 1)
        return;
    if (gUnknown_03006B1C.f29A & 1)
        return;
    if (gUnknown_03006B14 & 0x80000811)
        return;
    if (!(gKeyState.held & 8))
        return;
    if (!sub_08010EC4())
        return;
    if (gUnknown_03006B1C.f29A & 0x40)
        return;
    if (gUnknown_03006B1C.f28B == 2)
        return;
    if (gUnknown_03006B14 & 8)
        return;
    if (gUnknown_030036A4 & 0x80)
        return;
    if (!(gKeyState.pressed & 8))
        return;
    gUnknown_03006B14 |= 0x40080000;
    sub_08013DB4(6);
}
