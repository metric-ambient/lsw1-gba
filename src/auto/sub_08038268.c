struct Anim {
    unsigned short frame;
    unsigned short unk2;
};

struct AnimSet {
    struct Anim anims[6];
};

struct Kind {
    unsigned char filler0[0x14];
    unsigned char set;
    unsigned char filler15[3];
};

struct Obj {
    unsigned char unk0[0xF2];
    unsigned short state;
    unsigned short frame;
    unsigned char unkF6[0x119 - 0xF6];
    unsigned char kind;
};

extern const struct Kind gUnknown_08056D60[];
extern const struct AnimSet gUnknown_08056D30[];

void sub_08038914(struct Obj *obj, int arg, int mode);

int sub_08038268(struct Obj *obj, int arg, unsigned int mode)
{
    const struct Anim *anims;

    if ((obj->state & 7) == mode)
        return 0;
    anims = gUnknown_08056D30[gUnknown_08056D60[obj->kind].set].anims;
    obj->state = (obj->state & 0xFFF8) | mode;
    obj->frame = anims[mode].frame;
    switch (mode) {
    case 0:
    case 4:
        sub_08038914(obj, arg, 0);
        break;
    case 1:
        sub_08038914(obj, arg, 1);
        break;
    case 2:
        sub_08038914(obj, arg, 2);
        break;
    case 3:
        sub_08038914(obj, arg, 3);
        break;
    }
    return 1;
}
