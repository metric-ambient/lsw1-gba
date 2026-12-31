typedef struct Entry Entry;
struct Entry {
    int unk0;
    unsigned int unk4;
    unsigned char pad8[0x28];
};

typedef struct Obj Obj;
struct Obj {
    unsigned char pad0[8];
    unsigned int unk8;
    unsigned char padC[0xF4];
    unsigned char unk100;
};

extern const Entry gUnknown_0804FB00[];
extern unsigned char gUnknown_0300332C[];

void sub_0800FE18(int index, Obj *obj)
{
    unsigned int v = gUnknown_0804FB00[index].unk4;
    if (gUnknown_0300332C[0xd0] != 0)
        v <<= 1;
    if (obj->unk100 != 0)
        v >>= 1;
    obj->unk8 = v;
}
