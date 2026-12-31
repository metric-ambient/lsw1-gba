struct P { int x; int y; };

struct Obj {
    unsigned char filler0[0xC];
    struct P pos;
};

struct Slot {
    struct Obj *obj;
    int unk4;
    int unk8;
    int unkC;
    unsigned char unk10;
};

struct Entry {
    unsigned short unk0;
    unsigned short unk2;
};

extern struct Slot gUnknown_03006698[];
extern const struct Entry gUnknown_0804C018[];
extern const struct Entry gUnknown_0804C3F8[];

int sub_0801C6F8(void);
int sub_0801BFB8(int, int, int);
int sub_0801CB9C(struct P p, void *obj);

int sub_0801C61C(struct Obj *obj, int type)
{
    int i;
    int handle;

    i = sub_0801C6F8();
    if (i != 6) {
        gUnknown_03006698[i].obj = obj;
        gUnknown_03006698[i].unk10 = type;
        handle = sub_0801BFB8(type, 0, 0);
        gUnknown_03006698[i].unk8 = sub_0801CB9C(obj->pos, (void *)gUnknown_03006698[i].unk4);
        gUnknown_03006698[i].unkC = gUnknown_0804C018[gUnknown_0804C3F8[type].unk2].unk2;
        gUnknown_03006698[i].unk4 = handle;
        return handle;
    }
    return 0;
}
