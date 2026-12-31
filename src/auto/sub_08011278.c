struct Entry {
    unsigned char unk00[0x2C];
    unsigned short flags;
    unsigned char unk2E[2];
};

struct State {
    unsigned char unk00[0x8C];
    unsigned int flags;
};

struct Obj {
    unsigned char unk00[0x24];
    int unk24;
    int unk28;
    unsigned char unk2C[0x18];
    int unk44;
    unsigned char unk48[0x98];
    unsigned char unkE0;
};

extern const struct Entry gUnknown_0804FB00[];
extern struct State gUnknown_0300332C;

int sub_0802E4DC(int, int, int);
void sub_080393C4(struct Obj *, int);
void sub_080020FC(struct Obj *, int);

void sub_08011278(struct Obj *obj)
{
    int speed;

    if (!(gUnknown_0804FB00[obj->unkE0].flags & 0x20))
        return;
    if (sub_0802E4DC(0, 0x19, -0x2B) != 0)
        return;
    if (gUnknown_0300332C.flags & 0x400) {
        speed = obj->unk44;
        if (speed < 0)
            speed = -speed;
        if (speed <= 0x10000) {
            gUnknown_0300332C.flags |= 0x800;
            goto done;
        }
    }
    gUnknown_0300332C.flags &= ~0x800;
done:
    sub_080393C4(obj, 0x20);
    sub_080020FC(obj, 0x3E);
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk44 = 0;
}
