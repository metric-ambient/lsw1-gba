extern void sub_08000C7C(void *obj, const void *a, const void *b, int c);
extern void sub_080020FC(void *obj, int state);
extern void sub_08002138(void *obj, unsigned int arg);
struct Pos {
    int x;
    int y;
};

extern int sub_08014448(struct Pos p, int z);
extern const unsigned char gUnknown_08055B50[];
extern const unsigned char gUnknown_083C30D4[];
extern const unsigned char gUnknown_083C30C8[];

struct Obj {
    unsigned char unk00[0x0C];
    int unk0C;
    int unk10;
    unsigned char unk14[0x40 - 0x14];
    int unk40;
    unsigned char unk44[0x58 - 0x44];
    unsigned int unk58;
    unsigned char unk5C[0x68 - 0x5C];
    struct Obj *unk68;
    unsigned char unk6C[0xB5 - 0x6C];
    unsigned char unkB5_0 : 2;
    unsigned char unkB5_2 : 2;
    unsigned char unkB5_4 : 4;
    unsigned char unkB6[0xD4 - 0xB6];
    unsigned int unkD4;
    unsigned char unkD8[0xE1 - 0xD8];
    unsigned char unkE1;
    unsigned char unkE2;
};

void sub_080344FC(struct Obj *obj)
{
    struct Obj *parent = obj->unk68;

    if (parent->unkE1 == 1 || (obj->unk58 & 2)) {
        obj->unk58 |= 2;
        return;
    }
    switch (obj->unkE2) {
    case 0:
        if (obj->unk58 & 0x40000) {
            sub_08000C7C(obj, gUnknown_08055B50, gUnknown_083C30D4, 0);
            obj->unk58 &= ~0x40000;
            sub_080020FC(obj, 8);
        }
        break;
    case 8:
        if (parent->unkD4 & 0x40000000) {
            sub_08000C7C(obj, gUnknown_08055B50, gUnknown_083C30C8, 0);
            obj->unk58 &= ~0x40000;
            sub_080020FC(obj, 6);
        }
        break;
    case 6:
        if (obj->unk58 & 0x40000) {
            sub_08002138(obj, 1);
            return;
        }
        break;
    }
    obj->unk0C = obj->unk68->unk0C;
    obj->unk10 = obj->unk68->unk10 + 0x50000;
    obj->unk40 = obj->unk68->unk40;
    {
        struct Pos p = {obj->unk0C >> 16, obj->unk10 >> 16};
        obj->unkB5_2 = sub_08014448(p, 0);
    }
}
