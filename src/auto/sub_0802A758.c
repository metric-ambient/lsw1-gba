struct Sub0802A758Row {
    int speeds[4];
    unsigned char _10[0x20];
};

struct Sub0802A758Obj {
    unsigned char _00[8];
    int speed;
    unsigned char _0C[0x18];
    int unk24;
    int unk28;
    unsigned char _2C[0xB4];
    unsigned char kind;
    unsigned char _E1[0x11];
    unsigned short flags;
    unsigned char _F4[0x24];
    unsigned char scale;
};

extern const struct Sub0802A758Row gUnknown_0804FB00[];

void sub_0802A758(struct Sub0802A758Obj *obj, int mode)
{
    unsigned char kind = obj->kind;

    if (mode == 1 && (obj->flags & 0x40))
        mode = 2;
    switch (mode) {
    case 0:
        obj->unk24 = 0;
        obj->unk28 = 0;
        obj->speed = 0;
        break;
    case 1:
        obj->speed = gUnknown_0804FB00[kind].speeds[0];
        break;
    case 2:
        obj->speed = gUnknown_0804FB00[kind].speeds[1];
        break;
    case 3:
        obj->speed = gUnknown_0804FB00[kind].speeds[2];
        break;
    case 4:
        obj->speed = gUnknown_0804FB00[kind].speeds[3];
        break;
    }
    if (obj->scale != 0)
        obj->speed = (obj->speed * obj->scale) >> 4;
}
