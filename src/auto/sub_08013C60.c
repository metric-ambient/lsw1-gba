#include "functions.h"

struct Input {
    unsigned int unk0;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkC;
    unsigned int unk10;
    unsigned int unk14;
};

struct Counters {
    unsigned char pad0[0x30];
    int unk30;
};

extern int gUnknown_030036D4;
extern unsigned int gUnknown_03006B14;
extern struct Input gUnknown_030036A4;
extern struct Input gUnknown_0300368C;
extern struct Input gUnknown_030036BC;
extern struct Counters *gUnknown_030034A4;

int sub_08013E64(void);
void sub_08013F5C(void);
void sub_08013EA0(void);
void sub_08013F18(void);

void sub_08013C60(void)
{
    gUnknown_030036D4++;
    if (sub_08013E64() != 0) {
        gUnknown_03006B14 |= 0x10;
        sub_08013F5C();
        gUnknown_030036A4.unk0 &= ~0x80;
        gUnknown_03006B14 &= 0x7FFFFFFF;
        gUnknown_030036BC = gUnknown_0300368C;
        gUnknown_0300368C = gUnknown_030036A4;
        sub_08013EA0();
        gUnknown_03006B14 &= ~0x10;
    }
    gUnknown_030034A4->unk30++;
    ReadKeys();
    sub_08013F18();
    sub_08013D0C();
}
