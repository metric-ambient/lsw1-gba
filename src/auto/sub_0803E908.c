#include "functions.h"

struct Sub3E908Entry {
    unsigned int unk00;
    unsigned short unk04;
    unsigned short unk06;
    unsigned char unk08;
    unsigned char unk09;
    unsigned char unk0A;
    unsigned char unk0B;
    unsigned char unk0C;
    unsigned char unk0D;
    unsigned char unk0E;
    unsigned char unk0F;
    unsigned char unk10;
    unsigned char unk11;
};

struct Sub3E908Inner {
    unsigned char unk0[6];
    unsigned char unk6;
};

struct Sub3E908Ref {
    int unk0;
    struct Sub3E908Inner *unk4;
};

struct Sub3E908Anim {
    unsigned char unk0[4];
    unsigned char unk4[12];
};

struct Sub3E908Obj {
    unsigned char unk00[0x0C];
    int unk0C;
    int unk10;
    unsigned char unk14[0x2C];
    int unk40;
    unsigned char unk44[0x14];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[3];
    void (*unk60)(void);
    unsigned char unk64[0x28];
    void (*unk8C)(void);
    unsigned char unk90[8];
    struct Sub3E908Ref *unk98;
    unsigned char unk9C[0x15];
    unsigned char unkB1_0 : 2;
    unsigned char unkB1_2 : 2;
    unsigned char unkB1_4 : 1;
    unsigned char unkB1_5 : 1;
    unsigned char unkB2[3];
    unsigned char unkB5_0 : 4;
    unsigned char unkB5_4 : 4;
    unsigned char unkB6[9];
    unsigned char unkBF;
    unsigned char unkC0[0x14];
    unsigned int unkD4;
    unsigned char unkD8[8];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2[0xE];
    int unkF0;
    unsigned char unkF4;
    unsigned char unkF5[3];
    unsigned char unkF8;
    unsigned char unkF9;
    unsigned char unkFA;
    unsigned char unkFB;
    unsigned char unkFC;
    unsigned char unkFD;
    unsigned char unkFE;
    unsigned char unkFF;
    unsigned char unk100[9];
    unsigned char unk109;
    unsigned char unk10A;
};

extern const struct Sub3E908Anim gUnknown_080700A8[];
extern const unsigned char gUnknown_080701CC[];
extern const unsigned int gUnknown_0807023C[];

void *sub_08000234(void);
void sub_0800074C(struct Sub3E908Obj *, const void *);
void sub_0803EB00(void);
void sub_0803EEA4(void);

struct Sub3E908Obj *sub_0803E908(unsigned char arg0, unsigned char arg1)
{
    struct Sub3E908Entry *entry = sub_08004A14(arg0, arg1);
    struct Sub3E908Obj *obj = sub_08000234();
    unsigned char type;

    obj->unk5C = entry->unk00;
    obj->unk58 = 0x01000800;
    obj->unkD4 |= 0x80;
    sub_08000D7C(obj, entry->unk04 << 16, entry->unk06 << 16);
    obj->unk40 = sub_0801419C(obj->unk0C, obj->unk10);
    obj->unkE0 = entry->unk0A;
    obj->unkB1_2 = 0;
    obj->unkB1_5 = 0;
    obj->unkB5_4 = 1;
    sub_080144F4(obj);
    obj->unkBF = 0x80;
    obj->unkE1 = 0;
    obj->unkFC = 0;
    obj->unkFD = 1;
    obj->unkFE = entry->unk08;
    obj->unkF4 = entry->unk0D;
    obj->unkF0 = entry->unk09 * 30;
    obj->unk60 = sub_0803EB00;
    if (obj->unkE0 <= 6) {
        type = entry->unk0B;
        obj->unk10A = type;
        if (type == 0) {
            obj->unk58 = (obj->unk58 | 0x400C) & ~0x800;
            sub_0800074C(obj, gUnknown_080701CC);
            if (entry->unk0C != 0 && obj->unkE0 != 0 && obj->unkE0 != 4)
                obj->unkFF = 1;
        } else {
            obj->unkBF = 0x8C;
            sub_0800074C(obj, gUnknown_080700A8[type + 17].unk4);
            sub_08015A70(obj, gUnknown_0807023C[type - 1], 0);
            if (entry->unk0C != 0 && obj->unkE0 != 0 && obj->unkE0 != 4) {
                obj->unkFC = obj->unk98->unk4->unk6 - 1;
                sub_08000D00(obj, obj->unkFC);
                obj->unkFD = 0xFF;
                obj->unkFF = 1;
            }
            obj->unk58 = (obj->unk58 | 0x4005) & ~0x800;
        }
        obj->unk8C = sub_0803EEA4;
        obj->unk109 = entry->unk08;
    }
    obj->unkF9 = entry->unk0E;
    obj->unkF8 = entry->unk0F;
    obj->unkFB = entry->unk10;
    obj->unkFA = entry->unk11;
    return obj;
}
