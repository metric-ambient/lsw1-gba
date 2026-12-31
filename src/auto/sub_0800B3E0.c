struct Sub0B3E0Obj {
    unsigned char unk0[0x58];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[0x7B];
    short unkD8;
    unsigned char unkDA[7];
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4[0xE];
    unsigned short unkF2;
    unsigned char unkF4[0x28];
    unsigned short unk11C;
    unsigned char unk11E;
    unsigned char unk11F;
    unsigned char unk120;
    unsigned char unk121;
    unsigned char unk122;
    unsigned char unk123[6];
    unsigned char unk129;
    unsigned char unk12A;
    unsigned char unk12B;
};

struct Sub0B3E0Arg {
    unsigned char unk0[4];
    unsigned char unk4;
    unsigned char unk5;
    unsigned char unk6;
    unsigned char unk7;
    unsigned char unk8;
    unsigned char unk9;
    unsigned char unkA;
    unsigned char unkB;
};

extern int gUnknown_030031C4;

struct Sub0B3E0Obj *sub_08004A5C(unsigned char, unsigned char);
void sub_080020FC(struct Sub0B3E0Obj *, int);

void sub_0800B3E0(struct Sub0B3E0Arg *arg0)
{
    struct Sub0B3E0Obj *obj;
    unsigned int type;
    unsigned int flag;

    type = 0;
    if (gUnknown_030031C4 == 1)
        gUnknown_030031C4 = 2;
    obj = sub_08004A5C(arg0->unk4, arg0->unk5);
    if (obj == 0 || obj->unkD8 == 0)
        return;
    if (gUnknown_030031C4 == 2)
        obj->unk58 |= 0x08000000;
    if (obj->unkF2 & 8)
        obj->unkF2 |= 0x2000;
    else
        obj->unkF2 &= 0xDFFF;
    flag = 0;
    switch (arg0->unkA) {
    case 0:
        type = 7;
        break;
    case 1:
        type = 8;
        break;
    case 2:
        type = 9;
        break;
    case 3:
        flag = 8;
        type = 11;
        break;
    case 4:
        flag = 8;
        type = 12;
        break;
    case 6:
        flag = 8;
        type = 14;
        break;
    case 5:
        type = 13;
        break;
    }
    if (obj->unk5C != 1)
        obj->unkF2 = (obj->unkF2 & 0xFFF7) | flag;
    obj->unkE1 = type;
    obj->unkE3 |= 2;
    obj->unk11F = arg0->unk6;
    obj->unk120 = arg0->unk7;
    obj->unk121 = arg0->unk8;
    obj->unk122 = arg0->unk9;
    obj->unk11C = arg0->unkB;
    obj->unk129 = 0;
    obj->unk12B = arg0->unk9;
    sub_080020FC(obj, 0);
    obj->unk58 |= 8;
    obj->unkF2 &= 0xFFDF;
}
