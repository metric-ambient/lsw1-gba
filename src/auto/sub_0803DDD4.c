#include "functions.h"

extern void sub_08033374(void *obj, int arg);
extern void sub_08008810(void);
extern void sub_0803DEEC(void);

struct Entry {
    int unk00;
    unsigned short unk04;
    unsigned short unk06;
    unsigned char unk08;
    unsigned char unk09;
    unsigned char unk0A;
    unsigned char unk0B;
    unsigned char unk0C;
    unsigned char unk0D;
    unsigned char unk0E;
};

struct Object {
    unsigned char unk00[0x0C];
    int unk0C;
    int unk10;
    unsigned char unk14[0x40 - 0x14];
    int unk40;
    unsigned char unk44[0x58 - 0x44];
    int unk58;
    unsigned char unk5C[0x60 - 0x5C];
    void (*unk60)(void);
    unsigned char unk64[0x77 - 0x64];
    unsigned char unk77;
    unsigned char unk78[0x7C - 0x78];
    signed char unk7C;
    unsigned char unk7D;
    signed char unk7E;
    unsigned char unk7F;
    unsigned char unk80;
    unsigned char unk81[0x8C - 0x81];
    void (*unk8C)(void);
    unsigned char unk90[0xE8 - 0x90];
    unsigned short unkE8;
    unsigned char unkEA[3];
    unsigned char unkED;
    unsigned char unkEE;
    unsigned char unkEF;
    unsigned char unkF0;
};

struct Object *sub_0803DDD4(unsigned char arg0, unsigned char arg1)
{
    struct Entry *entry = sub_08004A14(arg0, arg1);
    struct Object *obj = sub_080001F8(entry->unk00);
    unsigned int i;
    unsigned char *p;
    int kind;

    sub_08000D7C(obj, entry->unk04 << 16, entry->unk06 << 16);
    obj->unk58 = 0x400C;
    sub_08002138(obj, 0);
    obj->unkE8 = entry->unk0B;
    for (i = 0, p = obj->unkEA; i < 1; i++)
        *p++ = entry->unk0A;
    obj->unkED = entry->unk0D;
    obj->unkEE = entry->unk0C;
    obj->unk7E = -entry->unk09;
    obj->unk7F = entry->unk09;
    obj->unk7C = -entry->unk08;
    obj->unk7D = entry->unk08;
    obj->unk80 = 1;
    obj->unk77 = 1;
    obj->unk8C = sub_08008810;
    obj->unk60 = sub_0803DEEC;
    obj->unkF0 = 0;
    obj->unk40 = sub_0801419C(obj->unk0C, obj->unk10);
    kind = entry->unk0E;
    if (kind == 0)
        kind = 2;
    sub_08033374(obj, kind);
    obj->unk58 |= 0x1000000;
    return obj;
}
