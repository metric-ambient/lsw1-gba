extern const unsigned char gUnknown_0804F598[];
extern const unsigned char gUnknown_08E00A38[];

struct Object {
    unsigned char unk00[0x58];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[3];
    int unk60;
    unsigned char unk64[0x95 - 0x64];
    unsigned char unk95;
    unsigned char unk96[0xB1 - 0x96];
    unsigned char unkB1_0 : 2;
    unsigned char unkB1_2 : 2;
    unsigned char unkB1_4 : 1;
    unsigned char unkB1_5 : 1;
    unsigned char unkB1_6 : 2;
    unsigned char unkB2[3];
    unsigned char unkB5_0 : 2;
    unsigned char unkB5_2 : 2;
    unsigned char unkB5_4 : 4;
    unsigned char unkB6[0xBF - 0xB6];
    unsigned char unkBF;
};

struct Object *sub_08000234(void);
void sub_0800074C(struct Object *, const void *);
void sub_08000D00(struct Object *, int);
void sub_08000DA4(struct Object *, int, int);
void sub_08003E78(struct Object *, unsigned short, int, int);
void sub_080156D8(struct Object *, const void *);

struct Object *sub_0802A440(unsigned int arg0)
{
    struct Object *obj = sub_08000234();

    obj->unkB1_2 = 0;
    obj->unkB1_5 = 0;
    obj->unkB5_2 = 0;
    obj->unk5C = arg0;
    obj->unk58 = 0x18;
    obj->unk95 = 1;
    obj->unk60 = 0;
    obj->unkBF = 0x80;
    sub_0800074C(obj, gUnknown_0804F598);
    switch (arg0) {
    case 0:
        obj->unk58 |= 0x20000;
        obj->unkB5_4 = 0;
        sub_08000D00(obj, 0);
        sub_08000DA4(obj, 0xeb, 0x96);
        sub_08003E78(obj, 0, 0x800, 4);
        break;
    case 1:
        obj->unk58 |= 0x20000;
        obj->unkB5_4 = 0;
        sub_08000D00(obj, 0);
        break;
    case 2:
        obj->unk58 |= 1;
        sub_08000D00(obj, 1);
        sub_080156D8(obj, gUnknown_08E00A38);
        break;
    }
    return obj;
}
