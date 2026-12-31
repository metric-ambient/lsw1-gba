struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[0x0C];
    struct Vec pos;
    unsigned char unk14[0x2C];
    int unk40;
    unsigned char unk44[0x24];
    struct Obj *parent;
    unsigned char unk6C[0x49];
    unsigned char unkB5_0 : 2;
    unsigned char priority : 2;
    unsigned char unkB5_4 : 4;
    unsigned char unkB6[6];
    unsigned short flags;
    unsigned char unkBE[0x1E];
    unsigned short timer;
};

struct State {
    unsigned char unk00[0x90];
    struct Obj *slot0;
    struct Obj *slot1;
    struct Obj *slot2;
    struct Obj *slot3;
};

extern struct State gUnknown_0300332C;

int sub_0801419C(struct Vec);
int sub_08014448(struct Vec, int);
void sub_08002138(struct Obj *, unsigned int);

void sub_080358AC(struct Obj *obj)
{
    obj->pos.x = obj->parent->pos.x;
    obj->pos.y = obj->parent->pos.y;
    obj->unk40 = sub_0801419C(obj->pos);
    obj->priority = sub_08014448((struct Vec){ (short)(obj->pos.x >> 16), (short)(obj->pos.y >> 16) }, 0);
    if (obj->timer-- == 0) {
        sub_08002138(obj, 1);
        if (gUnknown_0300332C.slot0 == obj)
            gUnknown_0300332C.slot0 = 0;
        else if (gUnknown_0300332C.slot1 == obj)
            gUnknown_0300332C.slot1 = 0;
        else if (gUnknown_0300332C.slot2 == obj)
            gUnknown_0300332C.slot2 = 0;
        else if (gUnknown_0300332C.slot3 == obj)
            gUnknown_0300332C.slot3 = 0;
    } else if (obj->timer < 0x32) {
        obj->flags |= 0x20;
    } else {
        obj->flags &= ~0x20;
    }
}
