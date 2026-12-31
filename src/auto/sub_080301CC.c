void *sub_08000234(void);
int sub_08001080(void *obj, int a, void *out);
int sub_08012EC8(int a, int b);
void sub_08000C7C(void *obj, void *anim, void *p, int a);
void sub_0800074C(void *obj, void *anim);
unsigned int sub_080156D8(void *obj, unsigned int pal);
void sub_08030FE8(void *obj, int speed, unsigned char a, int b);
void sub_08008D14();
void sub_08008FC0();
void sub_08030B78();

struct Vec {
    int x;
    int y;
};

struct Anim {
    unsigned char unk00[4];
    int unk04;
};

struct Shot {
    unsigned char unk00;
    unsigned char unk01;
    unsigned char unk02;
    unsigned char unk03;
    unsigned char unk04;
    signed char unk05;
    signed char unk06;
    unsigned char unk07;
    int unk08;
    unsigned char unk0C[0x1a];
    unsigned char unk26;
    unsigned char unk27;
};

struct Global {
    unsigned char unk00[0x8c];
    unsigned int unk8C;
    unsigned char unk90[0x3f];
    unsigned char unkCF;
};

struct Obj {
    unsigned char unk00[8];
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    unsigned char unk1C[8];
    int unk24;
    int unk28;
    unsigned char unk2C[0x14];
    int unk40;
    int unk44;
    unsigned char unk48[0x10];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[2];
    unsigned char unk5F;
    void (*unk60)();
    unsigned char unk64[4];
    struct Obj *unk68;
    unsigned char unk6C[0xc];
    unsigned char unk78;
    unsigned char unk79[0x13];
    void (*unk8C)();
    unsigned char unk90[4];
    unsigned char unk94;
    unsigned char unk95;
    unsigned char unk96[0x1b];
    unsigned char unkB1_0 : 2;
    unsigned char unkB1_2 : 2;
    unsigned char unkB1_4 : 1;
    unsigned char unkB1_5 : 1;
    unsigned char unkB1_6 : 2;
    unsigned char unkB2[3];
    unsigned char unkB5_0 : 2;
    unsigned char unkB5_2 : 2;
    unsigned char unkB5_4 : 4;
    unsigned char unkB6[9];
    unsigned char unkBF;
    unsigned char unkC0[0x14];
    unsigned int unkD4;
    unsigned char unkD8[4];
    unsigned short unkDC;
    unsigned char unkDE[4];
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4;
    unsigned char unkE5[0x11];
    unsigned char unkF6;
    unsigned char unkF7[2];
    unsigned char unkF9;
    unsigned char unkFA;
    unsigned char unkFB;
};

extern const struct Shot gUnknown_08054AEC[];
extern const struct Vec gUnknown_08047E8C[];
extern struct Global gUnknown_0300332C;

struct Obj *sub_080301CC(struct Obj *parent, unsigned int dir, struct Vec off, int speed, int arg5,
                         struct Anim *anim, void *p, unsigned int pal, int type)
{
    struct Vec pos;
    int x;
    int y;
    int vel = gUnknown_08054AEC[type].unk08;
    struct Obj *obj = sub_08000234();

    obj->unk68 = parent;
    obj->unk5C = 0xb;
    obj->unk60 = sub_08030B78;
    obj->unkE2 = gUnknown_08054AEC[type].unk00;
    obj->unk08 = vel;
    obj->unk58 = 0x0500021D;
    obj->unkD4 = 0x1001;
    obj->unkFB = gUnknown_08054AEC[type].unk26;
    obj->unkDC = gUnknown_08054AEC[type].unk02;
    obj->unk78 = 3;
    obj->unk5F = ((dir + 2) & 0x1f) >> 2;
    obj->unkF9 = dir;
    sub_08001080(parent, 0, &pos);
    pos.x += off.x;
    pos.y += off.y;
    if (vel != 0) {
        obj->unk24 = sub_08012EC8(gUnknown_08047E8C[dir].x, vel);
        obj->unk28 = sub_08012EC8(gUnknown_08047E8C[dir].y, vel);
    }
    if (p != 0)
        sub_08000C7C(obj, anim, p, 0);
    else if (anim->unk04 != 0)
        sub_0800074C(obj, anim);
    obj->unk95 = 2;
    obj->unk94 = 2;
    if (pal <= 0xF)
        obj->unkB5_4 = pal;
    else
        sub_080156D8(obj, pal);
    x = pos.x;
    y = pos.y;
    obj->unk0C = x;
    obj->unk10 = y;
    obj->unk14 = x;
    obj->unk18 = y;
    {
        int z = (gUnknown_08054AEC[type].unk05 << 16) + 0xA0000;
        obj->unk40 = parent->unk40 + z;
    }
    obj->unk44 = gUnknown_08054AEC[type].unk06 << 16;
    obj->unkB1_2 = 0;
    obj->unkB1_5 = 0;
    obj->unkBF = 0x80;
    obj->unkB5_2 = 1;
    if (parent->unk5C == 1) {
        if (gUnknown_0300332C.unkCF != 0)
            speed <<= 1;
        if (gUnknown_0300332C.unk8C & 0x80)
            speed <<= 1;
    }
    sub_08030FE8(obj, speed, gUnknown_08054AEC[type].unk03, arg5);
    if (parent->unk5C == 1)
        obj->unk8C = sub_08008D14;
    else if (parent->unkD4 & 0x1000000)
        obj->unk8C = sub_08008D14;
    else
        obj->unk8C = sub_08008FC0;
    obj->unkE4 = gUnknown_08054AEC[type].unk04;
    obj->unkF6 = gUnknown_08054AEC[type].unk01;
    return obj;
}
