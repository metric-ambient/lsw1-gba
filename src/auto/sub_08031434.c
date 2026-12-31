
struct Unk08054AEC {
    unsigned char unk00[0x24];
    unsigned char unk24;
    unsigned char unk25[3];
};

struct Unk0300332C {
    unsigned char unk00[0x8C];
    unsigned int unk8C;
};

typedef struct Obj {
    unsigned char unk00[0xC];
    int unk0C;
    int unk10;
    unsigned char unk14[0x40 - 0x14];
    int unk40;
    unsigned char unk44[0x5C - 0x44];
    unsigned char unk5C;
    unsigned char unk5D[2];
    unsigned char unk5F;
    unsigned char unk60[0xF7 - 0x60];
    unsigned char unkF7;
} Obj;

extern struct Unk0300332C gUnknown_0300332C;
extern const struct Unk08054AEC gUnknown_08054AEC[];

extern Obj *sub_08030430(Obj *, int, int);
extern Obj *sub_0803064C(Obj *, int, int);
extern Obj *sub_0803075C(Obj *, int, int);
extern Obj *sub_0803088C(Obj *, int, int);
extern Obj *sub_0803093C(Obj *, int, int);
extern Obj *sub_080309F4(Obj *, int, int);
extern Obj *sub_08030AC0(Obj *, int, int);
extern Obj *sub_08030560(Obj *, int, int);
extern Obj *sub_08042A9C(Obj *);
extern void sub_08033374(Obj *, int);
extern void sub_080393C4(Obj *, int);
extern int RandomRange(int, int);
extern int sub_08011738(void);
extern void sub_0801177C(unsigned int);
extern void sub_080312B0(int, int, int, int, int, int, int, void *);

Obj *sub_08031434(Obj *obj, int type)
{
    Obj *result = 0;
    int dir;

    if (obj->unk5C == 1)
        dir = obj->unk5F << 2;
    else
        dir = obj->unk5F >> 3;

    switch (type) {
    case 2:
        dir += RandomRange(-1, 1);
        if (dir < 0)
            dir += 32;
        if (dir > 31)
            dir -= 32;
    case 0:
        if (obj->unk5C == 1 && sub_08011738() == 0)
            return 0;
        result = sub_08030430(obj, dir, type);
        if (obj->unk5C == 1)
            sub_0801177C((unsigned int)result);
        break;
    case 1:
    case 3:
        result = sub_0803064C(obj, dir, type);
        break;
    case 4:
        result = sub_0803075C(obj, dir, type);
        break;
    case 5:
    case 11:
        result = sub_0803088C(obj, dir, type);
        break;
    case 6:
        if (gUnknown_0300332C.unk8C & 0x100)
            break;
        gUnknown_0300332C.unk8C |= 0x100;
        if (obj->unk5C == 1 && sub_08011738() == 0)
            return 0;
        result = sub_08042A9C(obj);
        if (obj->unk5C == 1)
            sub_0801177C((unsigned int)result);
        break;
    case 7:
    case 13:
        result = sub_0803093C(obj, dir, type);
        sub_08033374(result, 0x15);
        break;
    case 8:
        result = sub_080309F4(obj, dir, type);
        sub_08033374(result, 0x15);
        break;
    case 9:
        result = sub_08030AC0(obj, dir, type);
        break;
    case 10:
        sub_08033374(obj, 0x39);
        sub_080312B0(obj->unk0C, obj->unk10, obj->unk40, 0x410000, 0xA0000, 0x2D, 9, obj);
        break;
    case 12:
        result = sub_08030560(obj, dir, type);
        break;
    }

    if (result != 0)
        result->unkF7 = type;
    sub_080393C4(result, gUnknown_08054AEC[type].unk24);
    return result;
}
