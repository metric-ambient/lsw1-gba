void *sub_08004A14(unsigned char, unsigned char);
void sub_08000D7C(void *, int, int);
int sub_0801419C(int, int);
void sub_0803DBE0(void);

void *sub_08000234(void);
void sub_08014548(void *);
void sub_0803DCD4(void);
void sub_0803DDB0(void);

struct Entry {
    int unk00;
    unsigned short unk04;
    unsigned short unk06;
    unsigned char unk08;
    unsigned char unk09;
    unsigned char unk0A;
    unsigned char unk0B;
    unsigned char unk0C;
    unsigned char unk0D;
};

struct Box {
    signed char unk0;
    unsigned char unk1;
    signed char unk2;
    unsigned char unk3;
    unsigned char unk4;
    unsigned char unk5;
    unsigned short unk6;
};

struct Object {
    unsigned char unk00[0x0C];
    int unk0C;
    int unk10;
    unsigned char unk14[0x40 - 0x14];
    int unk40;
    unsigned char unk44[0x58 - 0x44];
    int unk58;
    unsigned char unk5C;
    unsigned char unk5D[0x60 - 0x5D];
    void (*unk60)(void);
    unsigned char unk64[0x77 - 0x64];
    unsigned char unk77;
    unsigned char unk78[0x7C - 0x78];
    struct Box unk7C;
    struct Box unk84;
    void (*unk8C)(void);
    void (*unk90)(void);
    unsigned char unk94[0xD4 - 0x94];
    int unkD4;
    unsigned char unkD8[0xE0 - 0xD8];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2[0xF0 - 0xE2];
    int unkF0;
};

void *sub_0803DA74(unsigned char arg0, unsigned char arg1)
{
    struct Entry *entry = sub_08004A14(arg0, arg1);
    struct Object *obj = sub_08000234();

    sub_08000D7C(obj, entry->unk04 << 16, entry->unk06 << 16);
    obj->unk5C = entry->unk00;
    obj->unk58 = 0x400C;
    obj->unkD4 |= 0x80;
    obj->unkE0 = entry->unk0A;
    obj->unkF0 = entry->unk0D * 30;
    obj->unkE1 = 0;
    obj->unk8C = sub_0803DCD4;
    obj->unk7C.unk0 = -entry->unk08;
    obj->unk7C.unk2 = -entry->unk09;
    obj->unk7C.unk1 = entry->unk08;
    obj->unk7C.unk3 = entry->unk09;
    obj->unk7C.unk4 = 1;
    if (obj->unkE0 == 2) {
        obj->unk84 = obj->unk7C;
        obj->unk77 = 2;
        obj->unk90 = sub_0803DDB0;
    }
    obj->unk60 = sub_0803DBE0;
    obj->unk40 = sub_0801419C(obj->unk0C, obj->unk10);
    sub_08014548(obj);
    return obj;
}
