typedef unsigned char u8;

struct Obj {
    u8 pad0[8];
    int unk8;
    u8 pad1[0x58 - 0xC];
    int flags;
    u8 pad2[3];
    u8 unk5F;
    u8 pad3[0xE0 - 0x60];
    u8 unkE0;
};

struct Row {
    u8 pad0[4];
    int unk4;
    u8 pad1[0x28];
};

struct Arg {
    u8 pad0[4];
    u8 unk4;
    u8 unk5;
    u8 unk6;
};

extern const u8 gUnknown_08047FE4[];
extern const struct Row gUnknown_0804FB00[];

unsigned int sub_08004A5C(unsigned char, unsigned char);
void sub_080020FC(void *obj, int val);

void sub_0800DC98(struct Arg *arg)
{
    struct Obj *obj = (struct Obj *)sub_08004A5C(arg->unk4, arg->unk5);
    if (obj->flags & 0x40000000)
        obj->unk5F = gUnknown_08047FE4[arg->unk6] << 1;
    else if (obj->flags < 0)
        obj->unk5F = gUnknown_08047FE4[arg->unk6] << 5;
    else
        obj->unk5F = gUnknown_08047FE4[arg->unk6];
    sub_080020FC(obj, 0xb);
    obj->unk8 = gUnknown_0804FB00[obj->unkE0].unk4;
}
