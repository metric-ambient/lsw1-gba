struct Pos {
    int x;
    int y;
};

struct Particle {
    unsigned char pad0[8];
    int unk8;
    unsigned char padC[0xc];
    struct Pos unk18;
    int unk20;
    int unk24;
    unsigned int unk28;
    unsigned char pad2C[4];
    unsigned short unk30;
    unsigned short unk32;
    unsigned char pad34[2];
    unsigned short unk36;
    unsigned short unk38;
    unsigned char pad3A[2];
    unsigned short unk3C;
    unsigned short unk3E;
    unsigned char pad40[0xa];
    unsigned char unk4A;
    unsigned char unk4B;
    unsigned char unk4C;
    unsigned char unk4D;
    unsigned char unk4E;
    unsigned char pad4F[2];
    unsigned char unk51;
    unsigned char unk52;
    unsigned char pad53;
    short unk54;
    short unk56;
    short unk58;
    short unk5A;
};

struct Particle *sub_08015D8C(int, int, int);

struct Particle *sub_08016F0C(int a, struct Pos pos, int d, int e)
{
    struct Particle *p = sub_08015D8C(1, 0, 0);

    p->unk20 = d;
    p->unk28 = 0x20083;
    p->unk18 = pos;
    p->unk8 = a;
    if (a == 0)
        p->unk28 |= 0x2000;
    p->unk3E = 0x7d0;
    p->unk36 = 5;
    p->unk38 = 0;
    p->unk4A = 0xc;
    p->unk4B = 0;
    p->unk4D = 0;
    p->unk4E = 0;
    p->unk24 = 0x1c000;
    p->unk51 = 0xfc;
    p->unk52 = 4;
    if (e == 0) {
        p->unk30 = 2;
        p->unk4C = 4;
        p->unk3C = 5;
        p->unk32 = 0x14;
        p->unk36 = 5;
        p->unk54 = -0x40;
        p->unk56 = 0x40;
        p->unk58 = -0x40;
        p->unk5A = 0x40;
    }
    return p;
}
