struct Pos {
    int x;
    int y;
};

int sub_080147CC(void *);
void sub_080149D4(void *, int);
int sub_0801419C(struct Pos);
int sub_08014448(struct Pos, int);

struct Obj {
    char pad0[0xc];
    struct Pos unkC;
    struct Pos unk14;
    char pad1C[0x24];
    int unk40;
    char pad44[0x14];
    unsigned int unk58;
    char pad5C[0x59];
    unsigned char unkB5_0 : 2;
    unsigned char unkB5_2 : 2;
    char padB6[0x1e];
    unsigned int unkD4;
};

void sub_080141E8(struct Obj *p)
{
    unsigned int flags;
    struct Pos t;

    p->unkD4 &= ~0x60000;
    flags = p->unk58;
    if (flags & 0x200)
        sub_080149D4(p, sub_080147CC(p));
    if (flags & 0x4000000) {
        int h = (p->unk40 - sub_0801419C(p->unkC)) >> 16;
        p->unkB5_2 = sub_08014448((struct Pos){p->unk14.x >> 16, p->unk14.y >> 16}, h);
    }
}
