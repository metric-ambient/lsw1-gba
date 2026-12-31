struct Obj {
    unsigned char unk00[0x64];
    struct Obj *unk64;
    unsigned char unk68[0x6C];
    unsigned int unkD4;
    unsigned char unkD8[9];
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[5];
    struct Obj *unkE8;
    unsigned char unkEC[6];
    unsigned short unkF2;
};

extern unsigned char gUnknown_030049F0[];

void sub_080020FC(struct Obj *obj, int val);

void sub_08043B3C(struct Obj *self, struct Obj *other)
{
    struct Obj *target = self->unkE8;

    if (other->unkE2 != 0x4D) {
        target->unkE1 = 0x34;
        sub_080020FC(target, 0);
        sub_080020FC(other, 0x4D);
        other->unk64 = target;
    }
    other->unkE1 = 0x19;
    other->unkE2 = 2;
    other->unk64 = target;
    target->unkF2 |= 0x100;
    target->unkD4 |= 0x1000000;
    gUnknown_030049F0[0x2A2] = 0;
}
