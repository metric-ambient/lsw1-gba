struct Vec {
    int x;
    int y;
};

struct Def {
    int unk0;
    unsigned short x;
    unsigned short y;
    unsigned char unk8;
    unsigned char unk9;
};

struct Obj {
    unsigned char unk00[0xC];
    struct Vec pos;
    unsigned char unk14[0x2C];
    int unk40;
    unsigned char unk44[0x14];
    int unk58;
    unsigned char unk5C;
    unsigned char unk5D[3];
    void *unk60;
    unsigned char unk64[0x18];
    signed char unk7C;
    signed char unk7D;
    signed char unk7E;
    signed char unk7F;
    unsigned char unk80;
    unsigned char unk81[0xB];
    void *unk8C;
    unsigned char unk90[0x51];
    unsigned char unkE1;
};

extern struct Def *sub_08004A14(unsigned char, unsigned char);
extern struct Obj *sub_08000234(void);
extern void sub_08000D7C(struct Obj *, int, int);
extern int sub_0801419C(struct Vec);
extern void sub_0804236C();
extern void sub_08042328();

struct Obj *sub_08042288(unsigned char a, unsigned char b)
{
    struct Def *def = sub_08004A14(a, b);
    struct Obj *obj = sub_08000234();

    sub_08000D7C(obj, def->x << 16, def->y << 16);
    obj->unk5C = def->unk0;
    obj->unk58 = 12;
    obj->unkE1 = 0;
    obj->unk8C = sub_0804236C;
    obj->unk7C = -def->unk8;
    obj->unk7E = -def->unk9;
    obj->unk7D = def->unk8;
    obj->unk7F = def->unk9;
    obj->unk80 = 1;
    obj->unk60 = sub_08042328;
    obj->unk40 = sub_0801419C(obj->pos);
    return obj;
}
