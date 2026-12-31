extern void *sub_08000234(void);
struct Vec {
    int x;
    int y;
};

extern void sub_08000D7C(void *obj, int x, int y);
extern unsigned int sub_080156D8(void *obj, const void *data);
extern int sub_0801419C(int x, int y);
extern void sub_08043BC8(void);
extern const unsigned char gUnknown_0837D4F0[];

struct Obj {
    unsigned char unk00[0x0C];
    int unk0C;
    int unk10;
    unsigned char unk14[0x40 - 0x14];
    int unk40;
    unsigned char unk44[0x58 - 0x44];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[0x60 - 0x5D];
    void (*unk60)(void);
    unsigned char unk64[0xB1 - 0x64];
    unsigned char unkB1_0 : 2;
    unsigned char unkB1_2 : 2;
    unsigned char unkB1_4 : 1;
    unsigned char unkB1_5 : 1;
    unsigned char unkB1_6 : 2;
    unsigned char unkB2[3];
    unsigned char unkB5_0 : 2;
    unsigned char unkB5_2 : 2;
    unsigned char unkB5_4 : 4;
    unsigned char unkB6[0xD4 - 0xB6];
    unsigned int unkD4;
    unsigned char unkD8[0xE1 - 0xD8];
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[0xE8 - 0xE3];
    void *unkE8;
    unsigned char unkEC[0xF0 - 0xEC];
    int unkF0;
    unsigned char unkF4[0xFC - 0xF4];
    unsigned char unkFC;
    unsigned char unkFD;
    unsigned char unkFE;
    unsigned char unkFF[0x109 - 0xFF];
    unsigned char unk109;
};

struct Obj *sub_080438A0(struct Vec pos, int kind, void *owner, int time)
{
    struct Obj *obj = sub_08000234();

    sub_08000D7C(obj, pos.x, pos.y);
    obj->unk5C = 0x23;
    obj->unk58 = 0x800;
    obj->unkD4 |= 0x80;
    obj->unkB1_2 = 0;
    obj->unkB1_5 = 0;
    obj->unkB5_2 = 3;
    sub_080156D8(obj, gUnknown_0837D4F0);
    obj->unkE1 = 0;
    obj->unkE2 = 8;
    obj->unk60 = sub_08043BC8;
    obj->unkFC = 0;
    obj->unkFD = 0;
    obj->unkFE = kind;
    obj->unkF0 = time * 30;
    obj->unk40 = sub_0801419C(obj->unk0C, obj->unk10);
    obj->unk58 = (obj->unk58 | 0x400C) & ~0x800;
    obj->unk109 = kind;
    obj->unkE8 = owner;
    return obj;
}
