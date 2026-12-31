struct Anim {
    unsigned char unk0[8];
    unsigned char mode;
};

struct Obj {
    unsigned char unk00[0xD8];
    short health;
    unsigned char unkDA[6];
    unsigned char kind;
    unsigned char unkE1[0x3B];
    struct Anim anim;
};

extern unsigned int gUnknown_0300332C[];
extern void sub_0802DD20(int, int, int, int);

void sub_0802E244(struct Obj *obj, int b, int c)
{
    struct Anim *an;

    if (obj->health == 0)
        return;
    an = &obj->anim;
    if (an->mode != 0)
        return;
    if (b == 0) {
        if ((unsigned char)(obj->kind - 0x34) > 1 || !(gUnknown_0300332C[0x23] & 0x100))
            sub_0802DD20(0, 0, 2, c);
    } else if (b == 1) {
    } else if (b == 2) {
        sub_0802DD20(0, 2, 0x100, c);
    }
}
