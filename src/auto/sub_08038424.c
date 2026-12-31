struct Sub08038424Obj {
    unsigned char _00[0xF2];
    unsigned short state;
    unsigned short anim;
    unsigned char _F6[0x119 - 0xF6];
    unsigned char kind;
};

struct Sub08038424Kind {
    unsigned char _00[0x14];
    unsigned char set;
    unsigned char _15[3];
};

struct Sub08038424Anim {
    unsigned short id;
    unsigned short unk2;
};

struct Sub08038424Set {
    struct Sub08038424Anim anims[6];
};

extern const struct Sub08038424Kind gUnknown_08056D60[];
extern const struct Sub08038424Set gUnknown_08056D30[];
void sub_08038914(struct Sub08038424Obj *obj, void *other, int mode);

int sub_08038424(struct Sub08038424Obj *obj, void *other, unsigned int state)
{
    const struct Sub08038424Anim *anims;

    if ((obj->state & 7) == state)
        return 0;
    anims = gUnknown_08056D30[gUnknown_08056D60[obj->kind].set].anims;
    obj->state = (obj->state & ~7) | state;
    obj->anim = anims[state].id;
    switch (state) {
    case 0:
    case 1:
    case 2:
    case 4:
        sub_08038914(obj, other, 0);
        break;
    case 3:
        sub_08038914(obj, other, 3);
        break;
    }
    return 1;
}
