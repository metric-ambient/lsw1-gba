#include "functions.h"

struct Entry48 {
    unsigned char unk00[0x15];
    unsigned char unk15;
    unsigned char unk16[3];
    unsigned char unk19;
    unsigned char unk1A[5];
    unsigned char unk1F;
    unsigned char unk20[4];
    void *unk24;
    unsigned char unk28[8];
};

struct Entry32 {
    unsigned char unk00[0x17];
    unsigned char unk17;
    unsigned char unk18[8];
};

struct Link {
    unsigned char unk00[0x58];
    unsigned int unk58;
    unsigned char unk5C[0x78 - 0x5C];
    unsigned char unk78;
};

struct Obj {
    unsigned char unk00[0x58];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[3];
    void (*state)(void *arg0);
    unsigned char unk64[0xD4 - 0x64];
    unsigned int unkD4;
    unsigned char unkD8[0xE0 - 0xD8];
    unsigned char unkE0;
    unsigned char unkE1[7];
    struct Link *unkE8;
    struct Link *unkEC;
    unsigned char unkF0;
    unsigned char unkF1;
    unsigned char unkF2[3];
    unsigned char unkF5;
    unsigned char unkF6[0x121 - 0xF6];
    unsigned char unk121;
};

extern struct Entry48 gUnknown_0805171C[];
extern struct Entry32 gUnknown_08051ECC[];

void sub_08000C7C(void *arg0, void *arg1, void *arg2, int arg3);
void sub_0800074C(void *arg0, void *arg1);
void sub_080020FC(void *obj, int val);
int sub_0802B75C(void *arg0);
void sub_0802BB0C(void *arg0);

void sub_0802B4B8(void *arg0)
{
    struct Obj *obj = arg0;

    obj->unkF1 = 1;
    obj->unkF0 = 0;
    obj->unkF5 = 1;
    if (obj->unk5C == 0x18) {
        if (gUnknown_0805171C[obj->unkE0].unk1F != 0) {
            if (gUnknown_0805171C[obj->unkE0].unk24 != 0) {
                sub_08000C7C(obj, &gUnknown_0805171C[obj->unkE0], gUnknown_0805171C[obj->unkE0].unk24, 0);
            } else {
                sub_0800074C(obj, &gUnknown_0805171C[obj->unkE0]);
            }
            obj->unk58 |= 0x10;
        }
    }
    sub_080020FC(obj, 0);
    obj->unkD4 &= ~8;
    if (obj->unk5C == 0x18) {
        if (sub_0802B75C(obj)) {
            obj->unkE8->unk78 = gUnknown_0805171C[obj->unkE0].unk19;
        }
    } else if (obj->unk5C == 0x19) {
        if (sub_0802B75C(obj)) {
            obj->unkE8->unk78 = gUnknown_08051ECC[obj->unkE0].unk17;
        }
    }
    if (obj->unk5C == 0x19 && obj->unkEC != 0) {
        sub_08014F60(obj->unkEC);
        obj->unkEC->unk58 |= 2;
        obj->unkEC = 0;
    }
    if (obj->unk121 != 0) {
        obj->state = sub_0802BB0C;
    }
    if (obj->unk5C == 0x18) {
        sub_08000D00(obj, gUnknown_0805171C[obj->unkE0].unk15);
    }
}
