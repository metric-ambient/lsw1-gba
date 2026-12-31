#include "functions.h"

struct Entry {
    int unk0;
    int unk4;
    unsigned short unk8;
    unsigned short unkA;
    int unkC;
    int unk10;
};

struct SObj {
    unsigned char pad0[0x58];
    unsigned int unk58;
};

struct Main {
    unsigned char pad0[0x88];
    struct SObj *unk88;
    signed char unk8C;
};

extern struct Main *gUnknown_0300699C;
extern const struct Entry gUnknown_0804C7A8[];
extern unsigned char gUnknown_03000080[];
extern const unsigned char gUnknown_08E00524[];

void *sub_0802D28C(int arg0, int arg1, void *arg2, int arg3);
void sub_08000C7C(void *arg0, void *arg1, const void *arg2, int arg3);

void sub_0801F480(void)
{
    gUnknown_0300699C->unk8C = 0;
    gUnknown_0300699C->unk88 = sub_0802D28C(gUnknown_0804C7A8[gUnknown_0300699C->unk8C].unk8,
        gUnknown_0804C7A8[gUnknown_0300699C->unk8C].unkA, gUnknown_03000080, 0);
    sub_08000C7C(gUnknown_0300699C->unk88, gUnknown_03000080, gUnknown_08E00524, 0);
    gUnknown_0300699C->unk88->unk58 |= 0x10;
}
