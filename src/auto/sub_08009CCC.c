struct Obj {
    unsigned char unk00[0x0C];
    int unk0C;
    int unk10;
    unsigned char unk14[0x58 - 0x14];
    int unk58;
    unsigned char unk5C;
    unsigned char unk5D[2];
    unsigned char unk5F;
    unsigned char unk60[4];
    struct Obj *unk64;
    unsigned char unk68[0xD4 - 0x68];
    unsigned int unkD4;
    unsigned char unkD8[4];
    unsigned short unkDC;
    unsigned char unkDE[2];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2;
};

extern unsigned char gUnknown_0300332C[];

void sub_080020FC(struct Obj *, unsigned int);
void sub_08002138(struct Obj *, unsigned int);
void sub_0802ABAC(struct Obj *, int, int);
void sub_08033374(struct Obj *, int);
int RandomRange(int, int);

int sub_08009CCC(struct Obj *a, struct Obj *b)
{
    int angA;
    int angB;
    int diff;
    int r;

    if (a->unk5C != 1)
        return 0;
    if (b->unk5C != 12)
        return 0;
    if ((b->unkE1 == 0x1C && b->unkE2 != 0x1B) || a->unkE2 == 0x3D)
        return 1;
    if (b->unkD4 & 0x04010000)
        return 0;
    if (a->unkD4 & 0x04010000)
        return 0;
    if (b->unk58 & 0x1000)
        return 0;
    if ((unsigned char)(b->unkE0 - 0x61) > 2 && b->unkE0 != 0x65)
        return 0;
    if (!(a->unkD4 & 0x2000000))
        return 0;
    if (b->unkE2 != 5 && b->unkE2 != 0x35 && b->unkE2 != 0x36 && b->unkE2 != 0x37 && b->unkE2 != 0x38)
        return 0;
    angA = a->unk5F << 5;
    if (b->unk58 < 0)
        angB = b->unk5F;
    else
        angB = b->unk5F << 5;
    angB += 0x80;
    if (angB > 0xFF)
        angB -= 0x100;
    diff = angA - angB;
    if (diff < 0)
        diff = -diff;
    if (diff > 0x1F) {
        b->unkD4 |= 0x10000;
        a->unkD4 |= 0x10000;
        return 0;
    }
    a->unkD4 &= ~0x2000000;
    sub_080020FC(a, 0x3D);
    a->unkDC = 0x3C;
    a->unk64 = b;
    b->unk64 = a;
    sub_0802ABAC(a, b->unk0C, b->unk10);
    sub_08002138(b, 0x1C);
    sub_080020FC(b, 0);
    sub_0802ABAC(b, a->unk0C, a->unk10);
    r = RandomRange(3, 13);
    gUnknown_0300332C[0xD3] = r;
    gUnknown_0300332C[0xD4] = r;
    gUnknown_0300332C[0xD5] = 8;
    sub_08033374(a, 0x4C);
    sub_08033374(a, 0x50);
    return 1;
}
