struct Obj0803F244
{
    unsigned char unk00[0x58];
    int unk58;
    unsigned char unk5C[0x0C];
    struct Obj0803F244 *unk68;
    unsigned char unk6C[0x75];
    unsigned char unkE1;
    unsigned char unkE2[0x12];
    unsigned char unkF4;
    unsigned char unkF5;
    unsigned char unkF6;
    unsigned char unkF7;
    unsigned char unkF8;
    unsigned char unkF9;
    unsigned char unkFA[7];
    unsigned char unk101;
};

void sub_08000494(struct Obj0803F244 *);
void sub_08004458(unsigned char, unsigned char);

void sub_0803F244(struct Obj0803F244 *obj)
{
    if (obj->unkF4 != 0)
        obj->unkF4--;
    if (obj->unk101 != 0)
        obj->unk101--;
    switch (obj->unkE1) {
    case 1:
        if ((obj->unk58 & 0x40010) == 0x10)
            break;
        if (obj->unk68 != 0)
            obj->unk68->unk58 |= 2;
        obj->unk58 |= 2;
        break;
    case 0:
    case 3:
        break;
    case 4:
        if (obj->unkF6 == 1)
            sub_08000494(obj);
        else
            obj->unkE1 = 3;
        sub_08004458(obj->unkF9, obj->unkF8);
        break;
    }
}
