struct Obj {
    unsigned char pad0[0x94];
    short unk94;
    unsigned char unk96;
    unsigned char unk97;
    unsigned char pad98[0xB1 - 0x98];
    unsigned char unkB1_0 : 5;
    unsigned char unkB1_5 : 1;
    unsigned char unkB1_6 : 2;
    unsigned char padB2[0xB8 - 0xB2];
    unsigned short unkB8;
    unsigned short unkBA;
};

unsigned short sub_0800EB7C(void *);
unsigned short sub_0800EBF0(void *);
void sub_0801E61C(int, int, int);
void sub_0800070C(void *, int);

void sub_0801D5C8(struct Obj *obj, void *src)
{
    unsigned short width;
    unsigned short height;
    int tiles;

    width = sub_0800EB7C(src);
    height = sub_0800EBF0(src);
    obj->unk96 = width > 239 ? 240 : width;
    obj->unk97 = height > 15 ? 16 : height;
    tiles = width + 31;
    tiles /= 32;
    obj->unk94 = tiles;
    width = tiles * 4;
    height = (height + 7) / 8;
    width = width * height * 64;
    if (width != obj->unkB8) {
        if (obj->unkB8 != 0)
            sub_0801E61C(obj->unkBA, obj->unkB8, obj->unkB1_5);
        obj->unkB8 = width;
        sub_0800070C(obj, 0);
    }
}
