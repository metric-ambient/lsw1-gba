struct Object {
    unsigned char unk00[0x0C];
    unsigned short unk0C;
    short unk0E;
    unsigned short unk10;
    short unk12;
    unsigned char unk14[0x58 - 0x14];
    int unk58;
    unsigned char unk5C[0xE1 - 0x5C];
    unsigned char unkE1;
    unsigned char unkE2[0xE8 - 0xE2];
    int unkE8;
};

void sub_0800E508(int, int);
void sub_0800E534(int, int);

void sub_0800E390(struct Object *obj)
{
    switch (obj->unkE1) {
    case 0:
        break;
    case 1:
        obj->unk58 |= 2;
        break;
    case 2:
        break;
    case 3:
        obj->unkE1 = 0;
        break;
    case 4:
        sub_0800E534(obj->unk0E, obj->unk12);
        obj->unkE8 = 1;
        obj->unkE1 = 0;
        break;
    case 5:
        sub_0800E508(obj->unk0E, obj->unk12);
        obj->unkE8 = 0;
        obj->unkE1 = 0;
        break;
    }
}
