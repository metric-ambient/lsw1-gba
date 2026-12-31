struct Vec {
    int x;
    int y;
};

struct Def {
    int unk0;
    short x;
    short y;
    unsigned char kind;
};

struct Anim {
    unsigned char unk00[0x10];
    int unk10;
    unsigned char unk14[0xC];
};

struct Obj {
    unsigned char unk00[0xC];
    struct Vec pos;
    unsigned char unk14[0x2C];
    int unk40;
    unsigned char unk44[0x14];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[3];
    void *unk60;
    unsigned char unk64[0x4F];
    unsigned char unkB3;
    unsigned char unkB4[0xB];
    unsigned char unkBF;
    unsigned char unkC0[0x20];
    unsigned char unkE0;
};

extern struct Obj *sub_08000234(void);
extern struct Def *sub_08004A14(unsigned char, unsigned char);
extern void sub_080144F4(struct Obj *);
extern void sub_08000DA4(struct Obj *, int, int);
extern int sub_0801419C(struct Vec);
extern void sub_0800074C(struct Obj *, const struct Anim *);
extern void sub_08015A70(struct Obj *, int, int);
extern void sub_08002138(struct Obj *, int);
extern void sub_080020FC(struct Obj *, int);
extern void sub_0802C5A4();
extern const struct Anim gUnknown_0805203C[];

struct Obj *sub_0802C4D8(int a, int b)
{
    struct Obj *obj = sub_08000234();
    struct Def *def = sub_08004A14(a, b);

    obj->unk5C = def->unk0;
    obj->unkE0 = def->kind;
    obj->unk58 = 0x05004001;
    sub_080144F4(obj);
    obj->unkBF = 0x80;
    sub_08000DA4(obj, def->x, def->y);
    obj->unk40 = sub_0801419C(obj->pos);
    sub_0800074C(obj, &gUnknown_0805203C[obj->unkE0]);
    sub_08015A70(obj, gUnknown_0805203C[obj->unkE0].unk10, 0);
    obj->unk60 = sub_0802C5A4;
    sub_08002138(obj, 0);
    sub_080020FC(obj, 0);
    if (obj->unkE0 == 4)
        obj->unkB3 |= 0x10;
    return obj;
}
