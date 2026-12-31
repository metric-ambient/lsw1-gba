#include "functions.h"

void *sub_08000234(void);
void sub_0800074C(void *, const void *);
void sub_08000C7C(void *, const void *, const void *, int);
void sub_080434E0(void);
void sub_08009B38(void);

struct Entry {
    int unk0;
    unsigned short unk4;
    unsigned short unk6;
    unsigned char unk8;
};

struct Obj {
    unsigned char unk00[0x0C];
    int unk0C;
    int unk10;
    unsigned char unk14[0x2C];
    int unk40;
    unsigned char unk44[0x14];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[3];
    void *unk60;
    unsigned char unk64[0x14];
    unsigned char unk78;
    unsigned char unk79[0x13];
    void *unk8C;
    unsigned char unk90[0x21];
    unsigned char unkB1_0 : 2;
    unsigned char unkB1_2 : 2;
    unsigned char unkB1_4 : 1;
    unsigned char unkB1_5 : 1;
    unsigned char unkB1_6 : 2;
    unsigned char unkB2[0x0D];
    unsigned char unkBF;
    unsigned char unkC0[0x14];
    unsigned int unkD4;
    unsigned char unkD8[8];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2;
};

extern const unsigned char gUnknown_08071898[];
extern const void *const gUnknown_08071908[];
extern const unsigned int gUnknown_08071924[];
extern const unsigned char gUnknown_080719DA[];
extern const unsigned char gUnknown_080719E1[];

void *sub_0804328C(int arg0, int arg1)
{
    struct Entry *e = sub_08004A14(arg0, arg1);
    struct Obj *obj = sub_08000234();

    obj->unk5C = e->unk0;
    obj->unk58 = 0x01004015;
    obj->unkD4 = 0x80;
    obj->unkE0 = e->unk8;
    sub_08000D7C(obj, e->unk4 << 16, e->unk6 << 16);
    obj->unk40 = sub_0801419C(obj->unk0C, obj->unk10);
    obj->unk78 = gUnknown_080719E1[obj->unkE0];
    obj->unkB1_2 = 0;
    obj->unkB1_5 = 0;
    sub_080144F4(obj);
    obj->unkBF = 0x80;
    if (gUnknown_08071908[obj->unkE0] != 0)
        sub_08000C7C(obj, gUnknown_08071898 + obj->unkE0 * 16, gUnknown_08071908[obj->unkE0], 0);
    else
        sub_0800074C(obj, gUnknown_08071898 + obj->unkE0 * 16);
    sub_08015A70(obj, gUnknown_08071924[obj->unkE0], 0);
    obj->unkE1 = 0;
    obj->unkE2 = 8;
    obj->unk60 = sub_080434E0;
    obj->unk78 = 0x14;
    if (gUnknown_080719DA[obj->unkE0] != 0)
        obj->unk8C = sub_08009B38;
    if (obj->unkE0 == 1)
        obj->unkBF = 0x8C;
    return obj;
}
